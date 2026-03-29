/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Instruction Enum Values and Descriptors                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_INSTRINFO_ENUM
#undef GET_INSTRINFO_ENUM

namespace llvm::PPC {

  enum {
    PHI                                       = 0, // Target.td:1301
    INLINEASM                                 = 1, // Target.td:1307
    INLINEASM_BR                              = 2, // Target.td:1313
    CFI_INSTRUCTION                           = 3, // Target.td:1322
    EH_LABEL                                  = 4, // Target.td:1331
    GC_LABEL                                  = 5, // Target.td:1340
    ANNOTATION_LABEL                          = 6, // Target.td:1349
    KILL                                      = 7, // Target.td:1357
    EXTRACT_SUBREG                            = 8, // Target.td:1364
    INSERT_SUBREG                             = 9, // Target.td:1370
    IMPLICIT_DEF                              = 10, // Target.td:1377
    INIT_UNDEF                                = 11, // Target.td:1386
    SUBREG_TO_REG                             = 12, // Target.td:1393
    COPY_TO_REGCLASS                          = 13, // Target.td:1399
    DBG_VALUE                                 = 14, // Target.td:1406
    DBG_VALUE_LIST                            = 15, // Target.td:1413
    DBG_INSTR_REF                             = 16, // Target.td:1420
    DBG_PHI                                   = 17, // Target.td:1427
    DBG_LABEL                                 = 18, // Target.td:1434
    REG_SEQUENCE                              = 19, // Target.td:1441
    COPY                                      = 20, // Target.td:1448
    COPY_LANEMASK                             = 21, // Target.td:1456
    BUNDLE                                    = 22, // Target.td:1463
    LIFETIME_START                            = 23, // Target.td:1469
    LIFETIME_END                              = 24, // Target.td:1476
    PSEUDO_PROBE                              = 25, // Target.td:1483
    ARITH_FENCE                               = 26, // Target.td:1490
    STACKMAP                                  = 27, // Target.td:1499
    FENTRY_CALL                               = 28, // Target.td:1634
    PATCHPOINT                                = 29, // Target.td:1507
    LOAD_STACK_GUARD                          = 30, // Target.td:1525
    PREALLOCATED_SETUP                        = 31, // Target.td:1533
    PREALLOCATED_ARG                          = 32, // Target.td:1539
    STATEPOINT                                = 33, // Target.td:1516
    LOCAL_ESCAPE                              = 34, // Target.td:1545
    FAULTING_OP                               = 35, // Target.td:1554
    PATCHABLE_OP                              = 36, // Target.td:1574
    PATCHABLE_FUNCTION_ENTER                  = 37, // Target.td:1582
    PATCHABLE_RET                             = 38, // Target.td:1589
    PATCHABLE_FUNCTION_EXIT                   = 39, // Target.td:1598
    PATCHABLE_TAIL_CALL                       = 40, // Target.td:1606
    PATCHABLE_EVENT_CALL                      = 41, // Target.td:1614
    PATCHABLE_TYPED_EVENT_CALL                = 42, // Target.td:1624
    ICALL_BRANCH_FUNNEL                       = 43, // Target.td:1644
    FAKE_USE                                  = 44, // Target.td:1564
    MEMBARRIER                                = 45, // Target.td:1650
    JUMP_TABLE_DEBUG_INFO                     = 46, // Target.td:1658
    RELOC_NONE                                = 47, // Target.td:1666
    CONVERGENCECTRL_ENTRY                     = 48, // Target.td:1677
    CONVERGENCECTRL_ANCHOR                    = 49, // Target.td:1673
    CONVERGENCECTRL_LOOP                      = 50, // Target.td:1681
    CONVERGENCECTRL_GLUE                      = 51, // Target.td:1685
    G_ASSERT_SEXT                             = 52, // GenericOpcodes.td:1867
    G_ASSERT_ZEXT                             = 53, // GenericOpcodes.td:1859
    G_ASSERT_ALIGN                            = 54, // GenericOpcodes.td:1874
    G_ADD                                     = 55, // GenericOpcodes.td:300
    G_SUB                                     = 56, // GenericOpcodes.td:308
    G_MUL                                     = 57, // GenericOpcodes.td:316
    G_SDIV                                    = 58, // GenericOpcodes.td:324
    G_UDIV                                    = 59, // GenericOpcodes.td:332
    G_SREM                                    = 60, // GenericOpcodes.td:340
    G_UREM                                    = 61, // GenericOpcodes.td:348
    G_SDIVREM                                 = 62, // GenericOpcodes.td:356
    G_UDIVREM                                 = 63, // GenericOpcodes.td:364
    G_AND                                     = 64, // GenericOpcodes.td:372
    G_OR                                      = 65, // GenericOpcodes.td:380
    G_XOR                                     = 66, // GenericOpcodes.td:388
    G_ABDS                                    = 67, // GenericOpcodes.td:417
    G_ABDU                                    = 68, // GenericOpcodes.td:425
    G_UAVGFLOOR                               = 69, // GenericOpcodes.td:433
    G_UAVGCEIL                                = 70, // GenericOpcodes.td:440
    G_SAVGFLOOR                               = 71, // GenericOpcodes.td:447
    G_SAVGCEIL                                = 72, // GenericOpcodes.td:454
    G_IMPLICIT_DEF                            = 73, // GenericOpcodes.td:110
    G_PHI                                     = 74, // GenericOpcodes.td:116
    G_FRAME_INDEX                             = 75, // GenericOpcodes.td:122
    G_GLOBAL_VALUE                            = 76, // GenericOpcodes.td:128
    G_PTRAUTH_GLOBAL_VALUE                    = 77, // GenericOpcodes.td:134
    G_CONSTANT_POOL                           = 78, // GenericOpcodes.td:140
    G_EXTRACT                                 = 79, // GenericOpcodes.td:1474
    G_UNMERGE_VALUES                          = 80, // GenericOpcodes.td:1486
    G_INSERT                                  = 81, // GenericOpcodes.td:1494
    G_MERGE_VALUES                            = 82, // GenericOpcodes.td:1504
    G_BUILD_VECTOR                            = 83, // GenericOpcodes.td:1523
    G_BUILD_VECTOR_TRUNC                      = 84, // GenericOpcodes.td:1532
    G_CONCAT_VECTORS                          = 85, // GenericOpcodes.td:1539
    G_PTRTOINT                                = 86, // GenericOpcodes.td:152
    G_INTTOPTR                                = 87, // GenericOpcodes.td:146
    G_BITCAST                                 = 88, // GenericOpcodes.td:158
    G_FREEZE                                  = 89, // GenericOpcodes.td:277
    G_CONSTANT_FOLD_BARRIER                   = 90, // GenericOpcodes.td:1881
    G_INTRINSIC_FPTRUNC_ROUND                 = 91, // GenericOpcodes.td:1263
    G_INTRINSIC_TRUNC                         = 92, // GenericOpcodes.td:1269
    G_INTRINSIC_ROUND                         = 93, // GenericOpcodes.td:1275
    G_INTRINSIC_LRINT                         = 94, // GenericOpcodes.td:1281
    G_INTRINSIC_LLRINT                        = 95, // GenericOpcodes.td:1287
    G_INTRINSIC_ROUNDEVEN                     = 96, // GenericOpcodes.td:1293
    G_READCYCLECOUNTER                        = 97, // GenericOpcodes.td:1299
    G_READSTEADYCOUNTER                       = 98, // GenericOpcodes.td:1305
    G_LOAD                                    = 99, // GenericOpcodes.td:1332
    G_SEXTLOAD                                = 100, // GenericOpcodes.td:1340
    G_ZEXTLOAD                                = 101, // GenericOpcodes.td:1348
    G_INDEXED_LOAD                            = 102, // GenericOpcodes.td:1358
    G_INDEXED_SEXTLOAD                        = 103, // GenericOpcodes.td:1366
    G_INDEXED_ZEXTLOAD                        = 104, // GenericOpcodes.td:1374
    G_STORE                                   = 105, // GenericOpcodes.td:1382
    G_INDEXED_STORE                           = 106, // GenericOpcodes.td:1390
    G_ATOMIC_CMPXCHG_WITH_SUCCESS             = 107, // GenericOpcodes.td:1400
    G_ATOMIC_CMPXCHG                          = 108, // GenericOpcodes.td:1410
    G_ATOMICRMW_XCHG                          = 109, // GenericOpcodes.td:1428
    G_ATOMICRMW_ADD                           = 110, // GenericOpcodes.td:1429
    G_ATOMICRMW_SUB                           = 111, // GenericOpcodes.td:1430
    G_ATOMICRMW_AND                           = 112, // GenericOpcodes.td:1431
    G_ATOMICRMW_NAND                          = 113, // GenericOpcodes.td:1432
    G_ATOMICRMW_OR                            = 114, // GenericOpcodes.td:1433
    G_ATOMICRMW_XOR                           = 115, // GenericOpcodes.td:1434
    G_ATOMICRMW_MAX                           = 116, // GenericOpcodes.td:1435
    G_ATOMICRMW_MIN                           = 117, // GenericOpcodes.td:1436
    G_ATOMICRMW_UMAX                          = 118, // GenericOpcodes.td:1437
    G_ATOMICRMW_UMIN                          = 119, // GenericOpcodes.td:1438
    G_ATOMICRMW_FADD                          = 120, // GenericOpcodes.td:1439
    G_ATOMICRMW_FSUB                          = 121, // GenericOpcodes.td:1440
    G_ATOMICRMW_FMAX                          = 122, // GenericOpcodes.td:1441
    G_ATOMICRMW_FMIN                          = 123, // GenericOpcodes.td:1442
    G_ATOMICRMW_FMAXIMUM                      = 124, // GenericOpcodes.td:1443
    G_ATOMICRMW_FMINIMUM                      = 125, // GenericOpcodes.td:1444
    G_ATOMICRMW_FMAXIMUMNUM                   = 126, // GenericOpcodes.td:1445
    G_ATOMICRMW_FMINIMUMNUM                   = 127, // GenericOpcodes.td:1446
    G_ATOMICRMW_UINC_WRAP                     = 128, // GenericOpcodes.td:1447
    G_ATOMICRMW_UDEC_WRAP                     = 129, // GenericOpcodes.td:1448
    G_ATOMICRMW_USUB_COND                     = 130, // GenericOpcodes.td:1449
    G_ATOMICRMW_USUB_SAT                      = 131, // GenericOpcodes.td:1450
    G_FENCE                                   = 132, // GenericOpcodes.td:1452
    G_PREFETCH                                = 133, // GenericOpcodes.td:1459
    G_BRCOND                                  = 134, // GenericOpcodes.td:1594
    G_BRINDIRECT                              = 135, // GenericOpcodes.td:1603
    G_INVOKE_REGION_START                     = 136, // GenericOpcodes.td:1626
    G_INTRINSIC                               = 137, // GenericOpcodes.td:1546
    G_INTRINSIC_W_SIDE_EFFECTS                = 138, // GenericOpcodes.td:1553
    G_INTRINSIC_CONVERGENT                    = 139, // GenericOpcodes.td:1562
    G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS     = 140, // GenericOpcodes.td:1570
    G_ANYEXT                                  = 141, // GenericOpcodes.td:44
    G_TRUNC                                   = 142, // GenericOpcodes.td:83
    G_TRUNC_SSAT_S                            = 143, // GenericOpcodes.td:90
    G_TRUNC_SSAT_U                            = 144, // GenericOpcodes.td:97
    G_TRUNC_USAT_U                            = 145, // GenericOpcodes.td:104
    G_CONSTANT                                = 146, // GenericOpcodes.td:165
    G_FCONSTANT                               = 147, // GenericOpcodes.td:172
    G_VASTART                                 = 148, // GenericOpcodes.td:178
    G_VAARG                                   = 149, // GenericOpcodes.td:185
    G_SEXT                                    = 150, // GenericOpcodes.td:52
    G_SEXT_INREG                              = 151, // GenericOpcodes.td:66
    G_ZEXT                                    = 152, // GenericOpcodes.td:74
    G_SHL                                     = 153, // GenericOpcodes.td:396
    G_LSHR                                    = 154, // GenericOpcodes.td:403
    G_ASHR                                    = 155, // GenericOpcodes.td:410
    G_FSHL                                    = 156, // GenericOpcodes.td:462
    G_FSHR                                    = 157, // GenericOpcodes.td:470
    G_ROTR                                    = 158, // GenericOpcodes.td:477
    G_ROTL                                    = 159, // GenericOpcodes.td:484
    G_ICMP                                    = 160, // GenericOpcodes.td:491
    G_FCMP                                    = 161, // GenericOpcodes.td:498
    G_SCMP                                    = 162, // GenericOpcodes.td:505
    G_UCMP                                    = 163, // GenericOpcodes.td:512
    G_SELECT                                  = 164, // GenericOpcodes.td:519
    G_UADDO                                   = 165, // GenericOpcodes.td:584
    G_UADDE                                   = 166, // GenericOpcodes.td:592
    G_USUBO                                   = 167, // GenericOpcodes.td:614
    G_USUBE                                   = 168, // GenericOpcodes.td:620
    G_SADDO                                   = 169, // GenericOpcodes.td:599
    G_SADDE                                   = 170, // GenericOpcodes.td:607
    G_SSUBO                                   = 171, // GenericOpcodes.td:627
    G_SSUBE                                   = 172, // GenericOpcodes.td:634
    G_UMULO                                   = 173, // GenericOpcodes.td:641
    G_SMULO                                   = 174, // GenericOpcodes.td:649
    G_UMULH                                   = 175, // GenericOpcodes.td:658
    G_SMULH                                   = 176, // GenericOpcodes.td:667
    G_UADDSAT                                 = 177, // GenericOpcodes.td:679
    G_SADDSAT                                 = 178, // GenericOpcodes.td:687
    G_USUBSAT                                 = 179, // GenericOpcodes.td:695
    G_SSUBSAT                                 = 180, // GenericOpcodes.td:703
    G_USHLSAT                                 = 181, // GenericOpcodes.td:711
    G_SSHLSAT                                 = 182, // GenericOpcodes.td:719
    G_SMULFIX                                 = 183, // GenericOpcodes.td:731
    G_UMULFIX                                 = 184, // GenericOpcodes.td:738
    G_SMULFIXSAT                              = 185, // GenericOpcodes.td:748
    G_UMULFIXSAT                              = 186, // GenericOpcodes.td:755
    G_SDIVFIX                                 = 187, // GenericOpcodes.td:766
    G_UDIVFIX                                 = 188, // GenericOpcodes.td:773
    G_SDIVFIXSAT                              = 189, // GenericOpcodes.td:783
    G_UDIVFIXSAT                              = 190, // GenericOpcodes.td:790
    G_FADD                                    = 191, // GenericOpcodes.td:963
    G_FSUB                                    = 192, // GenericOpcodes.td:971
    G_FMUL                                    = 193, // GenericOpcodes.td:979
    G_FMA                                     = 194, // GenericOpcodes.td:988
    G_FMAD                                    = 195, // GenericOpcodes.td:997
    G_FDIV                                    = 196, // GenericOpcodes.td:1005
    G_FREM                                    = 197, // GenericOpcodes.td:1012
    G_FMODF                                   = 198, // GenericOpcodes.td:1019
    G_FPOW                                    = 199, // GenericOpcodes.td:1026
    G_FPOWI                                   = 200, // GenericOpcodes.td:1033
    G_FEXP                                    = 201, // GenericOpcodes.td:1040
    G_FEXP2                                   = 202, // GenericOpcodes.td:1047
    G_FEXP10                                  = 203, // GenericOpcodes.td:1054
    G_FLOG                                    = 204, // GenericOpcodes.td:1061
    G_FLOG2                                   = 205, // GenericOpcodes.td:1068
    G_FLOG10                                  = 206, // GenericOpcodes.td:1075
    G_FLDEXP                                  = 207, // GenericOpcodes.td:1082
    G_FFREXP                                  = 208, // GenericOpcodes.td:1089
    G_FNEG                                    = 209, // GenericOpcodes.td:801
    G_FPEXT                                   = 210, // GenericOpcodes.td:807
    G_FPTRUNC                                 = 211, // GenericOpcodes.td:813
    G_FPTOSI                                  = 212, // GenericOpcodes.td:819
    G_FPTOUI                                  = 213, // GenericOpcodes.td:825
    G_SITOFP                                  = 214, // GenericOpcodes.td:831
    G_UITOFP                                  = 215, // GenericOpcodes.td:837
    G_FPTOSI_SAT                              = 216, // GenericOpcodes.td:843
    G_FPTOUI_SAT                              = 217, // GenericOpcodes.td:849
    G_FABS                                    = 218, // GenericOpcodes.td:855
    G_FCOPYSIGN                               = 219, // GenericOpcodes.td:861
    G_IS_FPCLASS                              = 220, // GenericOpcodes.td:874
    G_FCANONICALIZE                           = 221, // GenericOpcodes.td:867
    G_FMINNUM                                 = 222, // GenericOpcodes.td:887
    G_FMAXNUM                                 = 223, // GenericOpcodes.td:894
    G_FMINNUM_IEEE                            = 224, // GenericOpcodes.td:912
    G_FMAXNUM_IEEE                            = 225, // GenericOpcodes.td:919
    G_FMINIMUM                                = 226, // GenericOpcodes.td:929
    G_FMAXIMUM                                = 227, // GenericOpcodes.td:936
    G_FMINIMUMNUM                             = 228, // GenericOpcodes.td:944
    G_FMAXIMUMNUM                             = 229, // GenericOpcodes.td:951
    G_GET_FPENV                               = 230, // GenericOpcodes.td:1219
    G_SET_FPENV                               = 231, // GenericOpcodes.td:1226
    G_RESET_FPENV                             = 232, // GenericOpcodes.td:1233
    G_GET_FPMODE                              = 233, // GenericOpcodes.td:1240
    G_SET_FPMODE                              = 234, // GenericOpcodes.td:1247
    G_RESET_FPMODE                            = 235, // GenericOpcodes.td:1254
    G_GET_ROUNDING                            = 236, // GenericOpcodes.td:1311
    G_SET_ROUNDING                            = 237, // GenericOpcodes.td:1317
    G_PTR_ADD                                 = 238, // GenericOpcodes.td:526
    G_PTRMASK                                 = 239, // GenericOpcodes.td:534
    G_SMIN                                    = 240, // GenericOpcodes.td:541
    G_SMAX                                    = 241, // GenericOpcodes.td:549
    G_UMIN                                    = 242, // GenericOpcodes.td:557
    G_UMAX                                    = 243, // GenericOpcodes.td:565
    G_ABS                                     = 244, // GenericOpcodes.td:573
    G_LROUND                                  = 245, // GenericOpcodes.td:283
    G_LLROUND                                 = 246, // GenericOpcodes.td:289
    G_BR                                      = 247, // GenericOpcodes.td:1584
    G_BRJT                                    = 248, // GenericOpcodes.td:1614
    G_VSCALE                                  = 249, // GenericOpcodes.td:1514
    G_INSERT_SUBVECTOR                        = 250, // GenericOpcodes.td:1658
    G_EXTRACT_SUBVECTOR                       = 251, // GenericOpcodes.td:1665
    G_INSERT_VECTOR_ELT                       = 252, // GenericOpcodes.td:1672
    G_EXTRACT_VECTOR_ELT                      = 253, // GenericOpcodes.td:1679
    G_SHUFFLE_VECTOR                          = 254, // GenericOpcodes.td:1689
    G_SPLAT_VECTOR                            = 255, // GenericOpcodes.td:1696
    G_STEP_VECTOR                             = 256, // GenericOpcodes.td:1703
    G_VECTOR_COMPRESS                         = 257, // GenericOpcodes.td:1710
    G_CTTZ                                    = 258, // GenericOpcodes.td:205
    G_CTTZ_ZERO_UNDEF                         = 259, // GenericOpcodes.td:211
    G_CTLZ                                    = 260, // GenericOpcodes.td:193
    G_CTLZ_ZERO_UNDEF                         = 261, // GenericOpcodes.td:199
    G_CTLS                                    = 262, // GenericOpcodes.td:217
    G_CTPOP                                   = 263, // GenericOpcodes.td:223
    G_BSWAP                                   = 264, // GenericOpcodes.td:229
    G_BITREVERSE                              = 265, // GenericOpcodes.td:235
    G_FCEIL                                   = 266, // GenericOpcodes.td:1096
    G_FCOS                                    = 267, // GenericOpcodes.td:1103
    G_FSIN                                    = 268, // GenericOpcodes.td:1110
    G_FSINCOS                                 = 269, // GenericOpcodes.td:1117
    G_FTAN                                    = 270, // GenericOpcodes.td:1124
    G_FACOS                                   = 271, // GenericOpcodes.td:1131
    G_FASIN                                   = 272, // GenericOpcodes.td:1138
    G_FATAN                                   = 273, // GenericOpcodes.td:1145
    G_FATAN2                                  = 274, // GenericOpcodes.td:1152
    G_FCOSH                                   = 275, // GenericOpcodes.td:1159
    G_FSINH                                   = 276, // GenericOpcodes.td:1166
    G_FTANH                                   = 277, // GenericOpcodes.td:1173
    G_FSQRT                                   = 278, // GenericOpcodes.td:1183
    G_FFLOOR                                  = 279, // GenericOpcodes.td:1190
    G_FRINT                                   = 280, // GenericOpcodes.td:1197
    G_FNEARBYINT                              = 281, // GenericOpcodes.td:1204
    G_ADDRSPACE_CAST                          = 282, // GenericOpcodes.td:241
    G_BLOCK_ADDR                              = 283, // GenericOpcodes.td:247
    G_JUMP_TABLE                              = 284, // GenericOpcodes.td:253
    G_DYN_STACKALLOC                          = 285, // GenericOpcodes.td:259
    G_STACKSAVE                               = 286, // GenericOpcodes.td:265
    G_STACKRESTORE                            = 287, // GenericOpcodes.td:271
    G_STRICT_FADD                             = 288, // GenericOpcodes.td:1760
    G_STRICT_FSUB                             = 289, // GenericOpcodes.td:1761
    G_STRICT_FMUL                             = 290, // GenericOpcodes.td:1762
    G_STRICT_FDIV                             = 291, // GenericOpcodes.td:1763
    G_STRICT_FREM                             = 292, // GenericOpcodes.td:1764
    G_STRICT_FMA                              = 293, // GenericOpcodes.td:1765
    G_STRICT_FSQRT                            = 294, // GenericOpcodes.td:1766
    G_STRICT_FLDEXP                           = 295, // GenericOpcodes.td:1767
    G_READ_REGISTER                           = 296, // GenericOpcodes.td:1633
    G_WRITE_REGISTER                          = 297, // GenericOpcodes.td:1643
    G_MEMCPY                                  = 298, // GenericOpcodes.td:1773
    G_MEMCPY_INLINE                           = 299, // GenericOpcodes.td:1781
    G_MEMMOVE                                 = 300, // GenericOpcodes.td:1789
    G_MEMSET                                  = 301, // GenericOpcodes.td:1797
    G_BZERO                                   = 302, // GenericOpcodes.td:1804
    G_TRAP                                    = 303, // GenericOpcodes.td:1814
    G_DEBUGTRAP                               = 304, // GenericOpcodes.td:1821
    G_UBSANTRAP                               = 305, // GenericOpcodes.td:1827
    G_VECREDUCE_SEQ_FADD                      = 306, // GenericOpcodes.td:1726
    G_VECREDUCE_SEQ_FMUL                      = 307, // GenericOpcodes.td:1732
    G_VECREDUCE_FADD                          = 308, // GenericOpcodes.td:1738
    G_VECREDUCE_FMUL                          = 309, // GenericOpcodes.td:1739
    G_VECREDUCE_FMAX                          = 310, // GenericOpcodes.td:1741
    G_VECREDUCE_FMIN                          = 311, // GenericOpcodes.td:1742
    G_VECREDUCE_FMAXIMUM                      = 312, // GenericOpcodes.td:1743
    G_VECREDUCE_FMINIMUM                      = 313, // GenericOpcodes.td:1744
    G_VECREDUCE_ADD                           = 314, // GenericOpcodes.td:1746
    G_VECREDUCE_MUL                           = 315, // GenericOpcodes.td:1747
    G_VECREDUCE_AND                           = 316, // GenericOpcodes.td:1748
    G_VECREDUCE_OR                            = 317, // GenericOpcodes.td:1749
    G_VECREDUCE_XOR                           = 318, // GenericOpcodes.td:1750
    G_VECREDUCE_SMAX                          = 319, // GenericOpcodes.td:1751
    G_VECREDUCE_SMIN                          = 320, // GenericOpcodes.td:1752
    G_VECREDUCE_UMAX                          = 321, // GenericOpcodes.td:1753
    G_VECREDUCE_UMIN                          = 322, // GenericOpcodes.td:1754
    G_SBFX                                    = 323, // GenericOpcodes.td:1839
    G_UBFX                                    = 324, // GenericOpcodes.td:1847
    ATOMIC_CMP_SWAP_I128                      = 325, // PPCInstr64Bit.td:382
    ATOMIC_LOAD_ADD_I128                      = 326, // PPCInstr64Bit.td:375
    ATOMIC_LOAD_AND_I128                      = 327, // PPCInstr64Bit.td:377
    ATOMIC_LOAD_NAND_I128                     = 328, // PPCInstr64Bit.td:380
    ATOMIC_LOAD_OR_I128                       = 329, // PPCInstr64Bit.td:379
    ATOMIC_LOAD_SUB_I128                      = 330, // PPCInstr64Bit.td:376
    ATOMIC_LOAD_XOR_I128                      = 331, // PPCInstr64Bit.td:378
    ATOMIC_SWAP_I128                          = 332, // PPCInstr64Bit.td:374
    BUILD_QUADWORD                            = 333, // PPCInstr64Bit.td:1688
    BUILD_UACC                                = 334, // PPCInstrMMA.td:509
    CFENCE                                    = 335, // PPCInstrInfo.td:5604
    CFENCE8                                   = 336, // PPCInstr64Bit.td:1502
    CLRLSLDI                                  = 337, // PPCInstrInfo.td:5137
    CLRLSLDI_rec                              = 338, // PPCInstrInfo.td:5139
    CLRLSLWI                                  = 339, // PPCInstrInfo.td:5084
    CLRLSLWI_rec                              = 340, // PPCInstrInfo.td:5086
    CLRRDI                                    = 341, // PPCInstrInfo.td:5133
    CLRRDI_rec                                = 342, // PPCInstrInfo.td:5135
    CLRRWI                                    = 343, // PPCInstrInfo.td:5080
    CLRRWI_rec                                = 344, // PPCInstrInfo.td:5082
    DCBFL                                     = 345, // PPCInstrInfo.td:4836
    DCBFLP                                    = 346, // PPCInstrInfo.td:4837
    DCBFPS                                    = 347, // PPCInstrInfo.td:4846
    DCBFx                                     = 348, // PPCInstrInfo.td:4835
    DCBSTPS                                   = 349, // PPCInstrInfo.td:4847
    DCBTCT                                    = 350, // PPCInstrInfo.td:4827
    DCBTDS                                    = 351, // PPCInstrInfo.td:4828
    DCBTSTCT                                  = 352, // PPCInstrInfo.td:4831
    DCBTSTDS                                  = 353, // PPCInstrInfo.td:4832
    DCBTSTT                                   = 354, // PPCInstrInfo.td:4833
    DCBTSTx                                   = 355, // PPCInstrInfo.td:4825
    DCBTT                                     = 356, // PPCInstrInfo.td:4829
    DCBTx                                     = 357, // PPCInstrInfo.td:4824
    DFLOADf32                                 = 358, // PPCInstrVSX.td:1795
    DFLOADf64                                 = 359, // PPCInstrVSX.td:1798
    DFSTOREf32                                = 360, // PPCInstrVSX.td:1801
    DFSTOREf64                                = 361, // PPCInstrVSX.td:1804
    EXTLDI                                    = 362, // PPCInstrInfo.td:5109
    EXTLDI_rec                                = 363, // PPCInstrInfo.td:5111
    EXTLWI                                    = 364, // PPCInstrInfo.td:5050
    EXTLWI_rec                                = 365, // PPCInstrInfo.td:5053
    EXTRDI                                    = 366, // PPCInstrInfo.td:5113
    EXTRDI_rec                                = 367, // PPCInstrInfo.td:5115
    EXTRWI                                    = 368, // PPCInstrInfo.td:5056
    EXTRWI_rec                                = 369, // PPCInstrInfo.td:5058
    INSLWI                                    = 370, // PPCInstrInfo.td:5060
    INSLWI_rec                                = 371, // PPCInstrInfo.td:5062
    INSRDI                                    = 372, // PPCInstrInfo.td:5117
    INSRDI_rec                                = 373, // PPCInstrInfo.td:5119
    INSRWI                                    = 374, // PPCInstrInfo.td:5064
    INSRWI_rec                                = 375, // PPCInstrInfo.td:5066
    KILL_PAIR                                 = 376, // PPCInstrMMA.td:506
    LAx                                       = 377, // PPCInstrInfo.td:5039
    LIWAX                                     = 378, // PPCInstrVSX.td:1171
    LIWZX                                     = 379, // PPCInstrVSX.td:1175
    PPCLdFixedAddr                            = 380, // PPCInstrInfo.td:5167
    PSUBI                                     = 381, // PPCInstrP10.td:2980
    RLWIMIbm                                  = 382, // PPCInstrInfo.td:5159
    RLWIMIbm_rec                              = 383, // PPCInstrInfo.td:5161
    RLWINMbm                                  = 384, // PPCInstrInfo.td:5155
    RLWINMbm_rec                              = 385, // PPCInstrInfo.td:5157
    RLWNMbm                                   = 386, // PPCInstrInfo.td:5163
    RLWNMbm_rec                               = 387, // PPCInstrInfo.td:5165
    ROTRDI                                    = 388, // PPCInstrInfo.td:5121
    ROTRDI_rec                                = 389, // PPCInstrInfo.td:5123
    ROTRWI                                    = 390, // PPCInstrInfo.td:5068
    ROTRWI_rec                                = 391, // PPCInstrInfo.td:5070
    SLDI                                      = 392, // PPCInstrInfo.td:5125
    SLDI_rec                                  = 393, // PPCInstrInfo.td:5127
    SLWI                                      = 394, // PPCInstrInfo.td:5072
    SLWI_rec                                  = 395, // PPCInstrInfo.td:5074
    SPILLTOVSR_LD                             = 396, // PPCInstrVSX.td:1819
    SPILLTOVSR_LDX                            = 397, // PPCInstrVSX.td:1816
    SPILLTOVSR_ST                             = 398, // PPCInstrVSX.td:1812
    SPILLTOVSR_STX                            = 399, // PPCInstrVSX.td:1809
    SRDI                                      = 400, // PPCInstrInfo.td:5129
    SRDI_rec                                  = 401, // PPCInstrInfo.td:5131
    SRWI                                      = 402, // PPCInstrInfo.td:5076
    SRWI_rec                                  = 403, // PPCInstrInfo.td:5078
    STIWX                                     = 404, // PPCInstrVSX.td:1194
    SUBI                                      = 405, // PPCInstrInfo.td:5041
    SUBIC                                     = 406, // PPCInstrInfo.td:5045
    SUBIC_rec                                 = 407, // PPCInstrInfo.td:5047
    SUBIS                                     = 408, // PPCInstrInfo.td:5043
    SUBPCIS                                   = 409, // PPCInstrInfo.td:5141
    XFLOADf32                                 = 410, // PPCInstrVSX.td:1167
    XFLOADf64                                 = 411, // PPCInstrVSX.td:345
    XFSTOREf32                                = 412, // PPCInstrVSX.td:1190
    XFSTOREf64                                = 413, // PPCInstrVSX.td:376
    ADD4                                      = 414, // PPCInstrInfo.td:1100
    ADD4O                                     = 415, // PPCInstrInfo.td:1110
    ADD4O_rec                                 = 416, // PPCInstrInfo.td:1114
    ADD4TLS                                   = 417, // PPCInstrInfo.td:3173
    ADD4_rec                                  = 418, // PPCInstrInfo.td:1104
    ADD8                                      = 419, // PPCInstrInfo.td:1100
    ADD8O                                     = 420, // PPCInstrInfo.td:1110
    ADD8O_rec                                 = 421, // PPCInstrInfo.td:1114
    ADD8TLS                                   = 422, // PPCInstr64Bit.td:686
    ADD8TLS_                                  = 423, // PPCInstr64Bit.td:818
    ADD8_rec                                  = 424, // PPCInstrInfo.td:1104
    ADDC                                      = 425, // PPCInstrInfo.td:1152
    ADDC8                                     = 426, // PPCInstrInfo.td:1152
    ADDC8O                                    = 427, // PPCInstrInfo.td:1162
    ADDC8O_rec                                = 428, // PPCInstrInfo.td:1166
    ADDC8_rec                                 = 429, // PPCInstrInfo.td:1156
    ADDCO                                     = 430, // PPCInstrInfo.td:1162
    ADDCO_rec                                 = 431, // PPCInstrInfo.td:1166
    ADDC_rec                                  = 432, // PPCInstrInfo.td:1156
    ADDE                                      = 433, // PPCInstrInfo.td:1152
    ADDE8                                     = 434, // PPCInstrInfo.td:1152
    ADDE8O                                    = 435, // PPCInstrInfo.td:1162
    ADDE8O_rec                                = 436, // PPCInstrInfo.td:1166
    ADDE8_rec                                 = 437, // PPCInstrInfo.td:1156
    ADDEO                                     = 438, // PPCInstrInfo.td:1162
    ADDEO_rec                                 = 439, // PPCInstrInfo.td:1166
    ADDEX                                     = 440, // PPCInstrInfo.td:3161
    ADDEX8                                    = 441, // PPCInstr64Bit.td:1827
    ADDE_rec                                  = 442, // PPCInstrInfo.td:1156
    ADDG6S                                    = 443, // PPCInstrInfo.td:2220
    ADDG6S8                                   = 444, // PPCInstr64Bit.td:1024
    ADDI                                      = 445, // PPCInstrInfo.td:2552
    ADDI8                                     = 446, // PPCInstr64Bit.td:764
    ADDIC                                     = 447, // PPCInstrInfo.td:2557
    ADDIC8                                    = 448, // PPCInstr64Bit.td:761
    ADDIC_rec                                 = 449, // PPCInstrInfo.td:2562
    ADDIS                                     = 450, // PPCInstrInfo.td:2566
    ADDIS8                                    = 451, // PPCInstr64Bit.td:767
    ADDISdtprelHA                             = 452, // PPCInstr64Bit.td:1611
    ADDISdtprelHA32                           = 453, // PPCInstrInfo.td:3612
    ADDISgotTprelHA                           = 454, // PPCInstr64Bit.td:1489
    ADDIStlsgdHA                              = 455, // PPCInstr64Bit.td:1506
    ADDIStlsldHA                              = 456, // PPCInstr64Bit.td:1578
    ADDIStocHA                                = 457, // PPCInstrInfo.td:3627
    ADDIStocHA8                               = 458, // PPCInstr64Bit.td:1473
    ADDIdtprelL                               = 459, // PPCInstr64Bit.td:1617
    ADDIdtprelL32                             = 460, // PPCInstrInfo.td:3608
    ADDItlsgdL                                = 461, // PPCInstr64Bit.td:1511
    ADDItlsgdL32                              = 462, // PPCInstrInfo.td:3520
    ADDItlsgdLADDR                            = 463, // PPCInstr64Bit.td:1570
    ADDItlsgdLADDR32                          = 464, // PPCInstrInfo.td:3568
    ADDItlsldL                                = 465, // PPCInstr64Bit.td:1583
    ADDItlsldL32                              = 466, // PPCInstrInfo.td:3575
    ADDItlsldLADDR                            = 467, // PPCInstr64Bit.td:1603
    ADDItlsldLADDR32                          = 468, // PPCInstrInfo.td:3601
    ADDItoc                                   = 469, // PPCInstrInfo.td:3630
    ADDItoc8                                  = 470, // PPCInstr64Bit.td:1480
    ADDItocL                                  = 471, // PPCInstrInfo.td:3632
    ADDItocL8                                 = 472, // PPCInstr64Bit.td:1475
    ADDME                                     = 473, // PPCInstrInfo.td:1201
    ADDME8                                    = 474, // PPCInstrInfo.td:1201
    ADDME8O                                   = 475, // PPCInstrInfo.td:1211
    ADDME8O_rec                               = 476, // PPCInstrInfo.td:1215
    ADDME8_rec                                = 477, // PPCInstrInfo.td:1205
    ADDMEO                                    = 478, // PPCInstrInfo.td:1211
    ADDMEO_rec                                = 479, // PPCInstrInfo.td:1215
    ADDME_rec                                 = 480, // PPCInstrInfo.td:1205
    ADDPCIS                                   = 481, // PPCInstr64Bit.td:1059
    ADDZE                                     = 482, // PPCInstrInfo.td:1201
    ADDZE8                                    = 483, // PPCInstrInfo.td:1201
    ADDZE8O                                   = 484, // PPCInstrInfo.td:1211
    ADDZE8O_rec                               = 485, // PPCInstrInfo.td:1215
    ADDZE8_rec                                = 486, // PPCInstrInfo.td:1205
    ADDZEO                                    = 487, // PPCInstrInfo.td:1211
    ADDZEO_rec                                = 488, // PPCInstrInfo.td:1215
    ADDZE_rec                                 = 489, // PPCInstrInfo.td:1205
    ADJCALLSTACKDOWN                          = 490, // PPCInstrInfo.td:1469
    ADJCALLSTACKUP                            = 491, // PPCInstrInfo.td:1472
    AND                                       = 492, // PPCInstrInfo.td:1026
    AND8                                      = 493, // PPCInstrInfo.td:1026
    AND8_rec                                  = 494, // PPCInstrInfo.td:1030
    ANDC                                      = 495, // PPCInstrInfo.td:1026
    ANDC8                                     = 496, // PPCInstrInfo.td:1026
    ANDC8_rec                                 = 497, // PPCInstrInfo.td:1030
    ANDC_rec                                  = 498, // PPCInstrInfo.td:1030
    ANDI8_rec                                 = 499, // PPCInstr64Bit.td:656
    ANDIS8_rec                                = 500, // PPCInstr64Bit.td:660
    ANDIS_rec                                 = 501, // PPCInstrInfo.td:2602
    ANDI_rec                                  = 502, // PPCInstrInfo.td:2598
    ANDI_rec_1_EQ_BIT                         = 503, // PPCInstrInfo.td:4484
    ANDI_rec_1_EQ_BIT8                        = 504, // PPCInstrInfo.td:4491
    ANDI_rec_1_GT_BIT                         = 505, // PPCInstrInfo.td:4487
    ANDI_rec_1_GT_BIT8                        = 506, // PPCInstrInfo.td:4494
    AND_rec                                   = 507, // PPCInstrInfo.td:1030
    ATOMIC_CMP_SWAP_I16                       = 508, // PPCInstrInfo.td:2109
    ATOMIC_CMP_SWAP_I32                       = 509, // PPCInstrInfo.td:2112
    ATOMIC_CMP_SWAP_I64                       = 510, // PPCInstr64Bit.td:300
    ATOMIC_CMP_SWAP_I8                        = 511, // PPCInstrInfo.td:2106
    ATOMIC_LOAD_ADD_I16                       = 512, // PPCInstrInfo.td:2045
    ATOMIC_LOAD_ADD_I32                       = 513, // PPCInstrInfo.td:2075
    ATOMIC_LOAD_ADD_I64                       = 514, // PPCInstr64Bit.td:269
    ATOMIC_LOAD_ADD_I8                        = 515, // PPCInstrInfo.td:2015
    ATOMIC_LOAD_AND_I16                       = 516, // PPCInstrInfo.td:2051
    ATOMIC_LOAD_AND_I32                       = 517, // PPCInstrInfo.td:2081
    ATOMIC_LOAD_AND_I64                       = 518, // PPCInstr64Bit.td:281
    ATOMIC_LOAD_AND_I8                        = 519, // PPCInstrInfo.td:2021
    ATOMIC_LOAD_MAX_I16                       = 520, // PPCInstrInfo.td:2066
    ATOMIC_LOAD_MAX_I32                       = 521, // PPCInstrInfo.td:2096
    ATOMIC_LOAD_MAX_I64                       = 522, // PPCInstr64Bit.td:290
    ATOMIC_LOAD_MAX_I8                        = 523, // PPCInstrInfo.td:2036
    ATOMIC_LOAD_MIN_I16                       = 524, // PPCInstrInfo.td:2063
    ATOMIC_LOAD_MIN_I32                       = 525, // PPCInstrInfo.td:2093
    ATOMIC_LOAD_MIN_I64                       = 526, // PPCInstr64Bit.td:287
    ATOMIC_LOAD_MIN_I8                        = 527, // PPCInstrInfo.td:2033
    ATOMIC_LOAD_NAND_I16                      = 528, // PPCInstrInfo.td:2060
    ATOMIC_LOAD_NAND_I32                      = 529, // PPCInstrInfo.td:2090
    ATOMIC_LOAD_NAND_I64                      = 530, // PPCInstr64Bit.td:284
    ATOMIC_LOAD_NAND_I8                       = 531, // PPCInstrInfo.td:2030
    ATOMIC_LOAD_OR_I16                        = 532, // PPCInstrInfo.td:2054
    ATOMIC_LOAD_OR_I32                        = 533, // PPCInstrInfo.td:2084
    ATOMIC_LOAD_OR_I64                        = 534, // PPCInstr64Bit.td:275
    ATOMIC_LOAD_OR_I8                         = 535, // PPCInstrInfo.td:2024
    ATOMIC_LOAD_SUB_I16                       = 536, // PPCInstrInfo.td:2048
    ATOMIC_LOAD_SUB_I32                       = 537, // PPCInstrInfo.td:2078
    ATOMIC_LOAD_SUB_I64                       = 538, // PPCInstr64Bit.td:272
    ATOMIC_LOAD_SUB_I8                        = 539, // PPCInstrInfo.td:2018
    ATOMIC_LOAD_UMAX_I16                      = 540, // PPCInstrInfo.td:2072
    ATOMIC_LOAD_UMAX_I32                      = 541, // PPCInstrInfo.td:2102
    ATOMIC_LOAD_UMAX_I64                      = 542, // PPCInstr64Bit.td:296
    ATOMIC_LOAD_UMAX_I8                       = 543, // PPCInstrInfo.td:2042
    ATOMIC_LOAD_UMIN_I16                      = 544, // PPCInstrInfo.td:2069
    ATOMIC_LOAD_UMIN_I32                      = 545, // PPCInstrInfo.td:2099
    ATOMIC_LOAD_UMIN_I64                      = 546, // PPCInstr64Bit.td:293
    ATOMIC_LOAD_UMIN_I8                       = 547, // PPCInstrInfo.td:2039
    ATOMIC_LOAD_XOR_I16                       = 548, // PPCInstrInfo.td:2057
    ATOMIC_LOAD_XOR_I32                       = 549, // PPCInstrInfo.td:2087
    ATOMIC_LOAD_XOR_I64                       = 550, // PPCInstr64Bit.td:278
    ATOMIC_LOAD_XOR_I8                        = 551, // PPCInstrInfo.td:2027
    ATOMIC_SWAP_I16                           = 552, // PPCInstrInfo.td:2119
    ATOMIC_SWAP_I32                           = 553, // PPCInstrInfo.td:2122
    ATOMIC_SWAP_I64                           = 554, // PPCInstr64Bit.td:304
    ATOMIC_SWAP_I8                            = 555, // PPCInstrInfo.td:2116
    ATTN                                      = 556, // PPCInstrInfo.td:4721
    B                                         = 557, // PPCInstrInfo.td:1621
    BA                                        = 558, // PPCInstrInfo.td:1624
    BC                                        = 559, // PPCInstrInfo.td:1651
    BCC                                       = 560, // PPCInstrInfo.td:1635
    BCCA                                      = 561, // PPCInstrInfo.td:1641
    BCCCTR                                    = 562, // PPCInstrInfo.td:1583
    BCCCTR8                                   = 563, // PPCInstr64Bit.td:61
    BCCCTRL                                   = 564, // PPCInstrInfo.td:1752
    BCCCTRL8                                  = 565, // PPCInstr64Bit.td:142
    BCCL                                      = 566, // PPCInstrInfo.td:1729
    BCCLA                                     = 567, // PPCInstrInfo.td:1731
    BCCLR                                     = 568, // PPCInstrInfo.td:1645
    BCCLRL                                    = 569, // PPCInstrInfo.td:1767
    BCCTR                                     = 570, // PPCInstrInfo.td:1587
    BCCTR8                                    = 571, // PPCInstr64Bit.td:66
    BCCTR8n                                   = 572, // PPCInstr64Bit.td:69
    BCCTRL                                    = 573, // PPCInstrInfo.td:1756
    BCCTRL8                                   = 574, // PPCInstr64Bit.td:147
    BCCTRL8n                                  = 575, // PPCInstr64Bit.td:150
    BCCTRLn                                   = 576, // PPCInstrInfo.td:1758
    BCCTRn                                    = 577, // PPCInstrInfo.td:1589
    BCDADD_rec                                = 578, // PPCInstrAltivec.td:1398
    BCDCFN_rec                                = 579, // PPCInstrAltivec.td:1638
    BCDCFSQ_rec                               = 580, // PPCInstrAltivec.td:1646
    BCDCFZ_rec                                = 581, // PPCInstrAltivec.td:1640
    BCDCPSGN_rec                              = 582, // PPCInstrAltivec.td:1651
    BCDCTN_rec                                = 583, // PPCInstrAltivec.td:1642
    BCDCTSQ_rec                               = 584, // PPCInstrAltivec.td:1647
    BCDCTZ_rec                                = 585, // PPCInstrAltivec.td:1644
    BCDSETSGN_rec                             = 586, // PPCInstrAltivec.td:1654
    BCDSR_rec                                 = 587, // PPCInstrAltivec.td:1660
    BCDSUB_rec                                = 588, // PPCInstrAltivec.td:1399
    BCDS_rec                                  = 589, // PPCInstrAltivec.td:1658
    BCDTRUNC_rec                              = 590, // PPCInstrAltivec.td:1663
    BCDUS_rec                                 = 591, // PPCInstrAltivec.td:1659
    BCDUTRUNC_rec                             = 592, // PPCInstrAltivec.td:1664
    BCL                                       = 593, // PPCInstrInfo.td:1734
    BCLR                                      = 594, // PPCInstrInfo.td:1659
    BCLRL                                     = 595, // PPCInstrInfo.td:1771
    BCLRLn                                    = 596, // PPCInstrInfo.td:1773
    BCLRn                                     = 597, // PPCInstrInfo.td:1661
    BCLalways                                 = 598, // PPCInstrInfo.td:1713
    BCLn                                      = 599, // PPCInstrInfo.td:1737
    BCTR                                      = 600, // PPCInstrInfo.td:1579
    BCTR8                                     = 601, // PPCInstr64Bit.td:58
    BCTRL                                     = 602, // PPCInstrInfo.td:1747
    BCTRL8                                    = 603, // PPCInstr64Bit.td:137
    BCTRL8_LDinto_toc                         = 604, // PPCInstr64Bit.td:192
    BCTRL8_LDinto_toc_RM                      = 605, // PPCInstr64Bit.td:202
    BCTRL8_RM                                 = 606, // PPCInstr64Bit.td:184
    BCTRL_LWZinto_toc                         = 607, // PPCInstrInfo.td:1858
    BCTRL_LWZinto_toc_RM                      = 608, // PPCInstrInfo.td:1867
    BCTRL_RM                                  = 609, // PPCInstrInfo.td:1833
    BCn                                       = 610, // PPCInstrInfo.td:1655
    BDNZ                                      = 611, // PPCInstrInfo.td:1684
    BDNZ8                                     = 612, // PPCInstr64Bit.td:83
    BDNZA                                     = 613, // PPCInstrInfo.td:1688
    BDNZAm                                    = 614, // PPCInstrInfo.td:1704
    BDNZAp                                    = 615, // PPCInstrInfo.td:1696
    BDNZL                                     = 616, // PPCInstrInfo.td:1780
    BDNZLA                                    = 617, // PPCInstrInfo.td:1784
    BDNZLAm                                   = 618, // PPCInstrInfo.td:1800
    BDNZLAp                                   = 619, // PPCInstrInfo.td:1792
    BDNZLR                                    = 620, // PPCInstrInfo.td:1669
    BDNZLR8                                   = 621, // PPCInstr64Bit.td:90
    BDNZLRL                                   = 622, // PPCInstrInfo.td:1806
    BDNZLRLm                                  = 623, // PPCInstrInfo.td:1814
    BDNZLRLp                                  = 624, // PPCInstrInfo.td:1810
    BDNZLRm                                   = 625, // PPCInstrInfo.td:1677
    BDNZLRp                                   = 626, // PPCInstrInfo.td:1673
    BDNZLm                                    = 627, // PPCInstrInfo.td:1796
    BDNZLp                                    = 628, // PPCInstrInfo.td:1788
    BDNZm                                     = 629, // PPCInstrInfo.td:1700
    BDNZp                                     = 630, // PPCInstrInfo.td:1692
    BDZ                                       = 631, // PPCInstrInfo.td:1682
    BDZ8                                      = 632, // PPCInstr64Bit.td:81
    BDZA                                      = 633, // PPCInstrInfo.td:1686
    BDZAm                                     = 634, // PPCInstrInfo.td:1702
    BDZAp                                     = 635, // PPCInstrInfo.td:1694
    BDZL                                      = 636, // PPCInstrInfo.td:1778
    BDZLA                                     = 637, // PPCInstrInfo.td:1782
    BDZLAm                                    = 638, // PPCInstrInfo.td:1798
    BDZLAp                                    = 639, // PPCInstrInfo.td:1790
    BDZLR                                     = 640, // PPCInstrInfo.td:1667
    BDZLR8                                    = 641, // PPCInstr64Bit.td:88
    BDZLRL                                    = 642, // PPCInstrInfo.td:1804
    BDZLRLm                                   = 643, // PPCInstrInfo.td:1812
    BDZLRLp                                   = 644, // PPCInstrInfo.td:1808
    BDZLRm                                    = 645, // PPCInstrInfo.td:1675
    BDZLRp                                    = 646, // PPCInstrInfo.td:1671
    BDZLm                                     = 647, // PPCInstrInfo.td:1794
    BDZLp                                     = 648, // PPCInstrInfo.td:1786
    BDZm                                      = 649, // PPCInstrInfo.td:1698
    BDZp                                      = 650, // PPCInstrInfo.td:1690
    BL                                        = 651, // PPCInstrInfo.td:1721
    BL8                                       = 652, // PPCInstr64Bit.td:100
    BL8_NOP                                   = 653, // PPCInstr64Bit.td:110
    BL8_NOP_RM                                = 654, // PPCInstr64Bit.td:165
    BL8_NOP_TLS                               = 655, // PPCInstr64Bit.td:114
    BL8_NOTOC                                 = 656, // PPCInstr64Bit.td:127
    BL8_NOTOC_RM                              = 657, // PPCInstr64Bit.td:178
    BL8_NOTOC_TLS                             = 658, // PPCInstr64Bit.td:130
    BL8_RM                                    = 659, // PPCInstr64Bit.td:160
    BL8_TLS                                   = 660, // PPCInstr64Bit.td:103
    BL8_TLS_                                  = 661, // PPCInstr64Bit.td:217
    BLA                                       = 662, // PPCInstrInfo.td:1723
    BLA8                                      = 663, // PPCInstr64Bit.td:106
    BLA8_NOP                                  = 664, // PPCInstr64Bit.td:118
    BLA8_NOP_RM                               = 665, // PPCInstr64Bit.td:169
    BLA8_RM                                   = 666, // PPCInstr64Bit.td:163
    BLA_RM                                    = 667, // PPCInstrInfo.td:1824
    BLR                                       = 668, // PPCInstrInfo.td:1575
    BLR8                                      = 669, // PPCInstr64Bit.td:54
    BLRL                                      = 670, // PPCInstrInfo.td:1763
    BL_NOP                                    = 671, // PPCInstrInfo.td:1740
    BL_NOP_RM                                 = 672, // PPCInstrInfo.td:1827
    BL_RM                                     = 673, // PPCInstrInfo.td:1822
    BL_TLS                                    = 674, // PPCInstrInfo.td:1727
    BPERMD                                    = 675, // PPCInstr64Bit.td:996
    BRD                                       = 676, // PPCInstrP10.td:1847
    BRH                                       = 677, // PPCInstrP10.td:1836
    BRH8                                      = 678, // PPCInstrP10.td:1842
    BRINC                                     = 679, // PPCInstrSPE.td:132
    BRW                                       = 680, // PPCInstrP10.td:1838
    BRW8                                      = 681, // PPCInstrP10.td:1844
    CBCDTD                                    = 682, // PPCInstrInfo.td:2217
    CBCDTD8                                   = 683, // PPCInstr64Bit.td:1021
    CDTBCD                                    = 684, // PPCInstrInfo.td:2214
    CDTBCD8                                   = 685, // PPCInstr64Bit.td:1018
    CFUGED                                    = 686, // PPCInstrP10.td:1734
    CLRBHRB                                   = 687, // PPCInstrInfo.td:1936
    CMPB                                      = 688, // PPCInstrInfo.td:2713
    CMPB8                                     = 689, // PPCInstr64Bit.td:1002
    CMPD                                      = 690, // PPCInstr64Bit.td:880
    CMPDI                                     = 691, // PPCInstr64Bit.td:884
    CMPEQB                                    = 692, // PPCInstr64Bit.td:894
    CMPLD                                     = 693, // PPCInstr64Bit.td:882
    CMPLDI                                    = 694, // PPCInstr64Bit.td:886
    CMPLW                                     = 695, // PPCInstrInfo.td:2720
    CMPLWI                                    = 696, // PPCInstrInfo.td:2633
    CMPRB                                     = 697, // PPCInstrInfo.td:2635
    CMPRB8                                    = 698, // PPCInstr64Bit.td:890
    CMPW                                      = 699, // PPCInstrInfo.td:2718
    CMPWI                                     = 700, // PPCInstrInfo.td:2631
    CNTLZD                                    = 701, // PPCInstrInfo.td:1070
    CNTLZDM                                   = 702, // PPCInstrP10.td:1751
    CNTLZD_rec                                = 703, // PPCInstrInfo.td:1074
    CNTLZW                                    = 704, // PPCInstrInfo.td:1070
    CNTLZW8                                   = 705, // PPCInstrInfo.td:1070
    CNTLZW8_rec                               = 706, // PPCInstrInfo.td:1074
    CNTLZW_rec                                = 707, // PPCInstrInfo.td:1074
    CNTTZD                                    = 708, // PPCInstrInfo.td:1070
    CNTTZDM                                   = 709, // PPCInstrP10.td:1755
    CNTTZD_rec                                = 710, // PPCInstrInfo.td:1074
    CNTTZW                                    = 711, // PPCInstrInfo.td:1070
    CNTTZW8                                   = 712, // PPCInstrInfo.td:1070
    CNTTZW8_rec                               = 713, // PPCInstrInfo.td:1074
    CNTTZW_rec                                = 714, // PPCInstrInfo.td:1074
    CP_ABORT                                  = 715, // PPCInstrInfo.td:5399
    CP_COPY                                   = 716, // PPCInstrInfo.td:5393
    CP_COPY8                                  = 717, // PPCInstr64Bit.td:1993
    CP_PASTE8_rec                             = 718, // PPCInstr64Bit.td:1994
    CP_PASTE_rec                              = 719, // PPCInstrInfo.td:5396
    CR6SET                                    = 720, // PPCInstrInfo.td:2936
    CR6UNSET                                  = 721, // PPCInstrInfo.td:2940
    CRAND                                     = 722, // PPCInstrInfo.td:2879
    CRANDC                                    = 723, // PPCInstrInfo.td:2914
    CREQV                                     = 724, // PPCInstrInfo.td:2903
    CRNAND                                    = 725, // PPCInstrInfo.td:2884
    CRNOR                                     = 726, // PPCInstrInfo.td:2899
    CRNOT                                     = 727, // PPCInstrInfo.td:2910
    CROR                                      = 728, // PPCInstrInfo.td:2889
    CRORC                                     = 729, // PPCInstrInfo.td:2919
    CRSET                                     = 730, // PPCInstrInfo.td:2926
    CRUNSET                                   = 731, // PPCInstrInfo.td:2930
    CRXOR                                     = 732, // PPCInstrInfo.td:2894
    CTRL_DEP                                  = 733, // PPCInstrInfo.td:1639
    DADD                                      = 734, // PPCInstrInfo.td:1324
    DADDQ                                     = 735, // PPCInstrInfo.td:1324
    DADDQ_rec                                 = 736, // PPCInstrInfo.td:1328
    DADD_rec                                  = 737, // PPCInstrInfo.td:1328
    DARN                                      = 738, // PPCInstr64Bit.td:1084
    DCBA                                      = 739, // PPCInstrInfo.td:1949
    DCBF                                      = 740, // PPCInstrInfo.td:1965
    DCBFEP                                    = 741, // PPCInstrInfo.td:4783
    DCBI                                      = 742, // PPCInstrInfo.td:1952
    DCBST                                     = 743, // PPCInstrInfo.td:1955
    DCBSTEP                                   = 744, // PPCInstrInfo.td:4786
    DCBT                                      = 745, // PPCInstrInfo.td:1970
    DCBTEP                                    = 746, // PPCInstrInfo.td:4789
    DCBTST                                    = 747, // PPCInstrInfo.td:1973
    DCBTSTEP                                  = 748, // PPCInstrInfo.td:4793
    DCBZ                                      = 749, // PPCInstrInfo.td:1958
    DCBZEP                                    = 750, // PPCInstrInfo.td:4797
    DCBZL                                     = 751, // PPCInstrInfo.td:1961
    DCBZLEP                                   = 752, // PPCInstrInfo.td:4800
    DCCCI                                     = 753, // PPCInstrInfo.td:4564
    DCFFIX                                    = 754, // PPCInstrInfo.td:1310
    DCFFIXQ                                   = 755, // PPCInstrInfo.td:1310
    DCFFIXQQ                                  = 756, // PPCInstrDFP.td:110
    DCFFIXQ_rec                               = 757, // PPCInstrInfo.td:1314
    DCFFIX_rec                                = 758, // PPCInstrInfo.td:1314
    DCMPO                                     = 759, // PPCInstrDFP.td:53
    DCMPOQ                                    = 760, // PPCInstrDFP.td:56
    DCMPU                                     = 761, // PPCInstrDFP.td:47
    DCMPUQ                                    = 762, // PPCInstrDFP.td:50
    DCTDP                                     = 763, // PPCInstrInfo.td:1310
    DCTDP_rec                                 = 764, // PPCInstrInfo.td:1314
    DCTFIX                                    = 765, // PPCInstrInfo.td:1310
    DCTFIXQ                                   = 766, // PPCInstrInfo.td:1310
    DCTFIXQQ                                  = 767, // PPCInstrDFP.td:113
    DCTFIXQ_rec                               = 768, // PPCInstrInfo.td:1314
    DCTFIX_rec                                = 769, // PPCInstrInfo.td:1314
    DCTQPQ                                    = 770, // PPCInstrInfo.td:1310
    DCTQPQ_rec                                = 771, // PPCInstrInfo.td:1314
    DDEDPD                                    = 772, // PPCInstrInfo.td:1337
    DDEDPDQ                                   = 773, // PPCInstrInfo.td:1337
    DDEDPDQ_rec                               = 774, // PPCInstrInfo.td:1341
    DDEDPD_rec                                = 775, // PPCInstrInfo.td:1341
    DDIV                                      = 776, // PPCInstrInfo.td:1324
    DDIVQ                                     = 777, // PPCInstrInfo.td:1324
    DDIVQ_rec                                 = 778, // PPCInstrInfo.td:1328
    DDIV_rec                                  = 779, // PPCInstrInfo.td:1328
    DENBCD                                    = 780, // PPCInstrInfo.td:1350
    DENBCDQ                                   = 781, // PPCInstrInfo.td:1350
    DENBCDQ_rec                               = 782, // PPCInstrInfo.td:1354
    DENBCD_rec                                = 783, // PPCInstrInfo.td:1354
    DIEX                                      = 784, // PPCInstrInfo.td:1012
    DIEXQ                                     = 785, // PPCInstrInfo.td:1012
    DIEXQ_rec                                 = 786, // PPCInstrInfo.td:1016
    DIEX_rec                                  = 787, // PPCInstrInfo.td:1016
    DIVD                                      = 788, // PPCInstrInfo.td:1126
    DIVDE                                     = 789, // PPCInstrInfo.td:1126
    DIVDEO                                    = 790, // PPCInstrInfo.td:1137
    DIVDEO_rec                                = 791, // PPCInstrInfo.td:1141
    DIVDEU                                    = 792, // PPCInstrInfo.td:1126
    DIVDEUO                                   = 793, // PPCInstrInfo.td:1137
    DIVDEUO_rec                               = 794, // PPCInstrInfo.td:1141
    DIVDEU_rec                                = 795, // PPCInstrInfo.td:1130
    DIVDE_rec                                 = 796, // PPCInstrInfo.td:1130
    DIVDO                                     = 797, // PPCInstrInfo.td:1137
    DIVDO_rec                                 = 798, // PPCInstrInfo.td:1141
    DIVDU                                     = 799, // PPCInstrInfo.td:1126
    DIVDUO                                    = 800, // PPCInstrInfo.td:1137
    DIVDUO_rec                                = 801, // PPCInstrInfo.td:1141
    DIVDU_rec                                 = 802, // PPCInstrInfo.td:1130
    DIVD_rec                                  = 803, // PPCInstrInfo.td:1130
    DIVW                                      = 804, // PPCInstrInfo.td:1126
    DIVWE                                     = 805, // PPCInstrInfo.td:1126
    DIVWEO                                    = 806, // PPCInstrInfo.td:1137
    DIVWEO_rec                                = 807, // PPCInstrInfo.td:1141
    DIVWEU                                    = 808, // PPCInstrInfo.td:1126
    DIVWEUO                                   = 809, // PPCInstrInfo.td:1137
    DIVWEUO_rec                               = 810, // PPCInstrInfo.td:1141
    DIVWEU_rec                                = 811, // PPCInstrInfo.td:1130
    DIVWE_rec                                 = 812, // PPCInstrInfo.td:1130
    DIVWO                                     = 813, // PPCInstrInfo.td:1137
    DIVWO_rec                                 = 814, // PPCInstrInfo.td:1141
    DIVWU                                     = 815, // PPCInstrInfo.td:1126
    DIVWUO                                    = 816, // PPCInstrInfo.td:1137
    DIVWUO_rec                                = 817, // PPCInstrInfo.td:1141
    DIVWU_rec                                 = 818, // PPCInstrInfo.td:1130
    DIVW_rec                                  = 819, // PPCInstrInfo.td:1130
    DMMR                                      = 820, // PPCInstrFutureMMA.td:477
    DMSETDMRZ                                 = 821, // PPCInstrFutureMMA.td:487
    DMSHA2HASH                                = 822, // PPCInstrFutureMMA.td:510
    DMSHA3HASH                                = 823, // PPCInstrFutureMMA.td:517
    DMUL                                      = 824, // PPCInstrInfo.td:1324
    DMULQ                                     = 825, // PPCInstrInfo.td:1324
    DMULQ_rec                                 = 826, // PPCInstrInfo.td:1328
    DMUL_rec                                  = 827, // PPCInstrInfo.td:1328
    DMXOR                                     = 828, // PPCInstrFutureMMA.td:481
    DMXVBF16GERX2                             = 829, // PPCInstrFutureMMA.td:221
    DMXVBF16GERX2NN                           = 830, // PPCInstrFutureMMA.td:291
    DMXVBF16GERX2NP                           = 831, // PPCInstrFutureMMA.td:286
    DMXVBF16GERX2PN                           = 832, // PPCInstrFutureMMA.td:281
    DMXVBF16GERX2PP                           = 833, // PPCInstrFutureMMA.td:225
    DMXVF16GERX2                              = 834, // PPCInstrFutureMMA.td:184
    DMXVF16GERX2NN                            = 835, // PPCInstrFutureMMA.td:339
    DMXVF16GERX2NP                            = 836, // PPCInstrFutureMMA.td:334
    DMXVF16GERX2PN                            = 837, // PPCInstrFutureMMA.td:329
    DMXVF16GERX2PP                            = 838, // PPCInstrFutureMMA.td:188
    DMXVI8GERX4                               = 839, // PPCInstrFutureMMA.td:184
    DMXVI8GERX4PP                             = 840, // PPCInstrFutureMMA.td:188
    DMXVI8GERX4SPP                            = 841, // PPCInstrFutureMMA.td:532
    DMXXEXTFDMR256                            = 842, // PPCInstrFutureMMA.td:468
    DMXXEXTFDMR512                            = 843, // PPCInstrFutureMMA.td:436
    DMXXEXTFDMR512_HI                         = 844, // PPCInstrFutureMMA.td:443
    DMXXINSTDMR256                            = 845, // PPCInstrFutureMMA.td:472
    DMXXINSTDMR512                            = 846, // PPCInstrFutureMMA.td:450
    DMXXINSTDMR512_HI                         = 847, // PPCInstrFutureMMA.td:459
    DMXXSETACCZ                               = 848, // PPCInstrMMA.td:554
    DMXXSHAPAD                                = 849, // PPCInstrFutureMMA.td:524
    DQUA                                      = 850, // PPCInstrInfo.td:1421
    DQUAI                                     = 851, // PPCInstrInfo.td:1406
    DQUAIQ                                    = 852, // PPCInstrInfo.td:1406
    DQUAIQ_rec                                = 853, // PPCInstrInfo.td:1411
    DQUAI_rec                                 = 854, // PPCInstrInfo.td:1411
    DQUAQ                                     = 855, // PPCInstrInfo.td:1421
    DQUAQ_rec                                 = 856, // PPCInstrInfo.td:1425
    DQUA_rec                                  = 857, // PPCInstrInfo.td:1425
    DRDPQ                                     = 858, // PPCInstrInfo.td:1310
    DRDPQ_rec                                 = 859, // PPCInstrInfo.td:1314
    DRINTN                                    = 860, // PPCInstrInfo.td:1435
    DRINTNQ                                   = 861, // PPCInstrInfo.td:1435
    DRINTNQ_rec                               = 862, // PPCInstrInfo.td:1439
    DRINTN_rec                                = 863, // PPCInstrInfo.td:1439
    DRINTX                                    = 864, // PPCInstrInfo.td:1435
    DRINTXQ                                   = 865, // PPCInstrInfo.td:1435
    DRINTXQ_rec                               = 866, // PPCInstrInfo.td:1439
    DRINTX_rec                                = 867, // PPCInstrInfo.td:1439
    DRRND                                     = 868, // PPCInstrInfo.td:1421
    DRRNDQ                                    = 869, // PPCInstrInfo.td:1421
    DRRNDQ_rec                                = 870, // PPCInstrInfo.td:1425
    DRRND_rec                                 = 871, // PPCInstrInfo.td:1425
    DRSP                                      = 872, // PPCInstrInfo.td:1310
    DRSP_rec                                  = 873, // PPCInstrInfo.td:1314
    DSCLI                                     = 874, // PPCInstrInfo.td:1448
    DSCLIQ                                    = 875, // PPCInstrInfo.td:1448
    DSCLIQ_rec                                = 876, // PPCInstrInfo.td:1452
    DSCLI_rec                                 = 877, // PPCInstrInfo.td:1452
    DSCRI                                     = 878, // PPCInstrInfo.td:1448
    DSCRIQ                                    = 879, // PPCInstrInfo.td:1448
    DSCRIQ_rec                                = 880, // PPCInstrInfo.td:1452
    DSCRI_rec                                 = 881, // PPCInstrInfo.td:1452
    DSS                                       = 882, // PPCInstrAltivec.td:354
    DSSALL                                    = 883, // PPCInstrAltivec.td:361
    DST                                       = 884, // PPCInstrAltivec.td:369
    DST64                                     = 885, // PPCInstrAltivec.td:391
    DSTST                                     = 886, // PPCInstrAltivec.td:379
    DSTST64                                   = 887, // PPCInstrAltivec.td:401
    DSTSTT                                    = 888, // PPCInstrAltivec.td:384
    DSTSTT64                                  = 889, // PPCInstrAltivec.td:407
    DSTT                                      = 890, // PPCInstrAltivec.td:374
    DSTT64                                    = 891, // PPCInstrAltivec.td:396
    DSUB                                      = 892, // PPCInstrInfo.td:1324
    DSUBQ                                     = 893, // PPCInstrInfo.td:1324
    DSUBQ_rec                                 = 894, // PPCInstrInfo.td:1328
    DSUB_rec                                  = 895, // PPCInstrInfo.td:1328
    DTSTDC                                    = 896, // PPCInstrDFP.td:157
    DTSTDCQ                                   = 897, // PPCInstrDFP.td:161
    DTSTDG                                    = 898, // PPCInstrDFP.td:165
    DTSTDGQ                                   = 899, // PPCInstrDFP.td:169
    DTSTEX                                    = 900, // PPCInstrDFP.td:173
    DTSTEXQ                                   = 901, // PPCInstrDFP.td:176
    DTSTSF                                    = 902, // PPCInstrDFP.td:179
    DTSTSFI                                   = 903, // PPCInstrDFP.td:185
    DTSTSFIQ                                  = 904, // PPCInstrDFP.td:189
    DTSTSFQ                                   = 905, // PPCInstrDFP.td:182
    DXEX                                      = 906, // PPCInstrInfo.td:1310
    DXEXQ                                     = 907, // PPCInstrInfo.td:1310
    DXEXQ_rec                                 = 908, // PPCInstrInfo.td:1314
    DXEX_rec                                  = 909, // PPCInstrInfo.td:1314
    DYNALLOC                                  = 910, // PPCInstrInfo.td:1479
    DYNALLOC8                                 = 911, // PPCInstr64Bit.td:566
    DYNAREAOFFSET                             = 912, // PPCInstrInfo.td:1482
    DYNAREAOFFSET8                            = 913, // PPCInstr64Bit.td:569
    DecreaseCTR8loop                          = 914, // PPCInstr64Bit.td:553
    DecreaseCTRloop                           = 915, // PPCInstrInfo.td:2988
    EFDABS                                    = 916, // PPCInstrSPE.td:136
    EFDADD                                    = 917, // PPCInstrSPE.td:140
    EFDCFS                                    = 918, // PPCInstrSPE.td:144
    EFDCFSF                                   = 919, // PPCInstrSPE.td:148
    EFDCFSI                                   = 920, // PPCInstrSPE.td:151
    EFDCFSID                                  = 921, // PPCInstrSPE.td:155
    EFDCFUF                                   = 922, // PPCInstrSPE.td:159
    EFDCFUI                                   = 923, // PPCInstrSPE.td:162
    EFDCFUID                                  = 924, // PPCInstrSPE.td:166
    EFDCMPEQ                                  = 925, // PPCInstrSPE.td:171
    EFDCMPGT                                  = 926, // PPCInstrSPE.td:173
    EFDCMPLT                                  = 927, // PPCInstrSPE.td:175
    EFDCTSF                                   = 928, // PPCInstrSPE.td:179
    EFDCTSI                                   = 929, // PPCInstrSPE.td:182
    EFDCTSIDZ                                 = 930, // PPCInstrSPE.td:186
    EFDCTSIZ                                  = 931, // PPCInstrSPE.td:190
    EFDCTUF                                   = 932, // PPCInstrSPE.td:194
    EFDCTUI                                   = 933, // PPCInstrSPE.td:197
    EFDCTUIDZ                                 = 934, // PPCInstrSPE.td:201
    EFDCTUIZ                                  = 935, // PPCInstrSPE.td:205
    EFDDIV                                    = 936, // PPCInstrSPE.td:209
    EFDMUL                                    = 937, // PPCInstrSPE.td:213
    EFDNABS                                   = 938, // PPCInstrSPE.td:217
    EFDNEG                                    = 939, // PPCInstrSPE.td:221
    EFDSUB                                    = 940, // PPCInstrSPE.td:225
    EFDTSTEQ                                  = 941, // PPCInstrSPE.td:230
    EFDTSTGT                                  = 942, // PPCInstrSPE.td:232
    EFDTSTLT                                  = 943, // PPCInstrSPE.td:234
    EFSABS                                    = 944, // PPCInstrSPE.td:239
    EFSADD                                    = 945, // PPCInstrSPE.td:243
    EFSCFD                                    = 946, // PPCInstrSPE.td:247
    EFSCFSF                                   = 947, // PPCInstrSPE.td:251
    EFSCFSI                                   = 948, // PPCInstrSPE.td:254
    EFSCFUF                                   = 949, // PPCInstrSPE.td:258
    EFSCFUI                                   = 950, // PPCInstrSPE.td:261
    EFSCMPEQ                                  = 951, // PPCInstrSPE.td:266
    EFSCMPGT                                  = 952, // PPCInstrSPE.td:268
    EFSCMPLT                                  = 953, // PPCInstrSPE.td:270
    EFSCTSF                                   = 954, // PPCInstrSPE.td:274
    EFSCTSI                                   = 955, // PPCInstrSPE.td:277
    EFSCTSIZ                                  = 956, // PPCInstrSPE.td:281
    EFSCTUF                                   = 957, // PPCInstrSPE.td:285
    EFSCTUI                                   = 958, // PPCInstrSPE.td:288
    EFSCTUIZ                                  = 959, // PPCInstrSPE.td:292
    EFSDIV                                    = 960, // PPCInstrSPE.td:296
    EFSMUL                                    = 961, // PPCInstrSPE.td:300
    EFSNABS                                   = 962, // PPCInstrSPE.td:304
    EFSNEG                                    = 963, // PPCInstrSPE.td:308
    EFSSUB                                    = 964, // PPCInstrSPE.td:312
    EFSTSTEQ                                  = 965, // PPCInstrSPE.td:317
    EFSTSTGT                                  = 966, // PPCInstrSPE.td:319
    EFSTSTLT                                  = 967, // PPCInstrSPE.td:321
    EH_SjLj_LongJmp32                         = 968, // PPCInstrInfo.td:1907
    EH_SjLj_LongJmp64                         = 969, // PPCInstr64Bit.td:518
    EH_SjLj_SetJmp32                          = 970, // PPCInstrInfo.td:1899
    EH_SjLj_SetJmp64                          = 971, // PPCInstr64Bit.td:510
    EH_SjLj_Setup                             = 972, // PPCInstrInfo.td:1917
    EQV                                       = 973, // PPCInstrInfo.td:1026
    EQV8                                      = 974, // PPCInstrInfo.td:1026
    EQV8_rec                                  = 975, // PPCInstrInfo.td:1030
    EQV_rec                                   = 976, // PPCInstrInfo.td:1030
    EVABS                                     = 977, // PPCInstrSPE.td:327
    EVADDIW                                   = 978, // PPCInstrSPE.td:331
    EVADDSMIAAW                               = 979, // PPCInstrSPE.td:333
    EVADDSSIAAW                               = 980, // PPCInstrSPE.td:335
    EVADDUMIAAW                               = 981, // PPCInstrSPE.td:339
    EVADDUSIAAW                               = 982, // PPCInstrSPE.td:337
    EVADDW                                    = 983, // PPCInstrSPE.td:341
    EVAND                                     = 984, // PPCInstrSPE.td:345
    EVANDC                                    = 985, // PPCInstrSPE.td:348
    EVCMPEQ                                   = 986, // PPCInstrSPE.td:353
    EVCMPGTS                                  = 987, // PPCInstrSPE.td:355
    EVCMPGTU                                  = 988, // PPCInstrSPE.td:357
    EVCMPLTS                                  = 989, // PPCInstrSPE.td:359
    EVCMPLTU                                  = 990, // PPCInstrSPE.td:361
    EVCNTLSW                                  = 991, // PPCInstrSPE.td:365
    EVCNTLZW                                  = 992, // PPCInstrSPE.td:367
    EVDIVWS                                   = 993, // PPCInstrSPE.td:371
    EVDIVWU                                   = 994, // PPCInstrSPE.td:374
    EVEQV                                     = 995, // PPCInstrSPE.td:378
    EVEXTSB                                   = 996, // PPCInstrSPE.td:382
    EVEXTSH                                   = 997, // PPCInstrSPE.td:385
    EVFSABS                                   = 998, // PPCInstrSPE.td:389
    EVFSADD                                   = 999, // PPCInstrSPE.td:392
    EVFSCFSF                                  = 1000, // PPCInstrSPE.td:395
    EVFSCFSI                                  = 1001, // PPCInstrSPE.td:397
    EVFSCFUF                                  = 1002, // PPCInstrSPE.td:400
    EVFSCFUI                                  = 1003, // PPCInstrSPE.td:402
    EVFSCMPEQ                                 = 1004, // PPCInstrSPE.td:406
    EVFSCMPGT                                 = 1005, // PPCInstrSPE.td:408
    EVFSCMPLT                                 = 1006, // PPCInstrSPE.td:410
    EVFSCTSF                                  = 1007, // PPCInstrSPE.td:414
    EVFSCTSI                                  = 1008, // PPCInstrSPE.td:416
    EVFSCTSIZ                                 = 1009, // PPCInstrSPE.td:419
    EVFSCTUF                                  = 1010, // PPCInstrSPE.td:422
    EVFSCTUI                                  = 1011, // PPCInstrSPE.td:424
    EVFSCTUIZ                                 = 1012, // PPCInstrSPE.td:427
    EVFSDIV                                   = 1013, // PPCInstrSPE.td:430
    EVFSMUL                                   = 1014, // PPCInstrSPE.td:433
    EVFSNABS                                  = 1015, // PPCInstrSPE.td:436
    EVFSNEG                                   = 1016, // PPCInstrSPE.td:439
    EVFSSUB                                   = 1017, // PPCInstrSPE.td:442
    EVFSTSTEQ                                 = 1018, // PPCInstrSPE.td:447
    EVFSTSTGT                                 = 1019, // PPCInstrSPE.td:449
    EVFSTSTLT                                 = 1020, // PPCInstrSPE.td:451
    EVLDD                                     = 1021, // PPCInstrSPE.td:455
    EVLDDX                                    = 1022, // PPCInstrSPE.td:458
    EVLDH                                     = 1023, // PPCInstrSPE.td:461
    EVLDHX                                    = 1024, // PPCInstrSPE.td:463
    EVLDW                                     = 1025, // PPCInstrSPE.td:465
    EVLDWX                                    = 1026, // PPCInstrSPE.td:468
    EVLHHESPLAT                               = 1027, // PPCInstrSPE.td:471
    EVLHHESPLATX                              = 1028, // PPCInstrSPE.td:473
    EVLHHOSSPLAT                              = 1029, // PPCInstrSPE.td:479
    EVLHHOSSPLATX                             = 1030, // PPCInstrSPE.td:481
    EVLHHOUSPLAT                              = 1031, // PPCInstrSPE.td:475
    EVLHHOUSPLATX                             = 1032, // PPCInstrSPE.td:477
    EVLWHE                                    = 1033, // PPCInstrSPE.td:483
    EVLWHEX                                   = 1034, // PPCInstrSPE.td:485
    EVLWHOS                                   = 1035, // PPCInstrSPE.td:487
    EVLWHOSX                                  = 1036, // PPCInstrSPE.td:489
    EVLWHOU                                   = 1037, // PPCInstrSPE.td:491
    EVLWHOUX                                  = 1038, // PPCInstrSPE.td:493
    EVLWHSPLAT                                = 1039, // PPCInstrSPE.td:495
    EVLWHSPLATX                               = 1040, // PPCInstrSPE.td:497
    EVLWWSPLAT                                = 1041, // PPCInstrSPE.td:499
    EVLWWSPLATX                               = 1042, // PPCInstrSPE.td:501
    EVMERGEHI                                 = 1043, // PPCInstrSPE.td:504
    EVMERGEHILO                               = 1044, // PPCInstrSPE.td:508
    EVMERGELO                                 = 1045, // PPCInstrSPE.td:506
    EVMERGELOHI                               = 1046, // PPCInstrSPE.td:510
    EVMHEGSMFAA                               = 1047, // PPCInstrSPE.td:513
    EVMHEGSMFAN                               = 1048, // PPCInstrSPE.td:515
    EVMHEGSMIAA                               = 1049, // PPCInstrSPE.td:517
    EVMHEGSMIAN                               = 1050, // PPCInstrSPE.td:519
    EVMHEGUMIAA                               = 1051, // PPCInstrSPE.td:521
    EVMHEGUMIAN                               = 1052, // PPCInstrSPE.td:523
    EVMHESMF                                  = 1053, // PPCInstrSPE.td:526
    EVMHESMFA                                 = 1054, // PPCInstrSPE.td:528
    EVMHESMFAAW                               = 1055, // PPCInstrSPE.td:530
    EVMHESMFANW                               = 1056, // PPCInstrSPE.td:532
    EVMHESMI                                  = 1057, // PPCInstrSPE.td:534
    EVMHESMIA                                 = 1058, // PPCInstrSPE.td:536
    EVMHESMIAAW                               = 1059, // PPCInstrSPE.td:538
    EVMHESMIANW                               = 1060, // PPCInstrSPE.td:540
    EVMHESSF                                  = 1061, // PPCInstrSPE.td:542
    EVMHESSFA                                 = 1062, // PPCInstrSPE.td:544
    EVMHESSFAAW                               = 1063, // PPCInstrSPE.td:546
    EVMHESSFANW                               = 1064, // PPCInstrSPE.td:548
    EVMHESSIAAW                               = 1065, // PPCInstrSPE.td:550
    EVMHESSIANW                               = 1066, // PPCInstrSPE.td:552
    EVMHEUMI                                  = 1067, // PPCInstrSPE.td:554
    EVMHEUMIA                                 = 1068, // PPCInstrSPE.td:556
    EVMHEUMIAAW                               = 1069, // PPCInstrSPE.td:558
    EVMHEUMIANW                               = 1070, // PPCInstrSPE.td:560
    EVMHEUSIAAW                               = 1071, // PPCInstrSPE.td:562
    EVMHEUSIANW                               = 1072, // PPCInstrSPE.td:564
    EVMHOGSMFAA                               = 1073, // PPCInstrSPE.td:566
    EVMHOGSMFAN                               = 1074, // PPCInstrSPE.td:568
    EVMHOGSMIAA                               = 1075, // PPCInstrSPE.td:570
    EVMHOGSMIAN                               = 1076, // PPCInstrSPE.td:572
    EVMHOGUMIAA                               = 1077, // PPCInstrSPE.td:574
    EVMHOGUMIAN                               = 1078, // PPCInstrSPE.td:576
    EVMHOSMF                                  = 1079, // PPCInstrSPE.td:578
    EVMHOSMFA                                 = 1080, // PPCInstrSPE.td:580
    EVMHOSMFAAW                               = 1081, // PPCInstrSPE.td:582
    EVMHOSMFANW                               = 1082, // PPCInstrSPE.td:584
    EVMHOSMI                                  = 1083, // PPCInstrSPE.td:586
    EVMHOSMIA                                 = 1084, // PPCInstrSPE.td:588
    EVMHOSMIAAW                               = 1085, // PPCInstrSPE.td:590
    EVMHOSMIANW                               = 1086, // PPCInstrSPE.td:592
    EVMHOSSF                                  = 1087, // PPCInstrSPE.td:594
    EVMHOSSFA                                 = 1088, // PPCInstrSPE.td:596
    EVMHOSSFAAW                               = 1089, // PPCInstrSPE.td:598
    EVMHOSSFANW                               = 1090, // PPCInstrSPE.td:600
    EVMHOSSIAAW                               = 1091, // PPCInstrSPE.td:602
    EVMHOSSIANW                               = 1092, // PPCInstrSPE.td:604
    EVMHOUMI                                  = 1093, // PPCInstrSPE.td:606
    EVMHOUMIA                                 = 1094, // PPCInstrSPE.td:608
    EVMHOUMIAAW                               = 1095, // PPCInstrSPE.td:610
    EVMHOUMIANW                               = 1096, // PPCInstrSPE.td:612
    EVMHOUSIAAW                               = 1097, // PPCInstrSPE.td:614
    EVMHOUSIANW                               = 1098, // PPCInstrSPE.td:616
    EVMRA                                     = 1099, // PPCInstrSPE.td:619
    EVMWHSMF                                  = 1100, // PPCInstrSPE.td:622
    EVMWHSMFA                                 = 1101, // PPCInstrSPE.td:624
    EVMWHSMI                                  = 1102, // PPCInstrSPE.td:626
    EVMWHSMIA                                 = 1103, // PPCInstrSPE.td:628
    EVMWHSSF                                  = 1104, // PPCInstrSPE.td:630
    EVMWHSSFA                                 = 1105, // PPCInstrSPE.td:632
    EVMWHUMI                                  = 1106, // PPCInstrSPE.td:634
    EVMWHUMIA                                 = 1107, // PPCInstrSPE.td:636
    EVMWLSMIAAW                               = 1108, // PPCInstrSPE.td:638
    EVMWLSMIANW                               = 1109, // PPCInstrSPE.td:640
    EVMWLSSIAAW                               = 1110, // PPCInstrSPE.td:642
    EVMWLSSIANW                               = 1111, // PPCInstrSPE.td:644
    EVMWLUMI                                  = 1112, // PPCInstrSPE.td:646
    EVMWLUMIA                                 = 1113, // PPCInstrSPE.td:649
    EVMWLUMIAAW                               = 1114, // PPCInstrSPE.td:651
    EVMWLUMIANW                               = 1115, // PPCInstrSPE.td:653
    EVMWLUSIAAW                               = 1116, // PPCInstrSPE.td:655
    EVMWLUSIANW                               = 1117, // PPCInstrSPE.td:657
    EVMWSMF                                   = 1118, // PPCInstrSPE.td:659
    EVMWSMFA                                  = 1119, // PPCInstrSPE.td:661
    EVMWSMFAA                                 = 1120, // PPCInstrSPE.td:663
    EVMWSMFAN                                 = 1121, // PPCInstrSPE.td:665
    EVMWSMI                                   = 1122, // PPCInstrSPE.td:667
    EVMWSMIA                                  = 1123, // PPCInstrSPE.td:669
    EVMWSMIAA                                 = 1124, // PPCInstrSPE.td:671
    EVMWSMIAN                                 = 1125, // PPCInstrSPE.td:673
    EVMWSSF                                   = 1126, // PPCInstrSPE.td:675
    EVMWSSFA                                  = 1127, // PPCInstrSPE.td:677
    EVMWSSFAA                                 = 1128, // PPCInstrSPE.td:679
    EVMWSSFAN                                 = 1129, // PPCInstrSPE.td:681
    EVMWUMI                                   = 1130, // PPCInstrSPE.td:683
    EVMWUMIA                                  = 1131, // PPCInstrSPE.td:685
    EVMWUMIAA                                 = 1132, // PPCInstrSPE.td:687
    EVMWUMIAN                                 = 1133, // PPCInstrSPE.td:689
    EVNAND                                    = 1134, // PPCInstrSPE.td:693
    EVNEG                                     = 1135, // PPCInstrSPE.td:697
    EVNOR                                     = 1136, // PPCInstrSPE.td:701
    EVOR                                      = 1137, // PPCInstrSPE.td:704
    EVORC                                     = 1138, // PPCInstrSPE.td:707
    EVRLW                                     = 1139, // PPCInstrSPE.td:713
    EVRLWI                                    = 1140, // PPCInstrSPE.td:711
    EVRNDW                                    = 1141, // PPCInstrSPE.td:717
    EVSEL                                     = 1142, // PPCInstrSPE.td:720
    EVSLW                                     = 1143, // PPCInstrSPE.td:726
    EVSLWI                                    = 1144, // PPCInstrSPE.td:724
    EVSPLATFI                                 = 1145, // PPCInstrSPE.td:730
    EVSPLATI                                  = 1146, // PPCInstrSPE.td:732
    EVSRWIS                                   = 1147, // PPCInstrSPE.td:735
    EVSRWIU                                   = 1148, // PPCInstrSPE.td:737
    EVSRWS                                    = 1149, // PPCInstrSPE.td:739
    EVSRWU                                    = 1150, // PPCInstrSPE.td:742
    EVSTDD                                    = 1151, // PPCInstrSPE.td:746
    EVSTDDX                                   = 1152, // PPCInstrSPE.td:749
    EVSTDH                                    = 1153, // PPCInstrSPE.td:752
    EVSTDHX                                   = 1154, // PPCInstrSPE.td:754
    EVSTDW                                    = 1155, // PPCInstrSPE.td:756
    EVSTDWX                                   = 1156, // PPCInstrSPE.td:759
    EVSTWHE                                   = 1157, // PPCInstrSPE.td:762
    EVSTWHEX                                  = 1158, // PPCInstrSPE.td:764
    EVSTWHO                                   = 1159, // PPCInstrSPE.td:766
    EVSTWHOX                                  = 1160, // PPCInstrSPE.td:768
    EVSTWWE                                   = 1161, // PPCInstrSPE.td:770
    EVSTWWEX                                  = 1162, // PPCInstrSPE.td:772
    EVSTWWO                                   = 1163, // PPCInstrSPE.td:774
    EVSTWWOX                                  = 1164, // PPCInstrSPE.td:776
    EVSUBFSMIAAW                              = 1165, // PPCInstrSPE.td:781
    EVSUBFSSIAAW                              = 1166, // PPCInstrSPE.td:779
    EVSUBFUMIAAW                              = 1167, // PPCInstrSPE.td:783
    EVSUBFUSIAAW                              = 1168, // PPCInstrSPE.td:785
    EVSUBFW                                   = 1169, // PPCInstrSPE.td:787
    EVSUBIFW                                  = 1170, // PPCInstrSPE.td:790
    EVXOR                                     = 1171, // PPCInstrSPE.td:792
    EXTSB                                     = 1172, // PPCInstrInfo.td:1070
    EXTSB8                                    = 1173, // PPCInstrInfo.td:1070
    EXTSB8_32_64                              = 1174, // PPCInstr64Bit.td:941
    EXTSB8_rec                                = 1175, // PPCInstrInfo.td:1074
    EXTSB_rec                                 = 1176, // PPCInstrInfo.td:1074
    EXTSH                                     = 1177, // PPCInstrInfo.td:1070
    EXTSH8                                    = 1178, // PPCInstrInfo.td:1070
    EXTSH8_32_64                              = 1179, // PPCInstr64Bit.td:944
    EXTSH8_rec                                = 1180, // PPCInstrInfo.td:1074
    EXTSH_rec                                 = 1181, // PPCInstrInfo.td:1074
    EXTSW                                     = 1182, // PPCInstrInfo.td:1070
    EXTSWSLI                                  = 1183, // PPCInstrInfo.td:1282
    EXTSWSLI_32_64                            = 1184, // PPCInstrInfo.td:1296
    EXTSWSLI_32_64_rec                        = 1185, // PPCInstrInfo.td:1300
    EXTSWSLI_rec                              = 1186, // PPCInstrInfo.td:1286
    EXTSW_32                                  = 1187, // PPCInstr64Bit.td:959
    EXTSW_32_64                               = 1188, // PPCInstrInfo.td:1070
    EXTSW_32_64_rec                           = 1189, // PPCInstrInfo.td:1074
    EXTSW_rec                                 = 1190, // PPCInstrInfo.td:1074
    EnforceIEIO                               = 1191, // PPCInstrInfo.td:2528
    FABSD                                     = 1192, // PPCInstrInfo.td:1310
    FABSD_rec                                 = 1193, // PPCInstrInfo.td:1314
    FABSS                                     = 1194, // PPCInstrInfo.td:1310
    FABSS_rec                                 = 1195, // PPCInstrInfo.td:1314
    FADD                                      = 1196, // PPCInstrInfo.td:1378
    FADDS                                     = 1197, // PPCInstrInfo.td:1378
    FADDS_rec                                 = 1198, // PPCInstrInfo.td:1382
    FADD_rec                                  = 1199, // PPCInstrInfo.td:1382
    FADDrtz                                   = 1200, // PPCInstrInfo.td:3085
    FCFID                                     = 1201, // PPCInstrInfo.td:1310
    FCFIDS                                    = 1202, // PPCInstrInfo.td:1310
    FCFIDS_rec                                = 1203, // PPCInstrInfo.td:1314
    FCFIDU                                    = 1204, // PPCInstrInfo.td:1310
    FCFIDUS                                   = 1205, // PPCInstrInfo.td:1310
    FCFIDUS_rec                               = 1206, // PPCInstrInfo.td:1314
    FCFIDU_rec                                = 1207, // PPCInstrInfo.td:1314
    FCFID_rec                                 = 1208, // PPCInstrInfo.td:1314
    FCMPOD                                    = 1209, // PPCInstrInfo.td:2733
    FCMPOS                                    = 1210, // PPCInstrInfo.td:2728
    FCMPUD                                    = 1211, // PPCInstrInfo.td:2731
    FCMPUS                                    = 1212, // PPCInstrInfo.td:2726
    FCPSGND                                   = 1213, // PPCInstrInfo.td:1324
    FCPSGND_rec                               = 1214, // PPCInstrInfo.td:1328
    FCPSGNS                                   = 1215, // PPCInstrInfo.td:1324
    FCPSGNS_rec                               = 1216, // PPCInstrInfo.td:1328
    FCTID                                     = 1217, // PPCInstrInfo.td:1310
    FCTIDU                                    = 1218, // PPCInstrInfo.td:1310
    FCTIDUZ                                   = 1219, // PPCInstrInfo.td:1310
    FCTIDUZ_rec                               = 1220, // PPCInstrInfo.td:1314
    FCTIDU_rec                                = 1221, // PPCInstrInfo.td:1314
    FCTIDZ                                    = 1222, // PPCInstrInfo.td:1310
    FCTIDZ_rec                                = 1223, // PPCInstrInfo.td:1314
    FCTID_rec                                 = 1224, // PPCInstrInfo.td:1314
    FCTIW                                     = 1225, // PPCInstrInfo.td:1310
    FCTIWU                                    = 1226, // PPCInstrInfo.td:1310
    FCTIWUZ                                   = 1227, // PPCInstrInfo.td:1310
    FCTIWUZ_rec                               = 1228, // PPCInstrInfo.td:1314
    FCTIWU_rec                                = 1229, // PPCInstrInfo.td:1314
    FCTIWZ                                    = 1230, // PPCInstrInfo.td:1310
    FCTIWZ_rec                                = 1231, // PPCInstrInfo.td:1314
    FCTIW_rec                                 = 1232, // PPCInstrInfo.td:1314
    FDIV                                      = 1233, // PPCInstrInfo.td:1378
    FDIVS                                     = 1234, // PPCInstrInfo.td:1378
    FDIVS_rec                                 = 1235, // PPCInstrInfo.td:1382
    FDIV_rec                                  = 1236, // PPCInstrInfo.td:1382
    FENCE                                     = 1237, // PPCInstrInfo.td:1608
    FMADD                                     = 1238, // PPCInstrInfo.td:1364
    FMADDS                                    = 1239, // PPCInstrInfo.td:1364
    FMADDS_rec                                = 1240, // PPCInstrInfo.td:1368
    FMADD_rec                                 = 1241, // PPCInstrInfo.td:1368
    FMR                                       = 1242, // PPCInstrInfo.td:1310
    FMR_rec                                   = 1243, // PPCInstrInfo.td:1314
    FMSUB                                     = 1244, // PPCInstrInfo.td:1364
    FMSUBS                                    = 1245, // PPCInstrInfo.td:1364
    FMSUBS_rec                                = 1246, // PPCInstrInfo.td:1368
    FMSUB_rec                                 = 1247, // PPCInstrInfo.td:1368
    FMUL                                      = 1248, // PPCInstrInfo.td:1392
    FMULS                                     = 1249, // PPCInstrInfo.td:1392
    FMULS_rec                                 = 1250, // PPCInstrInfo.td:1396
    FMUL_rec                                  = 1251, // PPCInstrInfo.td:1396
    FNABSD                                    = 1252, // PPCInstrInfo.td:1310
    FNABSD_rec                                = 1253, // PPCInstrInfo.td:1314
    FNABSS                                    = 1254, // PPCInstrInfo.td:1310
    FNABSS_rec                                = 1255, // PPCInstrInfo.td:1314
    FNEGD                                     = 1256, // PPCInstrInfo.td:1310
    FNEGD_rec                                 = 1257, // PPCInstrInfo.td:1314
    FNEGS                                     = 1258, // PPCInstrInfo.td:1310
    FNEGS_rec                                 = 1259, // PPCInstrInfo.td:1314
    FNMADD                                    = 1260, // PPCInstrInfo.td:1364
    FNMADDS                                   = 1261, // PPCInstrInfo.td:1364
    FNMADDS_rec                               = 1262, // PPCInstrInfo.td:1368
    FNMADD_rec                                = 1263, // PPCInstrInfo.td:1368
    FNMSUB                                    = 1264, // PPCInstrInfo.td:1364
    FNMSUBS                                   = 1265, // PPCInstrInfo.td:1364
    FNMSUBS_rec                               = 1266, // PPCInstrInfo.td:1368
    FNMSUB_rec                                = 1267, // PPCInstrInfo.td:1368
    FRE                                       = 1268, // PPCInstrInfo.td:1310
    FRES                                      = 1269, // PPCInstrInfo.td:1310
    FRES_rec                                  = 1270, // PPCInstrInfo.td:1314
    FRE_rec                                   = 1271, // PPCInstrInfo.td:1314
    FRIMD                                     = 1272, // PPCInstrInfo.td:1310
    FRIMD_rec                                 = 1273, // PPCInstrInfo.td:1314
    FRIMS                                     = 1274, // PPCInstrInfo.td:1310
    FRIMS_rec                                 = 1275, // PPCInstrInfo.td:1314
    FRIND                                     = 1276, // PPCInstrInfo.td:1310
    FRIND_rec                                 = 1277, // PPCInstrInfo.td:1314
    FRINS                                     = 1278, // PPCInstrInfo.td:1310
    FRINS_rec                                 = 1279, // PPCInstrInfo.td:1314
    FRIPD                                     = 1280, // PPCInstrInfo.td:1310
    FRIPD_rec                                 = 1281, // PPCInstrInfo.td:1314
    FRIPS                                     = 1282, // PPCInstrInfo.td:1310
    FRIPS_rec                                 = 1283, // PPCInstrInfo.td:1314
    FRIZD                                     = 1284, // PPCInstrInfo.td:1310
    FRIZD_rec                                 = 1285, // PPCInstrInfo.td:1314
    FRIZS                                     = 1286, // PPCInstrInfo.td:1310
    FRIZS_rec                                 = 1287, // PPCInstrInfo.td:1314
    FRSP                                      = 1288, // PPCInstrInfo.td:1310
    FRSP_rec                                  = 1289, // PPCInstrInfo.td:1314
    FRSQRTE                                   = 1290, // PPCInstrInfo.td:1310
    FRSQRTES                                  = 1291, // PPCInstrInfo.td:1310
    FRSQRTES_rec                              = 1292, // PPCInstrInfo.td:1314
    FRSQRTE_rec                               = 1293, // PPCInstrInfo.td:1314
    FSELD                                     = 1294, // PPCInstrInfo.td:1364
    FSELD_rec                                 = 1295, // PPCInstrInfo.td:1368
    FSELS                                     = 1296, // PPCInstrInfo.td:1364
    FSELS_rec                                 = 1297, // PPCInstrInfo.td:1368
    FSQRT                                     = 1298, // PPCInstrInfo.td:1310
    FSQRTS                                    = 1299, // PPCInstrInfo.td:1310
    FSQRTS_rec                                = 1300, // PPCInstrInfo.td:1314
    FSQRT_rec                                 = 1301, // PPCInstrInfo.td:1314
    FSUB                                      = 1302, // PPCInstrInfo.td:1378
    FSUBS                                     = 1303, // PPCInstrInfo.td:1378
    FSUBS_rec                                 = 1304, // PPCInstrInfo.td:1382
    FSUB_rec                                  = 1305, // PPCInstrInfo.td:1382
    FTDIV                                     = 1306, // PPCInstrInfo.td:2738
    FTSQRT                                    = 1307, // PPCInstrInfo.td:2740
    GETtlsADDR                                = 1308, // PPCInstr64Bit.td:1534
    GETtlsADDR32                              = 1309, // PPCInstrInfo.td:3528
    GETtlsADDR32AIX                           = 1310, // PPCInstrInfo.td:3537
    GETtlsADDR64AIX                           = 1311, // PPCInstr64Bit.td:1551
    GETtlsADDRPCREL                           = 1312, // PPCInstr64Bit.td:1536
    GETtlsMOD32AIX                            = 1313, // PPCInstrInfo.td:3541
    GETtlsMOD64AIX                            = 1314, // PPCInstr64Bit.td:1557
    GETtlsTpointer32AIX                       = 1315, // PPCInstrInfo.td:3552
    GETtlsldADDR                              = 1316, // PPCInstr64Bit.td:1541
    GETtlsldADDR32                            = 1317, // PPCInstrInfo.td:3592
    GETtlsldADDRPCREL                         = 1318, // PPCInstr64Bit.td:1543
    HASHCHK                                   = 1319, // PPCInstrInfo.td:5595
    HASHCHK8                                  = 1320, // PPCInstr64Bit.td:1818
    HASHCHKP                                  = 1321, // PPCInstrInfo.td:5598
    HASHCHKP8                                 = 1322, // PPCInstr64Bit.td:1821
    HASHST                                    = 1323, // PPCInstrInfo.td:5582
    HASHST8                                   = 1324, // PPCInstr64Bit.td:1804
    HASHSTP                                   = 1325, // PPCInstrInfo.td:5585
    HASHSTP8                                  = 1326, // PPCInstr64Bit.td:1807
    HRFID                                     = 1327, // PPCInstrInfo.td:4718
    ICBI                                      = 1328, // PPCInstrInfo.td:4527
    ICBIEP                                    = 1329, // PPCInstrInfo.td:4803
    ICBLC                                     = 1330, // PPCInstrInfo.td:1978
    ICBLQ                                     = 1331, // PPCInstrInfo.td:1980
    ICBT                                      = 1332, // PPCInstrInfo.td:1982
    ICBTLS                                    = 1333, // PPCInstrInfo.td:1984
    ICCCI                                     = 1334, // PPCInstrInfo.td:4566
    ISEL                                      = 1335, // PPCInstrInfo.td:3353
    ISEL8                                     = 1336, // PPCInstr64Bit.td:1155
    ISYNC                                     = 1337, // PPCInstrInfo.td:4524
    LA                                        = 1338, // PPCInstrInfo.td:2570
    LA8                                       = 1339, // PPCInstr64Bit.td:771
    LBARX                                     = 1340, // PPCInstrInfo.td:2134
    LBARXL                                    = 1341, // PPCInstrInfo.td:2147
    LBEPX                                     = 1342, // PPCInstrInfo.td:4751
    LBZ                                       = 1343, // PPCInstrInfo.td:2230
    LBZ8                                      = 1344, // PPCInstr64Bit.td:1327
    LBZCIX                                    = 1345, // PPCInstrInfo.td:4723
    LBZU                                      = 1346, // PPCInstrInfo.td:2258
    LBZU8                                     = 1347, // PPCInstr64Bit.td:1356
    LBZUX                                     = 1348, // PPCInstrInfo.td:2286
    LBZUX8                                    = 1349, // PPCInstr64Bit.td:1369
    LBZX                                      = 1350, // PPCInstrInfo.td:2323
    LBZX8                                     = 1351, // PPCInstr64Bit.td:1340
    LBZXTLS                                   = 1352, // PPCInstr64Bit.td:690
    LBZXTLS_                                  = 1353, // PPCInstr64Bit.td:822
    LBZXTLS_32                                = 1354, // PPCInstr64Bit.td:702
    LD                                        = 1355, // PPCInstr64Bit.td:1388
    LDARX                                     = 1356, // PPCInstr64Bit.td:311
    LDARXL                                    = 1357, // PPCInstr64Bit.td:320
    LDAT                                      = 1358, // PPCInstr64Bit.td:331
    LDAT_COND_PSEUDO                          = 1359, // PPCInstr64Bit.td:344
    LDAT_PSEUDO                               = 1360, // PPCInstr64Bit.td:337
    LDBRX                                     = 1361, // PPCInstr64Bit.td:1416
    LDCIX                                     = 1362, // PPCInstrInfo.td:4732
    LDU                                       = 1363, // PPCInstr64Bit.td:1429
    LDUX                                      = 1364, // PPCInstr64Bit.td:1434
    LDX                                       = 1365, // PPCInstr64Bit.td:1411
    LDXTLS                                    = 1366, // PPCInstr64Bit.td:700
    LDXTLS_                                   = 1367, // PPCInstr64Bit.td:832
    LDgotTprelL                               = 1368, // PPCInstr64Bit.td:1495
    LDgotTprelL32                             = 1369, // PPCInstrInfo.td:3513
    LDtoc                                     = 1370, // PPCInstr64Bit.td:1394
    LDtocBA                                   = 1371, // PPCInstr64Bit.td:1406
    LDtocCPT                                  = 1372, // PPCInstr64Bit.td:1402
    LDtocJTI                                  = 1373, // PPCInstr64Bit.td:1398
    LDtocL                                    = 1374, // PPCInstr64Bit.td:1484
    LFD                                       = 1375, // PPCInstrInfo.td:2250
    LFDEPX                                    = 1376, // PPCInstrInfo.td:4755
    LFDU                                      = 1377, // PPCInstrInfo.td:2279
    LFDUX                                     = 1378, // PPCInstrInfo.td:2312
    LFDX                                      = 1379, // PPCInstrInfo.td:2349
    LFDXTLS                                   = 1380, // PPCInstr64Bit.td:717
    LFDXTLS_                                  = 1381, // PPCInstr64Bit.td:839
    LFIWAX                                    = 1382, // PPCInstrInfo.td:2353
    LFIWZX                                    = 1383, // PPCInstrInfo.td:2356
    LFS                                       = 1384, // PPCInstrInfo.td:2247
    LFSU                                      = 1385, // PPCInstrInfo.td:2275
    LFSUX                                     = 1386, // PPCInstrInfo.td:2307
    LFSX                                      = 1387, // PPCInstrInfo.td:2346
    LFSXTLS                                   = 1388, // PPCInstr64Bit.td:715
    LFSXTLS_                                  = 1389, // PPCInstr64Bit.td:837
    LHA                                       = 1390, // PPCInstrInfo.td:2234
    LHA8                                      = 1391, // PPCInstr64Bit.td:1275
    LHARX                                     = 1392, // PPCInstrInfo.td:2138
    LHARXL                                    = 1393, // PPCInstrInfo.td:2151
    LHAU                                      = 1394, // PPCInstrInfo.td:2262
    LHAU8                                     = 1395, // PPCInstr64Bit.td:1306
    LHAUX                                     = 1396, // PPCInstrInfo.td:2291
    LHAUX8                                    = 1397, // PPCInstr64Bit.td:1313
    LHAX                                      = 1398, // PPCInstrInfo.td:2327
    LHAX8                                     = 1399, // PPCInstr64Bit.td:1285
    LHAXTLS                                   = 1400, // PPCInstr64Bit.td:694
    LHAXTLS_                                  = 1401, // PPCInstr64Bit.td:826
    LHAXTLS_32                                = 1402, // PPCInstr64Bit.td:706
    LHBRX                                     = 1403, // PPCInstrInfo.td:2338
    LHBRX8                                    = 1404, // PPCInstr64Bit.td:1422
    LHEPX                                     = 1405, // PPCInstrInfo.td:4759
    LHZ                                       = 1406, // PPCInstrInfo.td:2238
    LHZ8                                      = 1407, // PPCInstr64Bit.td:1331
    LHZCIX                                    = 1408, // PPCInstrInfo.td:4726
    LHZU                                      = 1409, // PPCInstrInfo.td:2266
    LHZU8                                     = 1410, // PPCInstr64Bit.td:1360
    LHZUX                                     = 1411, // PPCInstrInfo.td:2296
    LHZUX8                                    = 1412, // PPCInstr64Bit.td:1373
    LHZX                                      = 1413, // PPCInstrInfo.td:2331
    LHZX8                                     = 1414, // PPCInstr64Bit.td:1344
    LHZXTLS                                   = 1415, // PPCInstr64Bit.td:692
    LHZXTLS_                                  = 1416, // PPCInstr64Bit.td:824
    LHZXTLS_32                                = 1417, // PPCInstr64Bit.td:704
    LI                                        = 1418, // PPCInstrInfo.td:2584
    LI8                                       = 1419, // PPCInstr64Bit.td:614
    LIS                                       = 1420, // PPCInstrInfo.td:2587
    LIS8                                      = 1421, // PPCInstr64Bit.td:617
    LMW                                       = 1422, // PPCInstrInfo.td:2364
    LQ                                        = 1423, // PPCInstr64Bit.td:1444
    LQARX                                     = 1424, // PPCInstr64Bit.td:315
    LQARXL                                    = 1425, // PPCInstr64Bit.td:326
    LQX_PSEUDO                                = 1426, // PPCInstr64Bit.td:1455
    LSWI                                      = 1427, // PPCInstrInfo.td:4514
    LVEBX                                     = 1428, // PPCInstrAltivec.td:424
    LVEHX                                     = 1429, // PPCInstrAltivec.td:427
    LVEWX                                     = 1430, // PPCInstrAltivec.td:430
    LVSL                                      = 1431, // PPCInstrAltivec.td:441
    LVSR                                      = 1432, // PPCInstrAltivec.td:445
    LVX                                       = 1433, // PPCInstrAltivec.td:433
    LVXL                                      = 1434, // PPCInstrAltivec.td:436
    LWA                                       = 1435, // PPCInstr64Bit.td:1279
    LWARX                                     = 1436, // PPCInstrInfo.td:2142
    LWARXL                                    = 1437, // PPCInstrInfo.td:2155
    LWAT                                      = 1438, // PPCInstrInfo.td:2162
    LWAT_COND_PSEUDO                          = 1439, // PPCInstrInfo.td:2173
    LWAT_PSEUDO                               = 1440, // PPCInstrInfo.td:2167
    LWAUX                                     = 1441, // PPCInstr64Bit.td:1317
    LWAX                                      = 1442, // PPCInstr64Bit.td:1289
    LWAXTLS                                   = 1443, // PPCInstr64Bit.td:698
    LWAXTLS_                                  = 1444, // PPCInstr64Bit.td:830
    LWAXTLS_32                                = 1445, // PPCInstr64Bit.td:710
    LWAX_32                                   = 1446, // PPCInstr64Bit.td:1298
    LWA_32                                    = 1447, // PPCInstr64Bit.td:1295
    LWBRX                                     = 1448, // PPCInstrInfo.td:2341
    LWBRX8                                    = 1449, // PPCInstr64Bit.td:1424
    LWEPX                                     = 1450, // PPCInstrInfo.td:4763
    LWZ                                       = 1451, // PPCInstrInfo.td:2242
    LWZ8                                      = 1452, // PPCInstr64Bit.td:1335
    LWZCIX                                    = 1453, // PPCInstrInfo.td:4729
    LWZU                                      = 1454, // PPCInstrInfo.td:2270
    LWZU8                                     = 1455, // PPCInstr64Bit.td:1364
    LWZUX                                     = 1456, // PPCInstrInfo.td:2301
    LWZUX8                                    = 1457, // PPCInstr64Bit.td:1377
    LWZX                                      = 1458, // PPCInstrInfo.td:2335
    LWZX8                                     = 1459, // PPCInstr64Bit.td:1348
    LWZXTLS                                   = 1460, // PPCInstr64Bit.td:696
    LWZXTLS_                                  = 1461, // PPCInstr64Bit.td:828
    LWZXTLS_32                                = 1462, // PPCInstr64Bit.td:708
    LWZtoc                                    = 1463, // PPCInstrInfo.td:3619
    LWZtocL                                   = 1464, // PPCInstrInfo.td:3623
    LXSD                                      = 1465, // PPCInstrVSX.td:1720
    LXSDX                                     = 1466, // PPCInstrVSX.td:338
    LXSIBZX                                   = 1467, // PPCInstrVSX.td:1727
    LXSIHZX                                   = 1468, // PPCInstrVSX.td:1729
    LXSIWAX                                   = 1469, // PPCInstrVSX.td:1160
    LXSIWZX                                   = 1470, // PPCInstrVSX.td:1162
    LXSSP                                     = 1471, // PPCInstrVSX.td:1723
    LXSSPX                                    = 1472, // PPCInstrVSX.td:1158
    LXV                                       = 1473, // PPCInstrVSX.td:1717
    LXVB16X                                   = 1474, // PPCInstrVSX.td:1734
    LXVD2X                                    = 1475, // PPCInstrVSX.td:350
    LXVDSX                                    = 1476, // PPCInstrVSX.td:355
    LXVH8X                                    = 1477, // PPCInstrVSX.td:1733
    LXVKQ                                     = 1478, // PPCInstrP10.td:1940
    LXVL                                      = 1479, // PPCInstrVSX.td:1740
    LXVLL                                     = 1480, // PPCInstrVSX.td:1743
    LXVP                                      = 1481, // PPCInstrP10.td:1171
    LXVPB32X                                  = 1482, // PPCInstrFuture.td:407
    LXVPRL                                    = 1483, // PPCInstrFuture.td:401
    LXVPRLL                                   = 1484, // PPCInstrFuture.td:404
    LXVPX                                     = 1485, // PPCInstrP10.td:1174
    LXVRBX                                    = 1486, // PPCInstrP10.td:1854
    LXVRDX                                    = 1487, // PPCInstrP10.td:1857
    LXVRHX                                    = 1488, // PPCInstrP10.td:1855
    LXVRL                                     = 1489, // PPCInstrFuture.td:395
    LXVRLL                                    = 1490, // PPCInstrFuture.td:398
    LXVRWX                                    = 1491, // PPCInstrP10.td:1856
    LXVW4X                                    = 1492, // PPCInstrVSX.td:360
    LXVWSX                                    = 1493, // PPCInstrVSX.td:1748
    LXVX                                      = 1494, // PPCInstrVSX.td:1737
    MADDHD                                    = 1495, // PPCInstr64Bit.td:1041
    MADDHDU                                   = 1496, // PPCInstr64Bit.td:1043
    MADDLD                                    = 1497, // PPCInstr64Bit.td:1046
    MADDLD8                                   = 1498, // PPCInstr64Bit.td:1051
    MBAR                                      = 1499, // PPCInstrInfo.td:4533
    MCRF                                      = 1500, // PPCInstrInfo.td:2865
    MCRFS                                     = 1501, // PPCInstrInfo.td:4580
    MCRXRX                                    = 1502, // PPCInstrInfo.td:3076
    MFBHRBE                                   = 1503, // PPCInstrInfo.td:1939
    MFCR                                      = 1504, // PPCInstrInfo.td:3071
    MFCR8                                     = 1505, // PPCInstr64Bit.td:500
    MFCTR                                     = 1506, // PPCInstrInfo.td:2971
    MFCTR8                                    = 1507, // PPCInstr64Bit.td:534
    MFDCR                                     = 1508, // PPCInstrInfo.td:4713
    MFFS                                      = 1509, // PPCInstrInfo.td:3113
    MFFSCDRN                                  = 1510, // PPCInstrInfo.td:3126
    MFFSCDRNI                                 = 1511, // PPCInstrInfo.td:3131
    MFFSCE                                    = 1512, // PPCInstrInfo.td:3122
    MFFSCRN                                   = 1513, // PPCInstrInfo.td:3137
    MFFSCRNI                                  = 1514, // PPCInstrInfo.td:3142
    MFFSL                                     = 1515, // PPCInstrInfo.td:3147
    MFFS_rec                                  = 1516, // PPCInstrInfo.td:3119
    MFLR                                      = 1517, // PPCInstrInfo.td:2998
    MFLR8                                     = 1518, // PPCInstr64Bit.td:597
    MFMSR                                     = 1519, // PPCInstrInfo.td:4574
    MFOCRF                                    = 1520, // PPCInstrInfo.td:3065
    MFOCRF8                                   = 1521, // PPCInstr64Bit.td:494
    MFPMR                                     = 1522, // PPCInstrInfo.td:2957
    MFSPR                                     = 1523, // PPCInstrInfo.td:2949
    MFSPR8                                    = 1524, // PPCInstr64Bit.td:524
    MFSR                                      = 1525, // PPCInstrInfo.td:4539
    MFSRIN                                    = 1526, // PPCInstrInfo.td:4545
    MFTB                                      = 1527, // PPCInstrInfo.td:2954
    MFTB8                                     = 1528, // PPCInstr64Bit.td:557
    MFUDSCR                                   = 1529, // PPCInstrInfo.td:3008
    MFVRD                                     = 1530, // PPCInstrVSX.td:1345
    MFVRSAVE                                  = 1531, // PPCInstrInfo.td:3027
    MFVRSAVEv                                 = 1532, // PPCInstrInfo.td:3035
    MFVRWZ                                    = 1533, // PPCInstrVSX.td:1354
    MFVSCR                                    = 1534, // PPCInstrAltivec.td:415
    MFVSRD                                    = 1535, // PPCInstrVSX.td:1339
    MFVSRLD                                   = 1536, // PPCInstrVSX.td:1395
    MFVSRWZ                                   = 1537, // PPCInstrVSX.td:1349
    MODSD                                     = 1538, // PPCInstr64Bit.td:1061
    MODSW                                     = 1539, // PPCInstrInfo.td:3154
    MODUD                                     = 1540, // PPCInstr64Bit.td:1064
    MODUW                                     = 1541, // PPCInstrInfo.td:3157
    MSGSNDP                                   = 1542, // PPCInstrInfo.td:4664
    MSGSNDP8                                  = 1543, // PPCInstrInfo.td:4667
    MSGSYNC                                   = 1544, // PPCInstrInfo.td:5402
    MSYNC                                     = 1545, // PPCInstrInfo.td:2521
    MTCRF                                     = 1546, // PPCInstrInfo.td:3056
    MTCRF8                                    = 1547, // PPCInstr64Bit.td:485
    MTCTR                                     = 1548, // PPCInstrInfo.td:2976
    MTCTR8                                    = 1549, // PPCInstr64Bit.td:539
    MTCTR8loop                                = 1550, // PPCInstr64Bit.td:547
    MTCTRloop                                 = 1551, // PPCInstrInfo.td:2982
    MTDCR                                     = 1552, // PPCInstrInfo.td:4715
    MTFSB0                                    = 1553, // PPCInstrInfo.td:3095
    MTFSB1                                    = 1554, // PPCInstrInfo.td:3099
    MTFSF                                     = 1555, // PPCInstrInfo.td:4597
    MTFSFI                                    = 1556, // PPCInstrInfo.td:4591
    MTFSFI_rec                                = 1557, // PPCInstrInfo.td:4594
    MTFSFIb                                   = 1558, // PPCInstrInfo.td:4589
    MTFSF_rec                                 = 1559, // PPCInstrInfo.td:4601
    MTFSFb                                    = 1560, // PPCInstrInfo.td:3107
    MTLPL                                     = 1561, // PPCInstrFuture.td:368
    MTLPL8                                    = 1562, // PPCInstrFuture.td:376
    MTLR                                      = 1563, // PPCInstrInfo.td:2993
    MTLR8                                     = 1564, // PPCInstr64Bit.td:592
    MTMSR                                     = 1565, // PPCInstrInfo.td:4548
    MTMSRD                                    = 1566, // PPCInstrInfo.td:4577
    MTOCRF                                    = 1567, // PPCInstrInfo.td:3050
    MTOCRF8                                   = 1568, // PPCInstr64Bit.td:479
    MTPMR                                     = 1569, // PPCInstrInfo.td:2960
    MTSPR                                     = 1570, // PPCInstrInfo.td:2951
    MTSPR8                                    = 1571, // PPCInstr64Bit.td:526
    MTSR                                      = 1572, // PPCInstrInfo.td:4536
    MTSRIN                                    = 1573, // PPCInstrInfo.td:4542
    MTUDSCR                                   = 1574, // PPCInstrInfo.td:3005
    MTVRD                                     = 1575, // PPCInstrVSX.td:1363
    MTVRSAVE                                  = 1576, // PPCInstrInfo.td:3024
    MTVRSAVEv                                 = 1577, // PPCInstrInfo.td:3031
    MTVRWA                                    = 1578, // PPCInstrVSX.td:1372
    MTVRWZ                                    = 1579, // PPCInstrVSX.td:1380
    MTVSCR                                    = 1580, // PPCInstrAltivec.td:418
    MTVSRBM                                   = 1581, // PPCInstrP10.td:1604
    MTVSRBMI                                  = 1582, // PPCInstrP10.td:1624
    MTVSRD                                    = 1583, // PPCInstrVSX.td:1357
    MTVSRDD                                   = 1584, // PPCInstrVSX.td:1391
    MTVSRDM                                   = 1585, // PPCInstrP10.td:1616
    MTVSRHM                                   = 1586, // PPCInstrP10.td:1608
    MTVSRQM                                   = 1587, // PPCInstrP10.td:1620
    MTVSRWA                                   = 1588, // PPCInstrVSX.td:1367
    MTVSRWM                                   = 1589, // PPCInstrP10.td:1612
    MTVSRWS                                   = 1590, // PPCInstrVSX.td:1388
    MTVSRWZ                                   = 1591, // PPCInstrVSX.td:1375
    MULHD                                     = 1592, // PPCInstrInfo.td:1084
    MULHDU                                    = 1593, // PPCInstrInfo.td:1084
    MULHDU_rec                                = 1594, // PPCInstrInfo.td:1088
    MULHD_rec                                 = 1595, // PPCInstrInfo.td:1088
    MULHW                                     = 1596, // PPCInstrInfo.td:1084
    MULHWU                                    = 1597, // PPCInstrInfo.td:1084
    MULHWU_rec                                = 1598, // PPCInstrInfo.td:1088
    MULHW_rec                                 = 1599, // PPCInstrInfo.td:1088
    MULLD                                     = 1600, // PPCInstrInfo.td:1100
    MULLDO                                    = 1601, // PPCInstrInfo.td:1110
    MULLDO_rec                                = 1602, // PPCInstrInfo.td:1114
    MULLD_rec                                 = 1603, // PPCInstrInfo.td:1104
    MULLI                                     = 1604, // PPCInstrInfo.td:2574
    MULLI8                                    = 1605, // PPCInstr64Bit.td:1078
    MULLW                                     = 1606, // PPCInstrInfo.td:1100
    MULLWO                                    = 1607, // PPCInstrInfo.td:1110
    MULLWO_rec                                = 1608, // PPCInstrInfo.td:1114
    MULLW_rec                                 = 1609, // PPCInstrInfo.td:1104
    MoveGOTtoLR                               = 1610, // PPCInstrInfo.td:1614
    MovePCtoLR                                = 1611, // PPCInstrInfo.td:1611
    MovePCtoLR8                               = 1612, // PPCInstr64Bit.td:76
    NAND                                      = 1613, // PPCInstrInfo.td:1026
    NAND8                                     = 1614, // PPCInstrInfo.td:1026
    NAND8_rec                                 = 1615, // PPCInstrInfo.td:1030
    NAND_rec                                  = 1616, // PPCInstrInfo.td:1030
    NAP                                       = 1617, // PPCInstrInfo.td:4719
    NEG                                       = 1618, // PPCInstrInfo.td:1176
    NEG8                                      = 1619, // PPCInstrInfo.td:1176
    NEG8O                                     = 1620, // PPCInstrInfo.td:1186
    NEG8O_rec                                 = 1621, // PPCInstrInfo.td:1190
    NEG8_rec                                  = 1622, // PPCInstrInfo.td:1180
    NEGO                                      = 1623, // PPCInstrInfo.td:1186
    NEGO_rec                                  = 1624, // PPCInstrInfo.td:1190
    NEG_rec                                   = 1625, // PPCInstrInfo.td:1180
    NOP                                       = 1626, // PPCInstrInfo.td:2620
    NOP_GT_PWR6                               = 1627, // PPCInstrInfo.td:2624
    NOP_GT_PWR7                               = 1628, // PPCInstrInfo.td:2626
    NOR                                       = 1629, // PPCInstrInfo.td:1026
    NOR8                                      = 1630, // PPCInstrInfo.td:1026
    NOR8_rec                                  = 1631, // PPCInstrInfo.td:1030
    NOR_rec                                   = 1632, // PPCInstrInfo.td:1030
    OR                                        = 1633, // PPCInstrInfo.td:1026
    OR8                                       = 1634, // PPCInstrInfo.td:1026
    OR8_rec                                   = 1635, // PPCInstrInfo.td:1030
    ORC                                       = 1636, // PPCInstrInfo.td:1026
    ORC8                                      = 1637, // PPCInstrInfo.td:1026
    ORC8_rec                                  = 1638, // PPCInstrInfo.td:1030
    ORC_rec                                   = 1639, // PPCInstrInfo.td:1030
    ORI                                       = 1640, // PPCInstrInfo.td:2607
    ORI8                                      = 1641, // PPCInstr64Bit.td:665
    ORIS                                      = 1642, // PPCInstrInfo.td:2610
    ORIS8                                     = 1643, // PPCInstr64Bit.td:668
    OR_rec                                    = 1644, // PPCInstrInfo.td:1030
    PADDI                                     = 1645, // PPCInstrP10.td:276
    PADDI8                                    = 1646, // PPCInstrP10.td:276
    PADDI8pc                                  = 1647, // PPCInstrP10.td:278
    PADDIS                                    = 1648, // PPCInstrFuture.td:339
    PADDIS8                                   = 1649, // PPCInstrFuture.td:339
    PADDIS8pc                                 = 1650, // PPCInstrFuture.td:341
    PADDISpc                                  = 1651, // PPCInstrFuture.td:341
    PADDIdtprel                               = 1652, // PPCInstr64Bit.td:1623
    PADDIpc                                   = 1653, // PPCInstrP10.td:278
    PDEPD                                     = 1654, // PPCInstrP10.td:1720
    PEXTD                                     = 1655, // PPCInstrP10.td:1723
    PLA                                       = 1656, // PPCInstrP10.td:2983
    PLA8                                      = 1657, // PPCInstrP10.td:2972
    PLA8pc                                    = 1658, // PPCInstrP10.td:2975
    PLApc                                     = 1659, // PPCInstrP10.td:2986
    PLBZ                                      = 1660, // PPCInstrP10.td:605
    PLBZ8                                     = 1661, // PPCInstrP10.td:605
    PLBZ8nopc                                 = 1662, // PPCInstrP10.td:611
    PLBZ8onlypc                               = 1663, // PPCInstrP10.td:613
    PLBZ8pc                                   = 1664, // PPCInstrP10.td:607
    PLBZnopc                                  = 1665, // PPCInstrP10.td:611
    PLBZonlypc                                = 1666, // PPCInstrP10.td:613
    PLBZpc                                    = 1667, // PPCInstrP10.td:607
    PLD                                       = 1668, // PPCInstrP10.td:622
    PLDnopc                                   = 1669, // PPCInstrP10.td:628
    PLDonlypc                                 = 1670, // PPCInstrP10.td:630
    PLDpc                                     = 1671, // PPCInstrP10.td:624
    PLFD                                      = 1672, // PPCInstrP10.td:605
    PLFDnopc                                  = 1673, // PPCInstrP10.td:611
    PLFDonlypc                                = 1674, // PPCInstrP10.td:613
    PLFDpc                                    = 1675, // PPCInstrP10.td:607
    PLFS                                      = 1676, // PPCInstrP10.td:605
    PLFSnopc                                  = 1677, // PPCInstrP10.td:611
    PLFSonlypc                                = 1678, // PPCInstrP10.td:613
    PLFSpc                                    = 1679, // PPCInstrP10.td:607
    PLHA                                      = 1680, // PPCInstrP10.td:605
    PLHA8                                     = 1681, // PPCInstrP10.td:605
    PLHA8nopc                                 = 1682, // PPCInstrP10.td:611
    PLHA8onlypc                               = 1683, // PPCInstrP10.td:613
    PLHA8pc                                   = 1684, // PPCInstrP10.td:607
    PLHAnopc                                  = 1685, // PPCInstrP10.td:611
    PLHAonlypc                                = 1686, // PPCInstrP10.td:613
    PLHApc                                    = 1687, // PPCInstrP10.td:607
    PLHZ                                      = 1688, // PPCInstrP10.td:605
    PLHZ8                                     = 1689, // PPCInstrP10.td:605
    PLHZ8nopc                                 = 1690, // PPCInstrP10.td:611
    PLHZ8onlypc                               = 1691, // PPCInstrP10.td:613
    PLHZ8pc                                   = 1692, // PPCInstrP10.td:607
    PLHZnopc                                  = 1693, // PPCInstrP10.td:611
    PLHZonlypc                                = 1694, // PPCInstrP10.td:613
    PLHZpc                                    = 1695, // PPCInstrP10.td:607
    PLI                                       = 1696, // PPCInstrP10.td:674
    PLI8                                      = 1697, // PPCInstrP10.td:664
    PLWA                                      = 1698, // PPCInstrP10.td:622
    PLWA8                                     = 1699, // PPCInstrP10.td:622
    PLWA8nopc                                 = 1700, // PPCInstrP10.td:628
    PLWA8onlypc                               = 1701, // PPCInstrP10.td:630
    PLWA8pc                                   = 1702, // PPCInstrP10.td:624
    PLWAnopc                                  = 1703, // PPCInstrP10.td:628
    PLWAonlypc                                = 1704, // PPCInstrP10.td:630
    PLWApc                                    = 1705, // PPCInstrP10.td:624
    PLWZ                                      = 1706, // PPCInstrP10.td:605
    PLWZ8                                     = 1707, // PPCInstrP10.td:605
    PLWZ8nopc                                 = 1708, // PPCInstrP10.td:611
    PLWZ8onlypc                               = 1709, // PPCInstrP10.td:613
    PLWZ8pc                                   = 1710, // PPCInstrP10.td:607
    PLWZnopc                                  = 1711, // PPCInstrP10.td:611
    PLWZonlypc                                = 1712, // PPCInstrP10.td:613
    PLWZpc                                    = 1713, // PPCInstrP10.td:607
    PLXSD                                     = 1714, // PPCInstrP10.td:622
    PLXSDnopc                                 = 1715, // PPCInstrP10.td:628
    PLXSDonlypc                               = 1716, // PPCInstrP10.td:630
    PLXSDpc                                   = 1717, // PPCInstrP10.td:624
    PLXSSP                                    = 1718, // PPCInstrP10.td:622
    PLXSSPnopc                                = 1719, // PPCInstrP10.td:628
    PLXSSPonlypc                              = 1720, // PPCInstrP10.td:630
    PLXSSPpc                                  = 1721, // PPCInstrP10.td:624
    PLXV                                      = 1722, // PPCInstrP10.td:639
    PLXVP                                     = 1723, // PPCInstrP10.td:927
    PLXVPnopc                                 = 1724, // PPCInstrP10.td:933
    PLXVPonlypc                               = 1725, // PPCInstrP10.td:935
    PLXVPpc                                   = 1726, // PPCInstrP10.td:929
    PLXVnopc                                  = 1727, // PPCInstrP10.td:645
    PLXVonlypc                                = 1728, // PPCInstrP10.td:647
    PLXVpc                                    = 1729, // PPCInstrP10.td:641
    PMDMXVBF16GERX2                           = 1730, // PPCInstrFutureMMA.td:237
    PMDMXVBF16GERX2NN                         = 1731, // PPCInstrFutureMMA.td:314
    PMDMXVBF16GERX2NP                         = 1732, // PPCInstrFutureMMA.td:306
    PMDMXVBF16GERX2PN                         = 1733, // PPCInstrFutureMMA.td:298
    PMDMXVBF16GERX2PP                         = 1734, // PPCInstrFutureMMA.td:244
    PMDMXVF16GERX2                            = 1735, // PPCInstrFutureMMA.td:259
    PMDMXVF16GERX2NN                          = 1736, // PPCInstrFutureMMA.td:362
    PMDMXVF16GERX2NP                          = 1737, // PPCInstrFutureMMA.td:354
    PMDMXVF16GERX2PN                          = 1738, // PPCInstrFutureMMA.td:346
    PMDMXVF16GERX2PP                          = 1739, // PPCInstrFutureMMA.td:266
    PMDMXVI8GERX4                             = 1740, // PPCInstrFutureMMA.td:200
    PMDMXVI8GERX4PP                           = 1741, // PPCInstrFutureMMA.td:207
    PMDMXVI8GERX4SPP                          = 1742, // PPCInstrFutureMMA.td:541
    PMXVBF16GER2                              = 1743, // PPCInstrMMA.td:119
    PMXVBF16GER2NN                            = 1744, // PPCInstrMMA.td:262
    PMXVBF16GER2NP                            = 1745, // PPCInstrMMA.td:255
    PMXVBF16GER2PN                            = 1746, // PPCInstrMMA.td:248
    PMXVBF16GER2PP                            = 1747, // PPCInstrMMA.td:126
    PMXVBF16GER2W                             = 1748, // PPCInstrMMA.td:135
    PMXVBF16GER2WNN                           = 1749, // PPCInstrMMA.td:285
    PMXVBF16GER2WNP                           = 1750, // PPCInstrMMA.td:278
    PMXVBF16GER2WPN                           = 1751, // PPCInstrMMA.td:271
    PMXVBF16GER2WPP                           = 1752, // PPCInstrMMA.td:142
    PMXVF16GER2                               = 1753, // PPCInstrMMA.td:119
    PMXVF16GER2NN                             = 1754, // PPCInstrMMA.td:262
    PMXVF16GER2NP                             = 1755, // PPCInstrMMA.td:255
    PMXVF16GER2PN                             = 1756, // PPCInstrMMA.td:248
    PMXVF16GER2PP                             = 1757, // PPCInstrMMA.td:126
    PMXVF16GER2W                              = 1758, // PPCInstrMMA.td:135
    PMXVF16GER2WNN                            = 1759, // PPCInstrMMA.td:285
    PMXVF16GER2WNP                            = 1760, // PPCInstrMMA.td:278
    PMXVF16GER2WPN                            = 1761, // PPCInstrMMA.td:271
    PMXVF16GER2WPP                            = 1762, // PPCInstrMMA.td:142
    PMXVF32GER                                = 1763, // PPCInstrMMA.td:336
    PMXVF32GERNN                              = 1764, // PPCInstrMMA.td:364
    PMXVF32GERNP                              = 1765, // PPCInstrMMA.td:357
    PMXVF32GERPN                              = 1766, // PPCInstrMMA.td:350
    PMXVF32GERPP                              = 1767, // PPCInstrMMA.td:343
    PMXVF32GERW                               = 1768, // PPCInstrMMA.td:373
    PMXVF32GERWNN                             = 1769, // PPCInstrMMA.td:401
    PMXVF32GERWNP                             = 1770, // PPCInstrMMA.td:394
    PMXVF32GERWPN                             = 1771, // PPCInstrMMA.td:387
    PMXVF32GERWPP                             = 1772, // PPCInstrMMA.td:380
    PMXVF64GER                                = 1773, // PPCInstrMMA.td:417
    PMXVF64GERNN                              = 1774, // PPCInstrMMA.td:445
    PMXVF64GERNP                              = 1775, // PPCInstrMMA.td:438
    PMXVF64GERPN                              = 1776, // PPCInstrMMA.td:431
    PMXVF64GERPP                              = 1777, // PPCInstrMMA.td:424
    PMXVF64GERW                               = 1778, // PPCInstrMMA.td:454
    PMXVF64GERWNN                             = 1779, // PPCInstrMMA.td:482
    PMXVF64GERWNP                             = 1780, // PPCInstrMMA.td:475
    PMXVF64GERWPN                             = 1781, // PPCInstrMMA.td:468
    PMXVF64GERWPP                             = 1782, // PPCInstrMMA.td:461
    PMXVI16GER2                               = 1783, // PPCInstrMMA.td:168
    PMXVI16GER2PP                             = 1784, // PPCInstrMMA.td:175
    PMXVI16GER2S                              = 1785, // PPCInstrMMA.td:119
    PMXVI16GER2SPP                            = 1786, // PPCInstrMMA.td:126
    PMXVI16GER2SW                             = 1787, // PPCInstrMMA.td:135
    PMXVI16GER2SWPP                           = 1788, // PPCInstrMMA.td:142
    PMXVI16GER2W                              = 1789, // PPCInstrMMA.td:196
    PMXVI16GER2WPP                            = 1790, // PPCInstrMMA.td:203
    PMXVI4GER8                                = 1791, // PPCInstrMMA.td:37
    PMXVI4GER8PP                              = 1792, // PPCInstrMMA.td:44
    PMXVI4GER8W                               = 1793, // PPCInstrMMA.td:54
    PMXVI4GER8WPP                             = 1794, // PPCInstrMMA.td:61
    PMXVI8GER4                                = 1795, // PPCInstrMMA.td:78
    PMXVI8GER4PP                              = 1796, // PPCInstrMMA.td:85
    PMXVI8GER4SPP                             = 1797, // PPCInstrMMA.td:590
    PMXVI8GER4W                               = 1798, // PPCInstrMMA.td:95
    PMXVI8GER4WPP                             = 1799, // PPCInstrMMA.td:102
    PMXVI8GER4WSPP                            = 1800, // PPCInstrMMA.td:600
    POPCNTB                                   = 1801, // PPCInstrInfo.td:2210
    POPCNTB8                                  = 1802, // PPCInstr64Bit.td:1014
    POPCNTD                                   = 1803, // PPCInstr64Bit.td:992
    POPCNTW                                   = 1804, // PPCInstr64Bit.td:1009
    PPC32GOT                                  = 1805, // PPCInstrInfo.td:3499
    PPC32PICGOT                               = 1806, // PPCInstrInfo.td:3508
    PREPARE_PROBED_ALLOCA_32                  = 1807, // PPCInstrInfo.td:1490
    PREPARE_PROBED_ALLOCA_64                  = 1808, // PPCInstr64Bit.td:577
    PREPARE_PROBED_ALLOCA_NEGSIZE_SAME_REG_32 = 1809, // PPCInstrInfo.td:1493
    PREPARE_PROBED_ALLOCA_NEGSIZE_SAME_REG_64 = 1810, // PPCInstr64Bit.td:580
    PROBED_ALLOCA_32                          = 1811, // PPCInstrInfo.td:1486
    PROBED_ALLOCA_64                          = 1812, // PPCInstr64Bit.td:573
    PROBED_STACKALLOC_32                      = 1813, // PPCInstrInfo.td:1498
    PROBED_STACKALLOC_64                      = 1814, // PPCInstr64Bit.td:585
    PSTB                                      = 1815, // PPCInstrP10.td:605
    PSTB8                                     = 1816, // PPCInstrP10.td:605
    PSTB8nopc                                 = 1817, // PPCInstrP10.td:611
    PSTB8onlypc                               = 1818, // PPCInstrP10.td:613
    PSTB8pc                                   = 1819, // PPCInstrP10.td:607
    PSTBnopc                                  = 1820, // PPCInstrP10.td:611
    PSTBonlypc                                = 1821, // PPCInstrP10.td:613
    PSTBpc                                    = 1822, // PPCInstrP10.td:607
    PSTD                                      = 1823, // PPCInstrP10.td:622
    PSTDnopc                                  = 1824, // PPCInstrP10.td:628
    PSTDonlypc                                = 1825, // PPCInstrP10.td:630
    PSTDpc                                    = 1826, // PPCInstrP10.td:624
    PSTFD                                     = 1827, // PPCInstrP10.td:605
    PSTFDnopc                                 = 1828, // PPCInstrP10.td:611
    PSTFDonlypc                               = 1829, // PPCInstrP10.td:613
    PSTFDpc                                   = 1830, // PPCInstrP10.td:607
    PSTFS                                     = 1831, // PPCInstrP10.td:605
    PSTFSnopc                                 = 1832, // PPCInstrP10.td:611
    PSTFSonlypc                               = 1833, // PPCInstrP10.td:613
    PSTFSpc                                   = 1834, // PPCInstrP10.td:607
    PSTH                                      = 1835, // PPCInstrP10.td:605
    PSTH8                                     = 1836, // PPCInstrP10.td:605
    PSTH8nopc                                 = 1837, // PPCInstrP10.td:611
    PSTH8onlypc                               = 1838, // PPCInstrP10.td:613
    PSTH8pc                                   = 1839, // PPCInstrP10.td:607
    PSTHnopc                                  = 1840, // PPCInstrP10.td:611
    PSTHonlypc                                = 1841, // PPCInstrP10.td:613
    PSTHpc                                    = 1842, // PPCInstrP10.td:607
    PSTW                                      = 1843, // PPCInstrP10.td:605
    PSTW8                                     = 1844, // PPCInstrP10.td:605
    PSTW8nopc                                 = 1845, // PPCInstrP10.td:611
    PSTW8onlypc                               = 1846, // PPCInstrP10.td:613
    PSTW8pc                                   = 1847, // PPCInstrP10.td:607
    PSTWnopc                                  = 1848, // PPCInstrP10.td:611
    PSTWonlypc                                = 1849, // PPCInstrP10.td:613
    PSTWpc                                    = 1850, // PPCInstrP10.td:607
    PSTXSD                                    = 1851, // PPCInstrP10.td:622
    PSTXSDnopc                                = 1852, // PPCInstrP10.td:628
    PSTXSDonlypc                              = 1853, // PPCInstrP10.td:630
    PSTXSDpc                                  = 1854, // PPCInstrP10.td:624
    PSTXSSP                                   = 1855, // PPCInstrP10.td:622
    PSTXSSPnopc                               = 1856, // PPCInstrP10.td:628
    PSTXSSPonlypc                             = 1857, // PPCInstrP10.td:630
    PSTXSSPpc                                 = 1858, // PPCInstrP10.td:624
    PSTXV                                     = 1859, // PPCInstrP10.td:639
    PSTXVP                                    = 1860, // PPCInstrP10.td:927
    PSTXVPnopc                                = 1861, // PPCInstrP10.td:933
    PSTXVPonlypc                              = 1862, // PPCInstrP10.td:935
    PSTXVPpc                                  = 1863, // PPCInstrP10.td:929
    PSTXVnopc                                 = 1864, // PPCInstrP10.td:645
    PSTXVonlypc                               = 1865, // PPCInstrP10.td:647
    PSTXVpc                                   = 1866, // PPCInstrP10.td:641
    PTESYNCIO                                 = 1867, // PPCInstrFuture.td:359
    PseudoEIEIO                               = 1868, // PPCInstrInfo.td:2531
    RESTORE_ACC                               = 1869, // PPCInstrMMA.td:530
    RESTORE_CR                                = 1870, // PPCInstrInfo.td:1567
    RESTORE_CRBIT                             = 1871, // PPCInstrInfo.td:1569
    RESTORE_DMR                               = 1872, // PPCInstrMMA.td:578
    RESTORE_DMRP                              = 1873, // PPCInstrMMA.td:576
    RESTORE_QUADWORD                          = 1874, // PPCInstr64Bit.td:1458
    RESTORE_UACC                              = 1875, // PPCInstrMMA.td:532
    RESTORE_WACC                              = 1876, // PPCInstrMMA.td:574
    RFCI                                      = 1877, // PPCInstrInfo.td:4705
    RFDI                                      = 1878, // PPCInstrInfo.td:4708
    RFEBB                                     = 1879, // PPCInstrInfo.td:1943
    RFI                                       = 1880, // PPCInstrInfo.td:4703
    RFID                                      = 1881, // PPCInstrInfo.td:4701
    RFMCI                                     = 1882, // PPCInstrInfo.td:4710
    RLDCL                                     = 1883, // PPCInstrInfo.td:1267
    RLDCL_rec                                 = 1884, // PPCInstrInfo.td:1271
    RLDCR                                     = 1885, // PPCInstrInfo.td:1267
    RLDCR_rec                                 = 1886, // PPCInstrInfo.td:1271
    RLDIC                                     = 1887, // PPCInstrInfo.td:1253
    RLDICL                                    = 1888, // PPCInstrInfo.td:1253
    RLDICL_32                                 = 1889, // PPCInstrInfo.td:1253
    RLDICL_32_64                              = 1890, // PPCInstr64Bit.td:1109
    RLDICL_32_rec                             = 1891, // PPCInstrInfo.td:1257
    RLDICL_rec                                = 1892, // PPCInstrInfo.td:1257
    RLDICR                                    = 1893, // PPCInstrInfo.td:1253
    RLDICR_32                                 = 1894, // PPCInstr64Bit.td:1126
    RLDICR_rec                                = 1895, // PPCInstrInfo.td:1257
    RLDIC_rec                                 = 1896, // PPCInstrInfo.td:1257
    RLDIMI                                    = 1897, // PPCInstrInfo.td:1253
    RLDIMI_rec                                = 1898, // PPCInstrInfo.td:1257
    RLWIMI                                    = 1899, // PPCInstrInfo.td:1239
    RLWIMI8                                   = 1900, // PPCInstrInfo.td:1239
    RLWIMI8_rec                               = 1901, // PPCInstrInfo.td:1243
    RLWIMI_rec                                = 1902, // PPCInstrInfo.td:1243
    RLWINM                                    = 1903, // PPCInstrInfo.td:3371
    RLWINM8                                   = 1904, // PPCInstrInfo.td:1239
    RLWINM8_rec                               = 1905, // PPCInstrInfo.td:1243
    RLWINM_rec                                = 1906, // PPCInstrInfo.td:3376
    RLWNM                                     = 1907, // PPCInstrInfo.td:1225
    RLWNM8                                    = 1908, // PPCInstrInfo.td:1225
    RLWNM8_rec                                = 1909, // PPCInstrInfo.td:1229
    RLWNM_rec                                 = 1910, // PPCInstrInfo.td:1229
    ReadTB                                    = 1911, // PPCInstrInfo.td:2967
    SC                                        = 1912, // PPCInstrInfo.td:1923
    SCV                                       = 1913, // PPCInstrInfo.td:1931
    SELECT_CC_F16                             = 1914, // PPCInstrInfo.td:1523
    SELECT_CC_F4                              = 1915, // PPCInstrInfo.td:1517
    SELECT_CC_F8                              = 1916, // PPCInstrInfo.td:1520
    SELECT_CC_I4                              = 1917, // PPCInstrInfo.td:1509
    SELECT_CC_I8                              = 1918, // PPCInstrInfo.td:1513
    SELECT_CC_SPE                             = 1919, // PPCInstrSPE.td:819
    SELECT_CC_SPE4                            = 1920, // PPCInstrSPE.td:815
    SELECT_CC_VRRC                            = 1921, // PPCInstrInfo.td:1526
    SELECT_CC_VSFRC                           = 1922, // PPCInstrVSX.td:1837
    SELECT_CC_VSRC                            = 1923, // PPCInstrVSX.td:1828
    SELECT_CC_VSSRC                           = 1924, // PPCInstrVSX.td:1846
    SELECT_F16                                = 1925, // PPCInstrInfo.td:1545
    SELECT_F4                                 = 1926, // PPCInstrInfo.td:1539
    SELECT_F8                                 = 1927, // PPCInstrInfo.td:1542
    SELECT_I4                                 = 1928, // PPCInstrInfo.td:1532
    SELECT_I8                                 = 1929, // PPCInstrInfo.td:1535
    SELECT_SPE                                = 1930, // PPCInstrSPE.td:826
    SELECT_SPE4                               = 1931, // PPCInstrSPE.td:823
    SELECT_VRRC                               = 1932, // PPCInstrInfo.td:1549
    SELECT_VSFRC                              = 1933, // PPCInstrVSX.td:1841
    SELECT_VSRC                               = 1934, // PPCInstrVSX.td:1832
    SELECT_VSSRC                              = 1935, // PPCInstrVSX.td:1850
    SETB                                      = 1936, // PPCInstrInfo.td:5407
    SETB8                                     = 1937, // PPCInstr64Bit.td:1056
    SETBC                                     = 1938, // PPCInstrP10.td:1414
    SETBC8                                    = 1939, // PPCInstrP10.td:1430
    SETBCR                                    = 1940, // PPCInstrP10.td:1418
    SETBCR8                                   = 1941, // PPCInstrP10.td:1433
    SETFLM                                    = 1942, // PPCInstrInfo.td:1603
    SETNBC                                    = 1943, // PPCInstrP10.td:1422
    SETNBC8                                   = 1944, // PPCInstrP10.td:1436
    SETNBCR                                   = 1945, // PPCInstrP10.td:1425
    SETNBCR8                                  = 1946, // PPCInstrP10.td:1439
    SETRND                                    = 1947, // PPCInstrInfo.td:1600
    SETRNDi                                   = 1948, // PPCInstrInfo.td:1597
    SLBFEE_rec                                = 1949, // PPCInstrInfo.td:4627
    SLBIA                                     = 1950, // PPCInstrInfo.td:4624
    SLBIE                                     = 1951, // PPCInstrInfo.td:4612
    SLBIEG                                    = 1952, // PPCInstr64Bit.td:1998
    SLBMFEE                                   = 1953, // PPCInstrInfo.td:4618
    SLBMFEV                                   = 1954, // PPCInstrInfo.td:4621
    SLBMTE                                    = 1955, // PPCInstrInfo.td:4615
    SLBSYNC                                   = 1956, // PPCInstr64Bit.td:2001
    SLD                                       = 1957, // PPCInstrInfo.td:1026
    SLD_rec                                   = 1958, // PPCInstrInfo.td:1030
    SLW                                       = 1959, // PPCInstrInfo.td:1026
    SLW8                                      = 1960, // PPCInstrInfo.td:1026
    SLW8_rec                                  = 1961, // PPCInstrInfo.td:1030
    SLW_rec                                   = 1962, // PPCInstrInfo.td:1030
    SPELWZ                                    = 1963, // PPCInstrSPE.td:798
    SPELWZX                                   = 1964, // PPCInstrSPE.td:801
    SPESTW                                    = 1965, // PPCInstrSPE.td:804
    SPESTWX                                   = 1966, // PPCInstrSPE.td:807
    SPILL_ACC                                 = 1967, // PPCInstrMMA.td:524
    SPILL_CR                                  = 1968, // PPCInstrInfo.td:1558
    SPILL_CRBIT                               = 1969, // PPCInstrInfo.td:1560
    SPILL_DMR                                 = 1970, // PPCInstrMMA.td:570
    SPILL_DMRP                                = 1971, // PPCInstrMMA.td:568
    SPILL_QUADWORD                            = 1972, // PPCInstr64Bit.td:1682
    SPILL_UACC                                = 1973, // PPCInstrMMA.td:526
    SPILL_WACC                                = 1974, // PPCInstrMMA.td:566
    SPLIT_QUADWORD                            = 1975, // PPCInstr64Bit.td:361
    SRAD                                      = 1976, // PPCInstrInfo.td:1041
    SRADI                                     = 1977, // PPCInstrInfo.td:1282
    SRADI_32                                  = 1978, // PPCInstr64Bit.td:981
    SRADI_rec                                 = 1979, // PPCInstrInfo.td:1286
    SRAD_rec                                  = 1980, // PPCInstrInfo.td:1045
    SRAW                                      = 1981, // PPCInstrInfo.td:1041
    SRAW8                                     = 1982, // PPCInstrInfo.td:1041
    SRAW8_rec                                 = 1983, // PPCInstrInfo.td:1045
    SRAWI                                     = 1984, // PPCInstrInfo.td:1056
    SRAWI8                                    = 1985, // PPCInstrInfo.td:1056
    SRAWI8_rec                                = 1986, // PPCInstrInfo.td:1060
    SRAWI_rec                                 = 1987, // PPCInstrInfo.td:1060
    SRAW_rec                                  = 1988, // PPCInstrInfo.td:1045
    SRD                                       = 1989, // PPCInstrInfo.td:1026
    SRD_rec                                   = 1990, // PPCInstrInfo.td:1030
    SRW                                       = 1991, // PPCInstrInfo.td:1026
    SRW8                                      = 1992, // PPCInstrInfo.td:1026
    SRW8_rec                                  = 1993, // PPCInstrInfo.td:1030
    SRW_rec                                   = 1994, // PPCInstrInfo.td:1030
    STB                                       = 1995, // PPCInstrInfo.td:2373
    STB8                                      = 1996, // PPCInstr64Bit.td:1632
    STBCIX                                    = 1997, // PPCInstrInfo.td:4736
    STBCX                                     = 1998, // PPCInstrInfo.td:2180
    STBEPX                                    = 1999, // PPCInstrInfo.td:4767
    STBU                                      = 2000, // PPCInstrInfo.td:2394
    STBU8                                     = 2001, // PPCInstr64Bit.td:1702
    STBUX                                     = 2002, // PPCInstrInfo.td:2467
    STBUX8                                    = 2003, // PPCInstr64Bit.td:1712
    STBX                                      = 2004, // PPCInstrInfo.td:2429
    STBX8                                     = 2005, // PPCInstr64Bit.td:1641
    STBXTLS                                   = 2006, // PPCInstr64Bit.td:722
    STBXTLS_                                  = 2007, // PPCInstr64Bit.td:844
    STBXTLS_32                                = 2008, // PPCInstr64Bit.td:734
    STD                                       = 2009, // PPCInstr64Bit.td:1656
    STDAT                                     = 2010, // PPCInstr64Bit.td:417
    STDBRX                                    = 2011, // PPCInstr64Bit.td:1665
    STDCIX                                    = 2012, // PPCInstrInfo.td:4745
    STDCX                                     = 2013, // PPCInstr64Bit.td:352
    STDU                                      = 2014, // PPCInstr64Bit.td:1729
    STDUX                                     = 2015, // PPCInstr64Bit.td:1735
    STDX                                      = 2016, // PPCInstr64Bit.td:1659
    STDXTLS                                   = 2017, // PPCInstr64Bit.td:731
    STDXTLS_                                  = 2018, // PPCInstr64Bit.td:853
    STFD                                      = 2019, // PPCInstrInfo.td:2386
    STFDEPX                                   = 2020, // PPCInstrInfo.td:4771
    STFDU                                     = 2021, // PPCInstrInfo.td:2407
    STFDUX                                    = 2022, // PPCInstrInfo.td:2488
    STFDX                                     = 2023, // PPCInstrInfo.td:2459
    STFDXTLS                                  = 2024, // PPCInstr64Bit.td:749
    STFDXTLS_                                 = 2025, // PPCInstr64Bit.td:862
    STFIWX                                    = 2026, // PPCInstrInfo.td:2452
    STFS                                      = 2027, // PPCInstrInfo.td:2383
    STFSU                                     = 2028, // PPCInstrInfo.td:2404
    STFSUX                                    = 2029, // PPCInstrInfo.td:2483
    STFSX                                     = 2030, // PPCInstrInfo.td:2456
    STFSXTLS                                  = 2031, // PPCInstr64Bit.td:746
    STFSXTLS_                                 = 2032, // PPCInstr64Bit.td:859
    STH                                       = 2033, // PPCInstrInfo.td:2376
    STH8                                      = 2034, // PPCInstr64Bit.td:1635
    STHBRX                                    = 2035, // PPCInstrInfo.td:2442
    STHCIX                                    = 2036, // PPCInstrInfo.td:4739
    STHCX                                     = 2037, // PPCInstrInfo.td:2184
    STHEPX                                    = 2038, // PPCInstrInfo.td:4775
    STHU                                      = 2039, // PPCInstrInfo.td:2397
    STHU8                                     = 2040, // PPCInstr64Bit.td:1705
    STHUX                                     = 2041, // PPCInstrInfo.td:2472
    STHUX8                                    = 2042, // PPCInstr64Bit.td:1717
    STHX                                      = 2043, // PPCInstrInfo.td:2433
    STHX8                                     = 2044, // PPCInstr64Bit.td:1645
    STHXTLS                                   = 2045, // PPCInstr64Bit.td:725
    STHXTLS_                                  = 2046, // PPCInstr64Bit.td:847
    STHXTLS_32                                = 2047, // PPCInstr64Bit.td:737
    STMW                                      = 2048, // PPCInstrInfo.td:2514
    STOP                                      = 2049, // PPCInstrInfo.td:5405
    STQ                                       = 2050, // PPCInstr64Bit.td:1674
    STQCX                                     = 2051, // PPCInstr64Bit.td:356
    STQX_PSEUDO                               = 2052, // PPCInstr64Bit.td:1678
    STSWI                                     = 2053, // PPCInstrInfo.td:4520
    STVEBX                                    = 2054, // PPCInstrAltivec.td:451
    STVEHX                                    = 2055, // PPCInstrAltivec.td:454
    STVEWX                                    = 2056, // PPCInstrAltivec.td:457
    STVX                                      = 2057, // PPCInstrAltivec.td:460
    STVXL                                     = 2058, // PPCInstrAltivec.td:463
    STW                                       = 2059, // PPCInstrInfo.td:2379
    STW8                                      = 2060, // PPCInstr64Bit.td:1638
    STWAT                                     = 2061, // PPCInstrInfo.td:2193
    STWBRX                                    = 2062, // PPCInstrInfo.td:2446
    STWCIX                                    = 2063, // PPCInstrInfo.td:4742
    STWCX                                     = 2064, // PPCInstrInfo.td:2188
    STWEPX                                    = 2065, // PPCInstrInfo.td:4779
    STWU                                      = 2066, // PPCInstrInfo.td:2400
    STWU8                                     = 2067, // PPCInstr64Bit.td:1708
    STWUX                                     = 2068, // PPCInstrInfo.td:2477
    STWUX8                                    = 2069, // PPCInstr64Bit.td:1722
    STWX                                      = 2070, // PPCInstrInfo.td:2437
    STWX8                                     = 2071, // PPCInstr64Bit.td:1649
    STWXTLS                                   = 2072, // PPCInstr64Bit.td:728
    STWXTLS_                                  = 2073, // PPCInstr64Bit.td:850
    STWXTLS_32                                = 2074, // PPCInstr64Bit.td:740
    STXSD                                     = 2075, // PPCInstrVSX.td:1758
    STXSDX                                    = 2076, // PPCInstrVSX.td:369
    STXSIBX                                   = 2077, // PPCInstrVSX.td:1765
    STXSIBXv                                  = 2078, // PPCInstrVSX.td:1770
    STXSIHX                                   = 2079, // PPCInstrVSX.td:1767
    STXSIHXv                                  = 2080, // PPCInstrVSX.td:1771
    STXSIWX                                   = 2081, // PPCInstrVSX.td:1185
    STXSSP                                    = 2082, // PPCInstrVSX.td:1761
    STXSSPX                                   = 2083, // PPCInstrVSX.td:1183
    STXV                                      = 2084, // PPCInstrVSX.td:1755
    STXVB16X                                  = 2085, // PPCInstrVSX.td:1776
    STXVD2X                                   = 2086, // PPCInstrVSX.td:383
    STXVH8X                                   = 2087, // PPCInstrVSX.td:1775
    STXVL                                     = 2088, // PPCInstrVSX.td:1783
    STXVLL                                    = 2089, // PPCInstrVSX.td:1788
    STXVP                                     = 2090, // PPCInstrP10.td:1180
    STXVPB32X                                 = 2091, // PPCInstrFuture.td:427
    STXVPRL                                   = 2092, // PPCInstrFuture.td:420
    STXVPRLL                                  = 2093, // PPCInstrFuture.td:423
    STXVPX                                    = 2094, // PPCInstrP10.td:1183
    STXVRBX                                   = 2095, // PPCInstrP10.td:1861
    STXVRDX                                   = 2096, // PPCInstrP10.td:1864
    STXVRHX                                   = 2097, // PPCInstrP10.td:1862
    STXVRL                                    = 2098, // PPCInstrFuture.td:414
    STXVRLL                                   = 2099, // PPCInstrFuture.td:417
    STXVRWX                                   = 2100, // PPCInstrP10.td:1863
    STXVW4X                                   = 2101, // PPCInstrVSX.td:388
    STXVX                                     = 2102, // PPCInstrVSX.td:1779
    SUBF                                      = 2103, // PPCInstrInfo.td:1100
    SUBF8                                     = 2104, // PPCInstrInfo.td:1100
    SUBF8O                                    = 2105, // PPCInstrInfo.td:1110
    SUBF8O_rec                                = 2106, // PPCInstrInfo.td:1114
    SUBF8_rec                                 = 2107, // PPCInstrInfo.td:1104
    SUBFC                                     = 2108, // PPCInstrInfo.td:1152
    SUBFC8                                    = 2109, // PPCInstrInfo.td:1152
    SUBFC8O                                   = 2110, // PPCInstrInfo.td:1162
    SUBFC8O_rec                               = 2111, // PPCInstrInfo.td:1166
    SUBFC8_rec                                = 2112, // PPCInstrInfo.td:1156
    SUBFCO                                    = 2113, // PPCInstrInfo.td:1162
    SUBFCO_rec                                = 2114, // PPCInstrInfo.td:1166
    SUBFC_rec                                 = 2115, // PPCInstrInfo.td:1156
    SUBFE                                     = 2116, // PPCInstrInfo.td:1152
    SUBFE8                                    = 2117, // PPCInstrInfo.td:1152
    SUBFE8O                                   = 2118, // PPCInstrInfo.td:1162
    SUBFE8O_rec                               = 2119, // PPCInstrInfo.td:1166
    SUBFE8_rec                                = 2120, // PPCInstrInfo.td:1156
    SUBFEO                                    = 2121, // PPCInstrInfo.td:1162
    SUBFEO_rec                                = 2122, // PPCInstrInfo.td:1166
    SUBFE_rec                                 = 2123, // PPCInstrInfo.td:1156
    SUBFIC                                    = 2124, // PPCInstrInfo.td:2578
    SUBFIC8                                   = 2125, // PPCInstr64Bit.td:777
    SUBFME                                    = 2126, // PPCInstrInfo.td:1201
    SUBFME8                                   = 2127, // PPCInstrInfo.td:1201
    SUBFME8O                                  = 2128, // PPCInstrInfo.td:1211
    SUBFME8O_rec                              = 2129, // PPCInstrInfo.td:1215
    SUBFME8_rec                               = 2130, // PPCInstrInfo.td:1205
    SUBFMEO                                   = 2131, // PPCInstrInfo.td:1211
    SUBFMEO_rec                               = 2132, // PPCInstrInfo.td:1215
    SUBFME_rec                                = 2133, // PPCInstrInfo.td:1205
    SUBFO                                     = 2134, // PPCInstrInfo.td:1110
    SUBFO_rec                                 = 2135, // PPCInstrInfo.td:1114
    SUBFUS                                    = 2136, // PPCInstrFuture.td:49
    SUBFUS_rec                                = 2137, // PPCInstrFuture.td:53
    SUBFZE                                    = 2138, // PPCInstrInfo.td:1201
    SUBFZE8                                   = 2139, // PPCInstrInfo.td:1201
    SUBFZE8O                                  = 2140, // PPCInstrInfo.td:1211
    SUBFZE8O_rec                              = 2141, // PPCInstrInfo.td:1215
    SUBFZE8_rec                               = 2142, // PPCInstrInfo.td:1205
    SUBFZEO                                   = 2143, // PPCInstrInfo.td:1211
    SUBFZEO_rec                               = 2144, // PPCInstrInfo.td:1215
    SUBFZE_rec                                = 2145, // PPCInstrInfo.td:1205
    SUBF_rec                                  = 2146, // PPCInstrInfo.td:1104
    SYNC                                      = 2147, // PPCInstrInfo.td:2517
    SYNCP10                                   = 2148, // PPCInstrP10.td:1956
    TABORT                                    = 2149, // PPCInstrHTM.td:33
    TABORTDC                                  = 2150, // PPCInstrHTM.td:50
    TABORTDCI                                 = 2151, // PPCInstrHTM.td:55
    TABORTWC                                  = 2152, // PPCInstrHTM.td:40
    TABORTWCI                                 = 2153, // PPCInstrHTM.td:45
    TAILB                                     = 2154, // PPCInstrInfo.td:1883
    TAILB8                                    = 2155, // PPCInstr64Bit.td:450
    TAILBA                                    = 2156, // PPCInstrInfo.td:1889
    TAILBA8                                   = 2157, // PPCInstr64Bit.td:456
    TAILBCTR                                  = 2158, // PPCInstrInfo.td:1878
    TAILBCTR8                                 = 2159, // PPCInstr64Bit.td:444
    TBEGIN                                    = 2160, // PPCInstrHTM.td:27
    TBEGIN_RET                                = 2161, // PPCInstrHTM.td:20
    TCHECK                                    = 2162, // PPCInstrHTM.td:82
    TCHECK_RET                                = 2163, // PPCInstrHTM.td:19
    TCRETURNai                                = 2164, // PPCInstrInfo.td:1847
    TCRETURNai8                               = 2165, // PPCInstr64Bit.td:432
    TCRETURNdi                                = 2166, // PPCInstrInfo.td:1840
    TCRETURNdi8                               = 2167, // PPCInstr64Bit.td:426
    TCRETURNri                                = 2168, // PPCInstrInfo.td:1852
    TCRETURNri8                               = 2169, // PPCInstr64Bit.td:437
    TD                                        = 2170, // PPCInstrInfo.td:2207
    TDI                                       = 2171, // PPCInstrInfo.td:2205
    TEND                                      = 2172, // PPCInstrHTM.td:30
    TLBIA                                     = 2173, // PPCInstrInfo.td:4630
    TLBIE                                     = 2174, // PPCInstrInfo.td:4644
    TLBIE8P9                                  = 2175, // PPCInstrInfo.td:4654
    TLBIEIO                                   = 2176, // PPCInstrFuture.td:365
    TLBIEL                                    = 2177, // PPCInstrInfo.td:4636
    TLBIEP                                    = 2178, // PPCInstrFuture.td:361
    TLBIEP8                                   = 2179, // PPCInstrFuture.td:371
    TLBIEP9                                   = 2180, // PPCInstrInfo.td:4649
    TLBILX                                    = 2181, // PPCInstrInfo.td:4678
    TLBIVAX                                   = 2182, // PPCInstrInfo.td:4675
    TLBLD                                     = 2183, // PPCInstrInfo.td:4639
    TLBLI                                     = 2184, // PPCInstrInfo.td:4641
    TLBRE                                     = 2185, // PPCInstrInfo.td:4681
    TLBRE2                                    = 2186, // PPCInstrInfo.td:4687
    TLBSX                                     = 2187, // PPCInstrInfo.td:4672
    TLBSX2                                    = 2188, // PPCInstrInfo.td:4693
    TLBSX2D                                   = 2189, // PPCInstrInfo.td:4696
    TLBSYNC                                   = 2190, // PPCInstrInfo.td:4633
    TLBSYNCIO                                 = 2191, // PPCInstrFuture.td:357
    TLBWE                                     = 2192, // PPCInstrInfo.td:4684
    TLBWE2                                    = 2193, // PPCInstrInfo.td:4690
    TLSGDAIX                                  = 2194, // PPCInstrInfo.td:3581
    TLSGDAIX8                                 = 2195, // PPCInstr64Bit.td:1590
    TLSLDAIX                                  = 2196, // PPCInstrInfo.td:3586
    TLSLDAIX8                                 = 2197, // PPCInstr64Bit.td:1596
    TRAP                                      = 2198, // PPCInstrInfo.td:2199
    TRECHKPT                                  = 2199, // PPCInstrHTM.td:72
    TRECLAIM                                  = 2200, // PPCInstrHTM.td:64
    TSR                                       = 2201, // PPCInstrHTM.td:60
    TW                                        = 2202, // PPCInstrInfo.td:2203
    TWI                                       = 2203, // PPCInstrInfo.td:2201
    UNENCODED_NOP                             = 2204, // PPCInstrInfo.td:3645
    UpdateGBR                                 = 2205, // PPCInstrInfo.td:3637
    VABSDUB                                   = 2206, // PPCInstrAltivec.td:1683
    VABSDUH                                   = 2207, // PPCInstrAltivec.td:1686
    VABSDUW                                   = 2208, // PPCInstrAltivec.td:1689
    VADDCUQ                                   = 2209, // PPCInstrAltivec.td:1293
    VADDCUW                                   = 2210, // PPCInstrAltivec.td:516
    VADDECUQ                                  = 2211, // PPCInstrAltivec.td:1294
    VADDEUQM                                  = 2212, // PPCInstrAltivec.td:1292
    VADDFP                                    = 2213, // PPCInstrAltivec.td:502
    VADDSBS                                   = 2214, // PPCInstrAltivec.td:517
    VADDSHS                                   = 2215, // PPCInstrAltivec.td:518
    VADDSWS                                   = 2216, // PPCInstrAltivec.td:519
    VADDUBM                                   = 2217, // PPCInstrAltivec.td:506
    VADDUBS                                   = 2218, // PPCInstrAltivec.td:520
    VADDUDM                                   = 2219, // PPCInstrAltivec.td:1283
    VADDUHM                                   = 2220, // PPCInstrAltivec.td:509
    VADDUHS                                   = 2221, // PPCInstrAltivec.td:521
    VADDUQM                                   = 2222, // PPCInstrAltivec.td:1286
    VADDUWM                                   = 2223, // PPCInstrAltivec.td:512
    VADDUWS                                   = 2224, // PPCInstrAltivec.td:522
    VAND                                      = 2225, // PPCInstrAltivec.td:526
    VANDC                                     = 2226, // PPCInstrAltivec.td:529
    VAVGSB                                    = 2227, // PPCInstrAltivec.td:576
    VAVGSH                                    = 2228, // PPCInstrAltivec.td:577
    VAVGSW                                    = 2229, // PPCInstrAltivec.td:578
    VAVGUB                                    = 2230, // PPCInstrAltivec.td:579
    VAVGUH                                    = 2231, // PPCInstrAltivec.td:580
    VAVGUW                                    = 2232, // PPCInstrAltivec.td:581
    VBPERMD                                   = 2233, // PPCInstrAltivec.td:1571
    VBPERMQ                                   = 2234, // PPCInstrAltivec.td:1413
    VCFSX                                     = 2235, // PPCInstrAltivec.td:534
    VCFSX_0                                   = 2236, // PPCInstrAltivec.td:555
    VCFUGED                                   = 2237, // PPCInstrP10.td:1726
    VCFUX                                     = 2238, // PPCInstrAltivec.td:538
    VCFUX_0                                   = 2239, // PPCInstrAltivec.td:563
    VCIPHER                                   = 2240, // PPCInstrAltivec.td:1423
    VCIPHERLAST                               = 2241, // PPCInstrAltivec.td:1425
    VCLRLB                                    = 2242, // PPCInstrP10.td:1771
    VCLRRB                                    = 2243, // PPCInstrP10.td:1775
    VCLZB                                     = 2244, // PPCInstrAltivec.td:1310
    VCLZD                                     = 2245, // PPCInstrAltivec.td:1319
    VCLZDM                                    = 2246, // PPCInstrP10.td:1743
    VCLZH                                     = 2247, // PPCInstrAltivec.td:1313
    VCLZLSBB                                  = 2248, // PPCInstrAltivec.td:1510
    VCLZW                                     = 2249, // PPCInstrAltivec.td:1316
    VCMPBFP                                   = 2250, // PPCInstrAltivec.td:813
    VCMPBFP_rec                               = 2251, // PPCInstrAltivec.td:814
    VCMPEQFP                                  = 2252, // PPCInstrAltivec.td:815
    VCMPEQFP_rec                              = 2253, // PPCInstrAltivec.td:816
    VCMPEQUB                                  = 2254, // PPCInstrAltivec.td:823
    VCMPEQUB_rec                              = 2255, // PPCInstrAltivec.td:824
    VCMPEQUD                                  = 2256, // PPCInstrAltivec.td:1362
    VCMPEQUD_rec                              = 2257, // PPCInstrAltivec.td:1363
    VCMPEQUH                                  = 2258, // PPCInstrAltivec.td:831
    VCMPEQUH_rec                              = 2259, // PPCInstrAltivec.td:832
    VCMPEQUQ                                  = 2260, // PPCInstrP10.td:1901
    VCMPEQUQ_rec                              = 2261, // PPCInstrP10.td:1904
    VCMPEQUW                                  = 2262, // PPCInstrAltivec.td:839
    VCMPEQUW_rec                              = 2263, // PPCInstrAltivec.td:840
    VCMPGEFP                                  = 2264, // PPCInstrAltivec.td:817
    VCMPGEFP_rec                              = 2265, // PPCInstrAltivec.td:818
    VCMPGTFP                                  = 2266, // PPCInstrAltivec.td:819
    VCMPGTFP_rec                              = 2267, // PPCInstrAltivec.td:820
    VCMPGTSB                                  = 2268, // PPCInstrAltivec.td:825
    VCMPGTSB_rec                              = 2269, // PPCInstrAltivec.td:826
    VCMPGTSD                                  = 2270, // PPCInstrAltivec.td:1364
    VCMPGTSD_rec                              = 2271, // PPCInstrAltivec.td:1365
    VCMPGTSH                                  = 2272, // PPCInstrAltivec.td:833
    VCMPGTSH_rec                              = 2273, // PPCInstrAltivec.td:834
    VCMPGTSQ                                  = 2274, // PPCInstrP10.td:1902
    VCMPGTSQ_rec                              = 2275, // PPCInstrP10.td:1905
    VCMPGTSW                                  = 2276, // PPCInstrAltivec.td:841
    VCMPGTSW_rec                              = 2277, // PPCInstrAltivec.td:842
    VCMPGTUB                                  = 2278, // PPCInstrAltivec.td:827
    VCMPGTUB_rec                              = 2279, // PPCInstrAltivec.td:828
    VCMPGTUD                                  = 2280, // PPCInstrAltivec.td:1366
    VCMPGTUD_rec                              = 2281, // PPCInstrAltivec.td:1367
    VCMPGTUH                                  = 2282, // PPCInstrAltivec.td:835
    VCMPGTUH_rec                              = 2283, // PPCInstrAltivec.td:836
    VCMPGTUQ                                  = 2284, // PPCInstrP10.td:1903
    VCMPGTUQ_rec                              = 2285, // PPCInstrP10.td:1906
    VCMPGTUW                                  = 2286, // PPCInstrAltivec.td:843
    VCMPGTUW_rec                              = 2287, // PPCInstrAltivec.td:844
    VCMPNEB                                   = 2288, // PPCInstrAltivec.td:1442
    VCMPNEB_rec                               = 2289, // PPCInstrAltivec.td:1443
    VCMPNEH                                   = 2290, // PPCInstrAltivec.td:1448
    VCMPNEH_rec                               = 2291, // PPCInstrAltivec.td:1449
    VCMPNEW                                   = 2292, // PPCInstrAltivec.td:1454
    VCMPNEW_rec                               = 2293, // PPCInstrAltivec.td:1455
    VCMPNEZB                                  = 2294, // PPCInstrAltivec.td:1444
    VCMPNEZB_rec                              = 2295, // PPCInstrAltivec.td:1445
    VCMPNEZH                                  = 2296, // PPCInstrAltivec.td:1450
    VCMPNEZH_rec                              = 2297, // PPCInstrAltivec.td:1451
    VCMPNEZW                                  = 2298, // PPCInstrAltivec.td:1456
    VCMPNEZW_rec                              = 2299, // PPCInstrAltivec.td:1457
    VCMPSQ                                    = 2300, // PPCInstrP10.td:1918
    VCMPUQ                                    = 2301, // PPCInstrP10.td:1916
    VCNTMBB                                   = 2302, // PPCInstrP10.td:1628
    VCNTMBD                                   = 2303, // PPCInstrP10.td:1643
    VCNTMBH                                   = 2304, // PPCInstrP10.td:1633
    VCNTMBW                                   = 2305, // PPCInstrP10.td:1638
    VCTSXS                                    = 2306, // PPCInstrAltivec.td:542
    VCTSXS_0                                  = 2307, // PPCInstrAltivec.td:567
    VCTUXS                                    = 2308, // PPCInstrAltivec.td:546
    VCTUXS_0                                  = 2309, // PPCInstrAltivec.td:559
    VCTZB                                     = 2310, // PPCInstrAltivec.td:1519
    VCTZD                                     = 2311, // PPCInstrAltivec.td:1525
    VCTZDM                                    = 2312, // PPCInstrP10.td:1747
    VCTZH                                     = 2313, // PPCInstrAltivec.td:1521
    VCTZLSBB                                  = 2314, // PPCInstrAltivec.td:1514
    VCTZW                                     = 2315, // PPCInstrAltivec.td:1523
    VDIVESD                                   = 2316, // PPCInstrP10.td:1826
    VDIVESQ                                   = 2317, // PPCInstrP10.td:1893
    VDIVESW                                   = 2318, // PPCInstrP10.td:1818
    VDIVEUD                                   = 2319, // PPCInstrP10.td:1830
    VDIVEUQ                                   = 2320, // PPCInstrP10.td:1897
    VDIVEUW                                   = 2321, // PPCInstrP10.td:1822
    VDIVSD                                    = 2322, // PPCInstrP10.td:1812
    VDIVSQ                                    = 2323, // PPCInstrP10.td:1887
    VDIVSW                                    = 2324, // PPCInstrP10.td:1806
    VDIVUD                                    = 2325, // PPCInstrP10.td:1815
    VDIVUQ                                    = 2326, // PPCInstrP10.td:1890
    VDIVUW                                    = 2327, // PPCInstrP10.td:1809
    VEQV                                      = 2328, // PPCInstrAltivec.td:1348
    VEXPANDBM                                 = 2329, // PPCInstrP10.td:1584
    VEXPANDDM                                 = 2330, // PPCInstrP10.td:1596
    VEXPANDHM                                 = 2331, // PPCInstrP10.td:1588
    VEXPANDQM                                 = 2332, // PPCInstrP10.td:1600
    VEXPANDWM                                 = 2333, // PPCInstrP10.td:1592
    VEXPTEFP                                  = 2334, // PPCInstrAltivec.td:572
    VEXTDDVLX                                 = 2335, // PPCInstrP10.td:1696
    VEXTDDVRX                                 = 2336, // PPCInstrP10.td:1704
    VEXTDUBVLX                                = 2337, // PPCInstrP10.td:1648
    VEXTDUBVRX                                = 2338, // PPCInstrP10.td:1656
    VEXTDUHVLX                                = 2339, // PPCInstrP10.td:1664
    VEXTDUHVRX                                = 2340, // PPCInstrP10.td:1672
    VEXTDUWVLX                                = 2341, // PPCInstrP10.td:1680
    VEXTDUWVRX                                = 2342, // PPCInstrP10.td:1688
    VEXTRACTBM                                = 2343, // PPCInstrP10.td:1560
    VEXTRACTD                                 = 2344, // PPCInstrAltivec.td:1474
    VEXTRACTDM                                = 2345, // PPCInstrP10.td:1575
    VEXTRACTHM                                = 2346, // PPCInstrP10.td:1565
    VEXTRACTQM                                = 2347, // PPCInstrP10.td:1580
    VEXTRACTUB                                = 2348, // PPCInstrAltivec.td:1471
    VEXTRACTUH                                = 2349, // PPCInstrAltivec.td:1472
    VEXTRACTUW                                = 2350, // PPCInstrAltivec.td:1473
    VEXTRACTWM                                = 2351, // PPCInstrP10.td:1570
    VEXTSB2D                                  = 2352, // PPCInstrAltivec.td:1533
    VEXTSB2Ds                                 = 2353, // PPCInstrAltivec.td:1542
    VEXTSB2W                                  = 2354, // PPCInstrAltivec.td:1529
    VEXTSB2Ws                                 = 2355, // PPCInstrAltivec.td:1540
    VEXTSD2Q                                  = 2356, // PPCInstrP10.td:1913
    VEXTSH2D                                  = 2357, // PPCInstrAltivec.td:1535
    VEXTSH2Ds                                 = 2358, // PPCInstrAltivec.td:1543
    VEXTSH2W                                  = 2359, // PPCInstrAltivec.td:1531
    VEXTSH2Ws                                 = 2360, // PPCInstrAltivec.td:1541
    VEXTSW2D                                  = 2361, // PPCInstrAltivec.td:1537
    VEXTSW2Ds                                 = 2362, // PPCInstrAltivec.td:1544
    VEXTUBLX                                  = 2363, // PPCInstrAltivec.td:1478
    VEXTUBRX                                  = 2364, // PPCInstrAltivec.td:1479
    VEXTUHLX                                  = 2365, // PPCInstrAltivec.td:1480
    VEXTUHRX                                  = 2366, // PPCInstrAltivec.td:1481
    VEXTUWLX                                  = 2367, // PPCInstrAltivec.td:1482
    VEXTUWRX                                  = 2368, // PPCInstrAltivec.td:1483
    VGBBD                                     = 2369, // PPCInstrAltivec.td:1412
    VGNB                                      = 2370, // PPCInstrP10.td:1730
    VINSBLX                                   = 2371, // PPCInstrP10.td:1518
    VINSBRX                                   = 2372, // PPCInstrP10.td:1523
    VINSBVLX                                  = 2373, // PPCInstrP10.td:1488
    VINSBVRX                                  = 2374, // PPCInstrP10.td:1493
    VINSD                                     = 2375, // PPCInstrP10.td:1482
    VINSDLX                                   = 2376, // PPCInstrP10.td:1548
    VINSDRX                                   = 2377, // PPCInstrP10.td:1554
    VINSERTB                                  = 2378, // PPCInstrAltivec.td:1487
    VINSERTD                                  = 2379, // PPCInstrAltivec.td:1500
    VINSERTH                                  = 2380, // PPCInstrAltivec.td:1493
    VINSERTW                                  = 2381, // PPCInstrAltivec.td:1499
    VINSHLX                                   = 2382, // PPCInstrP10.td:1528
    VINSHRX                                   = 2383, // PPCInstrP10.td:1533
    VINSHVLX                                  = 2384, // PPCInstrP10.td:1498
    VINSHVRX                                  = 2385, // PPCInstrP10.td:1503
    VINSW                                     = 2386, // PPCInstrP10.td:1476
    VINSWLX                                   = 2387, // PPCInstrP10.td:1538
    VINSWRX                                   = 2388, // PPCInstrP10.td:1543
    VINSWVLX                                  = 2389, // PPCInstrP10.td:1508
    VINSWVRX                                  = 2390, // PPCInstrP10.td:1513
    VLOGEFP                                   = 2391, // PPCInstrAltivec.td:573
    VMADDFP                                   = 2392, // PPCInstrAltivec.td:471
    VMAXFP                                    = 2393, // PPCInstrAltivec.td:583
    VMAXSB                                    = 2394, // PPCInstrAltivec.td:584
    VMAXSD                                    = 2395, // PPCInstrAltivec.td:1224
    VMAXSH                                    = 2396, // PPCInstrAltivec.td:585
    VMAXSW                                    = 2397, // PPCInstrAltivec.td:586
    VMAXUB                                    = 2398, // PPCInstrAltivec.td:587
    VMAXUD                                    = 2399, // PPCInstrAltivec.td:1225
    VMAXUH                                    = 2400, // PPCInstrAltivec.td:588
    VMAXUW                                    = 2401, // PPCInstrAltivec.td:589
    VMHADDSHS                                 = 2402, // PPCInstrAltivec.td:483
    VMHRADDSHS                                = 2403, // PPCInstrAltivec.td:484
    VMINFP                                    = 2404, // PPCInstrAltivec.td:590
    VMINSB                                    = 2405, // PPCInstrAltivec.td:591
    VMINSD                                    = 2406, // PPCInstrAltivec.td:1226
    VMINSH                                    = 2407, // PPCInstrAltivec.td:592
    VMINSW                                    = 2408, // PPCInstrAltivec.td:593
    VMINUB                                    = 2409, // PPCInstrAltivec.td:594
    VMINUD                                    = 2410, // PPCInstrAltivec.td:1227
    VMINUH                                    = 2411, // PPCInstrAltivec.td:595
    VMINUW                                    = 2412, // PPCInstrAltivec.td:596
    VMLADDUHM                                 = 2413, // PPCInstrAltivec.td:487
    VMODSD                                    = 2414, // PPCInstrP10.td:1800
    VMODSQ                                    = 2415, // PPCInstrP10.td:1907
    VMODSW                                    = 2416, // PPCInstrP10.td:1794
    VMODUD                                    = 2417, // PPCInstrP10.td:1803
    VMODUQ                                    = 2418, // PPCInstrP10.td:1910
    VMODUW                                    = 2419, // PPCInstrP10.td:1797
    VMRGEW                                    = 2420, // PPCInstrAltivec.td:1231
    VMRGHB                                    = 2421, // PPCInstrAltivec.td:599
    VMRGHH                                    = 2422, // PPCInstrAltivec.td:602
    VMRGHW                                    = 2423, // PPCInstrAltivec.td:605
    VMRGLB                                    = 2424, // PPCInstrAltivec.td:608
    VMRGLH                                    = 2425, // PPCInstrAltivec.td:611
    VMRGLW                                    = 2426, // PPCInstrAltivec.td:614
    VMRGOW                                    = 2427, // PPCInstrAltivec.td:1235
    VMSUMCUD                                  = 2428, // PPCInstrP10.td:1883
    VMSUMMBM                                  = 2429, // PPCInstrAltivec.td:618
    VMSUMSHM                                  = 2430, // PPCInstrAltivec.td:620
    VMSUMSHS                                  = 2431, // PPCInstrAltivec.td:627
    VMSUMUBM                                  = 2432, // PPCInstrAltivec.td:622
    VMSUMUDM                                  = 2433, // PPCInstrAltivec.td:1438
    VMSUMUHM                                  = 2434, // PPCInstrAltivec.td:624
    VMSUMUHS                                  = 2435, // PPCInstrAltivec.td:629
    VMUL10CUQ                                 = 2436, // PPCInstrAltivec.td:1611
    VMUL10ECUQ                                = 2437, // PPCInstrAltivec.td:1616
    VMUL10EUQ                                 = 2438, // PPCInstrAltivec.td:1615
    VMUL10UQ                                  = 2439, // PPCInstrAltivec.td:1609
    VMULESB                                   = 2440, // PPCInstrAltivec.td:634
    VMULESD                                   = 2441, // PPCInstrP10.td:1867
    VMULESH                                   = 2442, // PPCInstrAltivec.td:636
    VMULESW                                   = 2443, // PPCInstrAltivec.td:1213
    VMULEUB                                   = 2444, // PPCInstrAltivec.td:638
    VMULEUD                                   = 2445, // PPCInstrP10.td:1871
    VMULEUH                                   = 2446, // PPCInstrAltivec.td:640
    VMULEUW                                   = 2447, // PPCInstrAltivec.td:1215
    VMULHSD                                   = 2448, // PPCInstrP10.td:1788
    VMULHSW                                   = 2449, // PPCInstrP10.td:1782
    VMULHUD                                   = 2450, // PPCInstrP10.td:1791
    VMULHUW                                   = 2451, // PPCInstrP10.td:1785
    VMULLD                                    = 2452, // PPCInstrP10.td:1779
    VMULOSB                                   = 2453, // PPCInstrAltivec.td:642
    VMULOSD                                   = 2454, // PPCInstrP10.td:1875
    VMULOSH                                   = 2455, // PPCInstrAltivec.td:644
    VMULOSW                                   = 2456, // PPCInstrAltivec.td:1217
    VMULOUB                                   = 2457, // PPCInstrAltivec.td:646
    VMULOUD                                   = 2458, // PPCInstrP10.td:1879
    VMULOUH                                   = 2459, // PPCInstrAltivec.td:648
    VMULOUW                                   = 2460, // PPCInstrAltivec.td:1219
    VMULUWM                                   = 2461, // PPCInstrAltivec.td:1221
    VNAND                                     = 2462, // PPCInstrAltivec.td:1351
    VNCIPHER                                  = 2463, // PPCInstrAltivec.td:1427
    VNCIPHERLAST                              = 2464, // PPCInstrAltivec.td:1429
    VNEGD                                     = 2465, // PPCInstrAltivec.td:1558
    VNEGW                                     = 2466, // PPCInstrAltivec.td:1554
    VNMSUBFP                                  = 2467, // PPCInstrAltivec.td:477
    VNOR                                      = 2468, // PPCInstrAltivec.td:693
    VOR                                       = 2469, // PPCInstrAltivec.td:698
    VORC                                      = 2470, // PPCInstrAltivec.td:1356
    VPDEPD                                    = 2471, // PPCInstrP10.td:1712
    VPERM                                     = 2472, // PPCInstrAltivec.td:490
    VPERMR                                    = 2473, // PPCInstrAltivec.td:1573
    VPERMXOR                                  = 2474, // PPCInstrAltivec.td:1378
    VPEXTD                                    = 2475, // PPCInstrP10.td:1716
    VPKPX                                     = 2476, // PPCInstrAltivec.td:758
    VPKSDSS                                   = 2477, // PPCInstrAltivec.td:1383
    VPKSDUS                                   = 2478, // PPCInstrAltivec.td:1385
    VPKSHSS                                   = 2479, // PPCInstrAltivec.td:761
    VPKSHUS                                   = 2480, // PPCInstrAltivec.td:763
    VPKSWSS                                   = 2481, // PPCInstrAltivec.td:765
    VPKSWUS                                   = 2482, // PPCInstrAltivec.td:767
    VPKUDUM                                   = 2483, // PPCInstrAltivec.td:1390
    VPKUDUS                                   = 2484, // PPCInstrAltivec.td:1387
    VPKUHUM                                   = 2485, // PPCInstrAltivec.td:774
    VPKUHUS                                   = 2486, // PPCInstrAltivec.td:769
    VPKUWUM                                   = 2487, // PPCInstrAltivec.td:778
    VPKUWUS                                   = 2488, // PPCInstrAltivec.td:771
    VPMSUMB                                   = 2489, // PPCInstrAltivec.td:1370
    VPMSUMD                                   = 2490, // PPCInstrAltivec.td:1376
    VPMSUMH                                   = 2491, // PPCInstrAltivec.td:1372
    VPMSUMW                                   = 2492, // PPCInstrAltivec.td:1374
    VPOPCNTB                                  = 2493, // PPCInstrAltivec.td:1324
    VPOPCNTD                                  = 2494, // PPCInstrAltivec.td:1333
    VPOPCNTH                                  = 2495, // PPCInstrAltivec.td:1327
    VPOPCNTW                                  = 2496, // PPCInstrAltivec.td:1330
    VPRTYBD                                   = 2497, // PPCInstrAltivec.td:1565
    VPRTYBQ                                   = 2498, // PPCInstrAltivec.td:1567
    VPRTYBW                                   = 2499, // PPCInstrAltivec.td:1563
    VREFP                                     = 2500, // PPCInstrAltivec.td:652
    VRFIM                                     = 2501, // PPCInstrAltivec.td:653
    VRFIN                                     = 2502, // PPCInstrAltivec.td:654
    VRFIP                                     = 2503, // PPCInstrAltivec.td:655
    VRFIZ                                     = 2504, // PPCInstrAltivec.td:656
    VRLB                                      = 2505, // PPCInstrAltivec.td:706
    VRLD                                      = 2506, // PPCInstrAltivec.td:1255
    VRLDMI                                    = 2507, // PPCInstrAltivec.td:1595
    VRLDNM                                    = 2508, // PPCInstrAltivec.td:1591
    VRLH                                      = 2509, // PPCInstrAltivec.td:707
    VRLQ                                      = 2510, // PPCInstrP10.td:1935
    VRLQMI                                    = 2511, // PPCInstrP10.td:1924
    VRLQNM                                    = 2512, // PPCInstrP10.td:1920
    VRLW                                      = 2513, // PPCInstrAltivec.td:708
    VRLWMI                                    = 2514, // PPCInstrAltivec.td:1585
    VRLWNM                                    = 2515, // PPCInstrAltivec.td:1581
    VRSQRTEFP                                 = 2516, // PPCInstrAltivec.td:657
    VSBOX                                     = 2517, // PPCInstrAltivec.td:1431
    VSEL                                      = 2518, // PPCInstrAltivec.td:492
    VSHASIGMAD                                = 2519, // PPCInstrAltivec.td:1421
    VSHASIGMAW                                = 2520, // PPCInstrAltivec.td:1419
    VSL                                       = 2521, // PPCInstrAltivec.td:710
    VSLB                                      = 2522, // PPCInstrAltivec.td:713
    VSLD                                      = 2523, // PPCInstrAltivec.td:1261
    VSLDBI                                    = 2524, // PPCInstrP10.td:1444
    VSLDOI                                    = 2525, // PPCInstrAltivec.td:495
    VSLH                                      = 2526, // PPCInstrAltivec.td:714
    VSLO                                      = 2527, // PPCInstrAltivec.td:711
    VSLQ                                      = 2528, // PPCInstrP10.td:1931
    VSLV                                      = 2529, // PPCInstrAltivec.td:1603
    VSLW                                      = 2530, // PPCInstrAltivec.td:715
    VSPLTB                                    = 2531, // PPCInstrAltivec.td:717
    VSPLTBs                                   = 2532, // PPCInstrAltivec.td:730
    VSPLTH                                    = 2533, // PPCInstrAltivec.td:721
    VSPLTHs                                   = 2534, // PPCInstrAltivec.td:732
    VSPLTISB                                  = 2535, // PPCInstrAltivec.td:747
    VSPLTISH                                  = 2536, // PPCInstrAltivec.td:750
    VSPLTISW                                  = 2537, // PPCInstrAltivec.td:753
    VSPLTW                                    = 2538, // PPCInstrAltivec.td:725
    VSR                                       = 2539, // PPCInstrAltivec.td:736
    VSRAB                                     = 2540, // PPCInstrAltivec.td:739
    VSRAD                                     = 2541, // PPCInstrAltivec.td:1265
    VSRAH                                     = 2542, // PPCInstrAltivec.td:740
    VSRAQ                                     = 2543, // PPCInstrP10.td:1932
    VSRAW                                     = 2544, // PPCInstrAltivec.td:741
    VSRB                                      = 2545, // PPCInstrAltivec.td:742
    VSRD                                      = 2546, // PPCInstrAltivec.td:1263
    VSRDBI                                    = 2547, // PPCInstrP10.td:1452
    VSRH                                      = 2548, // PPCInstrAltivec.td:743
    VSRO                                      = 2549, // PPCInstrAltivec.td:737
    VSRQ                                      = 2550, // PPCInstrP10.td:1933
    VSRV                                      = 2551, // PPCInstrAltivec.td:1605
    VSRW                                      = 2552, // PPCInstrAltivec.td:744
    VSTRIBL                                   = 2553, // PPCInstrP10.td:198
    VSTRIBL_rec                               = 2554, // PPCInstrP10.td:202
    VSTRIBR                                   = 2555, // PPCInstrP10.td:198
    VSTRIBR_rec                               = 2556, // PPCInstrP10.td:202
    VSTRIHL                                   = 2557, // PPCInstrP10.td:198
    VSTRIHL_rec                               = 2558, // PPCInstrP10.td:202
    VSTRIHR                                   = 2559, // PPCInstrP10.td:198
    VSTRIHR_rec                               = 2560, // PPCInstrP10.td:202
    VSUBCUQ                                   = 2561, // PPCInstrAltivec.td:1306
    VSUBCUW                                   = 2562, // PPCInstrAltivec.td:659
    VSUBECUQ                                  = 2563, // PPCInstrAltivec.td:1307
    VSUBEUQM                                  = 2564, // PPCInstrAltivec.td:1305
    VSUBFP                                    = 2565, // PPCInstrAltivec.td:661
    VSUBSBS                                   = 2566, // PPCInstrAltivec.td:674
    VSUBSHS                                   = 2567, // PPCInstrAltivec.td:675
    VSUBSWS                                   = 2568, // PPCInstrAltivec.td:676
    VSUBUBM                                   = 2569, // PPCInstrAltivec.td:664
    VSUBUBS                                   = 2570, // PPCInstrAltivec.td:677
    VSUBUDM                                   = 2571, // PPCInstrAltivec.td:1297
    VSUBUHM                                   = 2572, // PPCInstrAltivec.td:667
    VSUBUHS                                   = 2573, // PPCInstrAltivec.td:678
    VSUBUQM                                   = 2574, // PPCInstrAltivec.td:1302
    VSUBUWM                                   = 2575, // PPCInstrAltivec.td:670
    VSUBUWS                                   = 2576, // PPCInstrAltivec.td:679
    VSUM2SWS                                  = 2577, // PPCInstrAltivec.td:683
    VSUM4SBS                                  = 2578, // PPCInstrAltivec.td:685
    VSUM4SHS                                  = 2579, // PPCInstrAltivec.td:687
    VSUM4UBS                                  = 2580, // PPCInstrAltivec.td:689
    VSUMSWS                                   = 2581, // PPCInstrAltivec.td:682
    VUCMPRHB                                  = 2582, // PPCInstrFuture.td:454
    VUCMPRHH                                  = 2583, // PPCInstrFuture.td:460
    VUCMPRHN                                  = 2584, // PPCInstrFuture.td:450
    VUCMPRLB                                  = 2585, // PPCInstrFuture.td:457
    VUCMPRLH                                  = 2586, // PPCInstrFuture.td:463
    VUCMPRLN                                  = 2587, // PPCInstrFuture.td:452
    VUPKHPX                                   = 2588, // PPCInstrAltivec.td:784
    VUPKHSB                                   = 2589, // PPCInstrAltivec.td:786
    VUPKHSH                                   = 2590, // PPCInstrAltivec.td:788
    VUPKHSNTOB                                = 2591, // PPCInstrFuture.td:433
    VUPKHSW                                   = 2592, // PPCInstrAltivec.td:1394
    VUPKINT4TOBF16                            = 2593, // PPCInstrFuture.td:437
    VUPKINT4TOFP32                            = 2594, // PPCInstrFuture.td:446
    VUPKINT8TOBF16                            = 2595, // PPCInstrFuture.td:440
    VUPKINT8TOFP32                            = 2596, // PPCInstrFuture.td:443
    VUPKLPX                                   = 2597, // PPCInstrAltivec.td:790
    VUPKLSB                                   = 2598, // PPCInstrAltivec.td:792
    VUPKLSH                                   = 2599, // PPCInstrAltivec.td:794
    VUPKLSNTOB                                = 2600, // PPCInstrFuture.td:435
    VUPKLSW                                   = 2601, // PPCInstrAltivec.td:1396
    VXOR                                      = 2602, // PPCInstrAltivec.td:701
    V_SET0                                    = 2603, // PPCInstrAltivec.td:855
    V_SET0B                                   = 2604, // PPCInstrAltivec.td:849
    V_SET0H                                   = 2605, // PPCInstrAltivec.td:852
    V_SETALLONES                              = 2606, // PPCInstrAltivec.td:866
    V_SETALLONESB                             = 2607, // PPCInstrAltivec.td:860
    V_SETALLONESH                             = 2608, // PPCInstrAltivec.td:863
    WAIT                                      = 2609, // PPCInstrInfo.td:4530
    WAITP10                                   = 2610, // PPCInstrP10.td:1954
    WRTEE                                     = 2611, // PPCInstrInfo.td:4551
    WRTEEI                                    = 2612, // PPCInstrInfo.td:4556
    XOR                                       = 2613, // PPCInstrInfo.td:1026
    XOR8                                      = 2614, // PPCInstrInfo.td:1026
    XOR8_rec                                  = 2615, // PPCInstrInfo.td:1030
    XORI                                      = 2616, // PPCInstrInfo.td:2613
    XORI8                                     = 2617, // PPCInstr64Bit.td:671
    XORIS                                     = 2618, // PPCInstrInfo.td:2616
    XORIS8                                    = 2619, // PPCInstr64Bit.td:674
    XOR_rec                                   = 2620, // PPCInstrInfo.td:1030
    XSABSDP                                   = 2621, // PPCInstrVSX.td:746
    XSABSQP                                   = 2622, // PPCInstrVSX.td:1409
    XSADDADDSUQM                              = 2623, // PPCInstrFuture.td:530
    XSADDADDUQM                               = 2624, // PPCInstrFuture.td:527
    XSADDDP                                   = 2625, // PPCInstrVSX.td:399
    XSADDQP                                   = 2626, // PPCInstrVSX.td:1422
    XSADDQPO                                  = 2627, // PPCInstrVSX.td:1452
    XSADDSP                                   = 2628, // PPCInstrVSX.td:1202
    XSADDSUBSUQM                              = 2629, // PPCInstrFuture.td:536
    XSADDSUBUQM                               = 2630, // PPCInstrFuture.td:533
    XSCMPEQDP                                 = 2631, // PPCInstrVSX.td:1509
    XSCMPEQQP                                 = 2632, // PPCInstrP10.td:1224
    XSCMPEXPDP                                = 2633, // PPCInstrVSX.td:1497
    XSCMPEXPQP                                = 2634, // PPCInstrVSX.td:1500
    XSCMPGEDP                                 = 2635, // PPCInstrVSX.td:1511
    XSCMPGEQP                                 = 2636, // PPCInstrP10.td:1225
    XSCMPGTDP                                 = 2637, // PPCInstrVSX.td:1513
    XSCMPGTQP                                 = 2638, // PPCInstrP10.td:1226
    XSCMPODP                                  = 2639, // PPCInstrVSX.td:718
    XSCMPOQP                                  = 2640, // PPCInstrVSX.td:1503
    XSCMPUDP                                  = 2641, // PPCInstrVSX.td:721
    XSCMPUQP                                  = 2642, // PPCInstrVSX.td:1504
    XSCPSGNDP                                 = 2643, // PPCInstrVSX.td:763
    XSCPSGNQP                                 = 2644, // PPCInstrVSX.td:1404
    XSCVDPHP                                  = 2645, // PPCInstrVSX.td:1556
    XSCVDPQP                                  = 2646, // PPCInstrVSX.td:1523
    XSCVDPSP                                  = 2647, // PPCInstrVSX.td:807
    XSCVDPSPN                                 = 2648, // PPCInstrVSX.td:1332
    XSCVDPSXDS                                = 2649, // PPCInstrVSX.td:810
    XSCVDPSXDSs                               = 2650, // PPCInstrVSX.td:815
    XSCVDPSXWS                                = 2651, // PPCInstrVSX.td:819
    XSCVDPSXWSs                               = 2652, // PPCInstrVSX.td:824
    XSCVDPUXDS                                = 2653, // PPCInstrVSX.td:828
    XSCVDPUXDSs                               = 2654, // PPCInstrVSX.td:833
    XSCVDPUXWS                                = 2655, // PPCInstrVSX.td:837
    XSCVDPUXWSs                               = 2656, // PPCInstrVSX.td:842
    XSCVHPDP                                  = 2657, // PPCInstrVSX.td:1557
    XSCVQPDP                                  = 2658, // PPCInstrVSX.td:1527
    XSCVQPDPO                                 = 2659, // PPCInstrVSX.td:1528
    XSCVQPSDZ                                 = 2660, // PPCInstrVSX.td:1536
    XSCVQPSQZ                                 = 2661, // PPCInstrP10.td:1937
    XSCVQPSWZ                                 = 2662, // PPCInstrVSX.td:1538
    XSCVQPUDZ                                 = 2663, // PPCInstrVSX.td:1540
    XSCVQPUQZ                                 = 2664, // PPCInstrP10.td:1936
    XSCVQPUWZ                                 = 2665, // PPCInstrVSX.td:1542
    XSCVSDQP                                  = 2666, // PPCInstrVSX.td:1547
    XSCVSPDP                                  = 2667, // PPCInstrVSX.td:846
    XSCVSPDPN                                 = 2668, // PPCInstrVSX.td:1334
    XSCVSQQP                                  = 2669, // PPCInstrP10.td:1939
    XSCVSXDDP                                 = 2670, // PPCInstrVSX.td:849
    XSCVSXDSP                                 = 2671, // PPCInstrVSX.td:1321
    XSCVUDQP                                  = 2672, // PPCInstrVSX.td:1548
    XSCVUQQP                                  = 2673, // PPCInstrP10.td:1938
    XSCVUXDDP                                 = 2674, // PPCInstrVSX.td:853
    XSCVUXDSP                                 = 2675, // PPCInstrVSX.td:1325
    XSDIVDP                                   = 2676, // PPCInstrVSX.td:638
    XSDIVQP                                   = 2677, // PPCInstrVSX.td:1429
    XSDIVQPO                                  = 2678, // PPCInstrVSX.td:1465
    XSDIVSP                                   = 2679, // PPCInstrVSX.td:1216
    XSIEXPDP                                  = 2680, // PPCInstrVSX.td:1584
    XSIEXPQP                                  = 2681, // PPCInstrVSX.td:1590
    XSMADDADP                                 = 2682, // PPCInstrVSX.td:447
    XSMADDASP                                 = 2683, // PPCInstrVSX.td:1243
    XSMADDMDP                                 = 2684, // PPCInstrVSX.td:454
    XSMADDMSP                                 = 2685, // PPCInstrVSX.td:1252
    XSMADDQP                                  = 2686, // PPCInstrVSX.td:1435
    XSMADDQPO                                 = 2687, // PPCInstrVSX.td:1474
    XSMAXCDP                                  = 2688, // PPCInstrVSX.td:1671
    XSMAXCQP                                  = 2689, // PPCInstrP10.td:1947
    XSMAXDP                                   = 2690, // PPCInstrVSX.td:947
    XSMAXJDP                                  = 2691, // PPCInstrVSX.td:1680
    XSMERGE2T1UQM                             = 2692, // PPCInstrFuture.td:539
    XSMERGE2T2UQM                             = 2693, // PPCInstrFuture.td:542
    XSMERGE2T3UQM                             = 2694, // PPCInstrFuture.td:545
    XSMERGE3T1UQM                             = 2695, // PPCInstrFuture.td:548
    XSMINCDP                                  = 2696, // PPCInstrVSX.td:1674
    XSMINCQP                                  = 2697, // PPCInstrP10.td:1949
    XSMINDP                                   = 2698, // PPCInstrVSX.td:952
    XSMINJDP                                  = 2699, // PPCInstrVSX.td:1682
    XSMSUBADP                                 = 2700, // PPCInstrVSX.td:463
    XSMSUBASP                                 = 2701, // PPCInstrVSX.td:1262
    XSMSUBMDP                                 = 2702, // PPCInstrVSX.td:470
    XSMSUBMSP                                 = 2703, // PPCInstrVSX.td:1272
    XSMSUBQP                                  = 2704, // PPCInstrVSX.td:1438
    XSMSUBQPO                                 = 2705, // PPCInstrVSX.td:1479
    XSMULDP                                   = 2706, // PPCInstrVSX.td:403
    XSMULQP                                   = 2707, // PPCInstrVSX.td:1424
    XSMULQPO                                  = 2708, // PPCInstrVSX.td:1456
    XSMULSP                                   = 2709, // PPCInstrVSX.td:1206
    XSNABSDP                                  = 2710, // PPCInstrVSX.td:750
    XSNABSDPs                                 = 2711, // PPCInstrVSX.td:755
    XSNABSQP                                  = 2712, // PPCInstrVSX.td:1411
    XSNEGDP                                   = 2713, // PPCInstrVSX.td:759
    XSNEGQP                                   = 2714, // PPCInstrVSX.td:1413
    XSNMADDADP                                = 2715, // PPCInstrVSX.td:479
    XSNMADDASP                                = 2716, // PPCInstrVSX.td:1282
    XSNMADDMDP                                = 2717, // PPCInstrVSX.td:486
    XSNMADDMSP                                = 2718, // PPCInstrVSX.td:1292
    XSNMADDQP                                 = 2719, // PPCInstrVSX.td:1442
    XSNMADDQPO                                = 2720, // PPCInstrVSX.td:1483
    XSNMSUBADP                                = 2721, // PPCInstrVSX.td:495
    XSNMSUBASP                                = 2722, // PPCInstrVSX.td:1302
    XSNMSUBMDP                                = 2723, // PPCInstrVSX.td:502
    XSNMSUBMSP                                = 2724, // PPCInstrVSX.td:1312
    XSNMSUBQP                                 = 2725, // PPCInstrVSX.td:1446
    XSNMSUBQPO                                = 2726, // PPCInstrVSX.td:1487
    XSRDPI                                    = 2727, // PPCInstrVSX.td:983
    XSRDPIC                                   = 2728, // PPCInstrVSX.td:936
    XSRDPIM                                   = 2729, // PPCInstrVSX.td:987
    XSRDPIP                                   = 2730, // PPCInstrVSX.td:991
    XSRDPIZ                                   = 2731, // PPCInstrVSX.td:995
    XSREBASE2T1UQM                            = 2732, // PPCInstrFuture.td:551
    XSREBASE2T2UQM                            = 2733, // PPCInstrFuture.td:554
    XSREBASE2T3UQM                            = 2734, // PPCInstrFuture.td:557
    XSREBASE2T4UQM                            = 2735, // PPCInstrFuture.td:560
    XSREBASE3T1UQM                            = 2736, // PPCInstrFuture.td:563
    XSREBASE3T2UQM                            = 2737, // PPCInstrFuture.td:566
    XSREBASE3T3UQM                            = 2738, // PPCInstrFuture.td:569
    XSREDP                                    = 2739, // PPCInstrVSX.td:647
    XSRESP                                    = 2740, // PPCInstrVSX.td:1221
    XSRQPI                                    = 2741, // PPCInstrVSX.td:1570
    XSRQPIX                                   = 2742, // PPCInstrVSX.td:1571
    XSRQPXP                                   = 2743, // PPCInstrVSX.td:1576
    XSRSP                                     = 2744, // PPCInstrVSX.td:1227
    XSRSQRTEDP                                = 2745, // PPCInstrVSX.td:651
    XSRSQRTESP                                = 2746, // PPCInstrVSX.td:1235
    XSSQRTDP                                  = 2747, // PPCInstrVSX.td:642
    XSSQRTQP                                  = 2748, // PPCInstrVSX.td:1432
    XSSQRTQPO                                 = 2749, // PPCInstrVSX.td:1469
    XSSQRTSP                                  = 2750, // PPCInstrVSX.td:1231
    XSSUBDP                                   = 2751, // PPCInstrVSX.td:430
    XSSUBQP                                   = 2752, // PPCInstrVSX.td:1427
    XSSUBQPO                                  = 2753, // PPCInstrVSX.td:1461
    XSSUBSP                                   = 2754, // PPCInstrVSX.td:1212
    XSTDIVDP                                  = 2755, // PPCInstrVSX.td:657
    XSTSQRTDP                                 = 2756, // PPCInstrVSX.td:660
    XSTSTDCDP                                 = 2757, // PPCInstrVSX.td:1647
    XSTSTDCQP                                 = 2758, // PPCInstrVSX.td:1650
    XSTSTDCSP                                 = 2759, // PPCInstrVSX.td:1644
    XSXEXPDP                                  = 2760, // PPCInstrVSX.td:1595
    XSXEXPQP                                  = 2761, // PPCInstrVSX.td:1600
    XSXSIGDP                                  = 2762, // PPCInstrVSX.td:1596
    XSXSIGQP                                  = 2763, // PPCInstrVSX.td:1601
    XVABSDP                                   = 2764, // PPCInstrVSX.td:768
    XVABSSP                                   = 2765, // PPCInstrVSX.td:773
    XVADDDP                                   = 2766, // PPCInstrVSX.td:408
    XVADDSP                                   = 2767, // PPCInstrVSX.td:413
    XVADDUHM                                  = 2768, // PPCInstrFuture.td:489
    XVADDUWM                                  = 2769, // PPCInstrFuture.td:487
    XVBF16GER2                                = 2770, // PPCInstrMMA.td:10
    XVBF16GER2NN                              = 2771, // PPCInstrMMA.td:228
    XVBF16GER2NP                              = 2772, // PPCInstrMMA.td:224
    XVBF16GER2PN                              = 2773, // PPCInstrMMA.td:220
    XVBF16GER2PP                              = 2774, // PPCInstrMMA.td:14
    XVBF16GER2W                               = 2775, // PPCInstrMMA.td:20
    XVBF16GER2WNN                             = 2776, // PPCInstrMMA.td:242
    XVBF16GER2WNP                             = 2777, // PPCInstrMMA.td:238
    XVBF16GER2WPN                             = 2778, // PPCInstrMMA.td:234
    XVBF16GER2WPP                             = 2779, // PPCInstrMMA.td:24
    XVCMPEQDP                                 = 2780, // PPCInstrVSX.td:193
    XVCMPEQDP_rec                             = 2781, // PPCInstrVSX.td:197
    XVCMPEQSP                                 = 2782, // PPCInstrVSX.td:193
    XVCMPEQSP_rec                             = 2783, // PPCInstrVSX.td:197
    XVCMPGEDP                                 = 2784, // PPCInstrVSX.td:193
    XVCMPGEDP_rec                             = 2785, // PPCInstrVSX.td:197
    XVCMPGESP                                 = 2786, // PPCInstrVSX.td:193
    XVCMPGESP_rec                             = 2787, // PPCInstrVSX.td:197
    XVCMPGTDP                                 = 2788, // PPCInstrVSX.td:193
    XVCMPGTDP_rec                             = 2789, // PPCInstrVSX.td:197
    XVCMPGTSP                                 = 2790, // PPCInstrVSX.td:193
    XVCMPGTSP_rec                             = 2791, // PPCInstrVSX.td:197
    XVCPSGNDP                                 = 2792, // PPCInstrVSX.td:778
    XVCPSGNSP                                 = 2793, // PPCInstrVSX.td:782
    XVCVBF16SPN                               = 2794, // PPCInstrP10.td:1946
    XVCVDPSP                                  = 2795, // PPCInstrVSX.td:858
    XVCVDPSXDS                                = 2796, // PPCInstrVSX.td:862
    XVCVDPSXWS                                = 2797, // PPCInstrVSX.td:866
    XVCVDPUXDS                                = 2798, // PPCInstrVSX.td:870
    XVCVDPUXWS                                = 2799, // PPCInstrVSX.td:874
    XVCVHPSP                                  = 2800, // PPCInstrVSX.td:1564
    XVCVSPBF16                                = 2801, // PPCInstrP10.td:1945
    XVCVSPDP                                  = 2802, // PPCInstrVSX.td:879
    XVCVSPHP                                  = 2803, // PPCInstrVSX.td:1565
    XVCVSPSXDS                                = 2804, // PPCInstrVSX.td:883
    XVCVSPSXWS                                = 2805, // PPCInstrVSX.td:887
    XVCVSPUXDS                                = 2806, // PPCInstrVSX.td:891
    XVCVSPUXWS                                = 2807, // PPCInstrVSX.td:895
    XVCVSXDDP                                 = 2808, // PPCInstrVSX.td:899
    XVCVSXDSP                                 = 2809, // PPCInstrVSX.td:903
    XVCVSXWDP                                 = 2810, // PPCInstrVSX.td:925
    XVCVSXWSP                                 = 2811, // PPCInstrVSX.td:907
    XVCVUXDDP                                 = 2812, // PPCInstrVSX.td:911
    XVCVUXDSP                                 = 2813, // PPCInstrVSX.td:915
    XVCVUXWDP                                 = 2814, // PPCInstrVSX.td:929
    XVCVUXWSP                                 = 2815, // PPCInstrVSX.td:919
    XVDIVDP                                   = 2816, // PPCInstrVSX.td:681
    XVDIVSP                                   = 2817, // PPCInstrVSX.td:685
    XVF16GER2                                 = 2818, // PPCInstrMMA.td:10
    XVF16GER2NN                               = 2819, // PPCInstrMMA.td:228
    XVF16GER2NP                               = 2820, // PPCInstrMMA.td:224
    XVF16GER2PN                               = 2821, // PPCInstrMMA.td:220
    XVF16GER2PP                               = 2822, // PPCInstrMMA.td:14
    XVF16GER2W                                = 2823, // PPCInstrMMA.td:20
    XVF16GER2WNN                              = 2824, // PPCInstrMMA.td:242
    XVF16GER2WNP                              = 2825, // PPCInstrMMA.td:238
    XVF16GER2WPN                              = 2826, // PPCInstrMMA.td:234
    XVF16GER2WPP                              = 2827, // PPCInstrMMA.td:24
    XVF32GER                                  = 2828, // PPCInstrMMA.td:10
    XVF32GERNN                                = 2829, // PPCInstrMMA.td:309
    XVF32GERNP                                = 2830, // PPCInstrMMA.td:305
    XVF32GERPN                                = 2831, // PPCInstrMMA.td:301
    XVF32GERPP                                = 2832, // PPCInstrMMA.td:14
    XVF32GERW                                 = 2833, // PPCInstrMMA.td:20
    XVF32GERWNN                               = 2834, // PPCInstrMMA.td:323
    XVF32GERWNP                               = 2835, // PPCInstrMMA.td:319
    XVF32GERWPN                               = 2836, // PPCInstrMMA.td:315
    XVF32GERWPP                               = 2837, // PPCInstrMMA.td:24
    XVF64GER                                  = 2838, // PPCInstrMMA.td:10
    XVF64GERNN                                = 2839, // PPCInstrMMA.td:309
    XVF64GERNP                                = 2840, // PPCInstrMMA.td:305
    XVF64GERPN                                = 2841, // PPCInstrMMA.td:301
    XVF64GERPP                                = 2842, // PPCInstrMMA.td:14
    XVF64GERW                                 = 2843, // PPCInstrMMA.td:20
    XVF64GERWNN                               = 2844, // PPCInstrMMA.td:323
    XVF64GERWNP                               = 2845, // PPCInstrMMA.td:319
    XVF64GERWPN                               = 2846, // PPCInstrMMA.td:315
    XVF64GERWPP                               = 2847, // PPCInstrMMA.td:24
    XVI16GER2                                 = 2848, // PPCInstrMMA.td:157
    XVI16GER2PP                               = 2849, // PPCInstrMMA.td:161
    XVI16GER2S                                = 2850, // PPCInstrMMA.td:10
    XVI16GER2SPP                              = 2851, // PPCInstrMMA.td:14
    XVI16GER2SW                               = 2852, // PPCInstrMMA.td:20
    XVI16GER2SWPP                             = 2853, // PPCInstrMMA.td:24
    XVI16GER2W                                = 2854, // PPCInstrMMA.td:185
    XVI16GER2WPP                              = 2855, // PPCInstrMMA.td:189
    XVI4GER8                                  = 2856, // PPCInstrMMA.td:10
    XVI4GER8PP                                = 2857, // PPCInstrMMA.td:14
    XVI4GER8W                                 = 2858, // PPCInstrMMA.td:20
    XVI4GER8WPP                               = 2859, // PPCInstrMMA.td:24
    XVI8GER4                                  = 2860, // PPCInstrMMA.td:10
    XVI8GER4PP                                = 2861, // PPCInstrMMA.td:14
    XVI8GER4SPP                               = 2862, // PPCInstrMMA.td:519
    XVI8GER4W                                 = 2863, // PPCInstrMMA.td:20
    XVI8GER4WPP                               = 2864, // PPCInstrMMA.td:24
    XVI8GER4WSPP                              = 2865, // PPCInstrMMA.td:559
    XVIEXPDP                                  = 2866, // PPCInstrVSX.td:1622
    XVIEXPSP                                  = 2867, // PPCInstrVSX.td:1624
    XVMADDADP                                 = 2868, // PPCInstrVSX.td:511
    XVMADDASP                                 = 2869, // PPCInstrVSX.td:527
    XVMADDMDP                                 = 2870, // PPCInstrVSX.td:518
    XVMADDMSP                                 = 2871, // PPCInstrVSX.td:534
    XVMAXDP                                   = 2872, // PPCInstrVSX.td:958
    XVMAXSP                                   = 2873, // PPCInstrVSX.td:969
    XVMINDP                                   = 2874, // PPCInstrVSX.td:963
    XVMINSP                                   = 2875, // PPCInstrVSX.td:974
    XVMSUBADP                                 = 2876, // PPCInstrVSX.td:543
    XVMSUBASP                                 = 2877, // PPCInstrVSX.td:559
    XVMSUBMDP                                 = 2878, // PPCInstrVSX.td:550
    XVMSUBMSP                                 = 2879, // PPCInstrVSX.td:566
    XVMULDP                                   = 2880, // PPCInstrVSX.td:418
    XVMULHSH                                  = 2881, // PPCInstrFuture.td:501
    XVMULHSW                                  = 2882, // PPCInstrFuture.td:499
    XVMULHUH                                  = 2883, // PPCInstrFuture.td:505
    XVMULHUW                                  = 2884, // PPCInstrFuture.td:503
    XVMULSP                                   = 2885, // PPCInstrVSX.td:423
    XVMULUHM                                  = 2886, // PPCInstrFuture.td:497
    XVMULUWM                                  = 2887, // PPCInstrFuture.td:495
    XVNABSDP                                  = 2888, // PPCInstrVSX.td:787
    XVNABSSP                                  = 2889, // PPCInstrVSX.td:791
    XVNEGDP                                   = 2890, // PPCInstrVSX.td:796
    XVNEGSP                                   = 2891, // PPCInstrVSX.td:800
    XVNMADDADP                                = 2892, // PPCInstrVSX.td:575
    XVNMADDASP                                = 2893, // PPCInstrVSX.td:591
    XVNMADDMDP                                = 2894, // PPCInstrVSX.td:582
    XVNMADDMSP                                = 2895, // PPCInstrVSX.td:598
    XVNMSUBADP                                = 2896, // PPCInstrVSX.td:607
    XVNMSUBASP                                = 2897, // PPCInstrVSX.td:623
    XVNMSUBMDP                                = 2898, // PPCInstrVSX.td:614
    XVNMSUBMSP                                = 2899, // PPCInstrVSX.td:630
    XVRDPI                                    = 2900, // PPCInstrVSX.td:1000
    XVRDPIC                                   = 2901, // PPCInstrVSX.td:939
    XVRDPIM                                   = 2902, // PPCInstrVSX.td:1004
    XVRDPIP                                   = 2903, // PPCInstrVSX.td:1008
    XVRDPIZ                                   = 2904, // PPCInstrVSX.td:1012
    XVREDP                                    = 2905, // PPCInstrVSX.td:699
    XVRESP                                    = 2906, // PPCInstrVSX.td:703
    XVRLW                                     = 2907, // PPCInstrFuture.td:467
    XVRSPI                                    = 2908, // PPCInstrVSX.td:1017
    XVRSPIC                                   = 2909, // PPCInstrVSX.td:942
    XVRSPIM                                   = 2910, // PPCInstrVSX.td:1021
    XVRSPIP                                   = 2911, // PPCInstrVSX.td:1025
    XVRSPIZ                                   = 2912, // PPCInstrVSX.td:1029
    XVRSQRTEDP                                = 2913, // PPCInstrVSX.td:708
    XVRSQRTESP                                = 2914, // PPCInstrVSX.td:712
    XVSQRTDP                                  = 2915, // PPCInstrVSX.td:690
    XVSQRTSP                                  = 2916, // PPCInstrVSX.td:694
    XVSUBDP                                   = 2917, // PPCInstrVSX.td:435
    XVSUBSP                                   = 2918, // PPCInstrVSX.td:439
    XVSUBUHM                                  = 2919, // PPCInstrFuture.td:493
    XVSUBUWM                                  = 2920, // PPCInstrFuture.td:491
    XVTDIVDP                                  = 2921, // PPCInstrVSX.td:664
    XVTDIVSP                                  = 2922, // PPCInstrVSX.td:667
    XVTLSBB                                   = 2923, // PPCInstrP10.td:1834
    XVTSQRTDP                                 = 2924, // PPCInstrVSX.td:671
    XVTSQRTSP                                 = 2925, // PPCInstrVSX.td:675
    XVTSTDCDP                                 = 2926, // PPCInstrVSX.td:1662
    XVTSTDCSP                                 = 2927, // PPCInstrVSX.td:1656
    XVXEXPDP                                  = 2928, // PPCInstrVSX.td:1628
    XVXEXPSP                                  = 2929, // PPCInstrVSX.td:1631
    XVXSIGDP                                  = 2930, // PPCInstrVSX.td:1634
    XVXSIGSP                                  = 2931, // PPCInstrVSX.td:1637
    XXAESDECP                                 = 2932, // PPCInstrFuture.td:476
    XXAESENCP                                 = 2933, // PPCInstrFuture.td:473
    XXAESGENLKP                               = 2934, // PPCInstrFuture.td:479
    XXBLENDVB                                 = 2935, // PPCInstrP10.td:851
    XXBLENDVD                                 = 2936, // PPCInstrP10.td:863
    XXBLENDVH                                 = 2937, // PPCInstrP10.td:855
    XXBLENDVW                                 = 2938, // PPCInstrP10.td:859
    XXBRD                                     = 2939, // PPCInstrVSX.td:1693
    XXBRH                                     = 2940, // PPCInstrVSX.td:1690
    XXBRQ                                     = 2941, // PPCInstrVSX.td:1697
    XXBRW                                     = 2942, // PPCInstrVSX.td:1691
    XXEVAL                                    = 2943, // PPCInstrP10.td:1737
    XXEXTRACTUW                               = 2944, // PPCInstrVSX.td:1617
    XXGENPCVBM                                = 2945, // PPCInstrP10.td:1759
    XXGENPCVDM                                = 2946, // PPCInstrP10.td:1768
    XXGENPCVHM                                = 2947, // PPCInstrP10.td:1762
    XXGENPCVWM                                = 2948, // PPCInstrP10.td:1765
    XXGFMUL128                                = 2949, // PPCInstrFuture.td:482
    XXINSERTW                                 = 2950, // PPCInstrVSX.td:1606
    XXLAND                                    = 2951, // PPCInstrVSX.td:1037
    XXLANDC                                   = 2952, // PPCInstrVSX.td:1041
    XXLEQV                                    = 2953, // PPCInstrVSX.td:1133
    XXLEQVOnes                                = 2954, // PPCInstrVSX.td:1145
    XXLNAND                                   = 2955, // PPCInstrVSX.td:1137
    XXLNOR                                    = 2956, // PPCInstrVSX.td:1047
    XXLOR                                     = 2957, // PPCInstrVSX.td:1052
    XXLORC                                    = 2958, // PPCInstrVSX.td:1150
    XXLORf                                    = 2959, // PPCInstrVSX.td:1057
    XXLXOR                                    = 2960, // PPCInstrVSX.td:1060
    XXLXORdpz                                 = 2961, // PPCInstrVSX.td:1071
    XXLXORspz                                 = 2962, // PPCInstrVSX.td:1075
    XXLXORz                                   = 2963, // PPCInstrVSX.td:1068
    XXMFACC                                   = 2964, // PPCInstrMMA.td:496
    XXMFACCW                                  = 2965, // PPCInstrMMA.td:544
    XXMRGHW                                   = 2966, // PPCInstrVSX.td:1082
    XXMRGLW                                   = 2967, // PPCInstrVSX.td:1085
    XXMTACC                                   = 2968, // PPCInstrMMA.td:501
    XXMTACCW                                  = 2969, // PPCInstrMMA.td:548
    XXMULMUL                                  = 2970, // PPCInstrFuture.td:509
    XXMULMULHIADD                             = 2971, // PPCInstrFuture.td:512
    XXMULMULLOADD                             = 2972, // PPCInstrFuture.td:517
    XXPERM                                    = 2973, // PPCInstrVSX.td:1700
    XXPERMDI                                  = 2974, // PPCInstrVSX.td:1089
    XXPERMDIs                                 = 2975, // PPCInstrVSX.td:1103
    XXPERMR                                   = 2976, // PPCInstrVSX.td:1704
    XXPERMX                                   = 2977, // PPCInstrP10.td:846
    XXSEL                                     = 2978, // PPCInstrVSX.td:1105
    XXSETACCZ                                 = 2979, // PPCInstrMMA.td:515
    XXSLDWI                                   = 2980, // PPCInstrVSX.td:1109
    XXSLDWIs                                  = 2981, // PPCInstrVSX.td:1116
    XXSPLTI32DX                               = 2982, // PPCInstrP10.td:1403
    XXSPLTIB                                  = 2983, // PPCInstrVSX.td:1710
    XXSPLTIDP                                 = 2984, // PPCInstrP10.td:1398
    XXSPLTIW                                  = 2985, // PPCInstrP10.td:1394
    XXSPLTW                                   = 2986, // PPCInstrVSX.td:1120
    XXSPLTWs                                  = 2987, // PPCInstrVSX.td:1126
    XXSSUMUDM                                 = 2988, // PPCInstrFuture.td:521
    XXSSUMUDMC                                = 2989, // PPCInstrFuture.td:524
    XXSSUMUDMCEXT                             = 2990, // PPCInstrFuture.td:575
    gBC                                       = 2991, // PPCInstrInfo.td:5175
    gBCA                                      = 2992, // PPCInstrInfo.td:5178
    gBCAat                                    = 2993, // PPCInstrInfo.td:5186
    gBCCTR                                    = 2994, // PPCInstrInfo.td:5219
    gBCCTRL                                   = 2995, // PPCInstrInfo.td:5223
    gBCL                                      = 2996, // PPCInstrInfo.td:5193
    gBCLA                                     = 2997, // PPCInstrInfo.td:5196
    gBCLAat                                   = 2998, // PPCInstrInfo.td:5204
    gBCLR                                     = 2999, // PPCInstrInfo.td:5211
    gBCLRL                                    = 3000, // PPCInstrInfo.td:5215
    gBCLat                                    = 3001, // PPCInstrInfo.td:5200
    gBCat                                     = 3002, // PPCInstrInfo.td:5182
    INSTRUCTION_LIST_END = 3003
  };
  enum RegClassByHwModeUses : uint16_t {
    ppc_ptr_rc,
    ptr_rc_idx_by_hwmode,
    ptr_rc_nor0_by_hwmode,
  };

} // namespace llvm::PPC

#endif // GET_INSTRINFO_ENUM

#ifdef GET_INSTRINFO_SCHED_ENUM
#undef GET_INSTRINFO_SCHED_ENUM

namespace llvm::PPC::Sched {

  enum {
    NoInstrModel	= 0,
    IIC_LdStSync	= 1,
    IIC_IntSimple	= 2,
    IIC_IntGeneral	= 3,
    IIC_BrB	= 4,
    IIC_VecFP	= 5,
    IIC_IntRotate	= 6,
    IIC_IntCompare	= 7,
    IIC_SprABORT	= 8,
    IIC_LdStCOPY	= 9,
    IIC_LdStPASTE	= 10,
    IIC_BrCR	= 11,
    IIC_FPGeneral	= 12,
    IIC_LdStLD	= 13,
    IIC_LdStDCBF	= 14,
    IIC_LdStLoad	= 15,
    IIC_FPCompare	= 16,
    IIC_IntDivD	= 17,
    IIC_IntDivW	= 18,
    IIC_VecGeneral	= 19,
    IIC_FPDGeneral	= 20,
    IIC_FPAddSub	= 21,
    IIC_FPDivD	= 22,
    IIC_FPSGeneral	= 23,
    IIC_VecComplex	= 24,
    IIC_LdStStore	= 25,
    IIC_IntRotateDI	= 26,
    IIC_FPDivS	= 27,
    IIC_FPFused	= 28,
    IIC_FPSqrtD	= 29,
    IIC_FPSqrtS	= 30,
    IIC_LdStICBI	= 31,
    IIC_IntISEL	= 32,
    IIC_SprISYNC	= 33,
    IIC_LdStLWARX	= 34,
    IIC_LdStLoadUpd	= 35,
    IIC_LdStLoadUpdX	= 36,
    IIC_LdStLDARX	= 37,
    IIC_LdStLDU	= 38,
    IIC_LdStLDUX	= 39,
    IIC_LdStLFD	= 40,
    IIC_LdStLFDU	= 41,
    IIC_LdStLFDUX	= 42,
    IIC_LdStLHA	= 43,
    IIC_LdStLHAU	= 44,
    IIC_LdStLHAUX	= 45,
    IIC_LdStLMW	= 46,
    IIC_LdStLQ	= 47,
    IIC_LdStLQARX	= 48,
    IIC_LdStLWA	= 49,
    IIC_IntMulHD	= 50,
    IIC_BrMCR	= 51,
    IIC_BrMCRX	= 52,
    IIC_SprMFCR	= 53,
    IIC_SprMFSPR	= 54,
    IIC_IntMFFS	= 55,
    IIC_SprMFMSR	= 56,
    IIC_SprMFCRF	= 57,
    IIC_SprMFPMR	= 58,
    IIC_SprMFSR	= 59,
    IIC_SprMFTB	= 60,
    IIC_SprMSGSNDP	= 61,
    IIC_SprMSGSYNC	= 62,
    IIC_SprMTSPR	= 63,
    IIC_IntMTFSB0	= 64,
    IIC_SprMTMSR	= 65,
    IIC_SprMTMSRD	= 66,
    IIC_SprMTPMR	= 67,
    IIC_SprMTSR	= 68,
    IIC_IntMulHW	= 69,
    IIC_IntMulHWU	= 70,
    IIC_IntMulLI	= 71,
    IIC_SprRFI	= 72,
    IIC_IntRFID	= 73,
    IIC_IntRotateD	= 74,
    IIC_SprSLBFEE	= 75,
    IIC_SprSLBIA	= 76,
    IIC_SprSLBIE	= 77,
    IIC_SprSLBIEG	= 78,
    IIC_SprSLBMFEE	= 79,
    IIC_SprSLBMFEV	= 80,
    IIC_SprSLBMTE	= 81,
    IIC_SprSLBSYNC	= 82,
    IIC_IntShift	= 83,
    IIC_LdStSTWCX	= 84,
    IIC_LdStSTU	= 85,
    IIC_LdStSTUX	= 86,
    IIC_LdStSTD	= 87,
    IIC_LdStSTDCX	= 88,
    IIC_LdStSTFD	= 89,
    IIC_LdStSTFDU	= 90,
    IIC_SprSTOP	= 91,
    IIC_LdStSTQ	= 92,
    IIC_LdStSTQCX	= 93,
    IIC_IntTrapD	= 94,
    IIC_SprTLBIA	= 95,
    IIC_SprTLBIE	= 96,
    IIC_SprTLBIEL	= 97,
    IIC_SprTLBSYNC	= 98,
    IIC_IntTrapW	= 99,
    IIC_VecFPCompare	= 100,
    IIC_VecPerm	= 101,
    B_BA_BL_BL8_BL8_NOP_BL8_NOP_RM_BL8_NOP_TLS_BL8_NOTOC_BL8_NOTOC_RM_BL8_NOTOC_TLS_BL8_RM_BL8_TLS_BL8_TLS__BLA_BLA8_BLA8_NOP_BLA8_NOP_RM_BLA8_RM_BLA_RM_BL_NOP_BL_NOP_RM_BL_RM_BL_TLS	= 102,
    BDZLRLp_BDZLRm_BDZLRp_BDZLm_BDZLp_BDZm_BDZp_BDNZ_BDNZ8_BDNZA_BDNZAm_BDNZAp_BDNZL_BDNZLA_BDNZLAm_BDNZLAp_BDNZLR_BDNZLR8_BDNZLRL_BDNZLRLm_BDNZLRLp_BDNZLRm_BDNZLRp_BDNZLm_BDNZLp_BDNZm_BDNZp_BDZ_BDZ8_BDZA_BDZAm_BDZAp_BDZL_BDZLA_BDZLAm_BDZLAp_BDZLR_BDZLR8_BDZLRL_BDZLRLm_BLR_BLR8_BLRL_BCL_BCLR_BCLRL_BCLRLn_BCLRn_BCLalways_BCLn_BCTR_BCTR8_BCTRL_BCTRL8_BCTRL8_LDinto_toc_BCTRL8_LDinto_toc_RM_BCTRL8_RM_BCTRL_LWZinto_toc_BCTRL_LWZinto_toc_RM_BCTRL_RM_BCn_BC_BCC_BCCA_BCCCTR_BCCCTR8_BCCCTRL_BCCCTRL8_BCCL_BCCLA_BCCLR_BCCLRL_BCCTR_BCCTR8_BCCTR8n_BCCTRL_BCCTRL8_BCCTRL8n_BCCTRLn_BCCTRn_gBC_gBCA_gBCAat_gBCCTR_gBCCTRL_gBCL_gBCLA_gBCLAat_gBCLR_gBCLRL_gBCLat_gBCat	= 103,
    MFCTR_MFCTR8_MFLR_MFLR8	= 104,
    MTLR_MTLR8_MTCTR_MTCTR8_MTCTR8loop_MTCTRloop	= 105,
    MFCR_MFCR8	= 106,
    MCRF	= 107,
    CR6SET_CR6UNSET_CRSET_CRUNSET_CRAND_CRANDC_CREQV_CRNAND_CRNOR_CRNOT_CROR_CRORC	= 108,
    LMW	= 109,
    LWARX_LWARXL	= 110,
    LDARX_LDARXL	= 111,
    LHBRX_LHBRX8_LWBRX_LWBRX8	= 112,
    MFSR_MFSRIN	= 113,
    LFS_LFSX_LFSXTLS_LFSXTLS__LFD_LFDX_LFDXTLS_LFDXTLS__LXSDX_LXVD2X_LXVW4X_LXVDSX	= 114,
    LFSU_LFDU	= 115,
    LFSUX_LFDUX	= 116,
    STXSDX_STXVD2X_STXVW4X	= 117,
    LBARX_LHARX	= 118,
    LBZCIX_LDBRX_LDCIX_LHZCIX_LSWI_LVEBX_LVEHX_LVEWX_LVSL_LVSR_LVX_LVXL_LWZCIX_STHCIX_STSWI_STWCIX	= 119,
    LFIWAX_LFIWZX	= 120,
    STFD_STFDX_STFIWX_STFS_STFSX	= 121,
    STFDU_STFDUX_STFSU_STFSUX	= 122,
    STVEBX_STVEHX_STVEWX_STVX_STVXL	= 123,
    LHA_LHA8_LHAX_LHAX8_LWAX_LWAX_32	= 124,
    LWA_LWA_32	= 125,
    LHAU_LHAU8	= 126,
    LHAUX_LHAUX8_LWAUX	= 127,
    STB_STB8_STH_STH8_STW_STW8_STBX_STBX8_STHX_STHX8_STWX_STWX8_STHBRX_STWBRX	= 128,
    STD_STDX	= 129,
    STMW	= 130,
    STWCX	= 131,
    STDCX	= 132,
    STDU_STHU_STHU8_STBU_STBU8_STWU_STWU8	= 133,
    STDUX_STWUX_STWUX8_STHUX_STHUX8_STBUX_STBUX8	= 134,
    LWZU_LWZU8_LHZU_LHZU8_LBZU_LBZU8	= 135,
    LDU	= 136,
    LWZUX_LWZUX8_LHZUX_LHZUX8_LBZUX_LBZUX8	= 137,
    LDUX	= 138,
    ADDI_ADDI8_ADDIS_ADDIS8_LI_LI8_LIS_LIS8_ADD4_ADD4TLS_ADD4_rec_ADD8_ADD8TLS_ADD8TLS__ADD8_rec_ORI_ORI8_ORIS_ORIS8_XORI_XORI8_XORIS_XORIS8_XOR_XOR8_XOR8_rec_XOR_rec_NEG_NEG8_NEG8_rec_NEG_rec_NEG8O_NEGO_AND_AND8_AND_rec_AND8_rec_NAND_NAND8_NAND_rec_NAND8_rec_NOR_NOR8_NOR_rec_NOR8_rec_EQV_EQV8_EQV_rec_EQV8_rec_ANDC_ANDC8_ANDC_rec_ANDC8_rec_ORC_ORC8_ORC_rec_ORC8_rec	= 139,
    SUBF8_SUBF8_rec_ADDIC_ADDIC8_SUBFIC_SUBFIC8_SUBFZE_SUBFZE8_ADDE_ADDE8_ADDME_ADDME8_SUBFME_SUBFME8_ANDI_rec_ANDIS_rec	= 140,
    CMPD_CMPDI_CMPLD_CMPLDI_CMPLW_CMPLWI_CMPW_CMPWI	= 141,
    EXTSB8_32_64_EXTSB8_rec_EXTSH8_32_64_EXTSH8_rec_EXTSW_32_EXTSW_32_64_EXTSW_32_64_rec_ADD4O_ADD8O_ADD8O_rec_ADD4O_rec_NEG8O_rec_NEGO_rec_EXTSB_EXTSB8_EXTSB_rec_EXTSH_EXTSH8_EXTSH_rec_EXTSW_EXTSW_rec	= 142,
    POPCNTB_POPCNTB8_POPCNTD_POPCNTW_ANDI8_rec_ANDIS8_rec_ADDC_ADDC8_SUBFO_SUBF8O_SUBFC_SUBFC8_ADDIC_rec_ADDE8_rec_ADDE_rec_SUBFE8_rec_SUBFE_rec_ADDME8_rec_ADDME_rec_SUBFME8_rec_SUBFME_rec_ADDZE8_rec_ADDZE_rec_SUBFZE_rec_SUBFZE8_rec_SUBFO_rec_SUBF8O_rec_ADDE8O_ADDEO_SUBFE8O_SUBFEO_ADDME8O_ADDMEO_SUBFME8O_SUBFMEO_ADDZE8O_ADDZEO_SUBFZE8O_SUBFZEO_ADDE8O_rec_ADDEO_rec_ADDMEO_rec_ADDME8O_rec_SUBFMEO_rec_SUBFME8O_rec_ADDZEO_rec_ADDZE8O_rec_SUBFZEO_rec_SUBFZE8O_rec_ADDC8_rec_ADDC_rec_ADDCO_ADDCO_rec_ADDC8O_ADDC8O_rec_SUBFC8_rec_SUBFC_rec_SUBFCO_SUBFC8O_SUBFCO_rec_SUBFC8O_rec_RLWINM_RLWINM8_RLWINM_rec_RLWNM_RLWNM8_RLWNM_rec_RLWINM8_rec_RLWNM8_rec_SLW_SLW8_SLW_rec_SLW8_rec_SRW_SRW8_SRW_rec_SRW8_rec_SUBFE_SUBFE8_SUBFE8O_rec_SUBFEO_rec	= 143,
    ADDPCIS	= 144,
    SUBFUS_SUBFUS_rec	= 145,
    RLDICL_RLDICL_rec_RLDICR_RLDICR_rec_RLDIC_RLDIC_rec_RLDIMI_RLDIMI_rec_RLDICL_32_RLDICL_32_64_RLDICL_32_rec_RLDICR_32_SRADI_SRADI_rec_SRADI_32	= 146,
    RLDCL_RLDCL_rec_RLDCR_RLDCR_rec_SLD_SLD_rec_SRD_SRD_rec_SRAD_SRAD_rec	= 147,
    SRAWI_SRAWI_rec_SRAWI8_SRAWI8_rec_SRAW_SRAW_rec_SRAW8_SRAW8_rec	= 148,
    CNTLZD_CNTLZDM_CNTLZD_rec_CNTLZW_CNTLZW8_CNTLZW8_rec_CNTLZW_rec_CNTTZD_CNTTZDM_CNTTZD_rec_CNTTZW_CNTTZW8_CNTTZW8_rec_CNTTZW_rec	= 149,
    MULLI_MULLI8	= 150,
    MULLW_MULHW_MULHD_MULLWO_MULLW_rec_MULHD_rec_MULHW_rec_MULLWO_rec	= 151,
    MULHWU_MULHDU_MULHDU_rec_MULHWU_rec	= 152,
    MULLD_MULLDO_MULLD_rec_MULLDO_rec	= 153,
    DIVDE_DIVDEO_DIVDEO_rec_DIVDEU_DIVDEUO_DIVDEUO_rec_DIVDEU_rec_DIVDE_rec	= 154,
    DIVWE_DIVWEO_DIVWEO_rec_DIVWEU_DIVWEUO_DIVWEUO_rec_DIVWEU_rec_DIVWE_rec_DIVW_DIVWU_DIVWU_rec_DIVWO_DIVWO_rec_DIVWUO_DIVWUO_rec_DIVW_rec	= 155,
    DIVD_DIVDU_DIVDO_DIVDO_rec_DIVDUO_DIVDUO_rec_DIVDU_rec_DIVD_rec	= 156,
    FABSD_FABSD_rec_FABSS_FABSS_rec_FADDS_FADDS_rec_FMADDS_FMADDS_rec_FMR_FMR_rec_FMSUBS_FMSUBS_rec_FMULS_FMULS_rec_FNABSD_FNABSD_rec_FNABSS_FNABSS_rec_FNEGD_FNEGD_rec_FNEGS_FNEGS_rec_FNMADDS_FNMADDS_rec_FNMSUBS_FNMSUBS_rec_FSUBS_FSUBS_rec_FCFID_FCFIDS_FCFIDS_rec_FCFIDU_FCFIDUS_FCFIDUS_rec_FCFIDU_rec_FCFID_rec_FCTID_FCTIDU_FCTIDUZ_FCTIDUZ_rec_FCTIDU_rec_FCTIDZ_FCTIDZ_rec_FCTID_rec_FCTIW_FCTIWU_FCTIWUZ_FCTIWUZ_rec_FCTIWU_rec_FCTIWZ_FCTIWZ_rec_FCTIW_rec_FRE_FRES_rec_FRE_rec_FRSP_rec_FRSP_FRES_FRSQRTE_FRSQRTES_FRSQRTES_rec_FRSQRTE_rec_FSELD_FSELS_FSELD_rec_FSELS_rec_FCPSGND_FCPSGND_rec_FCPSGNS_FCPSGNS_rec_FRIMD_FRIMD_rec_FRIMS_FRIMS_rec_FRIND_FRIND_rec_FRINS_FRINS_rec_FRIPD_FRIPD_rec_FRIPS_FRIPS_rec_FRIZD_FRIZD_rec_FRIZS_FRIZS_rec	= 157,
    FADD_FADD_rec_FSUB_FSUB_rec	= 158,
    FMADD_FMADD_rec_FMSUB_FMSUB_rec_FMUL_FMUL_rec_FNMADD_FNMADD_rec_FNMSUB_FNMSUB_rec	= 159,
    XSMADDADP_XSMADDASP_XSMADDMDP_XSMADDMSP_XSMSUBADP_XSMSUBASP_XSMSUBMDP_XSMSUBMSP_XSNMADDADP_XSNMADDASP_XSNMADDMDP_XSNMADDMSP_XSNMSUBADP_XSNMSUBASP_XSNMSUBMDP_XSNMSUBMSP_XSABSDP_XSADDDP_XSADDSP_XSMULDP_XSMULSP_XSNABSDP_XSNABSDPs_XSNEGDP_XSSUBDP_XSSUBSP_XSCPSGNDP_XSCVDPSP_XSCVDPSXDS_XSCVDPSXDSs_XSCVDPSXWS_XSCVDPSXWSs_XSCVDPUXDS_XSCVDPUXDSs_XSCVDPUXWS_XSCVDPUXWSs_XSCVSPDP_XSCVSXDDP_XSCVUXDDP_XSMAXDP_XSMINDP_XSRDPI_XSRDPIC_XSRDPIM_XSRDPIP_XSRDPIZ_XSREDP_XSRSQRTEDP	= 160,
    FTDIV_FTSQRT_XSTDIVDP_XSTSQRTDP_XSCMPODP_XSCMPUDP	= 161,
    XVADDDP_XVADDSP_XVMADDADP_XVMADDASP_XVMADDMDP_XVMADDMSP_XVMSUBADP_XVMSUBASP_XVMSUBMDP_XVMSUBMSP_XVNMADDADP_XVNMADDASP_XVNMADDMDP_XVNMADDMSP_XVNMSUBADP_XVNMSUBASP_XVNMSUBMDP_XVNMSUBMSP_XVSUBDP_XVSUBSP_XVABSDP_XVABSSP_XVMAXDP_XVMAXSP_XVMINDP_XVMINSP_XVMULDP_XVMULSP_XVNABSDP_XVNABSSP_XVNEGDP_XVNEGSP_XVCPSGNDP_XVCVDPSXDS_XVCVDPSXWS_XVCVDPUXDS_XVCVDPUXWS_XVCVSPSXDS_XVCVSPSXWS_XVCVSPUXDS_XVCVSPUXWS_XVCVSXDDP_XVCVSXWDP_XVCVUXDDP_XVCVUXWDP_XVRDPI_XVRDPIC_XVRDPIM_XVRDPIP_XVRDPIZ_XVREDP_XVRSPI_XVRSPIC_XVRSPIM_XVRSPIP_XVRSPIZ_XVRSQRTEDP	= 162,
    XVCMPEQDP_XVCMPEQDP_rec_XVCMPGEDP_XVCMPGEDP_rec_XVCMPGTDP_XVCMPGTDP_rec	= 163,
    XVTDIVDP_XVTSQRTDP	= 164,
    VPKSHSS_VPKSHUS_VPKSWSS_VPKSWUS_VPKUHUM_VPKUHUS_VPKUWUM_VPKUWUS_VUPKHPX_VUPKHSB_VUPKHSH_VUPKLPX_VUPKLSB_VUPKLSH_VPERM_VSEL_VPKPX	= 165,
    XXMRGHW_XXMRGLW_XXPERMDI_XXPERMDIs_XXSLDWI_XXSLDWIs_VSPLTB_VSPLTBs_VSPLTH_VSPLTHs_VSPLTISB_VSPLTISH_VSPLTISW_VSPLTW_XXSPLTW_XXSPLTWs_XXSEL	= 166,
    VADDSBS_VADDSHS_VADDSWS_VADDUBS_VADDUHS_VADDUWS_VMAXSB_VMAXSH_VMAXSW_VMAXUB_VMAXUH_VMAXUW_VMINSB_VMINSH_VMINSW_VMINUB_VMINUH_VMINUW_VMRGHB_VMRGHH_VMRGHW_VMRGLB_VMRGLH_VMRGLW_XVRSQRTESP_XVRESP_XVCVSXDSP_XVCVSXWSP_XVCVUXDSP_XVCVUXWSP_XVCPSGNSP_XVCVDPSP_VADDCUW_VADDFP_VAND_VANDC_VAVGSB_VAVGSH_VAVGSW_VAVGUB_VAVGUH_VAVGUW_VCFSX_VCFUX_VCTSXS_VCTUXS_VEXPTEFP_VLOGEFP_VNOR_VOR_VMADDFP_VMHADDSHS_VMHRADDSHS_VMLADDUHM_VNMSUBFP_VMAXFP_VMINFP_VMSUMMBM_VMSUMSHM_VMSUMSHS_VMSUMUBM_VMSUMUDM_VMSUMUHM_VMSUMUHS_VMULESB_VMULESH_VMULEUB_VMULEUH_VMULOSB_VMULOSH_VMULOUB_VMULOUH_VREFP_VRFIM_VRFIN_VRFIP_VRFIZ_VRLB_VRLH_VRLW_VRSQRTEFP_VSR_VSRAB_VSRAH_VSRAW_VSRB_VSRH_VSRO_VSRW_VSUBCUW_VSL_VSLB_VSLDOI_VSLH_VSLO_VSLW_VSUBSBS_VSUBSHS_VSUBSWS_VSUBUBS_VSUBUHS_VSUBUWS_VSUM2SWS_VSUM4SBS_VSUM4SHS_VSUM4UBS_VSUMSWS_VXOR	= 167,
    VADDUBM_VADDUHM_VADDUWM_XXLORf_XXLXORdpz_XXLXORspz_XXLXORz_VSUBFP_VSUBUBM_VSUBUHM_VSUBUWM_XXLAND_XXLANDC_XXLNOR_XXLOR_XXLXOR	= 168,
    XVTDIVSP_XVTSQRTSP	= 169,
    XVCMPEQSP_XVCMPEQSP_rec_XVCMPGESP_XVCMPGESP_rec_XVCMPGTSP_XVCMPGTSP_rec_VCMPBFP_VCMPBFP_rec_VCMPEQFP_VCMPEQFP_rec_VCMPEQUB_VCMPEQUB_rec_VCMPEQUH_VCMPEQUH_rec_VCMPEQUW_VCMPEQUW_rec_VCMPGEFP_VCMPGEFP_rec_VCMPGTFP_VCMPGTFP_rec_VCMPGTSB_VCMPGTSB_rec_VCMPGTSH_VCMPGTSH_rec_VCMPGTSW_VCMPGTSW_rec_VCMPGTUB_VCMPGTUB_rec_VCMPGTUH_VCMPGTUH_rec_VCMPGTUW_VCMPGTUW_rec	= 170,
    FCMPOD_FCMPOS_FCMPUD_FCMPUS	= 171,
    FDIVS_FDIVS_rec	= 172,
    XSDIVDP	= 173,
    FSQRTS_XSSQRTSP_FSQRTS_rec	= 174,
    FDIV_FDIV_rec	= 175,
    XSSQRTDP	= 176,
    FSQRT_FSQRT_rec	= 177,
    XVDIVSP	= 178,
    XVSQRTSP	= 179,
    XVDIVDP	= 180,
    XVSQRTDP	= 181,
    MFOCRF_MFOCRF8	= 182,
    VCIPHER_VCIPHERLAST_VNCIPHER_VNCIPHERLAST_VPMSUMB_VPMSUMD_VPMSUMH_VPMSUMW_VSBOX	= 183,
    XSDIVSP	= 184,
    FSQRTS_FSQRTS_rec	= 185,
    MTFSFI_rec_MTFSF_rec_MTFSFI_MTFSFIb_MTFSF	= 186,
    MTFSFb_MTFSB0_MTFSB1	= 187,
    XSMADDADP_XSMADDASP_XSMADDMDP_XSMADDMSP_XSMSUBADP_XSMSUBASP_XSMSUBMDP_XSMSUBMSP_XSNMADDADP_XSNMADDASP_XSNMADDMDP_XSNMADDMSP_XSNMSUBADP_XSNMSUBASP_XSNMSUBMDP_XSNMSUBMSP_XSABSDP_XSADDDP_XSADDSP_XSCPSGNDP_XSMULDP_XSMULSP_XSNABSDP_XSNABSDPs_XSNEGDP_XSREDP_XSRSQRTEDP_XSSUBDP_XSSUBSP_XSCVDPSXDS_XSCVDPSXDSs_XSCVDPSXWS_XSCVDPSXWSs_XSCVDPUXDS_XSCVDPUXDSs_XSCVDPUXWS_XSCVDPUXWSs_XSCVSXDDP_XSCVUXDDP_XSCVDPSP_XSCVSPDP_XSRDPI_XSRDPIC_XSRDPIM_XSRDPIP_XSRDPIZ	= 188,
    XSRESP_XSRSQRTESP_XSCVSXDSP_XSCVUXDSP_XSCVDPSPN_XSCVSPDPN_XSRSP	= 189,
    XVMADDASP_XVMADDMSP_XVMSUBASP_XVMSUBMSP_XVNMADDASP_XVNMADDMSP_XVNMSUBASP_XVNMSUBMSP_XVSUBSP_XVMULSP_XVNABSSP_XVNEGSP_XVABSSP_XVADDSP	= 190,
    VRFIM_VRFIN_VRFIP_VRFIZ_XVRSQRTESP_VADDFP_VEXPTEFP_VLOGEFP_VMADDFP_VNMSUBFP_VREFP_VRSQRTEFP_XVCVSXWSP_XVCVUXWSP_XVRESP_XVCVDPSP_XVCVSXDSP_XVCVUXDSP_XVCPSGNSP	= 191,
    VSUBFP	= 192,
    XVRDPI_XVRDPIC_XVRDPIM_XVRDPIP_XVRDPIZ_XVRSPI_XVRSPIC_XVRSPIM_XVRSPIP_XVRSPIZ_XVCVSXDDP_XVCVSXWDP_XVCVUXDDP_XVCVUXWDP_XVCVDPSXDS_XVCVDPSXWS_XVCVDPUXDS_XVCVDPUXWS_XVCVSPSXDS_XVCVSPSXWS_XVCVSPUXDS_XVCVSPUXWS_XVABSDP_XVADDDP_XVCPSGNDP_XVMADDADP_XVMADDMDP_XVMSUBADP_XVMSUBMDP_XVMULDP_XVNABSDP_XVNEGDP_XVNMADDADP_XVNMADDMDP_XVNMSUBADP_XVNMSUBMDP_XVREDP_XVRSQRTEDP_XVSUBDP	= 193,
    XVCVSPDP	= 194,
    TDI_TD	= 195,
    TWI_TW	= 196,
    MTCRF_MTCRF8_MTOCRF_MTOCRF8	= 197,
    RLWIMI_RLWIMI8	= 198,
    AND_AND8_AND8_rec_ANDC_ANDC8_ANDC8_rec_ANDC_rec_AND_rec_EQV_EQV8_EQV8_rec_EQV_rec_NAND_NAND8_NAND8_rec_NAND_rec_NOR_NOR8_NOR8_rec_NOR_rec_ORC_ORC8_ORC8_rec_ORC_rec_ORI_ORI8_ORIS_ORIS8_XOR_XOR8_XOR8_rec_XORI_XORI8_XORIS_XORIS8_XOR_rec_ADD4_rec_ADD8_rec_NEG8_rec_NEG_rec	= 199,
    ANDI8_rec_ANDIS8_rec_RLWINM_RLWINM8_RLWINM8_rec_RLWINM_rec_RLWNM_RLWNM8_RLWNM8_rec_RLWNM_rec_SLW_SLW8_SLW8_rec_SLW_rec_SRW_SRW8_SRW8_rec_SRW_rec_ADDC8O_ADDC8O_rec_ADDCO_ADDCO_rec_ADDE8O_ADDE8O_rec_ADDEO_ADDEO_rec_ADDME8O_ADDME8O_rec_ADDMEO_ADDMEO_rec_ADDZE8O_ADDZE8O_rec_ADDZEO_ADDZEO_rec_SUBF8O_SUBF8O_rec_SUBFC8O_SUBFC8O_rec_SUBFCO_SUBFCO_rec_SUBFE8O_SUBFE8O_rec_SUBFEO_SUBFEO_rec_SUBFME8O_SUBFME8O_rec_SUBFMEO_SUBFMEO_rec_SUBFO_SUBFO_rec_SUBFZE8O_SUBFZE8O_rec_SUBFZEO_SUBFZEO_rec_ADDE8_rec_ADDE_rec_ADDME8_rec_ADDME_rec_ADDZE8_rec_ADDZE_rec_SUBFE8_rec_SUBFE_rec_SUBFME8_rec_SUBFME_rec_SUBFZE8_rec_SUBFZE_rec_ADDIC_rec_ADDC_ADDC8_SUBFC_SUBFC8_ADDC_rec_ADDC8_rec_SUBFC_rec_SUBFC8_rec	= 200,
    ANDIS_rec_ANDI_rec_SUBF8_rec	= 201,
    OR_OR8_OR8_rec_OR_rec_NOP	= 202,
    SLDI_SLDI_rec_SLWI_SLWI_rec_SRDI_SRDI_rec_SRWI_SRWI_rec_COPY	= 203,
    SUBF_rec_ADDG6S_ADDG6S8_ADDZE_ADDZE8	= 204,
    RLWIMI8_rec_RLWIMI_rec	= 205,
    CNTLZD_CNTLZD_rec_CNTLZW_CNTLZW8_CNTLZW8_rec_CNTLZW_rec	= 206,
    POPCNTB_POPCNTB8_POPCNTD_POPCNTW	= 207,
    ISEL_ISEL8	= 208,
    MFTB_MFTB8	= 209,
    DIVW_DIVWU	= 210,
    DIVD_DIVDU	= 211,
    DIVWE_DIVWEU	= 212,
    LVEBX_LVEHX_LVEWX_LVX_LVXL	= 213,
    LXVB16X_LXSIWZX	= 214,
    DFLOADf64_XFLOADf64_LIWZX	= 215,
    LQ	= 216,
    STFDEPX_STFDXTLS_STFDXTLS__STFSXTLS_STFSXTLS__STXSIWX_STXSSP_STXSSPX	= 217,
    STBXTLS_STBXTLS__STBXTLS_32_STHXTLS_STHXTLS__STHXTLS_32_STWXTLS_STWXTLS__STWXTLS_32_STBEPX_STDBRX_STHEPX_STWEPX	= 218,
    STDXTLS_STDXTLS_	= 219,
    STBCIX_STDCIX	= 220,
    STBCX_STHCX	= 221,
    STHCIX_STSWI_STWCIX	= 222,
    LBZ_LBZ8_LBZX_LBZX8_LBZXTLS_LBZXTLS__LBZXTLS_32_LHAXTLS_LHAXTLS__LHAXTLS_32_LHZ_LHZ8_LHZX_LHZX8_LHZXTLS_LHZXTLS__LHZXTLS_32_LWAXTLS_LWAXTLS__LWAXTLS_32_LWZ_LWZ8_LWZX_LWZX8_LWZXTLS_LWZXTLS__LWZXTLS_32	= 223,
    LD_LDX_LDXTLS_LDXTLS_	= 224,
    LBARXL_LHARXL	= 225,
    LBEPX_LHEPX_LWEPX	= 226,
    LFDEPX_LXSIWAX	= 227,
    ADDIdtprelL_ADDIdtprelL32_ADDItlsgdL_ADDItlsgdL32_ADDItlsgdLADDR_ADDItlsgdLADDR32_ADDItoc_ADDItoc8_ADDItocL_ADDItocL8_ADDISdtprelHA_ADDISdtprelHA32_ADDISgotTprelHA_ADDIStlsgdHA_ADDIStocHA_ADDIStocHA8	= 228,
    SUBF	= 229,
    VPKSDSS_VPKSDUS_VPKUDUM_VPKUDUS_VUPKHSW_VUPKLSW_VMRGEW_VMRGOW_VPERMXOR_VBPERMQ_VGBBD	= 230,
    VMRGHB_VMRGHH_VMRGHW_VMRGLB_VMRGLH_VMRGLW_VSL_VSLDOI_VSLO_VSR_VSRO	= 231,
    VADDSBS_VADDSHS_VADDSWS_VADDUBS_VADDUHS_VADDUWS_VSUBSBS_VSUBSHS_VSUBSWS_VSUBUBS_VSUBUHS_VSUBUWS_VRLB_VRLH_VRLW_VSLB_VSLH_VSLW_VSRAB_VSRAH_VSRAW_VSRB_VSRH_VSRW_VAVGSB_VAVGSH_VAVGSW_VAVGUB_VAVGUH_VAVGUW_VMAXSB_VMAXSH_VMAXSW_VMAXUB_VMAXUH_VMAXUW_VMINSB_VMINSH_VMINSW_VMINUB_VMINUH_VMINUW_VAND_VANDC_VNOR_VOR_VXOR_VMAXFP_VMINFP_VSUBCUW_VADDCUW	= 232,
    VADDUDM_VSUBUDM_VSLD_VSRAD_VSRD_VEQV_VNAND_VORC_XXLEQV_XXLNAND_XXLORC_VCLZB_VCLZD_VCLZH_VCLZW_VPOPCNTB_VPOPCNTH_VPOPCNTW	= 233,
    VRLD_VMAXSD_VMAXUD_VMINSD_VMINUD_VSHASIGMAD_VSHASIGMAW	= 234,
    VCMPEQUD_VCMPEQUD_rec_VCMPGTSD_VCMPGTSD_rec_VCMPGTUD_VCMPGTUD_rec	= 235,
    MFVSCR	= 236,
    MTVSCR	= 237,
    VADDCUQ_VADDECUQ_VADDEUQM_VSUBCUQ_VSUBECUQ_VSUBEUQM	= 238,
    VADDUQM_VSUBUQM_VPOPCNTD	= 239,
    VMSUMMBM_VMSUMSHM_VMSUMSHS_VMSUMUBM_VMSUMUHM_VMSUMUHS_VSUM2SWS_VSUM4SBS_VSUM4SHS_VSUM4UBS_VSUMSWS_VMULESB_VMULESH_VMULEUB_VMULEUH_VMULOSB_VMULOSH_VMULOUB_VMULOUH_VMHADDSHS_VMHRADDSHS_VMLADDUHM	= 240,
    VMULESW_VMULEUW_VMULOSW_VMULOUW	= 241,
    VMULUWM	= 242,
    B_BA_BL_BL8_BL8_RM_BLA_BLA8_BLA8_RM_BLA_RM_BL_RM_BL8_NOP_BL8_NOP_RM_BL8_NOP_TLS_BL8_TLS_BL8_TLS__BLA8_NOP_BLA8_NOP_RM_BL_NOP_BL_NOP_RM_BL_TLS	= 243,
    DTSTDC_DTSTDCQ_DTSTDG_DTSTDGQ_DTSTSF_DTSTSFQ_DCMPO_DCMPU_DTSTEX	= 244,
    DXEX_DXEXQ_DXEXQ_rec_DXEX_rec_DDEDPD_DDEDPD_rec_DENBCD_DENBCD_rec_DIEX_DIEX_rec_DQUA_DQUA_rec_DRINTN_DRINTN_rec_DRINTX_DRINTX_rec_DRRND_DRRND_rec_DSCLI_DSCLI_rec_DSCRI_DSCRI_rec_DQUAI	= 245,
    DADD_DADD_rec_DCTDP_DCTDP_rec_DSUB_DSUB_rec	= 246,
    BCDADD_rec_BCDSUB_rec	= 247,
    DRINTNQ_DRINTNQ_rec_DRINTXQ_DRINTXQ_rec_DRRNDQ_DRRNDQ_rec_DIEXQ_DIEXQ_rec_DQUAIQ_DQUAIQ_rec_DDEDPDQ_DDEDPDQ_rec_DENBCDQ_DENBCDQ_rec_DSCLIQ_DSCLIQ_rec_DSCRIQ_DSCRIQ_rec	= 248,
    DCMPOQ_DCMPUQ_DTSTEXQ	= 249,
    DCTQPQ_DCTQPQ_rec	= 250,
    DADDQ_DADDQ_rec_DSUBQ_DSUBQ_rec	= 251,
    DQUAQ_DQUAQ_rec	= 252,
    DRSP_DRSP_rec_DCTFIX_DCTFIX_rec	= 253,
    DCFFIX_DCFFIX_rec	= 254,
    DCFFIXQ_DCFFIXQ_rec	= 255,
    DMUL_DMUL_rec	= 256,
    DMULQ_DMULQ_rec	= 257,
    DDIV_DDIV_rec	= 258,
    DDIVQ_DDIVQ_rec	= 259,
    MFVRD_MFVSRD_MFVRWZ_MFVSRWZ_MTVRD_MTVSRD_MTVRWA_MTVSRWA_MTVRWZ_MTVSRWZ	= 260,
    VADDUDM_VSLD_VSRD_VSUBUDM_VPOPCNTB_VPOPCNTH_VSRAD_VEQV_VNAND_VORC_XXLEQV_XXLNAND_XXLORC	= 261,
    VAND_VANDC_VSLB_VSLH_VSLW_VSRB_VSRH_VSRW_VRLB_VRLH_VRLW_VSRAB_VSRAH_VSRAW_VNOR_VOR_VXOR	= 262,
    VEXTSB2D_VEXTSB2Ds_VEXTSB2W_VEXTSB2Ws_VEXTSH2D_VEXTSH2Ds_VEXTSH2W_VEXTSH2Ws_VEXTSW2D_VEXTSW2Ds_MTVSRDD_VNEGD_VNEGW_XXLEQVOnes	= 263,
    V_SET0_V_SET0B_V_SET0H_XVIEXPDP_XVIEXPSP_XVXEXPDP_XVXEXPSP_VRLDMI_VRLDNM_VRLWMI_VRLWNM_XSABSQP_XSCPSGNQP_XSIEXPQP_XSNABSQP_XSNEGQP_XSXEXPQP	= 264,
    VRLD	= 265,
    XVABSDP_XVNABSDP_XVCPSGNDP_XVNEGDP	= 266,
    XVABSSP_XVNABSSP_XVNEGSP	= 267,
    XVCPSGNSP	= 268,
    VMRGEW_VMRGOW	= 269,
    VSEL	= 270,
    XXSEL	= 271,
    TABORTDC_TABORTDCI_TABORTWC_TABORTWCI	= 272,
    MTFSB0_MTFSB1	= 273,
    MFFSCDRN_MFFSCDRNI_MFFSCRN_MFFSCRNI	= 274,
    CMPRB_CMPRB8_CMPEQB	= 275,
    XSTSTDCDP_XSTSTDCSP	= 276,
    FTDIV_FTSQRT	= 277,
    XSMAXCDP_XSMAXJDP_XSMINCDP_XSMINJDP_XSXSIGDP	= 278,
    XSCMPEQDP_XSCMPEXPDP_XSCMPGEDP_XSCMPGTDP	= 279,
    CNTTZD_CNTTZD_rec_CNTTZW_CNTTZW8_CNTTZW8_rec_CNTTZW_rec	= 280,
    POPCNTD_POPCNTW	= 281,
    CMPB_CMPB8_SETB_SETB8_BPERMD	= 282,
    XSCVSPDPN	= 283,
    SLD_SRD_SRAD	= 284,
    SRADI_SRADI_32_RLDIC	= 285,
    EXTSWSLI_32_64_EXTSWSLI	= 286,
    SUBFC_SUBFC8_SUBFC8O_SUBFCO_ANDI8_rec_ANDIS8_rec_ADDC_ADDC8_ADDC8O_ADDCO_ADDIC_rec_ADDE8O_ADDE8O_rec_ADDE8_rec_ADDEO_ADDEO_rec_ADDE_rec_ADDME8O_ADDME8O_rec_ADDME8_rec_ADDMEO_ADDMEO_rec_ADDME_rec_ADDZE8O_ADDZE8O_rec_ADDZE8_rec_ADDZEO_ADDZEO_rec_ADDZE_rec_SUBF8O_SUBF8O_rec_SUBFE8O_SUBFE8O_rec_SUBFE8_rec_SUBFEO_SUBFEO_rec_SUBFE_rec_SUBFME8O_SUBFME8O_rec_SUBFME8_rec_SUBFMEO_SUBFMEO_rec_SUBFME_rec_SUBFO_SUBFO_rec_SUBFZE8O_SUBFZE8O_rec_SUBFZE8_rec_SUBFZEO_SUBFZEO_rec_SUBFZE_rec	= 287,
    ADDZE_ADDZE8_SUBF_rec	= 288,
    ADDIStocHA_ADDIStocHA8_ADDItocL_ADDItocL8	= 289,
    LA_LA8	= 290,
    COPY	= 291,
    MCRXRX	= 292,
    XSNABSDP_XSNABSDPs_XSABSDP_XSNEGDP_XSCPSGNDP	= 293,
    XSXEXPDP	= 294,
    RFEBB	= 295,
    TBEGIN_TRECHKPT	= 296,
    WAIT	= 297,
    RLDCL_RLDCR	= 298,
    RLDICL_RLDICL_32_RLDICL_32_64_RLDICR_RLDICR_32_RLDIMI	= 299,
    MTOCRF_MTOCRF8	= 300,
    SLW_SLW8_SRW_SRW8_RLWINM_RLWINM8_RLWNM_RLWNM8	= 301,
    FABSD_FABSS_FNABSD_FNABSS_FNEGD_FNEGS_FCPSGND_FCPSGNS_FMR	= 302,
    SRAW_SRAW8_SRAWI_SRAWI8	= 303,
    XSIEXPDP	= 304,
    CRXOR	= 305,
    TRECLAIM_TSR_TABORT	= 306,
    VCMPNEZB_VCMPNEZH_VCMPNEZW_VCMPNEB_VCMPNEH_VCMPNEW_VCMPNEB_rec_VCMPNEH_rec_VCMPNEW_rec_VCMPNEZB_rec_VCMPNEZH_rec_VCMPNEZW_rec	= 307,
    VABSDUB_VABSDUH_VABSDUW_VCTZB_VCTZD_VCTZH_VCTZW_VPRTYBD_VPRTYBW	= 308,
    VBPERMD_XVTSTDCDP_XVTSTDCSP_XVXSIGDP_XVXSIGSP	= 309,
    VPOPCNTD	= 310,
    VCTSXS_0_VCTUXS_0_XVCVHPSP_XVCVSPHP_VCFSX_0_VCFUX_0	= 311,
    MADDHD_MADDHDU_MADDLD_MADDLD8	= 312,
    MULHD_MULHW_MULLW_MULLWO	= 313,
    MULHDU_MULHWU	= 314,
    MULLD_MULLDO	= 315,
    FRSP_FRIMD_FRIMS_FRIND_FRINS_FRIPD_FRIPS_FRIZD_FRIZS_FRE_FRES_FADDS_FMSUBS_FMADDS_FSUBS_FCFID_FCFIDS_FCFIDU_FCFIDUS_FCTID_FCTIDU_FCTIDUZ_FCTIDZ_FCTIW_FCTIWU_FCTIWUZ_FCTIWZ_FRSQRTE_FRSQRTES_FNMADDS_FNMSUBS_FSELD_FSELS_FMULS	= 316,
    FADD_FSUB	= 317,
    FMSUB_FMADD_FNMADD_FNMSUB_FMUL	= 318,
    XSMADDADP_XSMADDASP_XSMADDMDP_XSMADDMSP_XSMSUBADP_XSMSUBASP_XSMSUBMDP_XSMSUBMSP_XSMULDP_XSMULSP_XSNMADDADP_XSNMADDASP_XSNMADDMDP_XSNMADDMSP_XSNMSUBADP_XSNMSUBASP_XSNMSUBMDP_XSNMSUBMSP	= 319,
    FSELD_rec_FSELS_rec	= 320,
    FRIMD_rec_FRIMS_rec_FRIND_rec_FRINS_rec_FRIPD_rec_FRIPS_rec_FRIZD_rec_FRIZS_rec_FRES_rec_FRE_rec_FADDS_rec_FSUBS_rec_FMSUBS_rec_FNMSUBS_rec_FMADDS_rec_FNMADDS_rec_FCFIDS_rec_FCFIDUS_rec_FCFIDU_rec_FCFID_rec_FCTIDUZ_rec_FCTIDU_rec_FCTIDZ_rec_FCTID_rec_FCTIWUZ_rec_FCTIWU_rec_FCTIWZ_rec_FCTIW_rec_FMULS_rec_FRSQRTES_rec_FRSQRTE_rec_FRSP_rec	= 321,
    XSCVDPHP_XSCVHPDP	= 322,
    LVSL_LVSR	= 323,
    V_SETALLONES_V_SETALLONESB_V_SETALLONESH_VPERMR_VSLV_VSRV_XXBRD_XXBRH_XXBRQ_XXBRW_XXEXTRACTUW_XXINSERTW_VMUL10CUQ_VMUL10ECUQ_VMUL10EUQ_VMUL10UQ_XSTSTDCQP_XSXSIGQP_BCDCFN_rec_BCDCFZ_rec_BCDCPSGN_rec_BCDCTN_rec_BCDCTZ_rec_BCDSETSGN_rec_BCDS_rec_BCDTRUNC_rec_BCDUS_rec_BCDUTRUNC_rec	= 324,
    VEXTRACTUB_VEXTRACTUH_VEXTRACTUW_VINSERTB_VINSERTD_VINSERTH_VINSERTW_MFVSRLD_MTVSRWS_VCLZLSBB_VCTZLSBB_VEXTRACTD_VEXTUBLX_VEXTUBRX_VEXTUHLX_VEXTUHRX_VEXTUWLX_VEXTUWRX_VPRTYBQ	= 325,
    XXPERM_XXPERMR_XXSPLTIB	= 326,
    XSCMPEXPQP_XSCMPOQP_XSCMPUQP	= 327,
    BCDSR_rec_XSADDQP_XSADDQPO_XSCVDPQP_XSCVQPDP_XSCVQPDPO_XSCVQPSDZ_XSCVQPSWZ_XSCVQPUDZ_XSCVQPUWZ_XSCVSDQP_XSCVUDQP_XSRQPI_XSRQPIX_XSRQPXP_XSSUBQP_XSSUBQPO	= 328,
    BCDCTSQ_rec	= 329,
    XSMADDQP_XSMADDQPO_XSMSUBQP_XSMSUBQPO_XSMULQP_XSMULQPO_XSNMADDQP_XSNMADDQPO_XSNMSUBQP_XSNMSUBQPO	= 330,
    BCDCFSQ_rec	= 331,
    XSDIVQP_XSDIVQPO	= 332,
    XSSQRTQP_XSSQRTQPO	= 333,
    LXVL_LXVLL	= 334,
    LXSIBZX_LXSIHZX_LXVWSX_LXV_LXVX_LXSD	= 335,
    LXSDX_LXVD2X	= 336,
    DCBF_DCBFEP_DCBST_DCBSTEP_DCBT_DCBTEP_DCBZ_DCBZEP_DCBZL_DCBZLEP_DCBTST_DCBTSTEP	= 337,
    CP_COPY_CP_COPY8	= 338,
    ICBI_ICBIEP	= 339,
    ICBT_ICBTLS_EnforceIEIO	= 340,
    LBZ_LBZ8_LBZX_LBZX8_LBZXTLS_LBZXTLS__LBZXTLS_32_LHZ_LHZ8_LHZX_LHZX8_LHZXTLS_LHZXTLS__LHZXTLS_32_LWZ_LWZ8_LWZX_LWZX8_LWZXTLS_LWZXTLS__LWZXTLS_32	= 341,
    CP_ABORT	= 342,
    DARN	= 343,
    ISYNC	= 344,
    MSGSYNC	= 345,
    TLBSYNC	= 346,
    SYNC	= 347,
    LFIWZX	= 348,
    LFDX_LFDXTLS_LFDXTLS__LFD	= 349,
    SLBIA	= 350,
    SLBIE	= 351,
    SLBMFEE	= 352,
    SLBMFEV	= 353,
    SLBMTE	= 354,
    TLBIEL	= 355,
    LHZU_LHZU8_LWZU_LWZU8	= 356,
    LHZUX_LHZUX8_LWZUX_LWZUX8	= 357,
    TEND	= 358,
    CP_PASTE8_rec_CP_PASTE_rec	= 359,
    TCHECK	= 360,
    LXSIWAX	= 361,
    LIWAX	= 362,
    LFSX_LFSXTLS_LFSXTLS__LFS	= 363,
    LXSSP_LXSSPX	= 364,
    XFLOADf32_DFLOADf32	= 365,
    LXVH8X	= 366,
    STFDXTLS_STFDXTLS__STFSXTLS_STFSXTLS__STXSIWX_STXSSP_STXSSPX	= 367,
    STXSD_STXSIBX_STXSIBXv_STXSIHX_STXSIHXv	= 368,
    STXSDX	= 369,
    DFSTOREf32_DFSTOREf64_XFSTOREf32_XFSTOREf64_STIWX_TLBIEP9_TLBIE8P9	= 370,
    STDBRX_STBXTLS_STBXTLS__STBXTLS_32_STHXTLS_STHXTLS__STHXTLS_32_STWXTLS_STWXTLS__STWXTLS_32	= 371,
    SLBIEG	= 372,
    TLBIE	= 373,
    STXV_STXVB16X_STXVH8X_STXVX	= 374,
    STXVL_STXVLL	= 375,
    MFVRSAVE_MFVRSAVEv_MTVRSAVE_MTVRSAVEv	= 376,
    MFPMR	= 377,
    MTPMR	= 378,
    MFSPR_MFSPR8_MFUDSCR	= 379,
    MFMSR	= 380,
    MTMSR	= 381,
    MTMSRD	= 382,
    MTUDSCR_MTSPR_MTSPR8	= 383,
    MSGSNDP_MSGSNDP8	= 384,
    DIVWO_DIVWUO	= 385,
    MODSW	= 386,
    DIVWEO_DIVWEUO	= 387,
    DIVDO_DIVDUO	= 388,
    MODSD_MODUD_MODUW	= 389,
    DIVDE_DIVDEO_DIVDEU_DIVDEUO	= 390,
    DIVWO_rec_DIVWUO_rec_DIVWU_rec_DIVW_rec	= 391,
    ADDC8O_rec_ADDC8_rec_ADDCO_rec_ADDC_rec_SUBFC8O_rec_SUBFC8_rec_SUBFCO_rec_SUBFC_rec	= 392,
    MCRFS	= 393,
    RLDCL_rec_RLDCR_rec	= 394,
    RLDICL_rec_RLDICR_rec_RLDICL_32_rec_RLDIMI_rec	= 395,
    MFFS_MFFSCE_MFFSL_MFFS_rec	= 396,
    EXTSWSLI_32_64_rec_EXTSWSLI_rec	= 397,
    FDIV	= 398,
    FSQRT	= 399,
    FSQRTS	= 400,
    FDIVS	= 401,
    LFSU	= 402,
    LFSUX	= 403,
    TAILB_TAILB8_TAILBA_TAILBA8_TAILBCTR_TAILBCTR8_CTRL_DEP	= 404,
    LDAT_LWAT	= 405,
    STDAT_STWAT	= 406,
    BRINC	= 407,
    EVABS_EVEQV_EVNAND_EVNEG_EVADDIW_EVADDW_EVAND_EVANDC_EVCMPEQ_EVCMPGTS_EVCMPGTU_EVCMPLTS_EVCMPLTU_EVCNTLSW_EVCNTLZW_EVEXTSB_EVEXTSH_EVMERGEHI_EVMERGEHILO_EVMERGELO_EVMERGELOHI_EVNOR_EVOR_EVORC_EVXOR_EVRLW_EVRLWI_EVRNDW_EVSLW_EVSLWI_EVSPLATFI_EVSPLATI_EVSRWIS_EVSRWIU_EVSRWS_EVSRWU_EVSUBFW_EVSUBIFW	= 408,
    EVMRA_EVADDSMIAAW_EVADDSSIAAW_EVADDUMIAAW_EVADDUSIAAW_EVDIVWS_EVDIVWU_EVMHEGSMFAA_EVMHEGSMFAN_EVMHEGSMIAA_EVMHEGSMIAN_EVMHEGUMIAA_EVMHEGUMIAN_EVMHESMF_EVMHESMFA_EVMHESMFAAW_EVMHESMFANW_EVMHESMI_EVMHESMIA_EVMHESMIAAW_EVMHESMIANW_EVMHESSF_EVMHESSFA_EVMHESSFAAW_EVMHESSFANW_EVMHESSIAAW_EVMHESSIANW_EVMHEUMI_EVMHEUMIA_EVMHEUMIAAW_EVMHEUMIANW_EVMHEUSIAAW_EVMHEUSIANW_EVMHOGSMFAA_EVMHOGSMFAN_EVMHOGSMIAA_EVMHOGSMIAN_EVMHOGUMIAA_EVMHOGUMIAN_EVMHOSMF_EVMHOSMFA_EVMHOSMFAAW_EVMHOSMFANW_EVMHOSMI_EVMHOSMIA_EVMHOSMIAAW_EVMHOSMIANW_EVMHOSSF_EVMHOSSFA_EVMHOSSFAAW_EVMHOSSFANW_EVMHOSSIAAW_EVMHOSSIANW_EVMHOUMI_EVMHOUMIA_EVMHOUMIAAW_EVMHOUMIANW_EVMHOUSIAAW_EVMHOUSIANW_EVMWHSMF_EVMWHSMFA_EVMWHSMI_EVMWHSMIA_EVMWHSSF_EVMWHSSFA_EVMWHUMI_EVMWHUMIA_EVMWLSMIAAW_EVMWLSMIANW_EVMWLSSIAAW_EVMWLSSIANW_EVMWLUMI_EVMWLUMIA_EVMWLUMIAAW_EVMWLUMIANW_EVMWLUSIAAW_EVMWLUSIANW_EVMWSMF_EVMWSMFA_EVMWSMFAA_EVMWSMFAN_EVMWSMI_EVMWSMIA_EVMWSMIAA_EVMWSMIAN_EVMWSSF_EVMWSSFA_EVMWSSFAA_EVMWSSFAN_EVMWUMI_EVMWUMIA_EVMWUMIAA_EVMWUMIAN_EVSUBFSMIAAW_EVSUBFSSIAAW_EVSUBFUMIAAW_EVSUBFUSIAAW	= 409,
    EVLDD_EVLDDX_EVLDH_EVLDHX_EVLDW_EVLDWX_EVLHHESPLAT_EVLHHESPLATX_EVLHHOSSPLAT_EVLHHOSSPLATX_EVLHHOUSPLAT_EVLHHOUSPLATX_EVLWHE_EVLWHEX_EVLWHOS_EVLWHOSX_EVLWHOU_EVLWHOUX_EVLWHSPLAT_EVLWHSPLATX_EVLWWSPLAT_EVLWWSPLATX	= 410,
    EVSTDD_EVSTDDX_EVSTDH_EVSTDHX_EVSTDW_EVSTDWX_EVSTWHE_EVSTWHEX_EVSTWHO_EVSTWHOX_EVSTWWE_EVSTWWEX_EVSTWWO_EVSTWWOX	= 411,
    HRFID_ATTN_CLRBHRB_MFBHRBE_NAP_RFCI_RFDI_RFMCI_SC	= 412,
    RFI	= 413,
    RFID	= 414,
    DSS_DSSALL_DST_DST64_DSTST_DSTST64_DSTSTT_DSTSTT64_DSTT_DSTT64_ICBLQ_TLBIVAX_TLBLD_TLBLI_TLBRE_TLBRE2_TLBSX_TLBSX2_TLBSX2D_TLBWE_TLBWE2_MBAR_TRAP_DCCCI_ICCCI	= 415,
    ICBLC	= 416,
    MTSR_MTSRIN	= 417,
    MFDCR	= 418,
    MTDCR	= 419,
    NOP_GT_PWR6_NOP_GT_PWR7	= 420,
    TLBIA	= 421,
    WRTEE_WRTEEI	= 422,
    HASHCHK_HASHCHK8_HASHCHKP_HASHCHKP8_HASHST_HASHST8_HASHSTP_HASHSTP8_ADDEX_ADDEX8_CDTBCD_CDTBCD8_CBCDTD_CBCDTD8	= 423,
    MSYNC	= 424,
    SLBSYNC	= 425,
    SLBFEE_rec	= 426,
    STOP	= 427,
    DCBA_DCBI	= 428,
    FCFID_FCFIDS_FCFIDU_FCFIDUS_FCTID_FCTIDU_FCTIDUZ_FCTIDZ_FCTIW_FCTIWU_FCTIWUZ_FCTIWZ_FRE_FRES_FRIMD_FRIMS_FRIND_FRINS_FRIPD_FRIPS_FRIZD_FRIZS_FRSP_FRSQRTE_FRSQRTES	= 429,
    VCFSX_VCFUX_VCTSXS_VCTUXS	= 430,
    VCFSX_0_VCFUX_0_VCTSXS_0_VCTUXS_0_XVCVSPHP	= 431,
    VLOGEFP_VREFP_VRFIM_VRFIN_VRFIP_VRFIZ_VRSQRTEFP_XVCVDPSP_XVCVSXDSP_XVCVSXWSP_XVCVUXDSP_XVCVUXWSP_XVRESP_XVRSQRTESP	= 432,
    XSCVDPHP	= 433,
    XSCVDPSP_XSCVDPSXDS_XSCVDPSXDSs_XSCVDPSXWS_XSCVDPSXWSs_XSCVDPUXDS_XSCVDPUXDSs_XSCVDPUXWS_XSCVDPUXWSs_XSCVSPDP_XSCVSXDDP_XSCVUXDDP_XSRDPI_XSRDPIC_XSRDPIM_XSRDPIP_XSRDPIZ_XSREDP_XSRSQRTEDP	= 434,
    XVCVDPSXDS_XVCVDPSXWS_XVCVDPUXDS_XVCVDPUXWS_XVCVSPSXDS_XVCVSPSXWS_XVCVSPUXDS_XVCVSPUXWS_XVCVSXDDP_XVCVSXWDP_XVCVUXDDP_XVCVUXWDP_XVRDPI_XVRDPIC_XVRDPIM_XVRDPIP_XVRDPIZ_XVREDP_XVRSPI_XVRSPIC_XVRSPIM_XVRSPIP_XVRSPIZ_XVRSQRTEDP	= 435,
    XVCVSPBF16	= 436,
    FADDS_FMULS_FSUBS	= 437,
    FMUL	= 438,
    VADDFP	= 439,
    XSMULDP_XSMULSP	= 440,
    XVADDDP_XVMULDP_XVSUBDP	= 441,
    XVADDSP_XVMULSP_XVSUBSP	= 442,
    VMADDFP_VNMSUBFP	= 443,
    FADDS_rec_FMULS_rec_FSUBS_rec	= 444,
    FMUL_rec	= 445,
    FCFID_rec_FCFIDS_rec_FCFIDU_rec_FCFIDUS_rec_FCTID_rec_FCTIDU_rec_FCTIDUZ_rec_FCTIDZ_rec_FCTIW_rec_FCTIWU_rec_FCTIWUZ_rec_FCTIWZ_rec_FRE_rec_FRES_rec_FRIMD_rec_FRIMS_rec_FRIND_rec_FRINS_rec_FRIPD_rec_FRIPS_rec_FRIZD_rec_FRIZS_rec_FRSP_rec_FRSQRTE_rec_FRSQRTES_rec	= 446,
    BCC_BCCA_BCCCTR_BCCCTR8_BCCCTRL_BCCCTRL8_BCCL_BCCLA_BCCLR_BCCLRL_BCCTR_BCCTR8_BCCTR8n_BCCTRn_gBCCTR_BCCTRL_BCCTRL8_BCCTRL8n_BCCTRLn_gBCCTRL_BCLR_BCLRn_BDNZLR_BDNZLR8_BDNZLRm_BDNZLRp_BDZLR_BDZLR8_BDZLRm_BDZLRp_gBCLR_BCLRL_BCLRLn_BDNZLRL_BDNZLRLm_BDNZLRLp_BDZLRL_BDZLRLm_BDZLRLp_gBCLRL_BLR_BLR8_BLRL	= 447,
    CTRL_DEP_TAILB_TAILB8_TAILBA_TAILBA8	= 448,
    VGNB	= 449,
    VSBOX	= 450,
    CFUGED_PDEPD_PEXTD	= 451,
    VCFUGED_VCLZDM_VCTZDM_VPDEPD_VPEXTD	= 452,
    XSCVDPQP_XSCVQPDP_XSCVQPDPO_XSCVQPSDZ_XSCVQPSWZ_XSCVQPUDZ_XSCVQPUWZ_XSCVSDQP_XSCVUDQP_XSRQPI_XSRQPIX_XSRQPXP	= 453,
    XSCVQPSQZ_XSCVQPUQZ_XSCVSQQP_XSCVUQQP	= 454,
    HASHST_HASHST8_HASHSTP_HASHSTP8	= 455,
    XSMULQP_XSMULQPO	= 456,
    VDIVESQ_VDIVEUQ_VDIVSQ_VDIVUQ	= 457,
    VMODSQ_VMODUQ	= 458,
    VDIVSD_VDIVUD	= 459,
    VMODSD_VMODUD	= 460,
    VDIVSW_VDIVUW	= 461,
    VMODSW_VMODUW	= 462,
    VDIVESD_VDIVEUD	= 463,
    VDIVESW_VDIVEUW	= 464,
    BCDCFN_rec_BCDCFZ_rec_BCDCTN_rec_BCDCTZ_rec_BCDSETSGN_rec_VMUL10CUQ_VMUL10UQ_XSTSTDCQP_XSXSIGQP	= 465,
    XXGENPCVBM	= 466,
    BCDCPSGN_rec_BCDS_rec_BCDTRUNC_rec_BCDUS_rec_BCDUTRUNC_rec_VMUL10ECUQ_VMUL10EUQ	= 467,
    VADDCUQ_VSUBCUQ	= 468,
    XSCMPEQQP_XSCMPGEQP_XSCMPGTQP_XSMAXCQP_XSMINCQP	= 469,
    MTVSRBMI	= 470,
    CBCDTD_CBCDTD8_CDTBCD_CDTBCD8	= 471,
    FTSQRT	= 472,
    MTVSRBM_MTVSRDM_MTVSRHM_MTVSRQM_MTVSRWM_VCNTMBB_VCNTMBD_VCNTMBH_VCNTMBW_VEXPANDBM_VEXPANDDM_VEXPANDHM_VEXPANDQM_VEXPANDWM_VEXTRACTBM_VEXTRACTDM_VEXTRACTHM_VEXTRACTQM_VEXTRACTWM_XVTLSBB	= 473,
    RLDIC_rec	= 474,
    RLDICL_32_rec_RLDICL_rec_RLDICR_rec	= 475,
    RLWINM8_rec_RLWINM_rec	= 476,
    VCTZB_VCTZD_VCTZH_VCTZW_VPRTYBD_VPRTYBW	= 477,
    VPOPCNTB_VPOPCNTH	= 478,
    VSHASIGMAD_VSHASIGMAW	= 479,
    XSTSQRTDP	= 480,
    XVTSQRTDP	= 481,
    XVTSQRTSP	= 482,
    XVTSTDCDP_XVTSTDCSP	= 483,
    SLD_rec_SRD_rec	= 484,
    TDI	= 485,
    TWI	= 486,
    VADDCUW_VADDSBS_VADDSHS_VADDSWS_VADDUBS_VADDUHS_VADDUWS_VAVGSB_VAVGSH_VAVGSW_VAVGUB_VAVGUH_VAVGUW_VMAXFP_VMINFP_VSUBCUW_VSUBSBS_VSUBSHS_VSUBSWS_VSUBUBS_VSUBUHS_VSUBUWS	= 487,
    VCMPBFP_VCMPBFP_rec_VCMPEQFP_VCMPEQFP_rec_VCMPEQUB_rec_VCMPEQUH_rec_VCMPEQUW_rec_VCMPGEFP_VCMPGEFP_rec_VCMPGTFP_VCMPGTFP_rec_VCMPGTSB_rec_VCMPGTSH_rec_VCMPGTSW_rec_VCMPGTUB_rec_VCMPGTUH_rec_VCMPGTUW_rec_XVCMPEQSP_XVCMPEQSP_rec_XVCMPGESP_XVCMPGESP_rec_XVCMPGTSP_XVCMPGTSP_rec	= 488,
    VCMPEQUD_rec_VCMPGTSD_rec_VCMPGTUD_rec	= 489,
    VCMPEQUQ_VCMPEQUQ_rec_VCMPGTSQ_VCMPGTSQ_rec_VCMPGTUQ_VCMPGTUQ_rec	= 490,
    VCMPNEB_rec_VCMPNEH_rec_VCMPNEW_rec_VCMPNEZB_rec_VCMPNEZH_rec_VCMPNEZW_rec	= 491,
    VCMPSQ_VCMPUQ	= 492,
    XSMAXCDP_XSMAXJDP_XSMINCDP_XSMINJDP	= 493,
    TRAP	= 494,
    SRAWI8_rec_SRAWI_rec	= 495,
    VRLQ_VRLQNM_VSLQ_VSRAQ_VSRQ	= 496,
    VRLQMI	= 497,
    DSS_DSSALL	= 498,
    WAITP10	= 499,
    ADDI_ADDI8_LI_LI8_ADDIS_ADDIS8_LIS_LIS8_NEG_NEG8_NEG8O_NEGO	= 500,
    ADDIdtprelL32_ADDISdtprelHA32	= 501,
    ADDItlsldLADDR32	= 502,
    ADDItocL_ADDIStocHA_ADDIStocHA8	= 503,
    ADDIC_ADDIC8_ADDME_ADDME8_SUBFIC_SUBFIC8_SUBFME_SUBFME8_SUBFZE_SUBFZE8	= 504,
    ADDME8O_ADDMEO_ADDZE8O_ADDZEO_ANDI8_rec_ANDIS8_rec_SUBFME8O_SUBFMEO_SUBFZE8O_SUBFZEO	= 505,
    ADDZE_ADDZE8	= 506,
    ANDI_rec_ANDIS_rec	= 507,
    CMPDI_CMPWI_CMPLDI_CMPLWI	= 508,
    EXTSB_EXTSB8_EXTSB8_32_64_EXTSB8_rec_EXTSB_rec_EXTSH_EXTSH8_EXTSH8_32_64_EXTSH8_rec_EXTSH_rec_EXTSW_EXTSW_32_EXTSW_32_64_EXTSW_32_64_rec_EXTSW_rec	= 509,
    FABSD_FABSS_FMR_FNABSD_FNABSS_FNEGD_FNEGS	= 510,
    NEG8_rec_NEG_rec_ORI_ORI8_ORIS_ORIS8_XORI_XORI8_XORIS_XORIS8	= 511,
    NOP	= 512,
    RLDICL_RLDICL_32_RLDICL_32_64_RLDICR_RLDICR_32	= 513,
    RLWINM_RLWINM8	= 514,
    SETB_SETB8	= 515,
    SETBC_SETBC8_SETBCR_SETBCR8_SETNBC_SETNBC8_SETNBCR_SETNBCR8	= 516,
    SRAWI_SRAWI8	= 517,
    VEXTSB2D_VEXTSB2Ds_VEXTSB2W_VEXTSB2Ws_VEXTSH2D_VEXTSH2Ds_VEXTSH2W_VEXTSH2Ws_VEXTSW2D_VEXTSW2Ds_VNEGD_VNEGW	= 518,
    VEXTSD2Q	= 519,
    XSABSDP_XSNABSDP_XSNABSDPs_XSNEGDP	= 520,
    XSABSQP_XSNABSQP_XSNEGQP_XSXEXPQP_XVXEXPDP_XVXEXPSP	= 521,
    XVABSDP_XVNABSDP_XVNEGDP	= 522,
    XVXSIGDP_XVXSIGSP	= 523,
    ADDE8O_ADDEO_SUBFE8O_SUBFEO_SUBF8O_SUBFO	= 524,
    ADDEX_ADDEX8	= 525,
    ADD4O_ADD8O	= 526,
    CMPB_CMPB8	= 527,
    CRAND_CRANDC_CR6SET_CREQV_CRSET_CRNAND_CRNOR_CROR_CRORC_CR6UNSET_CRUNSET	= 528,
    DST_DST64_DSTT_DSTT64_DSTST_DSTST64_DSTSTT_DSTSTT64	= 529,
    VRLDNM_VRLWNM_V_SET0_V_SET0B_V_SET0H_XSCPSGNQP_XSIEXPQP_XVIEXPDP_XVIEXPSP	= 530,
    XXLEQVOnes	= 531,
    MFFS_MFFS_rec_MFFSL	= 532,
    MFFSCDRNI_MFFSCRNI	= 533,
    MTFSB0	= 534,
    ADDIC_rec_ADDME8_rec_ADDME_rec_ADDME8O_rec_ADDMEO_rec_ADDZE8_rec_ADDZE_rec_ADDZE8O_rec_ADDZEO_rec_SUBFME8_rec_SUBFME_rec_SUBFME8O_rec_SUBFMEO_rec_SUBFZE8_rec_SUBFZE_rec_SUBFZE8O_rec_SUBFZEO_rec	= 535,
    NEG8O_rec_NEGO_rec	= 536,
    ADDE8_rec_ADDE_rec_ADDE8O_rec_ADDEO_rec_SUBFE8_rec_SUBFE_rec_SUBFE8O_rec_SUBFEO_rec_SUBF8O_rec_SUBFO_rec	= 537,
    HRFID_SC	= 538,
    MTFSFI_MTFSFIb_MTFSFI_rec	= 539,
    FABSD_rec_FABSS_rec_FMR_rec_FNABSD_rec_FNABSS_rec_FNEGD_rec_FNEGS_rec	= 540,
    ADDC8_rec_ADDC_rec_SUBFC8_rec_SUBFC_rec	= 541,
    VSTRIBL_rec_VSTRIBR_rec_VSTRIHL_rec_VSTRIHR_rec	= 542,
    LBZ_LBZ8_LHZ_LHZ8_LWZ_LWZ8	= 543,
    LD	= 544,
    LDtoc_LDtocBA_LDtocCPT_LDtocJTI_LDtocL_SPILLTOVSR_LD_LWZtoc_LWZtocL	= 545,
    DFLOADf32	= 546,
    DFLOADf64	= 547,
    LFD	= 548,
    LHA_LHA8	= 549,
    LXSD_LXV	= 550,
    DCBT_DCBTST	= 551,
    ICBT	= 552,
    LDBRX	= 553,
    SPILLTOVSR_LDX	= 554,
    LXVRBX_LXVRDX_LXVRHX_LXVRWX	= 555,
    MTSR	= 556,
    MTVRSAVE_MTVRSAVEv	= 557,
    LBZCIX_LDCIX_LHZCIX_LWZCIX	= 558,
    PLBZ_PLBZ8_PLBZ8pc_PLBZpc_PLD_PLDpc_PLFD_PLFDpc_PLFS_PLFSpc_PLHA_PLHA8_PLHA8pc_PLHApc_PLHZ_PLHZ8_PLHZ8pc_PLHZpc_PLWA_PLWA8_PLWA8pc_PLWApc_PLWZ_PLWZ8_PLWZ8pc_PLWZpc_PLXSD_PLXSDpc_PLXSSP_PLXSSPpc_PLXV_PLXVpc_PLXVP_PLXVPpc	= 559,
    LFS	= 560,
    LXSSP	= 561,
    LXVP	= 562,
    LXVPX	= 563,
    MFSR	= 564,
    MFTB8	= 565,
    XXSETACCZ	= 566,
    XVBF16GER2_XVF16GER2_XVF32GER_XVF64GER_XVI16GER2_XVI16GER2S_XVI4GER8_XVI8GER4	= 567,
    XVBF16GER2NN_XVBF16GER2NP_XVBF16GER2PN_XVBF16GER2PP_XVF16GER2NN_XVF16GER2NP_XVF16GER2PN_XVF16GER2PP_XVF32GERNN_XVF32GERNP_XVF32GERPN_XVF32GERPP_XVF64GERNN_XVF64GERNP_XVF64GERPN_XVF64GERPP_XVI16GER2PP_XVI16GER2SPP_XVI4GER8PP_XVI8GER4PP	= 568,
    XVI8GER4SPP	= 569,
    PMXVBF16GER2_PMXVF16GER2_PMXVF32GER_PMXVF64GER_PMXVI16GER2_PMXVI16GER2S_PMXVI4GER8_PMXVI8GER4	= 570,
    PMXVBF16GER2NN_PMXVBF16GER2NP_PMXVBF16GER2PN_PMXVBF16GER2PP_PMXVF16GER2NN_PMXVF16GER2NP_PMXVF16GER2PN_PMXVF16GER2PP_PMXVF32GERNN_PMXVF32GERNP_PMXVF32GERPN_PMXVF32GERPP_PMXVF64GERNN_PMXVF64GERNP_PMXVF64GERPN_PMXVF64GERPP_PMXVI16GER2PP_PMXVI16GER2SPP_PMXVI4GER8PP_PMXVI8GER4PP	= 571,
    PMXVI8GER4SPP	= 572,
    XXMTACC	= 573,
    XXMFACC	= 574,
    VMULHSD_VMULHUD_VMULLD	= 575,
    LXVKQ	= 576,
    VSPLTISB_VSPLTISH_VSPLTISW	= 577,
    V_SETALLONES_V_SETALLONESB_V_SETALLONESH	= 578,
    XXSPLTIB	= 579,
    BRD_BRH_BRH8_BRW_BRW8	= 580,
    MFVSRLD_MTVSRWS_VCLZLSBB_VCTZLSBB_VEXTRACTD_VEXTRACTUB_VEXTRACTUH_VEXTRACTUW_VINSERTD_VINSERTW_VPRTYBQ	= 581,
    VGBBD_VUPKHSW_VUPKLSW	= 582,
    VSPLTB_VSPLTBs_VSPLTH_VSPLTHs_VSPLTW_XXSPLTW_XXSPLTWs	= 583,
    VSTRIBL_VSTRIBR_VSTRIHL_VSTRIHR_XXGENPCVDM_XXGENPCVHM_XXGENPCVWM	= 584,
    VUPKHPX_VUPKHSB_VUPKHSH_VUPKLPX_VUPKLSB_VUPKLSH	= 585,
    XVCVBF16SPN	= 586,
    XXBRD_XXBRH_XXBRQ_XXBRW_XXEXTRACTUW	= 587,
    VBPERMQ_VPKSDSS_VPKSDUS_VPKUDUM_VPKUDUS	= 588,
    VCLRLB_VCLRRB_VINSD_VINSW_VSLDBI_VSRDBI	= 589,
    VPKPX_VPKSHSS_VPKSHUS_VPKSWSS_VPKSWUS_VPKUHUM_VPKUHUS_VPKUWUM_VPKUWUS	= 590,
    VSLV_VSRV_XXINSERTW	= 591,
    VEXTDDVLX_VEXTDDVRX_VEXTDUBVLX_VEXTDUBVRX_VEXTDUHVLX_VEXTDUHVRX_VEXTDUWVLX_VEXTDUWVRX_VINSBLX_VINSBRX_VINSBVLX_VINSBVRX_VINSDLX_VINSDRX_VINSHLX_VINSHRX_VINSHVLX_VINSHVRX_VINSWLX_VINSWRX_VINSWVLX_VINSWVRX	= 592,
    VSUMSWS	= 593,
    XXSPLTIDP_XXSPLTIW	= 594,
    XXSPLTI32DX	= 595,
    XXBLENDVB_XXBLENDVD_XXBLENDVH_XXBLENDVW_XXEVAL	= 596,
    XXPERMX	= 597,
    PSTXVP_PSTXVPpc	= 598,
    STB_STB8_STH_STH8_STW_STW8	= 599,
    SPILLTOVSR_ST	= 600,
    STD	= 601,
    DFSTOREf32_DFSTOREf64	= 602,
    STFD_STFS	= 603,
    STFDU_STFSU	= 604,
    STXSD	= 605,
    STXSSP	= 606,
    STXV	= 607,
    DCBF_DCBST_DCBZ	= 608,
    ICBI	= 609,
    SPILLTOVSR_STX	= 610,
    STIWX	= 611,
    STXVRBX_STXVRDX_STXVRHX_STXVRWX	= 612,
    EnforceIEIO	= 613,
    TLBIE8P9_TLBIEP9	= 614,
    STHCIX_STWCIX	= 615,
    SYNCP10	= 616,
    PSTB_PSTB8_PSTB8pc_PSTBpc_PSTD_PSTDpc_PSTFD_PSTFDpc_PSTFS_PSTFSpc_PSTH_PSTH8_PSTH8pc_PSTHpc_PSTW_PSTW8_PSTW8pc_PSTWpc_PSTXSD_PSTXSDpc_PSTXSSP_PSTXSSPpc_PSTXV_PSTXVpc	= 617,
    STXVP	= 618,
    STXVPX	= 619,
    ATTN_NAP	= 620,
    DCBZL	= 621,
    DCCCI_ICBLQ_ICCCI_TLBLD_TLBLI_TLBRE2_TLBSX2_TLBSX2D_TLBWE2	= 622,
    CLRBHRB_MFBHRBE	= 623,
    PADDI_PADDI8_PADDI8pc_PADDIpc	= 624,
    PLI_PLI8	= 625,
    VMULESB_VMULESH_VMULEUB_VMULEUH_VMULOSB_VMULOSH_VMULOUB_VMULOUH_VSUM2SWS_VSUM4SBS_VSUM4SHS_VSUM4UBS	= 626,
    VMULESD_VMULEUD_VMULHSW_VMULHUW_VMULOSD_VMULOUD	= 627,
    VMSUMCUD	= 628,
    SCHED_LIST_END = 629
  };

} // namespace llvm::PPC::Sched

#endif // GET_INSTRINFO_SCHED_ENUM

#if defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

namespace llvm {

struct PPCInstrTable {
  MCInstrDesc Insts[3003];
  static_assert(alignof(MCInstrDesc) >= alignof(MCPhysReg), "Unwanted padding between Insts and ImplicitOps");
  MCPhysReg ImplicitOps[222];
  char Padding[sizeof(MCOperandInfo) - sizeof ImplicitOps % sizeof(MCOperandInfo)];
  static_assert(alignof(MCInstrDesc) >= alignof(MCOperandInfo), "Unwanted padding between Insts and OperandInfo");
  MCOperandInfo OperandInfo[1352];
};
} // namespace llvm

#endif // defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

#ifdef GET_INSTRINFO_MC_DESC
#undef GET_INSTRINFO_MC_DESC

namespace llvm {

static_assert((sizeof PPCInstrTable::ImplicitOps + sizeof PPCInstrTable::Padding) % sizeof(MCOperandInfo) == 0);
static constexpr unsigned PPCOpInfoBase = (sizeof PPCInstrTable::ImplicitOps + sizeof PPCInstrTable::Padding) / sizeof(MCOperandInfo);

extern const PPCInstrTable PPCDescs = {
  {
    { 3002,	4,	0,	4,	103,	2,	1,	PPCOpInfoBase + 1348,	109,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCat
    { 3001,	4,	0,	4,	103,	2,	2,	PPCOpInfoBase + 1348,	218,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCLat
    { 3000,	3,	0,	4,	447,	3,	2,	PPCOpInfoBase + 1345,	213,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCLRL
    { 2999,	3,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1345,	112,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCLR
    { 2998,	4,	0,	4,	103,	2,	2,	PPCOpInfoBase + 1341,	218,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCLAat
    { 2997,	3,	0,	4,	103,	2,	2,	PPCOpInfoBase + 1338,	218,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCLA
    { 2996,	3,	0,	4,	103,	2,	2,	PPCOpInfoBase + 1335,	218,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCL
    { 2995,	3,	0,	4,	447,	3,	2,	PPCOpInfoBase + 1345,	213,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCCTRL
    { 2994,	3,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1345,	112,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCCTR
    { 2993,	4,	0,	4,	103,	2,	1,	PPCOpInfoBase + 1341,	109,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCAat
    { 2992,	3,	0,	4,	103,	2,	1,	PPCOpInfoBase + 1338,	109,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBCA
    { 2991,	3,	0,	4,	103,	2,	1,	PPCOpInfoBase + 1335,	109,	0|(1ULL<<MCID::Branch), 0x38ULL },  // gBC
    { 2990,	5,	1,	8,	19,	0,	0,	PPCOpInfoBase + 1283,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // XXSSUMUDMCEXT
    { 2989,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1294,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXSSUMUDMC
    { 2988,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1294,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXSSUMUDM
    { 2987,	3,	1,	4,	583,	0,	0,	PPCOpInfoBase + 1324,	0,	0, 0x0ULL },  // XXSPLTWs
    { 2986,	3,	1,	4,	583,	0,	0,	PPCOpInfoBase + 1332,	0,	0, 0x0ULL },  // XXSPLTW
    { 2985,	2,	1,	8,	594,	0,	0,	PPCOpInfoBase + 668,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x80ULL },  // XXSPLTIW
    { 2984,	2,	1,	8,	594,	0,	0,	PPCOpInfoBase + 668,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x80ULL },  // XXSPLTIDP
    { 2983,	2,	1,	4,	579,	0,	0,	PPCOpInfoBase + 668,	0,	0, 0x0ULL },  // XXSPLTIB
    { 2982,	4,	1,	8,	595,	0,	0,	PPCOpInfoBase + 1328,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x80ULL },  // XXSPLTI32DX
    { 2981,	3,	1,	4,	166,	0,	0,	PPCOpInfoBase + 1324,	0,	0, 0x0ULL },  // XXSLDWIs
    { 2980,	4,	1,	4,	166,	0,	0,	PPCOpInfoBase + 1294,	0,	0, 0x0ULL },  // XXSLDWI
    { 2979,	1,	1,	4,	566,	0,	0,	PPCOpInfoBase + 1327,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // XXSETACCZ
    { 2978,	4,	1,	4,	271,	0,	0,	PPCOpInfoBase + 1279,	0,	0, 0x0ULL },  // XXSEL
    { 2977,	5,	1,	8,	597,	0,	0,	PPCOpInfoBase + 1283,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // XXPERMX
    { 2976,	4,	1,	4,	326,	0,	0,	PPCOpInfoBase + 1320,	0,	0, 0x0ULL },  // XXPERMR
    { 2975,	3,	1,	4,	166,	0,	0,	PPCOpInfoBase + 1324,	0,	0, 0x0ULL },  // XXPERMDIs
    { 2974,	4,	1,	4,	166,	0,	0,	PPCOpInfoBase + 1294,	0,	0, 0x0ULL },  // XXPERMDI
    { 2973,	4,	1,	4,	326,	0,	0,	PPCOpInfoBase + 1320,	0,	0, 0x0ULL },  // XXPERM
    { 2972,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1315,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXMULMULLOADD
    { 2971,	6,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1309,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXMULMULHIADD
    { 2970,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1294,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXMULMUL
    { 2969,	2,	1,	4,	19,	0,	0,	PPCOpInfoBase + 1307,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXMTACCW
    { 2968,	2,	1,	4,	573,	0,	0,	PPCOpInfoBase + 1305,	0,	0, 0x0ULL },  // XXMTACC
    { 2967,	3,	1,	4,	166,	0,	0,	PPCOpInfoBase + 1170,	0,	0, 0x0ULL },  // XXMRGLW
    { 2966,	3,	1,	4,	166,	0,	0,	PPCOpInfoBase + 1170,	0,	0, 0x0ULL },  // XXMRGHW
    { 2965,	2,	1,	4,	19,	0,	0,	PPCOpInfoBase + 1307,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXMFACCW
    { 2964,	2,	1,	4,	574,	0,	0,	PPCOpInfoBase + 1305,	0,	0, 0x0ULL },  // XXMFACC
    { 2963,	1,	1,	4,	168,	0,	0,	PPCOpInfoBase + 1302,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // XXLXORz
    { 2962,	1,	1,	4,	168,	0,	0,	PPCOpInfoBase + 1304,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // XXLXORspz
    { 2961,	1,	1,	4,	168,	0,	0,	PPCOpInfoBase + 1303,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // XXLXORdpz
    { 2960,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // XXLXOR
    { 2959,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 1173,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // XXLORf
    { 2958,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 1170,	0,	0, 0x0ULL },  // XXLORC
    { 2957,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // XXLOR
    { 2956,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // XXLNOR
    { 2955,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // XXLNAND
    { 2954,	1,	1,	4,	531,	0,	0,	PPCOpInfoBase + 1302,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Bitcast)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // XXLEQVOnes
    { 2953,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // XXLEQV
    { 2952,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 1170,	0,	0, 0x0ULL },  // XXLANDC
    { 2951,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // XXLAND
    { 2950,	4,	1,	4,	591,	0,	0,	PPCOpInfoBase + 1298,	0,	0, 0x0ULL },  // XXINSERTW
    { 2949,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1294,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXGFMUL128
    { 2948,	3,	1,	4,	584,	0,	0,	PPCOpInfoBase + 1291,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXGENPCVWM
    { 2947,	3,	1,	4,	584,	0,	0,	PPCOpInfoBase + 1291,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXGENPCVHM
    { 2946,	3,	1,	4,	584,	0,	0,	PPCOpInfoBase + 1291,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXGENPCVDM
    { 2945,	3,	1,	4,	466,	0,	0,	PPCOpInfoBase + 1291,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXGENPCVBM
    { 2944,	3,	1,	4,	587,	0,	0,	PPCOpInfoBase + 1288,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXEXTRACTUW
    { 2943,	5,	1,	8,	596,	0,	0,	PPCOpInfoBase + 1283,	0,	0, 0x80ULL },  // XXEVAL
    { 2942,	2,	1,	4,	587,	0,	0,	PPCOpInfoBase + 1230,	0,	0, 0x0ULL },  // XXBRW
    { 2941,	2,	1,	4,	587,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXBRQ
    { 2940,	2,	1,	4,	587,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXBRH
    { 2939,	2,	1,	4,	587,	0,	0,	PPCOpInfoBase + 1230,	0,	0, 0x0ULL },  // XXBRD
    { 2938,	4,	1,	8,	596,	0,	0,	PPCOpInfoBase + 1279,	0,	0, 0x80ULL },  // XXBLENDVW
    { 2937,	4,	1,	8,	596,	0,	0,	PPCOpInfoBase + 1279,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // XXBLENDVH
    { 2936,	4,	1,	8,	596,	0,	0,	PPCOpInfoBase + 1279,	0,	0, 0x80ULL },  // XXBLENDVD
    { 2935,	4,	1,	8,	596,	0,	0,	PPCOpInfoBase + 1279,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // XXBLENDVB
    { 2934,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1276,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXAESGENLKP
    { 2933,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1272,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXAESENCP
    { 2932,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1272,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XXAESDECP
    { 2931,	2,	1,	4,	523,	0,	0,	PPCOpInfoBase + 1230,	0,	0, 0x0ULL },  // XVXSIGSP
    { 2930,	2,	1,	4,	523,	0,	0,	PPCOpInfoBase + 1230,	0,	0, 0x0ULL },  // XVXSIGDP
    { 2929,	2,	1,	4,	521,	0,	0,	PPCOpInfoBase + 1230,	0,	0, 0x0ULL },  // XVXEXPSP
    { 2928,	2,	1,	4,	521,	0,	0,	PPCOpInfoBase + 1230,	0,	0, 0x0ULL },  // XVXEXPDP
    { 2927,	3,	1,	4,	483,	0,	0,	PPCOpInfoBase + 1269,	0,	0, 0x0ULL },  // XVTSTDCSP
    { 2926,	3,	1,	4,	483,	0,	0,	PPCOpInfoBase + 1269,	0,	0, 0x0ULL },  // XVTSTDCDP
    { 2925,	2,	1,	4,	482,	1,	0,	PPCOpInfoBase + 1267,	134,	0, 0x0ULL },  // XVTSQRTSP
    { 2924,	2,	1,	4,	481,	1,	0,	PPCOpInfoBase + 1267,	134,	0, 0x0ULL },  // XVTSQRTDP
    { 2923,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 1267,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVTLSBB
    { 2922,	3,	1,	4,	169,	1,	0,	PPCOpInfoBase + 1264,	134,	0, 0x0ULL },  // XVTDIVSP
    { 2921,	3,	1,	4,	164,	1,	0,	PPCOpInfoBase + 1264,	134,	0, 0x0ULL },  // XVTDIVDP
    { 2920,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVSUBUWM
    { 2919,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVSUBUHM
    { 2918,	3,	1,	4,	442,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVSUBSP
    { 2917,	3,	1,	4,	441,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVSUBDP
    { 2916,	2,	1,	4,	179,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVSQRTSP
    { 2915,	2,	1,	4,	181,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVSQRTDP
    { 2914,	2,	1,	4,	432,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRSQRTESP
    { 2913,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRSQRTEDP
    { 2912,	2,	1,	4,	435,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRSPIZ
    { 2911,	2,	1,	4,	435,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRSPIP
    { 2910,	2,	1,	4,	435,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRSPIM
    { 2909,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRSPIC
    { 2908,	2,	1,	4,	435,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRSPI
    { 2907,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0, 0x0ULL },  // XVRLW
    { 2906,	2,	1,	4,	432,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRESP
    { 2905,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVREDP
    { 2904,	2,	1,	4,	435,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRDPIZ
    { 2903,	2,	1,	4,	435,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRDPIP
    { 2902,	2,	1,	4,	435,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRDPIM
    { 2901,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRDPIC
    { 2900,	2,	1,	4,	435,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVRDPI
    { 2899,	4,	1,	4,	190,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVNMSUBMSP
    { 2898,	4,	1,	4,	193,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVNMSUBMDP
    { 2897,	4,	1,	4,	190,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVNMSUBASP
    { 2896,	4,	1,	4,	193,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVNMSUBADP
    { 2895,	4,	1,	4,	190,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVNMADDMSP
    { 2894,	4,	1,	4,	193,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVNMADDMDP
    { 2893,	4,	1,	4,	190,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVNMADDASP
    { 2892,	4,	1,	4,	193,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVNMADDADP
    { 2891,	2,	1,	4,	267,	1,	0,	PPCOpInfoBase + 1230,	134,	0, 0x0ULL },  // XVNEGSP
    { 2890,	2,	1,	4,	522,	1,	0,	PPCOpInfoBase + 1230,	134,	0, 0x0ULL },  // XVNEGDP
    { 2889,	2,	1,	4,	267,	1,	0,	PPCOpInfoBase + 1230,	134,	0, 0x0ULL },  // XVNABSSP
    { 2888,	2,	1,	4,	522,	1,	0,	PPCOpInfoBase + 1230,	134,	0, 0x0ULL },  // XVNABSDP
    { 2887,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVMULUWM
    { 2886,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVMULUHM
    { 2885,	3,	1,	4,	442,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVMULSP
    { 2884,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVMULHUW
    { 2883,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVMULHUH
    { 2882,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVMULHSW
    { 2881,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVMULHSH
    { 2880,	3,	1,	4,	441,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVMULDP
    { 2879,	4,	1,	4,	190,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVMSUBMSP
    { 2878,	4,	1,	4,	193,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVMSUBMDP
    { 2877,	4,	1,	4,	190,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVMSUBASP
    { 2876,	4,	1,	4,	193,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVMSUBADP
    { 2875,	3,	1,	4,	162,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVMINSP
    { 2874,	3,	1,	4,	162,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVMINDP
    { 2873,	3,	1,	4,	162,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVMAXSP
    { 2872,	3,	1,	4,	162,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVMAXDP
    { 2871,	4,	1,	4,	190,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVMADDMSP
    { 2870,	4,	1,	4,	193,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVMADDMDP
    { 2869,	4,	1,	4,	190,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVMADDASP
    { 2868,	4,	1,	4,	193,	1,	0,	PPCOpInfoBase + 1260,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVMADDADP
    { 2867,	3,	1,	4,	530,	0,	0,	PPCOpInfoBase + 1170,	0,	0, 0x0ULL },  // XVIEXPSP
    { 2866,	3,	1,	4,	530,	0,	0,	PPCOpInfoBase + 1170,	0,	0, 0x0ULL },  // XVIEXPDP
    { 2865,	4,	1,	4,	19,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI8GER4WSPP
    { 2864,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI8GER4WPP
    { 2863,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1239,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI8GER4W
    { 2862,	4,	1,	4,	569,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI8GER4SPP
    { 2861,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI8GER4PP
    { 2860,	3,	1,	4,	567,	0,	0,	PPCOpInfoBase + 1232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI8GER4
    { 2859,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI4GER8WPP
    { 2858,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1239,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI4GER8W
    { 2857,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI4GER8PP
    { 2856,	3,	1,	4,	567,	0,	0,	PPCOpInfoBase + 1232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI4GER8
    { 2855,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI16GER2WPP
    { 2854,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1239,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI16GER2W
    { 2853,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI16GER2SWPP
    { 2852,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1239,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI16GER2SW
    { 2851,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI16GER2SPP
    { 2850,	3,	1,	4,	567,	0,	0,	PPCOpInfoBase + 1232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI16GER2S
    { 2849,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI16GER2PP
    { 2848,	3,	1,	4,	567,	0,	0,	PPCOpInfoBase + 1232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVI16GER2
    { 2847,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1256,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF64GERWPP
    { 2846,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1256,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF64GERWPN
    { 2845,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1256,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF64GERWNP
    { 2844,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1256,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF64GERWNN
    { 2843,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1253,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF64GERW
    { 2842,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1249,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF64GERPP
    { 2841,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1249,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF64GERPN
    { 2840,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1249,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF64GERNP
    { 2839,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1249,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF64GERNN
    { 2838,	3,	1,	4,	567,	0,	0,	PPCOpInfoBase + 1246,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF64GER
    { 2837,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF32GERWPP
    { 2836,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF32GERWPN
    { 2835,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF32GERWNP
    { 2834,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF32GERWNN
    { 2833,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1239,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF32GERW
    { 2832,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF32GERPP
    { 2831,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF32GERPN
    { 2830,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF32GERNP
    { 2829,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF32GERNN
    { 2828,	3,	1,	4,	567,	0,	0,	PPCOpInfoBase + 1232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF32GER
    { 2827,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF16GER2WPP
    { 2826,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF16GER2WPN
    { 2825,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF16GER2WNP
    { 2824,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF16GER2WNN
    { 2823,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1239,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF16GER2W
    { 2822,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF16GER2PP
    { 2821,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF16GER2PN
    { 2820,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF16GER2NP
    { 2819,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF16GER2NN
    { 2818,	3,	1,	4,	567,	0,	0,	PPCOpInfoBase + 1232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVF16GER2
    { 2817,	3,	1,	4,	178,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVDIVSP
    { 2816,	3,	1,	4,	180,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVDIVDP
    { 2815,	2,	1,	4,	432,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVUXWSP
    { 2814,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0, 0x0ULL },  // XVCVUXWDP
    { 2813,	2,	1,	4,	432,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVUXDSP
    { 2812,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVUXDDP
    { 2811,	2,	1,	4,	432,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVSXWSP
    { 2810,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0, 0x0ULL },  // XVCVSXWDP
    { 2809,	2,	1,	4,	432,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVSXDSP
    { 2808,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVSXDDP
    { 2807,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVSPUXWS
    { 2806,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVSPUXDS
    { 2805,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVSPSXWS
    { 2804,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVSPSXDS
    { 2803,	2,	1,	4,	431,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVSPHP
    { 2802,	2,	1,	4,	194,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVSPDP
    { 2801,	2,	1,	4,	436,	0,	0,	PPCOpInfoBase + 1230,	0,	0, 0x0ULL },  // XVCVSPBF16
    { 2800,	2,	1,	4,	311,	0,	0,	PPCOpInfoBase + 1230,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVCVHPSP
    { 2799,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVDPUXWS
    { 2798,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVDPUXDS
    { 2797,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVDPSXWS
    { 2796,	2,	1,	4,	435,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVDPSXDS
    { 2795,	2,	1,	4,	432,	1,	0,	PPCOpInfoBase + 1230,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCVDPSP
    { 2794,	2,	1,	4,	586,	0,	0,	PPCOpInfoBase + 1230,	0,	0, 0x0ULL },  // XVCVBF16SPN
    { 2793,	3,	1,	4,	268,	1,	0,	PPCOpInfoBase + 1170,	134,	0, 0x0ULL },  // XVCPSGNSP
    { 2792,	3,	1,	4,	266,	1,	0,	PPCOpInfoBase + 1170,	134,	0, 0x0ULL },  // XVCPSGNDP
    { 2791,	3,	1,	4,	488,	1,	1,	PPCOpInfoBase + 1170,	211,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPGTSP_rec
    { 2790,	3,	1,	4,	488,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPGTSP
    { 2789,	3,	1,	4,	163,	1,	1,	PPCOpInfoBase + 1170,	211,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPGTDP_rec
    { 2788,	3,	1,	4,	163,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPGTDP
    { 2787,	3,	1,	4,	488,	1,	1,	PPCOpInfoBase + 1170,	211,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPGESP_rec
    { 2786,	3,	1,	4,	488,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPGESP
    { 2785,	3,	1,	4,	163,	1,	1,	PPCOpInfoBase + 1170,	211,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPGEDP_rec
    { 2784,	3,	1,	4,	163,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPGEDP
    { 2783,	3,	1,	4,	488,	1,	1,	PPCOpInfoBase + 1170,	211,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPEQSP_rec
    { 2782,	3,	1,	4,	488,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPEQSP
    { 2781,	3,	1,	4,	163,	1,	1,	PPCOpInfoBase + 1170,	211,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPEQDP_rec
    { 2780,	3,	1,	4,	163,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XVCMPEQDP
    { 2779,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVBF16GER2WPP
    { 2778,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVBF16GER2WPN
    { 2777,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVBF16GER2WNP
    { 2776,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1242,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVBF16GER2WNN
    { 2775,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 1239,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVBF16GER2W
    { 2774,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVBF16GER2PP
    { 2773,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVBF16GER2PN
    { 2772,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVBF16GER2NP
    { 2771,	4,	1,	4,	568,	0,	0,	PPCOpInfoBase + 1235,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVBF16GER2NN
    { 2770,	3,	1,	4,	567,	0,	0,	PPCOpInfoBase + 1232,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVBF16GER2
    { 2769,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVADDUWM
    { 2768,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XVADDUHM
    { 2767,	3,	1,	4,	442,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVADDSP
    { 2766,	3,	1,	4,	441,	1,	0,	PPCOpInfoBase + 1170,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XVADDDP
    { 2765,	2,	1,	4,	267,	1,	0,	PPCOpInfoBase + 1230,	134,	0, 0x0ULL },  // XVABSSP
    { 2764,	2,	1,	4,	522,	1,	0,	PPCOpInfoBase + 1230,	134,	0, 0x0ULL },  // XVABSDP
    { 2763,	2,	1,	4,	465,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSXSIGQP
    { 2762,	2,	1,	4,	278,	0,	0,	PPCOpInfoBase + 707,	0,	0, 0x0ULL },  // XSXSIGDP
    { 2761,	2,	1,	4,	521,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSXEXPQP
    { 2760,	2,	1,	4,	294,	0,	0,	PPCOpInfoBase + 707,	0,	0, 0x0ULL },  // XSXEXPDP
    { 2759,	3,	1,	4,	276,	0,	0,	PPCOpInfoBase + 1227,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSTSTDCSP
    { 2758,	3,	1,	4,	465,	0,	0,	PPCOpInfoBase + 1224,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSTSTDCQP
    { 2757,	3,	1,	4,	276,	0,	0,	PPCOpInfoBase + 1221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSTSTDCDP
    { 2756,	2,	1,	4,	480,	1,	0,	PPCOpInfoBase + 1219,	134,	0, 0x0ULL },  // XSTSQRTDP
    { 2755,	3,	1,	4,	161,	1,	0,	PPCOpInfoBase + 1182,	134,	0, 0x0ULL },  // XSTDIVDP
    { 2754,	3,	1,	4,	188,	0,	0,	PPCOpInfoBase + 1176,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSSUBSP
    { 2753,	3,	1,	4,	328,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSSUBQPO
    { 2752,	3,	1,	4,	328,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSSUBQP
    { 2751,	3,	1,	4,	188,	1,	0,	PPCOpInfoBase + 1173,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSSUBDP
    { 2750,	2,	1,	4,	174,	0,	0,	PPCOpInfoBase + 1189,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSSQRTSP
    { 2749,	2,	1,	4,	333,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSSQRTQPO
    { 2748,	2,	1,	4,	333,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSSQRTQP
    { 2747,	2,	1,	4,	176,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSSQRTDP
    { 2746,	2,	1,	4,	189,	0,	0,	PPCOpInfoBase + 1189,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSRSQRTESP
    { 2745,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSRSQRTEDP
    { 2744,	2,	1,	4,	189,	0,	0,	PPCOpInfoBase + 1195,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSRSP
    { 2743,	4,	1,	4,	453,	0,	0,	PPCOpInfoBase + 1215,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSRQPXP
    { 2742,	4,	1,	4,	453,	0,	0,	PPCOpInfoBase + 1215,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSRQPIX
    { 2741,	4,	1,	4,	453,	0,	0,	PPCOpInfoBase + 1215,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSRQPI
    { 2740,	2,	1,	4,	189,	0,	0,	PPCOpInfoBase + 1189,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSRESP
    { 2739,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSREDP
    { 2738,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSREBASE3T3UQM
    { 2737,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSREBASE3T2UQM
    { 2736,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSREBASE3T1UQM
    { 2735,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSREBASE2T4UQM
    { 2734,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSREBASE2T3UQM
    { 2733,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSREBASE2T2UQM
    { 2732,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSREBASE2T1UQM
    { 2731,	2,	1,	4,	434,	0,	0,	PPCOpInfoBase + 1168,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSRDPIZ
    { 2730,	2,	1,	4,	434,	0,	0,	PPCOpInfoBase + 1168,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSRDPIP
    { 2729,	2,	1,	4,	434,	0,	0,	PPCOpInfoBase + 1168,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSRDPIM
    { 2728,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSRDPIC
    { 2727,	2,	1,	4,	434,	0,	0,	PPCOpInfoBase + 1168,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSRDPI
    { 2726,	4,	1,	4,	330,	0,	0,	PPCOpInfoBase + 1211,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSNMSUBQPO
    { 2725,	4,	1,	4,	330,	0,	0,	PPCOpInfoBase + 1211,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSNMSUBQP
    { 2724,	4,	1,	4,	319,	0,	0,	PPCOpInfoBase + 1207,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSNMSUBMSP
    { 2723,	4,	1,	4,	319,	1,	0,	PPCOpInfoBase + 1203,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSNMSUBMDP
    { 2722,	4,	1,	4,	319,	0,	0,	PPCOpInfoBase + 1207,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSNMSUBASP
    { 2721,	4,	1,	4,	319,	1,	0,	PPCOpInfoBase + 1203,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSNMSUBADP
    { 2720,	4,	1,	4,	330,	0,	0,	PPCOpInfoBase + 1211,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSNMADDQPO
    { 2719,	4,	1,	4,	330,	0,	0,	PPCOpInfoBase + 1211,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSNMADDQP
    { 2718,	4,	1,	4,	319,	0,	0,	PPCOpInfoBase + 1207,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSNMADDMSP
    { 2717,	4,	1,	4,	319,	1,	0,	PPCOpInfoBase + 1203,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSNMADDMDP
    { 2716,	4,	1,	4,	319,	0,	0,	PPCOpInfoBase + 1207,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSNMADDASP
    { 2715,	4,	1,	4,	319,	1,	0,	PPCOpInfoBase + 1203,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSNMADDADP
    { 2714,	2,	1,	4,	521,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // XSNEGQP
    { 2713,	2,	1,	4,	520,	1,	0,	PPCOpInfoBase + 1168,	134,	0, 0x0ULL },  // XSNEGDP
    { 2712,	2,	1,	4,	521,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // XSNABSQP
    { 2711,	2,	1,	4,	520,	1,	0,	PPCOpInfoBase + 1189,	134,	0, 0x0ULL },  // XSNABSDPs
    { 2710,	2,	1,	4,	520,	1,	0,	PPCOpInfoBase + 1168,	134,	0, 0x0ULL },  // XSNABSDP
    { 2709,	3,	1,	4,	440,	0,	0,	PPCOpInfoBase + 1176,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSMULSP
    { 2708,	3,	1,	4,	456,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSMULQPO
    { 2707,	3,	1,	4,	456,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSMULQP
    { 2706,	3,	1,	4,	440,	1,	0,	PPCOpInfoBase + 1173,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSMULDP
    { 2705,	4,	1,	4,	330,	0,	0,	PPCOpInfoBase + 1211,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSMSUBQPO
    { 2704,	4,	1,	4,	330,	0,	0,	PPCOpInfoBase + 1211,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSMSUBQP
    { 2703,	4,	1,	4,	319,	0,	0,	PPCOpInfoBase + 1207,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSMSUBMSP
    { 2702,	4,	1,	4,	319,	1,	0,	PPCOpInfoBase + 1203,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSMSUBMDP
    { 2701,	4,	1,	4,	319,	0,	0,	PPCOpInfoBase + 1207,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSMSUBASP
    { 2700,	4,	1,	4,	319,	1,	0,	PPCOpInfoBase + 1203,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSMSUBADP
    { 2699,	3,	1,	4,	493,	0,	0,	PPCOpInfoBase + 1179,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSMINJDP
    { 2698,	3,	1,	4,	160,	1,	0,	PPCOpInfoBase + 1173,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSMINDP
    { 2697,	3,	1,	4,	469,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // XSMINCQP
    { 2696,	3,	1,	4,	493,	0,	0,	PPCOpInfoBase + 1173,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSMINCDP
    { 2695,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSMERGE3T1UQM
    { 2694,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSMERGE2T3UQM
    { 2693,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSMERGE2T2UQM
    { 2692,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSMERGE2T1UQM
    { 2691,	3,	1,	4,	493,	0,	0,	PPCOpInfoBase + 1179,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSMAXJDP
    { 2690,	3,	1,	4,	160,	1,	0,	PPCOpInfoBase + 1173,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSMAXDP
    { 2689,	3,	1,	4,	469,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // XSMAXCQP
    { 2688,	3,	1,	4,	493,	0,	0,	PPCOpInfoBase + 1173,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSMAXCDP
    { 2687,	4,	1,	4,	330,	0,	0,	PPCOpInfoBase + 1211,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSMADDQPO
    { 2686,	4,	1,	4,	330,	0,	0,	PPCOpInfoBase + 1211,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSMADDQP
    { 2685,	4,	1,	4,	319,	0,	0,	PPCOpInfoBase + 1207,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSMADDMSP
    { 2684,	4,	1,	4,	319,	1,	0,	PPCOpInfoBase + 1203,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSMADDMDP
    { 2683,	4,	1,	4,	319,	0,	0,	PPCOpInfoBase + 1207,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSMADDASP
    { 2682,	4,	1,	4,	319,	1,	0,	PPCOpInfoBase + 1203,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSMADDADP
    { 2681,	3,	1,	4,	530,	0,	0,	PPCOpInfoBase + 1200,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSIEXPQP
    { 2680,	3,	1,	4,	304,	0,	0,	PPCOpInfoBase + 1197,	0,	0, 0x0ULL },  // XSIEXPDP
    { 2679,	3,	1,	4,	184,	0,	0,	PPCOpInfoBase + 1176,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSDIVSP
    { 2678,	3,	1,	4,	332,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSDIVQPO
    { 2677,	3,	1,	4,	332,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSDIVQP
    { 2676,	3,	1,	4,	173,	1,	0,	PPCOpInfoBase + 1173,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSDIVDP
    { 2675,	2,	1,	4,	189,	0,	0,	PPCOpInfoBase + 1195,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVUXDSP
    { 2674,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVUXDDP
    { 2673,	2,	1,	4,	454,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // XSCVUQQP
    { 2672,	2,	1,	4,	453,	0,	0,	PPCOpInfoBase + 1185,	0,	0, 0x0ULL },  // XSCVUDQP
    { 2671,	2,	1,	4,	189,	0,	0,	PPCOpInfoBase + 1195,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVSXDSP
    { 2670,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVSXDDP
    { 2669,	2,	1,	4,	454,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // XSCVSQQP
    { 2668,	2,	1,	4,	283,	0,	0,	PPCOpInfoBase + 1193,	0,	0, 0x0ULL },  // XSCVSPDPN
    { 2667,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVSPDP
    { 2666,	2,	1,	4,	453,	0,	0,	PPCOpInfoBase + 1185,	0,	0, 0x0ULL },  // XSCVSDQP
    { 2665,	2,	1,	4,	453,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVQPUWZ
    { 2664,	2,	1,	4,	454,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // XSCVQPUQZ
    { 2663,	2,	1,	4,	453,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVQPUDZ
    { 2662,	2,	1,	4,	453,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVQPSWZ
    { 2661,	2,	1,	4,	454,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // XSCVQPSQZ
    { 2660,	2,	1,	4,	453,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVQPSDZ
    { 2659,	2,	1,	4,	453,	0,	0,	PPCOpInfoBase + 1191,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVQPDPO
    { 2658,	2,	1,	4,	453,	0,	0,	PPCOpInfoBase + 1191,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVQPDP
    { 2657,	2,	1,	4,	322,	0,	0,	PPCOpInfoBase + 1168,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSCVHPDP
    { 2656,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1189,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVDPUXWSs
    { 2655,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVDPUXWS
    { 2654,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1189,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVDPUXDSs
    { 2653,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVDPUXDS
    { 2652,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1189,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVDPSXWSs
    { 2651,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVDPSXWS
    { 2650,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1189,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVDPSXDSs
    { 2649,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVDPSXDS
    { 2648,	2,	1,	4,	189,	0,	0,	PPCOpInfoBase + 1187,	0,	0, 0x0ULL },  // XSCVDPSPN
    { 2647,	2,	1,	4,	434,	1,	0,	PPCOpInfoBase + 1168,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVDPSP
    { 2646,	2,	1,	4,	453,	0,	0,	PPCOpInfoBase + 1185,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCVDPQP
    { 2645,	2,	1,	4,	433,	0,	0,	PPCOpInfoBase + 1168,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSCVDPHP
    { 2644,	3,	1,	4,	530,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // XSCPSGNQP
    { 2643,	3,	1,	4,	293,	1,	0,	PPCOpInfoBase + 1173,	134,	0, 0x0ULL },  // XSCPSGNDP
    { 2642,	3,	1,	4,	327,	0,	0,	PPCOpInfoBase + 1118,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSCMPUQP
    { 2641,	3,	1,	4,	161,	1,	0,	PPCOpInfoBase + 1182,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCMPUDP
    { 2640,	3,	1,	4,	327,	0,	0,	PPCOpInfoBase + 1118,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSCMPOQP
    { 2639,	3,	1,	4,	161,	1,	0,	PPCOpInfoBase + 1182,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // XSCMPODP
    { 2638,	3,	1,	4,	469,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // XSCMPGTQP
    { 2637,	3,	1,	4,	279,	0,	0,	PPCOpInfoBase + 1179,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSCMPGTDP
    { 2636,	3,	1,	4,	469,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // XSCMPGEQP
    { 2635,	3,	1,	4,	279,	0,	0,	PPCOpInfoBase + 1179,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSCMPGEDP
    { 2634,	3,	1,	4,	327,	0,	0,	PPCOpInfoBase + 1118,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSCMPEXPQP
    { 2633,	3,	1,	4,	279,	0,	0,	PPCOpInfoBase + 1182,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSCMPEXPDP
    { 2632,	3,	1,	4,	469,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // XSCMPEQQP
    { 2631,	3,	1,	4,	279,	0,	0,	PPCOpInfoBase + 1179,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSCMPEQDP
    { 2630,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSADDSUBUQM
    { 2629,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSADDSUBSUQM
    { 2628,	3,	1,	4,	188,	0,	0,	PPCOpInfoBase + 1176,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSADDSP
    { 2627,	3,	1,	4,	328,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSADDQPO
    { 2626,	3,	1,	4,	328,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSADDQP
    { 2625,	3,	1,	4,	188,	1,	0,	PPCOpInfoBase + 1173,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // XSADDDP
    { 2624,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSADDADDUQM
    { 2623,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // XSADDADDSUQM
    { 2622,	2,	1,	4,	521,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // XSABSQP
    { 2621,	2,	1,	4,	520,	1,	0,	PPCOpInfoBase + 1168,	134,	0, 0x0ULL },  // XSABSDP
    { 2620,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // XOR_rec
    { 2619,	3,	1,	4,	511,	0,	0,	PPCOpInfoBase + 180,	0,	0, 0x8ULL },  // XORIS8
    { 2618,	3,	1,	4,	511,	0,	0,	PPCOpInfoBase + 183,	0,	0, 0x8ULL },  // XORIS
    { 2617,	3,	1,	4,	511,	0,	0,	PPCOpInfoBase + 180,	0,	0, 0x8ULL },  // XORI8
    { 2616,	3,	1,	4,	511,	0,	0,	PPCOpInfoBase + 183,	0,	0, 0x8ULL },  // XORI
    { 2615,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // XOR8_rec
    { 2614,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // XOR8
    { 2613,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // XOR
    { 2612,	1,	0,	4,	422,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRTEEI
    { 2611,	1,	0,	4,	422,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WRTEE
    { 2610,	2,	0,	4,	499,	0,	0,	PPCOpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WAITP10
    { 2609,	1,	0,	4,	297,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // WAIT
    { 2608,	1,	1,	4,	578,	0,	0,	PPCOpInfoBase + 706,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x28ULL },  // V_SETALLONESH
    { 2607,	1,	1,	4,	578,	0,	0,	PPCOpInfoBase + 706,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x28ULL },  // V_SETALLONESB
    { 2606,	1,	1,	4,	578,	0,	0,	PPCOpInfoBase + 706,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x28ULL },  // V_SETALLONES
    { 2605,	1,	1,	4,	530,	0,	0,	PPCOpInfoBase + 706,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x28ULL },  // V_SET0H
    { 2604,	1,	1,	4,	530,	0,	0,	PPCOpInfoBase + 706,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x28ULL },  // V_SET0B
    { 2603,	1,	1,	4,	530,	0,	0,	PPCOpInfoBase + 706,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x28ULL },  // V_SET0
    { 2602,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VXOR
    { 2601,	2,	1,	4,	582,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VUPKLSW
    { 2600,	2,	1,	4,	0,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUPKLSNTOB
    { 2599,	2,	1,	4,	585,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VUPKLSH
    { 2598,	2,	1,	4,	585,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VUPKLSB
    { 2597,	2,	1,	4,	585,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VUPKLPX
    { 2596,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 300,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUPKINT8TOFP32
    { 2595,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 300,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUPKINT8TOBF16
    { 2594,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 300,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUPKINT4TOFP32
    { 2593,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 300,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUPKINT4TOBF16
    { 2592,	2,	1,	4,	582,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VUPKHSW
    { 2591,	2,	1,	4,	0,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUPKHSNTOB
    { 2590,	2,	1,	4,	585,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VUPKHSH
    { 2589,	2,	1,	4,	585,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VUPKHSB
    { 2588,	2,	1,	4,	585,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VUPKHPX
    { 2587,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUCMPRLN
    { 2586,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUCMPRLH
    { 2585,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUCMPRLB
    { 2584,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUCMPRHN
    { 2583,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUCMPRHH
    { 2582,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VUCMPRHB
    { 2581,	3,	1,	4,	593,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VSUMSWS
    { 2580,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VSUM4UBS
    { 2579,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VSUM4SHS
    { 2578,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VSUM4SBS
    { 2577,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VSUM2SWS
    { 2576,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBUWS
    { 2575,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBUWM
    { 2574,	3,	1,	4,	239,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VSUBUQM
    { 2573,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBUHS
    { 2572,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBUHM
    { 2571,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VSUBUDM
    { 2570,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBUBS
    { 2569,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBUBM
    { 2568,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBSWS
    { 2567,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBSHS
    { 2566,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBSBS
    { 2565,	3,	1,	4,	192,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBFP
    { 2564,	4,	1,	4,	238,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x0ULL },  // VSUBEUQM
    { 2563,	4,	1,	4,	238,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x0ULL },  // VSUBECUQ
    { 2562,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSUBCUW
    { 2561,	3,	1,	4,	468,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VSUBCUQ
    { 2560,	2,	1,	4,	542,	0,	1,	PPCOpInfoBase + 306,	78,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VSTRIHR_rec
    { 2559,	2,	1,	4,	584,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VSTRIHR
    { 2558,	2,	1,	4,	542,	0,	1,	PPCOpInfoBase + 306,	78,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VSTRIHL_rec
    { 2557,	2,	1,	4,	584,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VSTRIHL
    { 2556,	2,	1,	4,	542,	0,	1,	PPCOpInfoBase + 306,	78,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VSTRIBR_rec
    { 2555,	2,	1,	4,	584,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VSTRIBR
    { 2554,	2,	1,	4,	542,	0,	1,	PPCOpInfoBase + 306,	78,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VSTRIBL_rec
    { 2553,	2,	1,	4,	584,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VSTRIBL
    { 2552,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSRW
    { 2551,	3,	1,	4,	591,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VSRV
    { 2550,	3,	1,	4,	496,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VSRQ
    { 2549,	3,	1,	4,	231,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSRO
    { 2548,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSRH
    { 2547,	4,	1,	4,	589,	0,	0,	PPCOpInfoBase + 296,	0,	0, 0x0ULL },  // VSRDBI
    { 2546,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VSRD
    { 2545,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSRB
    { 2544,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSRAW
    { 2543,	3,	1,	4,	496,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VSRAQ
    { 2542,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSRAH
    { 2541,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VSRAD
    { 2540,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSRAB
    { 2539,	3,	1,	4,	231,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSR
    { 2538,	3,	1,	4,	583,	0,	0,	PPCOpInfoBase + 1110,	0,	0, 0x28ULL },  // VSPLTW
    { 2537,	2,	1,	4,	577,	0,	0,	PPCOpInfoBase + 736,	0,	0, 0x28ULL },  // VSPLTISW
    { 2536,	2,	1,	4,	577,	0,	0,	PPCOpInfoBase + 736,	0,	0, 0x28ULL },  // VSPLTISH
    { 2535,	2,	1,	4,	577,	0,	0,	PPCOpInfoBase + 736,	0,	0, 0x28ULL },  // VSPLTISB
    { 2534,	3,	1,	4,	583,	0,	0,	PPCOpInfoBase + 1165,	0,	0, 0x28ULL },  // VSPLTHs
    { 2533,	3,	1,	4,	583,	0,	0,	PPCOpInfoBase + 1110,	0,	0, 0x28ULL },  // VSPLTH
    { 2532,	3,	1,	4,	583,	0,	0,	PPCOpInfoBase + 1165,	0,	0, 0x28ULL },  // VSPLTBs
    { 2531,	3,	1,	4,	583,	0,	0,	PPCOpInfoBase + 1110,	0,	0, 0x28ULL },  // VSPLTB
    { 2530,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSLW
    { 2529,	3,	1,	4,	591,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VSLV
    { 2528,	3,	1,	4,	496,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VSLQ
    { 2527,	3,	1,	4,	231,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSLO
    { 2526,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSLH
    { 2525,	4,	1,	4,	231,	0,	0,	PPCOpInfoBase + 296,	0,	0, 0x28ULL },  // VSLDOI
    { 2524,	4,	1,	4,	589,	0,	0,	PPCOpInfoBase + 296,	0,	0, 0x0ULL },  // VSLDBI
    { 2523,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VSLD
    { 2522,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSLB
    { 2521,	3,	1,	4,	231,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VSL
    { 2520,	4,	1,	4,	479,	0,	0,	PPCOpInfoBase + 1161,	0,	0, 0x0ULL },  // VSHASIGMAW
    { 2519,	4,	1,	4,	479,	0,	0,	PPCOpInfoBase + 1161,	0,	0, 0x0ULL },  // VSHASIGMAD
    { 2518,	4,	1,	4,	270,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x28ULL },  // VSEL
    { 2517,	2,	1,	4,	450,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VSBOX
    { 2516,	2,	1,	4,	432,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VRSQRTEFP
    { 2515,	3,	1,	4,	530,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VRLWNM
    { 2514,	4,	1,	4,	264,	0,	0,	PPCOpInfoBase + 1157,	0,	0, 0x0ULL },  // VRLWMI
    { 2513,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VRLW
    { 2512,	3,	1,	4,	496,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VRLQNM
    { 2511,	4,	1,	4,	497,	0,	0,	PPCOpInfoBase + 1157,	0,	0, 0x0ULL },  // VRLQMI
    { 2510,	3,	1,	4,	496,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VRLQ
    { 2509,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VRLH
    { 2508,	3,	1,	4,	530,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VRLDNM
    { 2507,	4,	1,	4,	264,	0,	0,	PPCOpInfoBase + 1157,	0,	0, 0x0ULL },  // VRLDMI
    { 2506,	3,	1,	4,	265,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VRLD
    { 2505,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VRLB
    { 2504,	2,	1,	4,	432,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VRFIZ
    { 2503,	2,	1,	4,	432,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VRFIP
    { 2502,	2,	1,	4,	432,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VRFIN
    { 2501,	2,	1,	4,	432,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VRFIM
    { 2500,	2,	1,	4,	432,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VREFP
    { 2499,	2,	1,	4,	477,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VPRTYBW
    { 2498,	2,	1,	4,	581,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VPRTYBQ
    { 2497,	2,	1,	4,	477,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VPRTYBD
    { 2496,	2,	1,	4,	233,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VPOPCNTW
    { 2495,	2,	1,	4,	478,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VPOPCNTH
    { 2494,	2,	1,	4,	310,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VPOPCNTD
    { 2493,	2,	1,	4,	478,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VPOPCNTB
    { 2492,	3,	1,	4,	183,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VPMSUMW
    { 2491,	3,	1,	4,	183,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VPMSUMH
    { 2490,	3,	1,	4,	183,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VPMSUMD
    { 2489,	3,	1,	4,	183,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VPMSUMB
    { 2488,	3,	1,	4,	590,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VPKUWUS
    { 2487,	3,	1,	4,	590,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VPKUWUM
    { 2486,	3,	1,	4,	590,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VPKUHUS
    { 2485,	3,	1,	4,	590,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VPKUHUM
    { 2484,	3,	1,	4,	588,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VPKUDUS
    { 2483,	3,	1,	4,	588,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VPKUDUM
    { 2482,	3,	1,	4,	590,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VPKSWUS
    { 2481,	3,	1,	4,	590,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VPKSWSS
    { 2480,	3,	1,	4,	590,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VPKSHUS
    { 2479,	3,	1,	4,	590,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VPKSHSS
    { 2478,	3,	1,	4,	588,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VPKSDUS
    { 2477,	3,	1,	4,	588,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VPKSDSS
    { 2476,	3,	1,	4,	590,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VPKPX
    { 2475,	3,	1,	4,	452,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VPEXTD
    { 2474,	4,	1,	4,	230,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x0ULL },  // VPERMXOR
    { 2473,	4,	1,	4,	324,	0,	0,	PPCOpInfoBase + 1106,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VPERMR
    { 2472,	4,	1,	4,	165,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x28ULL },  // VPERM
    { 2471,	3,	1,	4,	452,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VPDEPD
    { 2470,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VORC
    { 2469,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VOR
    { 2468,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VNOR
    { 2467,	4,	1,	4,	443,	0,	0,	PPCOpInfoBase + 1106,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VNMSUBFP
    { 2466,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VNEGW
    { 2465,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VNEGD
    { 2464,	3,	1,	4,	183,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VNCIPHERLAST
    { 2463,	3,	1,	4,	183,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VNCIPHER
    { 2462,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VNAND
    { 2461,	3,	1,	4,	242,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VMULUWM
    { 2460,	3,	1,	4,	241,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VMULOUW
    { 2459,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMULOUH
    { 2458,	3,	1,	4,	627,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMULOUD
    { 2457,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMULOUB
    { 2456,	3,	1,	4,	241,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VMULOSW
    { 2455,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMULOSH
    { 2454,	3,	1,	4,	627,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMULOSD
    { 2453,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMULOSB
    { 2452,	3,	1,	4,	575,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMULLD
    { 2451,	3,	1,	4,	627,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMULHUW
    { 2450,	3,	1,	4,	575,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMULHUD
    { 2449,	3,	1,	4,	627,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMULHSW
    { 2448,	3,	1,	4,	575,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMULHSD
    { 2447,	3,	1,	4,	241,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VMULEUW
    { 2446,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMULEUH
    { 2445,	3,	1,	4,	627,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMULEUD
    { 2444,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMULEUB
    { 2443,	3,	1,	4,	241,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VMULESW
    { 2442,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMULESH
    { 2441,	3,	1,	4,	627,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMULESD
    { 2440,	3,	1,	4,	626,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMULESB
    { 2439,	2,	1,	4,	465,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VMUL10UQ
    { 2438,	3,	1,	4,	467,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VMUL10EUQ
    { 2437,	3,	1,	4,	467,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VMUL10ECUQ
    { 2436,	2,	1,	4,	465,	0,	0,	PPCOpInfoBase + 306,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VMUL10CUQ
    { 2435,	4,	1,	4,	240,	0,	0,	PPCOpInfoBase + 1106,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VMSUMUHS
    { 2434,	4,	1,	4,	240,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x28ULL },  // VMSUMUHM
    { 2433,	4,	1,	4,	167,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x0ULL },  // VMSUMUDM
    { 2432,	4,	1,	4,	240,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x28ULL },  // VMSUMUBM
    { 2431,	4,	1,	4,	240,	0,	0,	PPCOpInfoBase + 1106,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VMSUMSHS
    { 2430,	4,	1,	4,	240,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x28ULL },  // VMSUMSHM
    { 2429,	4,	1,	4,	240,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x28ULL },  // VMSUMMBM
    { 2428,	4,	1,	4,	628,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x0ULL },  // VMSUMCUD
    { 2427,	3,	1,	4,	269,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMRGOW
    { 2426,	3,	1,	4,	231,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VMRGLW
    { 2425,	3,	1,	4,	231,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VMRGLH
    { 2424,	3,	1,	4,	231,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VMRGLB
    { 2423,	3,	1,	4,	231,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VMRGHW
    { 2422,	3,	1,	4,	231,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VMRGHH
    { 2421,	3,	1,	4,	231,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VMRGHB
    { 2420,	3,	1,	4,	269,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMRGEW
    { 2419,	3,	1,	4,	462,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMODUW
    { 2418,	3,	1,	4,	458,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMODUQ
    { 2417,	3,	1,	4,	460,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMODUD
    { 2416,	3,	1,	4,	462,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMODSW
    { 2415,	3,	1,	4,	458,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMODSQ
    { 2414,	3,	1,	4,	460,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VMODSD
    { 2413,	4,	1,	4,	240,	0,	0,	PPCOpInfoBase + 1106,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMLADDUHM
    { 2412,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMINUW
    { 2411,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMINUH
    { 2410,	3,	1,	4,	234,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VMINUD
    { 2409,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMINUB
    { 2408,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMINSW
    { 2407,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMINSH
    { 2406,	3,	1,	4,	234,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VMINSD
    { 2405,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMINSB
    { 2404,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMINFP
    { 2403,	4,	1,	4,	240,	0,	0,	PPCOpInfoBase + 1106,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VMHRADDSHS
    { 2402,	4,	1,	4,	240,	0,	0,	PPCOpInfoBase + 1106,	0,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects), 0x28ULL },  // VMHADDSHS
    { 2401,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMAXUW
    { 2400,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMAXUH
    { 2399,	3,	1,	4,	234,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VMAXUD
    { 2398,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMAXUB
    { 2397,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMAXSW
    { 2396,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMAXSH
    { 2395,	3,	1,	4,	234,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VMAXSD
    { 2394,	3,	1,	4,	232,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMAXSB
    { 2393,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMAXFP
    { 2392,	4,	1,	4,	443,	0,	0,	PPCOpInfoBase + 1106,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VMADDFP
    { 2391,	2,	1,	4,	432,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VLOGEFP
    { 2390,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1137,	0,	0, 0x0ULL },  // VINSWVRX
    { 2389,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1137,	0,	0, 0x0ULL },  // VINSWVLX
    { 2388,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1133,	0,	0, 0x0ULL },  // VINSWRX
    { 2387,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1133,	0,	0, 0x0ULL },  // VINSWLX
    { 2386,	4,	1,	4,	589,	0,	0,	PPCOpInfoBase + 1153,	0,	0, 0x0ULL },  // VINSW
    { 2385,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1137,	0,	0, 0x0ULL },  // VINSHVRX
    { 2384,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1137,	0,	0, 0x0ULL },  // VINSHVLX
    { 2383,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1133,	0,	0, 0x0ULL },  // VINSHRX
    { 2382,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1133,	0,	0, 0x0ULL },  // VINSHLX
    { 2381,	3,	1,	4,	581,	0,	0,	PPCOpInfoBase + 1110,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VINSERTW
    { 2380,	4,	1,	4,	325,	0,	0,	PPCOpInfoBase + 1149,	0,	0, 0x0ULL },  // VINSERTH
    { 2379,	3,	1,	4,	581,	0,	0,	PPCOpInfoBase + 1110,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VINSERTD
    { 2378,	4,	1,	4,	325,	0,	0,	PPCOpInfoBase + 1149,	0,	0, 0x0ULL },  // VINSERTB
    { 2377,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1145,	0,	0, 0x0ULL },  // VINSDRX
    { 2376,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1145,	0,	0, 0x0ULL },  // VINSDLX
    { 2375,	4,	1,	4,	589,	0,	0,	PPCOpInfoBase + 1141,	0,	0, 0x0ULL },  // VINSD
    { 2374,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1137,	0,	0, 0x0ULL },  // VINSBVRX
    { 2373,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1137,	0,	0, 0x0ULL },  // VINSBVLX
    { 2372,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1133,	0,	0, 0x0ULL },  // VINSBRX
    { 2371,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1133,	0,	0, 0x0ULL },  // VINSBLX
    { 2370,	3,	1,	4,	449,	0,	0,	PPCOpInfoBase + 1121,	0,	0, 0x0ULL },  // VGNB
    { 2369,	2,	1,	4,	582,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VGBBD
    { 2368,	3,	1,	4,	325,	0,	0,	PPCOpInfoBase + 1130,	0,	0, 0x200ULL },  // VEXTUWRX
    { 2367,	3,	1,	4,	325,	0,	0,	PPCOpInfoBase + 1130,	0,	0, 0x200ULL },  // VEXTUWLX
    { 2366,	3,	1,	4,	325,	0,	0,	PPCOpInfoBase + 1130,	0,	0, 0x200ULL },  // VEXTUHRX
    { 2365,	3,	1,	4,	325,	0,	0,	PPCOpInfoBase + 1130,	0,	0, 0x200ULL },  // VEXTUHLX
    { 2364,	3,	1,	4,	325,	0,	0,	PPCOpInfoBase + 1130,	0,	0, 0x200ULL },  // VEXTUBRX
    { 2363,	3,	1,	4,	325,	0,	0,	PPCOpInfoBase + 1130,	0,	0, 0x200ULL },  // VEXTUBLX
    { 2362,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 1128,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VEXTSW2Ds
    { 2361,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXTSW2D
    { 2360,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 1128,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VEXTSH2Ws
    { 2359,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXTSH2W
    { 2358,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 1128,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VEXTSH2Ds
    { 2357,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXTSH2D
    { 2356,	2,	1,	4,	519,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXTSD2Q
    { 2355,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 1128,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VEXTSB2Ws
    { 2354,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXTSB2W
    { 2353,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 1128,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VEXTSB2Ds
    { 2352,	2,	1,	4,	518,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXTSB2D
    { 2351,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 1116,	0,	0, 0x200ULL },  // VEXTRACTWM
    { 2350,	3,	1,	4,	581,	0,	0,	PPCOpInfoBase + 1110,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VEXTRACTUW
    { 2349,	3,	1,	4,	581,	0,	0,	PPCOpInfoBase + 1110,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VEXTRACTUH
    { 2348,	3,	1,	4,	581,	0,	0,	PPCOpInfoBase + 1110,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VEXTRACTUB
    { 2347,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 1116,	0,	0, 0x0ULL },  // VEXTRACTQM
    { 2346,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 1116,	0,	0, 0x200ULL },  // VEXTRACTHM
    { 2345,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 1116,	0,	0, 0x200ULL },  // VEXTRACTDM
    { 2344,	3,	1,	4,	581,	0,	0,	PPCOpInfoBase + 1110,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VEXTRACTD
    { 2343,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 1116,	0,	0, 0x200ULL },  // VEXTRACTBM
    { 2342,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1124,	0,	0, 0x0ULL },  // VEXTDUWVRX
    { 2341,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1124,	0,	0, 0x0ULL },  // VEXTDUWVLX
    { 2340,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1124,	0,	0, 0x0ULL },  // VEXTDUHVRX
    { 2339,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1124,	0,	0, 0x0ULL },  // VEXTDUHVLX
    { 2338,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1124,	0,	0, 0x0ULL },  // VEXTDUBVRX
    { 2337,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1124,	0,	0, 0x0ULL },  // VEXTDUBVLX
    { 2336,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1124,	0,	0, 0x0ULL },  // VEXTDDVRX
    { 2335,	4,	1,	4,	592,	0,	0,	PPCOpInfoBase + 1124,	0,	0, 0x0ULL },  // VEXTDDVLX
    { 2334,	2,	1,	4,	191,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VEXPTEFP
    { 2333,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXPANDWM
    { 2332,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXPANDQM
    { 2331,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXPANDHM
    { 2330,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXPANDDM
    { 2329,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VEXPANDBM
    { 2328,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VEQV
    { 2327,	3,	1,	4,	461,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVUW
    { 2326,	3,	1,	4,	457,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVUQ
    { 2325,	3,	1,	4,	459,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVUD
    { 2324,	3,	1,	4,	461,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVSW
    { 2323,	3,	1,	4,	457,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVSQ
    { 2322,	3,	1,	4,	459,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVSD
    { 2321,	3,	1,	4,	464,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVEUW
    { 2320,	3,	1,	4,	457,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVEUQ
    { 2319,	3,	1,	4,	463,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVEUD
    { 2318,	3,	1,	4,	464,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVESW
    { 2317,	3,	1,	4,	457,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVESQ
    { 2316,	3,	1,	4,	463,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VDIVESD
    { 2315,	2,	1,	4,	477,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VCTZW
    { 2314,	2,	1,	4,	581,	0,	0,	PPCOpInfoBase + 1116,	0,	0, 0x0ULL },  // VCTZLSBB
    { 2313,	2,	1,	4,	477,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VCTZH
    { 2312,	3,	1,	4,	452,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VCTZDM
    { 2311,	2,	1,	4,	477,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VCTZD
    { 2310,	2,	1,	4,	477,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VCTZB
    { 2309,	2,	1,	4,	431,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VCTUXS_0
    { 2308,	3,	1,	4,	430,	0,	0,	PPCOpInfoBase + 1110,	0,	0, 0x28ULL },  // VCTUXS
    { 2307,	2,	1,	4,	431,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VCTSXS_0
    { 2306,	3,	1,	4,	430,	0,	0,	PPCOpInfoBase + 1110,	0,	0, 0x28ULL },  // VCTSXS
    { 2305,	3,	1,	4,	473,	0,	0,	PPCOpInfoBase + 1121,	0,	0, 0x0ULL },  // VCNTMBW
    { 2304,	3,	1,	4,	473,	0,	0,	PPCOpInfoBase + 1121,	0,	0, 0x0ULL },  // VCNTMBH
    { 2303,	3,	1,	4,	473,	0,	0,	PPCOpInfoBase + 1121,	0,	0, 0x0ULL },  // VCNTMBD
    { 2302,	3,	1,	4,	473,	0,	0,	PPCOpInfoBase + 1121,	0,	0, 0x0ULL },  // VCNTMBB
    { 2301,	3,	1,	4,	492,	0,	0,	PPCOpInfoBase + 1118,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VCMPUQ
    { 2300,	3,	1,	4,	492,	0,	0,	PPCOpInfoBase + 1118,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // VCMPSQ
    { 2299,	3,	1,	4,	491,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPNEZW_rec
    { 2298,	3,	1,	4,	307,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPNEZW
    { 2297,	3,	1,	4,	491,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPNEZH_rec
    { 2296,	3,	1,	4,	307,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPNEZH
    { 2295,	3,	1,	4,	491,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPNEZB_rec
    { 2294,	3,	1,	4,	307,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPNEZB
    { 2293,	3,	1,	4,	491,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPNEW_rec
    { 2292,	3,	1,	4,	307,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPNEW
    { 2291,	3,	1,	4,	491,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPNEH_rec
    { 2290,	3,	1,	4,	307,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPNEH
    { 2289,	3,	1,	4,	491,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPNEB_rec
    { 2288,	3,	1,	4,	307,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPNEB
    { 2287,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTUW_rec
    { 2286,	3,	1,	4,	170,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTUW
    { 2285,	3,	1,	4,	490,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTUQ_rec
    { 2284,	3,	1,	4,	490,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTUQ
    { 2283,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTUH_rec
    { 2282,	3,	1,	4,	170,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTUH
    { 2281,	3,	1,	4,	489,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTUD_rec
    { 2280,	3,	1,	4,	235,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTUD
    { 2279,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTUB_rec
    { 2278,	3,	1,	4,	170,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTUB
    { 2277,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTSW_rec
    { 2276,	3,	1,	4,	170,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTSW
    { 2275,	3,	1,	4,	490,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTSQ_rec
    { 2274,	3,	1,	4,	490,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTSQ
    { 2273,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTSH_rec
    { 2272,	3,	1,	4,	170,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTSH
    { 2271,	3,	1,	4,	489,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTSD_rec
    { 2270,	3,	1,	4,	235,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTSD
    { 2269,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTSB_rec
    { 2268,	3,	1,	4,	170,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTSB
    { 2267,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGTFP_rec
    { 2266,	3,	1,	4,	488,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGTFP
    { 2265,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPGEFP_rec
    { 2264,	3,	1,	4,	488,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPGEFP
    { 2263,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPEQUW_rec
    { 2262,	3,	1,	4,	170,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPEQUW
    { 2261,	3,	1,	4,	490,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPEQUQ_rec
    { 2260,	3,	1,	4,	490,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPEQUQ
    { 2259,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPEQUH_rec
    { 2258,	3,	1,	4,	170,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPEQUH
    { 2257,	3,	1,	4,	489,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPEQUD_rec
    { 2256,	3,	1,	4,	235,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPEQUD
    { 2255,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPEQUB_rec
    { 2254,	3,	1,	4,	170,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPEQUB
    { 2253,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPEQFP_rec
    { 2252,	3,	1,	4,	488,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPEQFP
    { 2251,	3,	1,	4,	488,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x28ULL },  // VCMPBFP_rec
    { 2250,	3,	1,	4,	488,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VCMPBFP
    { 2249,	2,	1,	4,	233,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VCLZW
    { 2248,	2,	1,	4,	581,	0,	0,	PPCOpInfoBase + 1116,	0,	0, 0x0ULL },  // VCLZLSBB
    { 2247,	2,	1,	4,	233,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VCLZH
    { 2246,	3,	1,	4,	452,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VCLZDM
    { 2245,	2,	1,	4,	233,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VCLZD
    { 2244,	2,	1,	4,	233,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x0ULL },  // VCLZB
    { 2243,	3,	1,	4,	589,	0,	0,	PPCOpInfoBase + 1113,	0,	0, 0x0ULL },  // VCLRRB
    { 2242,	3,	1,	4,	589,	0,	0,	PPCOpInfoBase + 1113,	0,	0, 0x0ULL },  // VCLRLB
    { 2241,	3,	1,	4,	183,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VCIPHERLAST
    { 2240,	3,	1,	4,	183,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VCIPHER
    { 2239,	2,	1,	4,	431,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VCFUX_0
    { 2238,	3,	1,	4,	430,	0,	0,	PPCOpInfoBase + 1110,	0,	0, 0x28ULL },  // VCFUX
    { 2237,	3,	1,	4,	452,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VCFUGED
    { 2236,	2,	1,	4,	431,	0,	0,	PPCOpInfoBase + 306,	0,	0, 0x28ULL },  // VCFSX_0
    { 2235,	3,	1,	4,	430,	0,	0,	PPCOpInfoBase + 1110,	0,	0, 0x28ULL },  // VCFSX
    { 2234,	3,	1,	4,	588,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VBPERMQ
    { 2233,	3,	1,	4,	309,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VBPERMD
    { 2232,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VAVGUW
    { 2231,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VAVGUH
    { 2230,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VAVGUB
    { 2229,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VAVGSW
    { 2228,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VAVGSH
    { 2227,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VAVGSB
    { 2226,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x28ULL },  // VANDC
    { 2225,	3,	1,	4,	262,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VAND
    { 2224,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDUWS
    { 2223,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDUWM
    { 2222,	3,	1,	4,	239,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VADDUQM
    { 2221,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDUHS
    { 2220,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDUHM
    { 2219,	3,	1,	4,	261,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // VADDUDM
    { 2218,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDUBS
    { 2217,	3,	1,	4,	168,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDUBM
    { 2216,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDSWS
    { 2215,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDSHS
    { 2214,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDSBS
    { 2213,	3,	1,	4,	439,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDFP
    { 2212,	4,	1,	4,	238,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x0ULL },  // VADDEUQM
    { 2211,	4,	1,	4,	238,	0,	0,	PPCOpInfoBase + 1106,	0,	0, 0x0ULL },  // VADDECUQ
    { 2210,	3,	1,	4,	487,	0,	0,	PPCOpInfoBase + 303,	0,	0|(1ULL<<MCID::Commutable), 0x28ULL },  // VADDCUW
    { 2209,	3,	1,	4,	468,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VADDCUQ
    { 2208,	3,	1,	4,	308,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VABSDUW
    { 2207,	3,	1,	4,	308,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VABSDUH
    { 2206,	3,	1,	4,	308,	0,	0,	PPCOpInfoBase + 303,	0,	0, 0x0ULL },  // VABSDUB
    { 2205,	3,	2,	8,	0,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UpdateGBR
    { 2204,	0,	0,	4,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // UNENCODED_NOP
    { 2203,	3,	0,	4,	486,	0,	0,	PPCOpInfoBase + 1091,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TWI
    { 2202,	3,	0,	4,	196,	0,	0,	PPCOpInfoBase + 442,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TW
    { 2201,	1,	0,	4,	306,	0,	1,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TSR
    { 2200,	1,	0,	4,	306,	0,	1,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TRECLAIM
    { 2199,	0,	0,	4,	296,	0,	1,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TRECHKPT
    { 2198,	0,	0,	4,	494,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Trap)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TRAP
    { 2197,	2,	1,	4,	0,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x0ULL },  // TLSLDAIX8
    { 2196,	2,	1,	4,	0,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // TLSLDAIX
    { 2195,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x0ULL },  // TLSGDAIX8
    { 2194,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x0ULL },  // TLSGDAIX
    { 2193,	3,	0,	4,	622,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBWE2
    { 2192,	0,	0,	4,	415,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBWE
    { 2191,	1,	0,	4,	0,	0,	0,	PPCOpInfoBase + 171,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBSYNCIO
    { 2190,	0,	0,	4,	346,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBSYNC
    { 2189,	3,	0,	4,	622,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBSX2D
    { 2188,	3,	0,	4,	622,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBSX2
    { 2187,	2,	0,	4,	415,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBSX
    { 2186,	3,	1,	4,	622,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBRE2
    { 2185,	0,	0,	4,	415,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBRE
    { 2184,	1,	0,	4,	622,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBLI
    { 2183,	1,	0,	4,	622,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBLD
    { 2182,	2,	0,	4,	415,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBIVAX
    { 2181,	3,	0,	4,	15,	0,	0,	PPCOpInfoBase + 442,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBILX
    { 2180,	5,	0,	4,	614,	0,	0,	PPCOpInfoBase + 951,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBIEP9
    { 2179,	5,	0,	4,	0,	0,	0,	PPCOpInfoBase + 956,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBIEP8
    { 2178,	5,	0,	4,	0,	0,	0,	PPCOpInfoBase + 951,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBIEP
    { 2177,	1,	0,	4,	355,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBIEL
    { 2176,	3,	0,	4,	0,	0,	0,	PPCOpInfoBase + 180,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBIEIO
    { 2175,	5,	0,	4,	614,	0,	0,	PPCOpInfoBase + 956,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBIE8P9
    { 2174,	2,	0,	4,	373,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBIE
    { 2173,	0,	0,	4,	421,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TLBIA
    { 2172,	1,	0,	4,	358,	0,	1,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TEND
    { 2171,	3,	0,	4,	485,	0,	0,	PPCOpInfoBase + 1103,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TDI
    { 2170,	3,	0,	4,	195,	0,	0,	PPCOpInfoBase + 1100,	0,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TD
    { 2169,	2,	0,	4,	0,	1,	0,	PPCOpInfoBase + 1098,	134,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x0ULL },  // TCRETURNri8
    { 2168,	2,	0,	4,	0,	1,	0,	PPCOpInfoBase + 1096,	134,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x0ULL },  // TCRETURNri
    { 2167,	2,	0,	4,	0,	1,	0,	PPCOpInfoBase + 1094,	134,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x0ULL },  // TCRETURNdi8
    { 2166,	2,	0,	4,	0,	1,	0,	PPCOpInfoBase + 1094,	134,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x0ULL },  // TCRETURNdi
    { 2165,	2,	0,	4,	0,	1,	0,	PPCOpInfoBase + 32,	134,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x0ULL },  // TCRETURNai8
    { 2164,	2,	0,	4,	0,	1,	0,	PPCOpInfoBase + 32,	134,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x0ULL },  // TCRETURNai
    { 2163,	1,	1,	4,	0,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TCHECK_RET
    { 2162,	1,	1,	4,	360,	0,	0,	PPCOpInfoBase + 692,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TCHECK
    { 2161,	2,	1,	4,	0,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TBEGIN_RET
    { 2160,	1,	0,	4,	296,	0,	1,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TBEGIN
    { 2159,	0,	0,	4,	404,	2,	0,	PPCOpInfoBase + 1,	209,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x38ULL },  // TAILBCTR8
    { 2158,	0,	0,	4,	404,	2,	0,	PPCOpInfoBase + 1,	207,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x38ULL },  // TAILBCTR
    { 2157,	1,	0,	4,	448,	1,	0,	PPCOpInfoBase + 0,	134,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x38ULL },  // TAILBA8
    { 2156,	1,	0,	4,	448,	1,	0,	PPCOpInfoBase + 0,	134,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x38ULL },  // TAILBA
    { 2155,	1,	0,	4,	448,	1,	0,	PPCOpInfoBase + 284,	134,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x38ULL },  // TAILB8
    { 2154,	1,	0,	4,	448,	1,	0,	PPCOpInfoBase + 284,	134,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator), 0x38ULL },  // TAILB
    { 2153,	3,	0,	4,	272,	0,	1,	PPCOpInfoBase + 1091,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TABORTWCI
    { 2152,	3,	0,	4,	272,	0,	1,	PPCOpInfoBase + 442,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TABORTWC
    { 2151,	3,	0,	4,	272,	0,	1,	PPCOpInfoBase + 1091,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TABORTDCI
    { 2150,	3,	0,	4,	272,	0,	1,	PPCOpInfoBase + 442,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TABORTDC
    { 2149,	1,	0,	4,	306,	0,	1,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // TABORT
    { 2148,	2,	0,	4,	616,	0,	0,	PPCOpInfoBase + 20,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SYNCP10
    { 2147,	1,	0,	4,	347,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SYNC
    { 2146,	3,	1,	4,	288,	0,	1,	PPCOpInfoBase + 221,	0,	0, 0x8ULL },  // SUBF_rec
    { 2145,	2,	1,	4,	535,	1,	2,	PPCOpInfoBase + 258,	22,	0, 0x8ULL },  // SUBFZE_rec
    { 2144,	2,	1,	4,	535,	1,	3,	PPCOpInfoBase + 258,	18,	0, 0x8ULL },  // SUBFZEO_rec
    { 2143,	2,	1,	4,	505,	1,	2,	PPCOpInfoBase + 258,	15,	0, 0x8ULL },  // SUBFZEO
    { 2142,	2,	1,	4,	535,	1,	2,	PPCOpInfoBase + 260,	22,	0, 0x8ULL },  // SUBFZE8_rec
    { 2141,	2,	1,	4,	535,	1,	3,	PPCOpInfoBase + 260,	18,	0, 0x8ULL },  // SUBFZE8O_rec
    { 2140,	2,	1,	4,	505,	1,	2,	PPCOpInfoBase + 260,	15,	0, 0x8ULL },  // SUBFZE8O
    { 2139,	2,	1,	4,	504,	1,	1,	PPCOpInfoBase + 260,	13,	0, 0x8ULL },  // SUBFZE8
    { 2138,	2,	1,	4,	504,	1,	1,	PPCOpInfoBase + 258,	13,	0, 0x8ULL },  // SUBFZE
    { 2137,	4,	1,	4,	145,	0,	1,	PPCOpInfoBase + 240,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SUBFUS_rec
    { 2136,	4,	1,	4,	145,	0,	0,	PPCOpInfoBase + 240,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SUBFUS
    { 2135,	3,	1,	4,	537,	0,	2,	PPCOpInfoBase + 221,	3,	0, 0x8ULL },  // SUBFO_rec
    { 2134,	3,	1,	4,	524,	0,	1,	PPCOpInfoBase + 221,	2,	0, 0x8ULL },  // SUBFO
    { 2133,	2,	1,	4,	535,	1,	2,	PPCOpInfoBase + 258,	22,	0, 0x8ULL },  // SUBFME_rec
    { 2132,	2,	1,	4,	535,	1,	3,	PPCOpInfoBase + 258,	18,	0, 0x8ULL },  // SUBFMEO_rec
    { 2131,	2,	1,	4,	505,	1,	2,	PPCOpInfoBase + 258,	15,	0, 0x8ULL },  // SUBFMEO
    { 2130,	2,	1,	4,	535,	1,	2,	PPCOpInfoBase + 260,	22,	0, 0x8ULL },  // SUBFME8_rec
    { 2129,	2,	1,	4,	535,	1,	3,	PPCOpInfoBase + 260,	18,	0, 0x8ULL },  // SUBFME8O_rec
    { 2128,	2,	1,	4,	505,	1,	2,	PPCOpInfoBase + 260,	15,	0, 0x8ULL },  // SUBFME8O
    { 2127,	2,	1,	4,	504,	1,	1,	PPCOpInfoBase + 260,	13,	0, 0x8ULL },  // SUBFME8
    { 2126,	2,	1,	4,	504,	1,	1,	PPCOpInfoBase + 258,	13,	0, 0x8ULL },  // SUBFME
    { 2125,	3,	1,	4,	504,	0,	1,	PPCOpInfoBase + 180,	5,	0, 0x8ULL },  // SUBFIC8
    { 2124,	3,	1,	4,	504,	0,	1,	PPCOpInfoBase + 183,	5,	0, 0x8ULL },  // SUBFIC
    { 2123,	3,	1,	4,	537,	1,	2,	PPCOpInfoBase + 221,	22,	0, 0x8ULL },  // SUBFE_rec
    { 2122,	3,	1,	4,	537,	1,	3,	PPCOpInfoBase + 221,	18,	0, 0x8ULL },  // SUBFEO_rec
    { 2121,	3,	1,	4,	524,	1,	2,	PPCOpInfoBase + 221,	15,	0, 0x8ULL },  // SUBFEO
    { 2120,	3,	1,	4,	537,	1,	2,	PPCOpInfoBase + 227,	22,	0, 0x8ULL },  // SUBFE8_rec
    { 2119,	3,	1,	4,	537,	1,	3,	PPCOpInfoBase + 227,	18,	0, 0x8ULL },  // SUBFE8O_rec
    { 2118,	3,	1,	4,	524,	1,	2,	PPCOpInfoBase + 227,	15,	0, 0x8ULL },  // SUBFE8O
    { 2117,	3,	1,	4,	143,	1,	1,	PPCOpInfoBase + 227,	13,	0, 0x8ULL },  // SUBFE8
    { 2116,	3,	1,	4,	143,	1,	1,	PPCOpInfoBase + 221,	13,	0, 0x8ULL },  // SUBFE
    { 2115,	3,	1,	4,	541,	0,	2,	PPCOpInfoBase + 221,	11,	0, 0xcULL },  // SUBFC_rec
    { 2114,	3,	1,	4,	392,	0,	3,	PPCOpInfoBase + 221,	8,	0, 0xcULL },  // SUBFCO_rec
    { 2113,	3,	1,	4,	287,	0,	2,	PPCOpInfoBase + 221,	6,	0, 0xcULL },  // SUBFCO
    { 2112,	3,	1,	4,	541,	0,	2,	PPCOpInfoBase + 227,	11,	0, 0xcULL },  // SUBFC8_rec
    { 2111,	3,	1,	4,	392,	0,	3,	PPCOpInfoBase + 227,	8,	0, 0xcULL },  // SUBFC8O_rec
    { 2110,	3,	1,	4,	287,	0,	2,	PPCOpInfoBase + 227,	6,	0, 0xcULL },  // SUBFC8O
    { 2109,	3,	1,	4,	287,	0,	1,	PPCOpInfoBase + 227,	5,	0, 0xcULL },  // SUBFC8
    { 2108,	3,	1,	4,	287,	0,	1,	PPCOpInfoBase + 221,	5,	0, 0xcULL },  // SUBFC
    { 2107,	3,	1,	4,	201,	0,	1,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // SUBF8_rec
    { 2106,	3,	1,	4,	537,	0,	2,	PPCOpInfoBase + 227,	3,	0, 0x8ULL },  // SUBF8O_rec
    { 2105,	3,	1,	4,	524,	0,	1,	PPCOpInfoBase + 227,	2,	0, 0x8ULL },  // SUBF8O
    { 2104,	3,	1,	4,	140,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // SUBF8
    { 2103,	3,	1,	4,	229,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x8ULL },  // SUBF
    { 2102,	3,	0,	4,	374,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVX
    { 2101,	3,	0,	4,	117,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVW4X
    { 2100,	3,	0,	4,	612,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVRWX
    { 2099,	3,	0,	4,	15,	0,	0,	PPCOpInfoBase + 670,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVRLL
    { 2098,	3,	0,	4,	15,	0,	0,	PPCOpInfoBase + 670,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVRL
    { 2097,	3,	0,	4,	612,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVRHX
    { 2096,	3,	0,	4,	612,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVRDX
    { 2095,	3,	0,	4,	612,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVRBX
    { 2094,	3,	0,	4,	619,	0,	0,	PPCOpInfoBase + 679,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVPX
    { 2093,	3,	0,	4,	40,	0,	0,	PPCOpInfoBase + 676,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVPRLL
    { 2092,	3,	0,	4,	40,	0,	0,	PPCOpInfoBase + 676,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVPRL
    { 2091,	3,	0,	4,	40,	0,	0,	PPCOpInfoBase + 676,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STXVPB32X
    { 2090,	3,	0,	4,	618,	0,	0,	PPCOpInfoBase + 673,	0,	0|(1ULL<<MCID::MayStore), 0x400ULL },  // STXVP
    { 2089,	3,	0,	4,	375,	0,	0,	PPCOpInfoBase + 670,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVLL
    { 2088,	3,	0,	4,	375,	0,	0,	PPCOpInfoBase + 670,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVL
    { 2087,	3,	0,	4,	374,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVH8X
    { 2086,	3,	0,	4,	117,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVD2X
    { 2085,	3,	0,	4,	374,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXVB16X
    { 2084,	3,	0,	4,	607,	0,	0,	PPCOpInfoBase + 662,	0,	0|(1ULL<<MCID::MayStore), 0x400ULL },  // STXV
    { 2083,	3,	0,	4,	367,	0,	0,	PPCOpInfoBase + 218,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXSSPX
    { 2082,	3,	0,	4,	606,	0,	0,	PPCOpInfoBase + 659,	0,	0|(1ULL<<MCID::MayStore), 0x400ULL },  // STXSSP
    { 2081,	3,	0,	4,	367,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXSIWX
    { 2080,	3,	0,	4,	368,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXSIHXv
    { 2079,	3,	0,	4,	368,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXSIHX
    { 2078,	3,	0,	4,	368,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXSIBXv
    { 2077,	3,	0,	4,	368,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXSIBX
    { 2076,	3,	0,	4,	369,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STXSDX
    { 2075,	3,	0,	4,	605,	0,	0,	PPCOpInfoBase + 659,	0,	0|(1ULL<<MCID::MayStore), 0x400ULL },  // STXSD
    { 2074,	3,	0,	4,	371,	0,	0,	PPCOpInfoBase + 577,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STWXTLS_32
    { 2073,	3,	0,	4,	371,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STWXTLS_
    { 2072,	3,	0,	4,	371,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STWXTLS
    { 2071,	3,	0,	4,	128,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STWX8
    { 2070,	3,	0,	4,	128,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STWX
    { 2069,	4,	1,	4,	134,	0,	0,	PPCOpInfoBase + 1071,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STWUX8
    { 2068,	4,	1,	4,	134,	0,	0,	PPCOpInfoBase + 1067,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STWUX
    { 2067,	4,	1,	4,	133,	0,	0,	PPCOpInfoBase + 1063,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STWU8
    { 2066,	4,	1,	4,	133,	0,	0,	PPCOpInfoBase + 1059,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STWU
    { 2065,	3,	0,	4,	218,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STWEPX
    { 2064,	3,	0,	4,	131,	0,	1,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STWCX
    { 2063,	3,	0,	4,	615,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STWCIX
    { 2062,	3,	0,	4,	128,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STWBRX
    { 2061,	3,	0,	4,	406,	0,	0,	PPCOpInfoBase + 646,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STWAT
    { 2060,	3,	0,	4,	599,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STW8
    { 2059,	3,	0,	4,	599,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STW
    { 2058,	3,	0,	4,	123,	0,	0,	PPCOpInfoBase + 643,	0,	0|(1ULL<<MCID::MayStore), 0x50ULL },  // STVXL
    { 2057,	3,	0,	4,	123,	0,	0,	PPCOpInfoBase + 643,	0,	0|(1ULL<<MCID::MayStore), 0x50ULL },  // STVX
    { 2056,	3,	0,	4,	123,	0,	0,	PPCOpInfoBase + 643,	0,	0|(1ULL<<MCID::MayStore), 0x50ULL },  // STVEWX
    { 2055,	3,	0,	4,	123,	0,	0,	PPCOpInfoBase + 643,	0,	0|(1ULL<<MCID::MayStore), 0x50ULL },  // STVEHX
    { 2054,	3,	0,	4,	123,	0,	0,	PPCOpInfoBase + 643,	0,	0|(1ULL<<MCID::MayStore), 0x50ULL },  // STVEBX
    { 2053,	3,	0,	4,	222,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STSWI
    { 2052,	3,	0,	4,	0,	0,	0,	PPCOpInfoBase + 640,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x10ULL },  // STQX_PSEUDO
    { 2051,	3,	0,	4,	93,	0,	1,	PPCOpInfoBase + 640,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STQCX
    { 2050,	3,	0,	4,	92,	0,	0,	PPCOpInfoBase + 917,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x410ULL },  // STQ
    { 2049,	0,	0,	4,	427,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STOP
    { 2048,	3,	0,	4,	130,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayStore), 0x400ULL },  // STMW
    { 2047,	3,	0,	4,	371,	0,	0,	PPCOpInfoBase + 577,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STHXTLS_32
    { 2046,	3,	0,	4,	371,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STHXTLS_
    { 2045,	3,	0,	4,	371,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STHXTLS
    { 2044,	3,	0,	4,	128,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STHX8
    { 2043,	3,	0,	4,	128,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STHX
    { 2042,	4,	1,	4,	134,	0,	0,	PPCOpInfoBase + 1071,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STHUX8
    { 2041,	4,	1,	4,	134,	0,	0,	PPCOpInfoBase + 1067,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STHUX
    { 2040,	4,	1,	4,	133,	0,	0,	PPCOpInfoBase + 1063,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STHU8
    { 2039,	4,	1,	4,	133,	0,	0,	PPCOpInfoBase + 1059,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STHU
    { 2038,	3,	0,	4,	218,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STHEPX
    { 2037,	3,	0,	4,	221,	0,	1,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STHCX
    { 2036,	3,	0,	4,	615,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STHCIX
    { 2035,	3,	0,	4,	128,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STHBRX
    { 2034,	3,	0,	4,	599,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STH8
    { 2033,	3,	0,	4,	599,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STH
    { 2032,	3,	0,	4,	367,	0,	0,	PPCOpInfoBase + 634,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STFSXTLS_
    { 2031,	3,	0,	4,	367,	0,	0,	PPCOpInfoBase + 634,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STFSXTLS
    { 2030,	3,	0,	4,	121,	0,	0,	PPCOpInfoBase + 631,	0,	0|(1ULL<<MCID::MayStore), 0x50ULL },  // STFSX
    { 2029,	4,	1,	4,	122,	0,	0,	PPCOpInfoBase + 1087,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STFSUX
    { 2028,	4,	1,	4,	604,	0,	0,	PPCOpInfoBase + 1083,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STFSU
    { 2027,	3,	0,	4,	603,	0,	0,	PPCOpInfoBase + 620,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STFS
    { 2026,	3,	0,	4,	121,	0,	0,	PPCOpInfoBase + 606,	0,	0|(1ULL<<MCID::MayStore), 0x50ULL },  // STFIWX
    { 2025,	3,	0,	4,	367,	0,	0,	PPCOpInfoBase + 617,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STFDXTLS_
    { 2024,	3,	0,	4,	367,	0,	0,	PPCOpInfoBase + 617,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STFDXTLS
    { 2023,	3,	0,	4,	121,	0,	0,	PPCOpInfoBase + 606,	0,	0|(1ULL<<MCID::MayStore), 0x50ULL },  // STFDX
    { 2022,	4,	1,	4,	122,	0,	0,	PPCOpInfoBase + 1079,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STFDUX
    { 2021,	4,	1,	4,	604,	0,	0,	PPCOpInfoBase + 1075,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STFDU
    { 2020,	3,	0,	4,	217,	0,	0,	PPCOpInfoBase + 606,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STFDEPX
    { 2019,	3,	0,	4,	603,	0,	0,	PPCOpInfoBase + 603,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STFD
    { 2018,	3,	0,	4,	219,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STDXTLS_
    { 2017,	3,	0,	4,	219,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STDXTLS
    { 2016,	3,	0,	4,	129,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STDX
    { 2015,	4,	1,	4,	134,	0,	0,	PPCOpInfoBase + 1071,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STDUX
    { 2014,	4,	1,	4,	133,	0,	0,	PPCOpInfoBase + 1063,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STDU
    { 2013,	3,	0,	4,	132,	0,	1,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STDCX
    { 2012,	3,	0,	4,	220,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STDCIX
    { 2011,	3,	0,	4,	371,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STDBRX
    { 2010,	3,	0,	4,	406,	0,	0,	PPCOpInfoBase + 584,	0,	0|(1ULL<<MCID::MayStore), 0x40ULL },  // STDAT
    { 2009,	3,	0,	4,	601,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STD
    { 2008,	3,	0,	4,	371,	0,	0,	PPCOpInfoBase + 577,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STBXTLS_32
    { 2007,	3,	0,	4,	371,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STBXTLS_
    { 2006,	3,	0,	4,	371,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayStore), 0xcULL },  // STBXTLS
    { 2005,	3,	0,	4,	128,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STBX8
    { 2004,	3,	0,	4,	128,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STBX
    { 2003,	4,	1,	4,	134,	0,	0,	PPCOpInfoBase + 1071,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STBUX8
    { 2002,	4,	1,	4,	134,	0,	0,	PPCOpInfoBase + 1067,	0,	0|(1ULL<<MCID::MayStore), 0x54ULL },  // STBUX
    { 2001,	4,	1,	4,	133,	0,	0,	PPCOpInfoBase + 1063,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STBU8
    { 2000,	4,	1,	4,	133,	0,	0,	PPCOpInfoBase + 1059,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STBU
    { 1999,	3,	0,	4,	218,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STBEPX
    { 1998,	3,	0,	4,	221,	0,	1,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STBCX
    { 1997,	3,	0,	4,	220,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // STBCIX
    { 1996,	3,	0,	4,	599,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STB8
    { 1995,	3,	0,	4,	599,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayStore), 0x410ULL },  // STB
    { 1994,	3,	1,	4,	200,	0,	1,	PPCOpInfoBase + 221,	0,	0, 0x208ULL },  // SRW_rec
    { 1993,	3,	1,	4,	200,	0,	1,	PPCOpInfoBase + 227,	0,	0, 0x208ULL },  // SRW8_rec
    { 1992,	3,	1,	4,	301,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x208ULL },  // SRW8
    { 1991,	3,	1,	4,	301,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x208ULL },  // SRW
    { 1990,	3,	1,	4,	484,	0,	1,	PPCOpInfoBase + 1053,	0,	0, 0x8ULL },  // SRD_rec
    { 1989,	3,	1,	4,	284,	0,	0,	PPCOpInfoBase + 1053,	0,	0, 0x8ULL },  // SRD
    { 1988,	3,	1,	4,	148,	0,	2,	PPCOpInfoBase + 221,	11,	0, 0x108ULL },  // SRAW_rec
    { 1987,	3,	1,	4,	495,	0,	2,	PPCOpInfoBase + 183,	11,	0, 0x108ULL },  // SRAWI_rec
    { 1986,	3,	1,	4,	495,	0,	2,	PPCOpInfoBase + 180,	11,	0, 0x108ULL },  // SRAWI8_rec
    { 1985,	3,	1,	4,	517,	0,	1,	PPCOpInfoBase + 180,	5,	0, 0x108ULL },  // SRAWI8
    { 1984,	3,	1,	4,	517,	0,	1,	PPCOpInfoBase + 183,	5,	0, 0x108ULL },  // SRAWI
    { 1983,	3,	1,	4,	148,	0,	2,	PPCOpInfoBase + 227,	11,	0, 0x108ULL },  // SRAW8_rec
    { 1982,	3,	1,	4,	303,	0,	1,	PPCOpInfoBase + 227,	5,	0, 0x108ULL },  // SRAW8
    { 1981,	3,	1,	4,	303,	0,	1,	PPCOpInfoBase + 221,	5,	0, 0x108ULL },  // SRAW
    { 1980,	3,	1,	4,	147,	0,	2,	PPCOpInfoBase + 1053,	11,	0, 0x8ULL },  // SRAD_rec
    { 1979,	3,	1,	4,	146,	0,	2,	PPCOpInfoBase + 180,	11,	0, 0x8ULL },  // SRADI_rec
    { 1978,	3,	1,	4,	285,	0,	1,	PPCOpInfoBase + 183,	5,	0, 0x8ULL },  // SRADI_32
    { 1977,	3,	1,	4,	285,	0,	1,	PPCOpInfoBase + 180,	5,	0, 0x8ULL },  // SRADI
    { 1976,	3,	1,	4,	284,	0,	1,	PPCOpInfoBase + 1053,	5,	0, 0x8ULL },  // SRAD
    { 1975,	3,	2,	4,	0,	0,	0,	PPCOpInfoBase + 1056,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SPLIT_QUADWORD
    { 1974,	3,	0,	4,	0,	0,	0,	PPCOpInfoBase + 923,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SPILL_WACC
    { 1973,	3,	0,	4,	0,	0,	0,	PPCOpInfoBase + 920,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SPILL_UACC
    { 1972,	3,	0,	4,	0,	0,	0,	PPCOpInfoBase + 917,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x10ULL },  // SPILL_QUADWORD
    { 1971,	3,	0,	4,	0,	0,	0,	PPCOpInfoBase + 914,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SPILL_DMRP
    { 1970,	3,	0,	4,	0,	0,	0,	PPCOpInfoBase + 911,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SPILL_DMR
    { 1969,	3,	0,	4,	0,	0,	0,	PPCOpInfoBase + 908,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SPILL_CRBIT
    { 1968,	3,	0,	4,	0,	0,	0,	PPCOpInfoBase + 905,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SPILL_CR
    { 1967,	3,	0,	4,	0,	0,	0,	PPCOpInfoBase + 902,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SPILL_ACC
    { 1966,	3,	0,	4,	25,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // SPESTWX
    { 1965,	3,	0,	4,	25,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayStore), 0x400ULL },  // SPESTW
    { 1964,	3,	1,	4,	15,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // SPELWZX
    { 1963,	3,	1,	4,	15,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayLoad), 0x400ULL },  // SPELWZ
    { 1962,	3,	1,	4,	200,	0,	1,	PPCOpInfoBase + 221,	0,	0, 0x208ULL },  // SLW_rec
    { 1961,	3,	1,	4,	200,	0,	1,	PPCOpInfoBase + 227,	0,	0, 0x208ULL },  // SLW8_rec
    { 1960,	3,	1,	4,	301,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x208ULL },  // SLW8
    { 1959,	3,	1,	4,	301,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x208ULL },  // SLW
    { 1958,	3,	1,	4,	484,	0,	1,	PPCOpInfoBase + 1053,	0,	0, 0x8ULL },  // SLD_rec
    { 1957,	3,	1,	4,	284,	0,	0,	PPCOpInfoBase + 1053,	0,	0, 0x8ULL },  // SLD
    { 1956,	0,	0,	4,	425,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLBSYNC
    { 1955,	2,	0,	4,	354,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLBMTE
    { 1954,	2,	1,	4,	353,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLBMFEV
    { 1953,	2,	1,	4,	352,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLBMFEE
    { 1952,	2,	0,	4,	372,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLBIEG
    { 1951,	1,	0,	4,	351,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLBIE
    { 1950,	0,	0,	4,	350,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLBIA
    { 1949,	2,	1,	4,	426,	0,	1,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLBFEE_rec
    { 1948,	2,	1,	4,	0,	1,	1,	PPCOpInfoBase + 694,	205,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SETRNDi
    { 1947,	2,	1,	4,	0,	1,	1,	PPCOpInfoBase + 1051,	205,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SETRND
    { 1946,	2,	1,	4,	516,	0,	0,	PPCOpInfoBase + 1049,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x100ULL },  // SETNBCR8
    { 1945,	2,	1,	4,	516,	0,	0,	PPCOpInfoBase + 1047,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x100ULL },  // SETNBCR
    { 1944,	2,	1,	4,	516,	0,	0,	PPCOpInfoBase + 1049,	0,	0, 0x100ULL },  // SETNBC8
    { 1943,	2,	1,	4,	516,	0,	0,	PPCOpInfoBase + 1047,	0,	0, 0x100ULL },  // SETNBC
    { 1942,	2,	1,	4,	0,	1,	1,	PPCOpInfoBase + 344,	205,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SETFLM
    { 1941,	2,	1,	4,	516,	0,	0,	PPCOpInfoBase + 1049,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x300ULL },  // SETBCR8
    { 1940,	2,	1,	4,	516,	0,	0,	PPCOpInfoBase + 1047,	0,	0, 0x300ULL },  // SETBCR
    { 1939,	2,	1,	4,	516,	0,	0,	PPCOpInfoBase + 1049,	0,	0, 0x300ULL },  // SETBC8
    { 1938,	2,	1,	4,	516,	0,	0,	PPCOpInfoBase + 1047,	0,	0, 0x300ULL },  // SETBC
    { 1937,	2,	1,	4,	515,	0,	0,	PPCOpInfoBase + 1045,	0,	0, 0x108ULL },  // SETB8
    { 1936,	2,	1,	4,	515,	0,	0,	PPCOpInfoBase + 1043,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x100ULL },  // SETB
    { 1935,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1015,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x2ULL },  // SELECT_VSSRC
    { 1934,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1039,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x2ULL },  // SELECT_VSRC
    { 1933,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1019,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x2ULL },  // SELECT_VSFRC
    { 1932,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1011,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x2ULL },  // SELECT_VRRC
    { 1931,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1035,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_SPE4
    { 1930,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1031,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // SELECT_SPE
    { 1929,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1027,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x2ULL },  // SELECT_I8
    { 1928,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1023,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x2ULL },  // SELECT_I4
    { 1927,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1019,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x2ULL },  // SELECT_F8
    { 1926,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1015,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x2ULL },  // SELECT_F4
    { 1925,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1011,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x2ULL },  // SELECT_F16
    { 1924,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 976,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // SELECT_CC_VSSRC
    { 1923,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1006,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // SELECT_CC_VSRC
    { 1922,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 981,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // SELECT_CC_VSFRC
    { 1921,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 971,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // SELECT_CC_VRRC
    { 1920,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 1001,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SELECT_CC_SPE4
    { 1919,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 996,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SELECT_CC_SPE
    { 1918,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 991,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // SELECT_CC_I8
    { 1917,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 986,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // SELECT_CC_I4
    { 1916,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 981,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // SELECT_CC_F8
    { 1915,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 976,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // SELECT_CC_F4
    { 1914,	5,	1,	4,	0,	0,	0,	PPCOpInfoBase + 971,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // SELECT_CC_F16
    { 1913,	1,	0,	4,	4,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SCV
    { 1912,	1,	0,	4,	538,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // SC
    { 1911,	2,	2,	4,	0,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ReadTB
    { 1910,	5,	1,	4,	200,	0,	1,	PPCOpInfoBase + 961,	0,	0, 0x8ULL },  // RLWNM_rec
    { 1909,	5,	1,	4,	200,	0,	1,	PPCOpInfoBase + 966,	0,	0, 0x8ULL },  // RLWNM8_rec
    { 1908,	5,	1,	4,	301,	0,	0,	PPCOpInfoBase + 966,	0,	0, 0x8ULL },  // RLWNM8
    { 1907,	5,	1,	4,	301,	0,	0,	PPCOpInfoBase + 961,	0,	0, 0x8ULL },  // RLWNM
    { 1906,	5,	1,	4,	476,	0,	1,	PPCOpInfoBase + 951,	0,	0, 0xcULL },  // RLWINM_rec
    { 1905,	5,	1,	4,	476,	0,	1,	PPCOpInfoBase + 956,	0,	0, 0x8ULL },  // RLWINM8_rec
    { 1904,	5,	1,	4,	514,	0,	0,	PPCOpInfoBase + 956,	0,	0, 0x8ULL },  // RLWINM8
    { 1903,	5,	1,	4,	514,	0,	0,	PPCOpInfoBase + 951,	0,	0, 0x8ULL },  // RLWINM
    { 1902,	6,	1,	4,	205,	0,	1,	PPCOpInfoBase + 939,	0,	0|(1ULL<<MCID::Commutable), 0xcULL },  // RLWIMI_rec
    { 1901,	6,	1,	4,	205,	0,	1,	PPCOpInfoBase + 945,	0,	0, 0xcULL },  // RLWIMI8_rec
    { 1900,	6,	1,	4,	198,	0,	0,	PPCOpInfoBase + 945,	0,	0, 0xcULL },  // RLWIMI8
    { 1899,	6,	1,	4,	198,	0,	0,	PPCOpInfoBase + 939,	0,	0|(1ULL<<MCID::Commutable), 0xcULL },  // RLWIMI
    { 1898,	5,	1,	4,	395,	0,	1,	PPCOpInfoBase + 934,	0,	0, 0x8ULL },  // RLDIMI_rec
    { 1897,	5,	1,	4,	299,	0,	0,	PPCOpInfoBase + 934,	0,	0, 0x8ULL },  // RLDIMI
    { 1896,	4,	1,	4,	474,	0,	1,	PPCOpInfoBase + 172,	0,	0, 0x8ULL },  // RLDIC_rec
    { 1895,	4,	1,	4,	475,	0,	1,	PPCOpInfoBase + 172,	0,	0, 0x8ULL },  // RLDICR_rec
    { 1894,	4,	1,	4,	513,	0,	0,	PPCOpInfoBase + 176,	0,	0, 0x8ULL },  // RLDICR_32
    { 1893,	4,	1,	4,	513,	0,	0,	PPCOpInfoBase + 172,	0,	0, 0x8ULL },  // RLDICR
    { 1892,	4,	1,	4,	475,	0,	1,	PPCOpInfoBase + 172,	0,	0, 0x8ULL },  // RLDICL_rec
    { 1891,	4,	1,	4,	475,	0,	1,	PPCOpInfoBase + 176,	0,	0, 0x8ULL },  // RLDICL_32_rec
    { 1890,	4,	1,	4,	513,	0,	0,	PPCOpInfoBase + 930,	0,	0, 0x8ULL },  // RLDICL_32_64
    { 1889,	4,	1,	4,	513,	0,	0,	PPCOpInfoBase + 176,	0,	0, 0x8ULL },  // RLDICL_32
    { 1888,	4,	1,	4,	513,	0,	0,	PPCOpInfoBase + 172,	0,	0, 0x8ULL },  // RLDICL
    { 1887,	4,	1,	4,	285,	0,	0,	PPCOpInfoBase + 172,	0,	0, 0x8ULL },  // RLDIC
    { 1886,	4,	1,	4,	394,	0,	1,	PPCOpInfoBase + 926,	0,	0, 0x8ULL },  // RLDCR_rec
    { 1885,	4,	1,	4,	298,	0,	0,	PPCOpInfoBase + 926,	0,	0, 0x8ULL },  // RLDCR
    { 1884,	4,	1,	4,	394,	0,	1,	PPCOpInfoBase + 926,	0,	0, 0x8ULL },  // RLDCL_rec
    { 1883,	4,	1,	4,	298,	0,	0,	PPCOpInfoBase + 926,	0,	0, 0x8ULL },  // RLDCL
    { 1882,	0,	0,	4,	412,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RFMCI
    { 1881,	0,	0,	4,	414,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RFID
    { 1880,	0,	0,	4,	413,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RFI
    { 1879,	1,	0,	4,	295,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // RFEBB
    { 1878,	0,	0,	4,	412,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RFDI
    { 1877,	0,	0,	4,	412,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RFCI
    { 1876,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 923,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // RESTORE_WACC
    { 1875,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 920,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // RESTORE_UACC
    { 1874,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 917,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x10ULL },  // RESTORE_QUADWORD
    { 1873,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 914,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // RESTORE_DMRP
    { 1872,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 911,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // RESTORE_DMR
    { 1871,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 908,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RESTORE_CRBIT
    { 1870,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 905,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RESTORE_CR
    { 1869,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 902,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // RESTORE_ACC
    { 1868,	0,	0,	12,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PseudoEIEIO
    { 1867,	1,	0,	4,	0,	0,	0,	PPCOpInfoBase + 171,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PTESYNCIO
    { 1866,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 796,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTXVpc
    { 1865,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 668,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTXVonlypc
    { 1864,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 785,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTXVnopc
    { 1863,	3,	0,	8,	598,	0,	0,	PPCOpInfoBase + 793,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTXVPpc
    { 1862,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 791,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTXVPonlypc
    { 1861,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 788,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTXVPnopc
    { 1860,	3,	0,	8,	598,	0,	0,	PPCOpInfoBase + 788,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTXVP
    { 1859,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 785,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTXV
    { 1858,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 782,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTXSSPpc
    { 1857,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 780,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTXSSPonlypc
    { 1856,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 777,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTXSSPnopc
    { 1855,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 777,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTXSSP
    { 1854,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 782,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTXSDpc
    { 1853,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 780,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTXSDonlypc
    { 1852,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 777,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTXSDnopc
    { 1851,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 777,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTXSD
    { 1850,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 760,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTWpc
    { 1849,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTWonlypc
    { 1848,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTWnopc
    { 1847,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 757,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTW8pc
    { 1846,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTW8onlypc
    { 1845,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTW8nopc
    { 1844,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTW8
    { 1843,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTW
    { 1842,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 760,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTHpc
    { 1841,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTHonlypc
    { 1840,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTHnopc
    { 1839,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 757,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTH8pc
    { 1838,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTH8onlypc
    { 1837,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTH8nopc
    { 1836,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTH8
    { 1835,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTH
    { 1834,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 774,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTFSpc
    { 1833,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 772,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTFSonlypc
    { 1832,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 769,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTFSnopc
    { 1831,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 769,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTFS
    { 1830,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 766,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTFDpc
    { 1829,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 694,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTFDonlypc
    { 1828,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 763,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTFDnopc
    { 1827,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 763,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTFD
    { 1826,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 757,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTDpc
    { 1825,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTDonlypc
    { 1824,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTDnopc
    { 1823,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTD
    { 1822,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 760,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTBpc
    { 1821,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTBonlypc
    { 1820,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTBnopc
    { 1819,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 757,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTB8pc
    { 1818,	2,	0,	8,	40,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PSTB8onlypc
    { 1817,	3,	0,	8,	40,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PSTB8nopc
    { 1816,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTB8
    { 1815,	3,	0,	8,	617,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayStore), 0x480ULL },  // PSTB
    { 1814,	3,	2,	4,	0,	1,	1,	PPCOpInfoBase + 180,	132,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PROBED_STACKALLOC_64
    { 1813,	3,	2,	4,	0,	1,	1,	PPCOpInfoBase + 183,	61,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PROBED_STACKALLOC_32
    { 1812,	4,	1,	4,	0,	1,	1,	PPCOpInfoBase + 467,	132,	0|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // PROBED_ALLOCA_64
    { 1811,	4,	1,	4,	0,	1,	1,	PPCOpInfoBase + 463,	61,	0|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // PROBED_ALLOCA_32
    { 1810,	5,	2,	4,	0,	1,	1,	PPCOpInfoBase + 897,	132,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREPARE_PROBED_ALLOCA_NEGSIZE_SAME_REG_64
    { 1809,	5,	2,	4,	0,	1,	1,	PPCOpInfoBase + 892,	61,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREPARE_PROBED_ALLOCA_NEGSIZE_SAME_REG_32
    { 1808,	5,	2,	4,	0,	1,	1,	PPCOpInfoBase + 887,	132,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREPARE_PROBED_ALLOCA_64
    { 1807,	5,	2,	4,	0,	1,	1,	PPCOpInfoBase + 882,	61,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREPARE_PROBED_ALLOCA_32
    { 1806,	2,	2,	20,	0,	0,	1,	PPCOpInfoBase + 258,	203,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PPC32PICGOT
    { 1805,	1,	1,	8,	0,	0,	0,	PPCOpInfoBase + 170,	0,	0, 0x0ULL },  // PPC32GOT
    { 1804,	2,	1,	4,	281,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x8ULL },  // POPCNTW
    { 1803,	2,	1,	4,	281,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x308ULL },  // POPCNTD
    { 1802,	2,	1,	4,	207,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x8ULL },  // POPCNTB8
    { 1801,	2,	1,	4,	207,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // POPCNTB
    { 1800,	7,	1,	8,	19,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI8GER4WSPP
    { 1799,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI8GER4WPP
    { 1798,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 825,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI8GER4W
    { 1797,	7,	1,	8,	572,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI8GER4SPP
    { 1796,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI8GER4PP
    { 1795,	6,	1,	8,	570,	0,	0,	PPCOpInfoBase + 812,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI8GER4
    { 1794,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI4GER8WPP
    { 1793,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 825,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI4GER8W
    { 1792,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI4GER8PP
    { 1791,	6,	1,	8,	570,	0,	0,	PPCOpInfoBase + 812,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI4GER8
    { 1790,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI16GER2WPP
    { 1789,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 825,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI16GER2W
    { 1788,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI16GER2SWPP
    { 1787,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 825,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI16GER2SW
    { 1786,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI16GER2SPP
    { 1785,	6,	1,	8,	570,	0,	0,	PPCOpInfoBase + 812,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI16GER2S
    { 1784,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI16GER2PP
    { 1783,	6,	1,	8,	570,	0,	0,	PPCOpInfoBase + 812,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVI16GER2
    { 1782,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 876,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF64GERWPP
    { 1781,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 876,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF64GERWPN
    { 1780,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 876,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF64GERWNP
    { 1779,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 876,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF64GERWNN
    { 1778,	5,	1,	8,	5,	0,	0,	PPCOpInfoBase + 871,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF64GERW
    { 1777,	6,	1,	8,	571,	0,	0,	PPCOpInfoBase + 865,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF64GERPP
    { 1776,	6,	1,	8,	571,	0,	0,	PPCOpInfoBase + 865,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF64GERPN
    { 1775,	6,	1,	8,	571,	0,	0,	PPCOpInfoBase + 865,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF64GERNP
    { 1774,	6,	1,	8,	571,	0,	0,	PPCOpInfoBase + 865,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF64GERNN
    { 1773,	5,	1,	8,	570,	0,	0,	PPCOpInfoBase + 860,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF64GER
    { 1772,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 854,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF32GERWPP
    { 1771,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 854,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF32GERWPN
    { 1770,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 854,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF32GERWNP
    { 1769,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 854,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF32GERWNN
    { 1768,	5,	1,	8,	5,	0,	0,	PPCOpInfoBase + 849,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF32GERW
    { 1767,	6,	1,	8,	571,	0,	0,	PPCOpInfoBase + 843,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF32GERPP
    { 1766,	6,	1,	8,	571,	0,	0,	PPCOpInfoBase + 843,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF32GERPN
    { 1765,	6,	1,	8,	571,	0,	0,	PPCOpInfoBase + 843,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF32GERNP
    { 1764,	6,	1,	8,	571,	0,	0,	PPCOpInfoBase + 843,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF32GERNN
    { 1763,	5,	1,	8,	570,	0,	0,	PPCOpInfoBase + 838,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF32GER
    { 1762,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF16GER2WPP
    { 1761,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF16GER2WPN
    { 1760,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF16GER2WNP
    { 1759,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF16GER2WNN
    { 1758,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 825,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF16GER2W
    { 1757,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF16GER2PP
    { 1756,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF16GER2PN
    { 1755,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF16GER2NP
    { 1754,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF16GER2NN
    { 1753,	6,	1,	8,	570,	0,	0,	PPCOpInfoBase + 812,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVF16GER2
    { 1752,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVBF16GER2WPP
    { 1751,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVBF16GER2WPN
    { 1750,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVBF16GER2WNP
    { 1749,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 831,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVBF16GER2WNN
    { 1748,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 825,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVBF16GER2W
    { 1747,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVBF16GER2PP
    { 1746,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVBF16GER2PN
    { 1745,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVBF16GER2NP
    { 1744,	7,	1,	8,	571,	0,	0,	PPCOpInfoBase + 818,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVBF16GER2NN
    { 1743,	6,	1,	8,	570,	0,	0,	PPCOpInfoBase + 812,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMXVBF16GER2
    { 1742,	7,	1,	8,	19,	0,	0,	PPCOpInfoBase + 805,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVI8GERX4SPP
    { 1741,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 805,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVI8GERX4PP
    { 1740,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 799,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVI8GERX4
    { 1739,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 805,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVF16GERX2PP
    { 1738,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 805,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVF16GERX2PN
    { 1737,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 805,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVF16GERX2NP
    { 1736,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 805,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVF16GERX2NN
    { 1735,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 799,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVF16GERX2
    { 1734,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 805,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVBF16GERX2PP
    { 1733,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 805,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVBF16GERX2PN
    { 1732,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 805,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVBF16GERX2NP
    { 1731,	7,	1,	8,	5,	0,	0,	PPCOpInfoBase + 805,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVBF16GERX2NN
    { 1730,	6,	1,	8,	5,	0,	0,	PPCOpInfoBase + 799,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PMDMXVBF16GERX2
    { 1729,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 796,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLXVpc
    { 1728,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 668,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLXVonlypc
    { 1727,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 785,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLXVnopc
    { 1726,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 793,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLXVPpc
    { 1725,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 791,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLXVPonlypc
    { 1724,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 788,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLXVPnopc
    { 1723,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 788,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLXVP
    { 1722,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 785,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLXV
    { 1721,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 782,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLXSSPpc
    { 1720,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 780,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLXSSPonlypc
    { 1719,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 777,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLXSSPnopc
    { 1718,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 777,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLXSSP
    { 1717,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 782,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLXSDpc
    { 1716,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 780,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLXSDonlypc
    { 1715,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 777,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLXSDnopc
    { 1714,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 777,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLXSD
    { 1713,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 760,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLWZpc
    { 1712,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLWZonlypc
    { 1711,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLWZnopc
    { 1710,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 757,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLWZ8pc
    { 1709,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLWZ8onlypc
    { 1708,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLWZ8nopc
    { 1707,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLWZ8
    { 1706,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLWZ
    { 1705,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 760,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLWApc
    { 1704,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLWAonlypc
    { 1703,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLWAnopc
    { 1702,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 757,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLWA8pc
    { 1701,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLWA8onlypc
    { 1700,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLWA8nopc
    { 1699,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLWA8
    { 1698,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLWA
    { 1697,	2,	1,	8,	625,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x80ULL },  // PLI8
    { 1696,	2,	1,	8,	625,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x80ULL },  // PLI
    { 1695,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 760,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLHZpc
    { 1694,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLHZonlypc
    { 1693,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLHZnopc
    { 1692,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 757,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLHZ8pc
    { 1691,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLHZ8onlypc
    { 1690,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLHZ8nopc
    { 1689,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLHZ8
    { 1688,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLHZ
    { 1687,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 760,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLHApc
    { 1686,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLHAonlypc
    { 1685,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLHAnopc
    { 1684,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 757,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLHA8pc
    { 1683,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLHA8onlypc
    { 1682,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLHA8nopc
    { 1681,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLHA8
    { 1680,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLHA
    { 1679,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 774,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLFSpc
    { 1678,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 772,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLFSonlypc
    { 1677,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 769,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLFSnopc
    { 1676,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 769,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLFS
    { 1675,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 766,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLFDpc
    { 1674,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 694,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLFDonlypc
    { 1673,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 763,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLFDnopc
    { 1672,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 763,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLFD
    { 1671,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 757,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLDpc
    { 1670,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLDonlypc
    { 1669,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLDnopc
    { 1668,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLD
    { 1667,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 760,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLBZpc
    { 1666,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLBZonlypc
    { 1665,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLBZnopc
    { 1664,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 757,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLBZ8pc
    { 1663,	2,	1,	8,	40,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLBZ8onlypc
    { 1662,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLBZ8nopc
    { 1661,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 754,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLBZ8
    { 1660,	3,	1,	8,	559,	0,	0,	PPCOpInfoBase + 751,	0,	0|(1ULL<<MCID::MayLoad), 0x480ULL },  // PLBZ
    { 1659,	2,	1,	8,	2,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLApc
    { 1658,	2,	1,	8,	2,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PLA8pc
    { 1657,	3,	1,	8,	2,	0,	0,	PPCOpInfoBase + 207,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLA8
    { 1656,	3,	1,	8,	2,	0,	0,	PPCOpInfoBase + 244,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x480ULL },  // PLA
    { 1655,	3,	1,	4,	451,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x0ULL },  // PEXTD
    { 1654,	3,	1,	4,	451,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x0ULL },  // PDEPD
    { 1653,	3,	1,	8,	624,	0,	0,	PPCOpInfoBase + 748,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PADDIpc
    { 1652,	3,	1,	8,	0,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x0ULL },  // PADDIdtprel
    { 1651,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 748,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PADDISpc
    { 1650,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 745,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PADDIS8pc
    { 1649,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 207,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PADDIS8
    { 1648,	3,	1,	8,	40,	0,	0,	PPCOpInfoBase + 244,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PADDIS
    { 1647,	3,	1,	8,	624,	0,	0,	PPCOpInfoBase + 745,	0,	0, 0x80ULL },  // PADDI8pc
    { 1646,	3,	1,	8,	624,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x80ULL },  // PADDI8
    { 1645,	3,	1,	8,	624,	0,	0,	PPCOpInfoBase + 244,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x80ULL },  // PADDI
    { 1644,	3,	1,	4,	202,	0,	1,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // OR_rec
    { 1643,	3,	1,	4,	511,	0,	0,	PPCOpInfoBase + 180,	0,	0, 0x8ULL },  // ORIS8
    { 1642,	3,	1,	4,	511,	0,	0,	PPCOpInfoBase + 183,	0,	0, 0x8ULL },  // ORIS
    { 1641,	3,	1,	4,	511,	0,	0,	PPCOpInfoBase + 180,	0,	0, 0x8ULL },  // ORI8
    { 1640,	3,	1,	4,	511,	0,	0,	PPCOpInfoBase + 183,	0,	0, 0x8ULL },  // ORI
    { 1639,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 221,	0,	0, 0x8ULL },  // ORC_rec
    { 1638,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // ORC8_rec
    { 1637,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // ORC8
    { 1636,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x8ULL },  // ORC
    { 1635,	3,	1,	4,	202,	0,	1,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // OR8_rec
    { 1634,	3,	1,	4,	202,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // OR8
    { 1633,	3,	1,	4,	202,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // OR
    { 1632,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // NOR_rec
    { 1631,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // NOR8_rec
    { 1630,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // NOR8
    { 1629,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // NOR
    { 1628,	0,	0,	4,	420,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x8ULL },  // NOP_GT_PWR7
    { 1627,	0,	0,	4,	420,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x8ULL },  // NOP_GT_PWR6
    { 1626,	0,	0,	4,	512,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x8ULL },  // NOP
    { 1625,	2,	1,	4,	511,	0,	1,	PPCOpInfoBase + 258,	0,	0, 0x8ULL },  // NEG_rec
    { 1624,	2,	1,	4,	536,	0,	2,	PPCOpInfoBase + 258,	3,	0, 0x8ULL },  // NEGO_rec
    { 1623,	2,	1,	4,	500,	0,	1,	PPCOpInfoBase + 258,	2,	0, 0x8ULL },  // NEGO
    { 1622,	2,	1,	4,	511,	0,	1,	PPCOpInfoBase + 260,	0,	0, 0x8ULL },  // NEG8_rec
    { 1621,	2,	1,	4,	536,	0,	2,	PPCOpInfoBase + 260,	3,	0, 0x8ULL },  // NEG8O_rec
    { 1620,	2,	1,	4,	500,	0,	1,	PPCOpInfoBase + 260,	2,	0, 0x8ULL },  // NEG8O
    { 1619,	2,	1,	4,	500,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x8ULL },  // NEG8
    { 1618,	2,	1,	4,	500,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x8ULL },  // NEG
    { 1617,	0,	0,	4,	620,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // NAP
    { 1616,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // NAND_rec
    { 1615,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // NAND8_rec
    { 1614,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // NAND8
    { 1613,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // NAND
    { 1612,	0,	0,	4,	0,	0,	1,	PPCOpInfoBase + 1,	204,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // MovePCtoLR8
    { 1611,	0,	0,	4,	0,	0,	1,	PPCOpInfoBase + 1,	203,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // MovePCtoLR
    { 1610,	0,	0,	4,	0,	0,	1,	PPCOpInfoBase + 1,	203,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // MoveGOTtoLR
    { 1609,	3,	1,	4,	151,	0,	1,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULLW_rec
    { 1608,	3,	1,	4,	151,	0,	2,	PPCOpInfoBase + 221,	3,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULLWO_rec
    { 1607,	3,	1,	4,	313,	0,	1,	PPCOpInfoBase + 221,	2,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULLWO
    { 1606,	3,	1,	4,	313,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULLW
    { 1605,	3,	1,	4,	150,	0,	0,	PPCOpInfoBase + 180,	0,	0, 0x8ULL },  // MULLI8
    { 1604,	3,	1,	4,	150,	0,	0,	PPCOpInfoBase + 183,	0,	0, 0x8ULL },  // MULLI
    { 1603,	3,	1,	4,	153,	0,	1,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULLD_rec
    { 1602,	3,	1,	4,	153,	0,	2,	PPCOpInfoBase + 227,	3,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULLDO_rec
    { 1601,	3,	1,	4,	315,	0,	1,	PPCOpInfoBase + 227,	2,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULLDO
    { 1600,	3,	1,	4,	315,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULLD
    { 1599,	3,	1,	4,	151,	0,	1,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULHW_rec
    { 1598,	3,	1,	4,	152,	0,	1,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULHWU_rec
    { 1597,	3,	1,	4,	314,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULHWU
    { 1596,	3,	1,	4,	313,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULHW
    { 1595,	3,	1,	4,	151,	0,	1,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULHD_rec
    { 1594,	3,	1,	4,	152,	0,	1,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULHDU_rec
    { 1593,	3,	1,	4,	314,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULHDU
    { 1592,	3,	1,	4,	313,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // MULHD
    { 1591,	2,	1,	4,	260,	0,	0,	PPCOpInfoBase + 743,	0,	0, 0x0ULL },  // MTVSRWZ
    { 1590,	2,	1,	4,	581,	0,	0,	PPCOpInfoBase + 732,	0,	0, 0x0ULL },  // MTVSRWS
    { 1589,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 734,	0,	0, 0x0ULL },  // MTVSRWM
    { 1588,	2,	1,	4,	260,	0,	0,	PPCOpInfoBase + 743,	0,	0, 0x0ULL },  // MTVSRWA
    { 1587,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 734,	0,	0, 0x0ULL },  // MTVSRQM
    { 1586,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 734,	0,	0, 0x0ULL },  // MTVSRHM
    { 1585,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 734,	0,	0, 0x0ULL },  // MTVSRDM
    { 1584,	3,	1,	4,	263,	0,	0,	PPCOpInfoBase + 740,	0,	0, 0x0ULL },  // MTVSRDD
    { 1583,	2,	1,	4,	260,	0,	0,	PPCOpInfoBase + 738,	0,	0, 0x0ULL },  // MTVSRD
    { 1582,	2,	1,	4,	470,	0,	0,	PPCOpInfoBase + 736,	0,	0, 0x0ULL },  // MTVSRBMI
    { 1581,	2,	1,	4,	473,	0,	0,	PPCOpInfoBase + 734,	0,	0, 0x0ULL },  // MTVSRBM
    { 1580,	1,	0,	4,	237,	0,	0,	PPCOpInfoBase + 706,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTVSCR
    { 1579,	2,	1,	4,	260,	0,	0,	PPCOpInfoBase + 732,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTVRWZ
    { 1578,	2,	1,	4,	260,	0,	0,	PPCOpInfoBase + 732,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTVRWA
    { 1577,	2,	1,	4,	557,	0,	0,	PPCOpInfoBase + 730,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0xaULL },  // MTVRSAVEv
    { 1576,	1,	0,	4,	557,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0xaULL },  // MTVRSAVE
    { 1575,	2,	1,	4,	260,	0,	0,	PPCOpInfoBase + 728,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTVRD
    { 1574,	1,	0,	4,	383,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0xaULL },  // MTUDSCR
    { 1573,	2,	0,	4,	417,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTSRIN
    { 1572,	2,	0,	4,	556,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTSR
    { 1571,	2,	0,	4,	383,	0,	0,	PPCOpInfoBase + 713,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTSPR8
    { 1570,	2,	0,	4,	383,	0,	0,	PPCOpInfoBase + 711,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTSPR
    { 1569,	2,	0,	4,	378,	0,	0,	PPCOpInfoBase + 711,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTPMR
    { 1568,	2,	1,	4,	300,	0,	0,	PPCOpInfoBase + 726,	0,	0|(1ULL<<MCID::ExtraDefRegAllocReq), 0x21ULL },  // MTOCRF8
    { 1567,	2,	1,	4,	300,	0,	0,	PPCOpInfoBase + 724,	0,	0|(1ULL<<MCID::ExtraDefRegAllocReq), 0x21ULL },  // MTOCRF
    { 1566,	2,	0,	4,	382,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTMSRD
    { 1565,	2,	0,	4,	381,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTMSR
    { 1564,	1,	0,	4,	105,	0,	1,	PPCOpInfoBase + 171,	204,	0, 0x9ULL },  // MTLR8
    { 1563,	1,	0,	4,	105,	0,	1,	PPCOpInfoBase + 170,	203,	0, 0x9ULL },  // MTLR
    { 1562,	2,	0,	4,	63,	0,	0,	PPCOpInfoBase + 260,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTLPL8
    { 1561,	2,	0,	4,	63,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTLPL
    { 1560,	2,	0,	4,	187,	0,	1,	PPCOpInfoBase + 722,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1aULL },  // MTFSFb
    { 1559,	4,	0,	4,	186,	0,	1,	PPCOpInfoBase + 715,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTFSF_rec
    { 1558,	2,	0,	4,	539,	0,	1,	PPCOpInfoBase + 20,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTFSFIb
    { 1557,	3,	0,	4,	539,	0,	1,	PPCOpInfoBase + 719,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTFSFI_rec
    { 1556,	3,	0,	4,	539,	0,	1,	PPCOpInfoBase + 719,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTFSFI
    { 1555,	4,	0,	4,	186,	0,	1,	PPCOpInfoBase + 715,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTFSF
    { 1554,	1,	0,	4,	273,	0,	1,	PPCOpInfoBase + 1,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1aULL },  // MTFSB1
    { 1553,	1,	0,	4,	534,	0,	1,	PPCOpInfoBase + 1,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1aULL },  // MTFSB0
    { 1552,	2,	0,	4,	419,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MTDCR
    { 1551,	1,	0,	4,	105,	0,	1,	PPCOpInfoBase + 170,	63,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x9ULL },  // MTCTRloop
    { 1550,	1,	0,	4,	105,	0,	1,	PPCOpInfoBase + 171,	64,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x9ULL },  // MTCTR8loop
    { 1549,	1,	0,	4,	105,	0,	1,	PPCOpInfoBase + 171,	64,	0, 0x9ULL },  // MTCTR8
    { 1548,	1,	0,	4,	105,	0,	1,	PPCOpInfoBase + 170,	63,	0, 0x9ULL },  // MTCTR
    { 1547,	2,	0,	4,	197,	0,	0,	PPCOpInfoBase + 713,	0,	0|(1ULL<<MCID::ExtraDefRegAllocReq), 0x20ULL },  // MTCRF8
    { 1546,	2,	0,	4,	197,	0,	0,	PPCOpInfoBase + 711,	0,	0|(1ULL<<MCID::ExtraDefRegAllocReq), 0x20ULL },  // MTCRF
    { 1545,	0,	0,	4,	424,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MSYNC
    { 1544,	0,	0,	4,	345,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MSGSYNC
    { 1543,	1,	0,	4,	384,	0,	0,	PPCOpInfoBase + 171,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MSGSNDP8
    { 1542,	1,	0,	4,	384,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MSGSNDP
    { 1541,	3,	1,	4,	389,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x0ULL },  // MODUW
    { 1540,	3,	1,	4,	389,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // MODUD
    { 1539,	3,	1,	4,	386,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x0ULL },  // MODSW
    { 1538,	3,	1,	4,	389,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // MODSD
    { 1537,	2,	1,	4,	260,	0,	0,	PPCOpInfoBase + 709,	0,	0, 0x200ULL },  // MFVSRWZ
    { 1536,	2,	1,	4,	581,	0,	0,	PPCOpInfoBase + 700,	0,	0, 0x0ULL },  // MFVSRLD
    { 1535,	2,	1,	4,	260,	0,	0,	PPCOpInfoBase + 707,	0,	0, 0x0ULL },  // MFVSRD
    { 1534,	1,	1,	4,	236,	0,	0,	PPCOpInfoBase + 706,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MFVSCR
    { 1533,	2,	1,	4,	260,	0,	0,	PPCOpInfoBase + 704,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MFVRWZ
    { 1532,	2,	1,	4,	376,	0,	0,	PPCOpInfoBase + 702,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x9ULL },  // MFVRSAVEv
    { 1531,	1,	1,	4,	376,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x9ULL },  // MFVRSAVE
    { 1530,	2,	1,	4,	260,	0,	0,	PPCOpInfoBase + 700,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MFVRD
    { 1529,	1,	1,	4,	379,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x9ULL },  // MFUDSCR
    { 1528,	1,	1,	4,	565,	0,	0,	PPCOpInfoBase + 171,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x9ULL },  // MFTB8
    { 1527,	2,	1,	4,	209,	0,	0,	PPCOpInfoBase + 205,	0,	0, 0x0ULL },  // MFTB
    { 1526,	2,	1,	4,	113,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MFSRIN
    { 1525,	2,	1,	4,	564,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MFSR
    { 1524,	2,	1,	4,	379,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MFSPR8
    { 1523,	2,	1,	4,	379,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MFSPR
    { 1522,	2,	1,	4,	377,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MFPMR
    { 1521,	2,	1,	4,	182,	0,	0,	PPCOpInfoBase + 698,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq), 0x21ULL },  // MFOCRF8
    { 1520,	2,	1,	4,	182,	0,	0,	PPCOpInfoBase + 696,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq), 0x21ULL },  // MFOCRF
    { 1519,	1,	1,	4,	380,	0,	0,	PPCOpInfoBase + 170,	0,	0, 0x0ULL },  // MFMSR
    { 1518,	1,	1,	4,	104,	1,	0,	PPCOpInfoBase + 171,	204,	0, 0x9ULL },  // MFLR8
    { 1517,	1,	1,	4,	104,	1,	0,	PPCOpInfoBase + 170,	203,	0, 0x9ULL },  // MFLR
    { 1516,	1,	1,	4,	532,	1,	1,	PPCOpInfoBase + 693,	135,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MFFS_rec
    { 1515,	1,	1,	4,	532,	1,	0,	PPCOpInfoBase + 693,	134,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x1aULL },  // MFFSL
    { 1514,	2,	1,	4,	533,	1,	0,	PPCOpInfoBase + 694,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1aULL },  // MFFSCRNI
    { 1513,	2,	1,	4,	274,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1aULL },  // MFFSCRN
    { 1512,	1,	1,	4,	396,	1,	0,	PPCOpInfoBase + 693,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1aULL },  // MFFSCE
    { 1511,	2,	1,	4,	533,	1,	0,	PPCOpInfoBase + 694,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1aULL },  // MFFSCDRNI
    { 1510,	2,	1,	4,	274,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1aULL },  // MFFSCDRN
    { 1509,	1,	1,	4,	532,	1,	0,	PPCOpInfoBase + 693,	134,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1aULL },  // MFFS
    { 1508,	2,	1,	4,	418,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MFDCR
    { 1507,	1,	1,	4,	104,	1,	0,	PPCOpInfoBase + 171,	64,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x9ULL },  // MFCTR8
    { 1506,	1,	1,	4,	104,	1,	0,	PPCOpInfoBase + 170,	63,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x9ULL },  // MFCTR
    { 1505,	1,	1,	4,	106,	0,	0,	PPCOpInfoBase + 171,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq), 0x20ULL },  // MFCR8
    { 1504,	1,	1,	4,	106,	0,	0,	PPCOpInfoBase + 170,	0,	0|(1ULL<<MCID::ExtraSrcRegAllocReq), 0x20ULL },  // MFCR
    { 1503,	2,	1,	4,	623,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x1ULL },  // MFBHRBE
    { 1502,	1,	1,	4,	292,	0,	0,	PPCOpInfoBase + 692,	0,	0, 0x0ULL },  // MCRXRX
    { 1501,	2,	1,	4,	393,	0,	0,	PPCOpInfoBase + 690,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MCRFS
    { 1500,	2,	1,	4,	107,	0,	0,	PPCOpInfoBase + 690,	0,	0, 0x21ULL },  // MCRF
    { 1499,	1,	0,	4,	415,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MBAR
    { 1498,	4,	1,	4,	312,	0,	0,	PPCOpInfoBase + 682,	0,	0, 0x8ULL },  // MADDLD8
    { 1497,	4,	1,	4,	312,	0,	0,	PPCOpInfoBase + 686,	0,	0, 0x8ULL },  // MADDLD
    { 1496,	4,	1,	4,	312,	0,	0,	PPCOpInfoBase + 682,	0,	0, 0x8ULL },  // MADDHDU
    { 1495,	4,	1,	4,	312,	0,	0,	PPCOpInfoBase + 682,	0,	0, 0x8ULL },  // MADDHD
    { 1494,	3,	1,	4,	335,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVX
    { 1493,	3,	1,	4,	335,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVWSX
    { 1492,	3,	1,	4,	114,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVW4X
    { 1491,	3,	1,	4,	555,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVRWX
    { 1490,	3,	1,	4,	15,	0,	0,	PPCOpInfoBase + 670,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVRLL
    { 1489,	3,	1,	4,	15,	0,	0,	PPCOpInfoBase + 670,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVRL
    { 1488,	3,	1,	4,	555,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVRHX
    { 1487,	3,	1,	4,	555,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVRDX
    { 1486,	3,	1,	4,	555,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVRBX
    { 1485,	3,	1,	4,	563,	0,	0,	PPCOpInfoBase + 679,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVPX
    { 1484,	3,	1,	4,	40,	0,	0,	PPCOpInfoBase + 676,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVPRLL
    { 1483,	3,	1,	4,	40,	0,	0,	PPCOpInfoBase + 676,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVPRL
    { 1482,	3,	1,	4,	40,	0,	0,	PPCOpInfoBase + 676,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LXVPB32X
    { 1481,	3,	1,	4,	562,	0,	0,	PPCOpInfoBase + 673,	0,	0|(1ULL<<MCID::MayLoad), 0x400ULL },  // LXVP
    { 1480,	3,	1,	4,	334,	0,	0,	PPCOpInfoBase + 670,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVLL
    { 1479,	3,	1,	4,	334,	0,	0,	PPCOpInfoBase + 670,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVL
    { 1478,	2,	1,	4,	576,	0,	0,	PPCOpInfoBase + 668,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LXVKQ
    { 1477,	3,	1,	4,	366,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVH8X
    { 1476,	3,	1,	4,	114,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVDSX
    { 1475,	3,	1,	4,	336,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVD2X
    { 1474,	3,	1,	4,	214,	0,	0,	PPCOpInfoBase + 665,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXVB16X
    { 1473,	3,	1,	4,	550,	0,	0,	PPCOpInfoBase + 662,	0,	0|(1ULL<<MCID::MayLoad), 0x400ULL },  // LXV
    { 1472,	3,	1,	4,	364,	0,	0,	PPCOpInfoBase + 218,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXSSPX
    { 1471,	3,	1,	4,	561,	0,	0,	PPCOpInfoBase + 659,	0,	0|(1ULL<<MCID::MayLoad), 0x400ULL },  // LXSSP
    { 1470,	3,	1,	4,	214,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXSIWZX
    { 1469,	3,	1,	4,	361,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXSIWAX
    { 1468,	3,	1,	4,	335,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXSIHZX
    { 1467,	3,	1,	4,	335,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXSIBZX
    { 1466,	3,	1,	4,	336,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::MayLoad), 0x40ULL },  // LXSDX
    { 1465,	3,	1,	4,	550,	0,	0,	PPCOpInfoBase + 659,	0,	0|(1ULL<<MCID::MayLoad), 0x400ULL },  // LXSD
    { 1464,	3,	1,	4,	545,	0,	0,	PPCOpInfoBase + 656,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LWZtocL
    { 1463,	3,	1,	4,	545,	0,	0,	PPCOpInfoBase + 653,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LWZtoc
    { 1462,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 577,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LWZXTLS_32
    { 1461,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LWZXTLS_
    { 1460,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LWZXTLS
    { 1459,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad), 0x250ULL },  // LWZX8
    { 1458,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad), 0x250ULL },  // LWZX
    { 1457,	4,	2,	4,	357,	0,	0,	PPCOpInfoBase + 567,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LWZUX8
    { 1456,	4,	2,	4,	357,	0,	0,	PPCOpInfoBase + 563,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LWZUX
    { 1455,	4,	2,	4,	356,	0,	0,	PPCOpInfoBase + 559,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LWZU8
    { 1454,	4,	2,	4,	356,	0,	0,	PPCOpInfoBase + 555,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LWZU
    { 1453,	3,	1,	4,	558,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LWZCIX
    { 1452,	3,	1,	4,	543,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayLoad), 0x610ULL },  // LWZ8
    { 1451,	3,	1,	4,	543,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayLoad), 0x610ULL },  // LWZ
    { 1450,	3,	1,	4,	226,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LWEPX
    { 1449,	3,	1,	4,	112,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad), 0x250ULL },  // LWBRX8
    { 1448,	3,	1,	4,	112,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad), 0x250ULL },  // LWBRX
    { 1447,	3,	1,	4,	125,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayLoad), 0x514ULL },  // LWA_32
    { 1446,	3,	1,	4,	124,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad), 0x154ULL },  // LWAX_32
    { 1445,	3,	1,	4,	223,	0,	0,	PPCOpInfoBase + 577,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LWAXTLS_32
    { 1444,	3,	1,	4,	223,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LWAXTLS_
    { 1443,	3,	1,	4,	223,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LWAXTLS
    { 1442,	3,	1,	4,	124,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad), 0x154ULL },  // LWAX
    { 1441,	4,	2,	4,	127,	0,	0,	PPCOpInfoBase + 567,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LWAUX
    { 1440,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 649,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // LWAT_PSEUDO
    { 1439,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 646,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // LWAT_COND_PSEUDO
    { 1438,	4,	1,	4,	405,	0,	0,	PPCOpInfoBase + 580,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq), 0x40ULL },  // LWAT
    { 1437,	3,	1,	4,	110,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LWARXL
    { 1436,	3,	1,	4,	110,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LWARX
    { 1435,	3,	1,	4,	125,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayLoad), 0x514ULL },  // LWA
    { 1434,	3,	1,	4,	213,	0,	0,	PPCOpInfoBase + 643,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LVXL
    { 1433,	3,	1,	4,	213,	0,	0,	PPCOpInfoBase + 643,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LVX
    { 1432,	3,	1,	4,	323,	0,	0,	PPCOpInfoBase + 643,	0,	0, 0x50ULL },  // LVSR
    { 1431,	3,	1,	4,	323,	0,	0,	PPCOpInfoBase + 643,	0,	0, 0x50ULL },  // LVSL
    { 1430,	3,	1,	4,	213,	0,	0,	PPCOpInfoBase + 643,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LVEWX
    { 1429,	3,	1,	4,	213,	0,	0,	PPCOpInfoBase + 643,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LVEHX
    { 1428,	3,	1,	4,	213,	0,	0,	PPCOpInfoBase + 643,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LVEBX
    { 1427,	3,	1,	4,	119,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LSWI
    { 1426,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 640,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x10ULL },  // LQX_PSEUDO
    { 1425,	3,	1,	4,	48,	0,	0,	PPCOpInfoBase + 640,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LQARXL
    { 1424,	3,	1,	4,	48,	0,	0,	PPCOpInfoBase + 640,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LQARX
    { 1423,	3,	1,	4,	216,	0,	0,	PPCOpInfoBase + 637,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x410ULL },  // LQ
    { 1422,	3,	1,	4,	109,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayLoad), 0x400ULL },  // LMW
    { 1421,	2,	1,	4,	500,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x108ULL },  // LIS8
    { 1420,	2,	1,	4,	500,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x108ULL },  // LIS
    { 1419,	2,	1,	4,	500,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x108ULL },  // LI8
    { 1418,	2,	1,	4,	500,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x108ULL },  // LI
    { 1417,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 577,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LHZXTLS_32
    { 1416,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LHZXTLS_
    { 1415,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LHZXTLS
    { 1414,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad), 0x350ULL },  // LHZX8
    { 1413,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad), 0x350ULL },  // LHZX
    { 1412,	4,	2,	4,	357,	0,	0,	PPCOpInfoBase + 567,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LHZUX8
    { 1411,	4,	2,	4,	357,	0,	0,	PPCOpInfoBase + 563,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LHZUX
    { 1410,	4,	2,	4,	356,	0,	0,	PPCOpInfoBase + 559,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LHZU8
    { 1409,	4,	2,	4,	356,	0,	0,	PPCOpInfoBase + 555,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LHZU
    { 1408,	3,	1,	4,	558,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LHZCIX
    { 1407,	3,	1,	4,	543,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayLoad), 0x710ULL },  // LHZ8
    { 1406,	3,	1,	4,	543,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayLoad), 0x710ULL },  // LHZ
    { 1405,	3,	1,	4,	226,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LHEPX
    { 1404,	3,	1,	4,	112,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad), 0x250ULL },  // LHBRX8
    { 1403,	3,	1,	4,	112,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad), 0x250ULL },  // LHBRX
    { 1402,	3,	1,	4,	223,	0,	0,	PPCOpInfoBase + 577,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LHAXTLS_32
    { 1401,	3,	1,	4,	223,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LHAXTLS_
    { 1400,	3,	1,	4,	223,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LHAXTLS
    { 1399,	3,	1,	4,	124,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad), 0x154ULL },  // LHAX8
    { 1398,	3,	1,	4,	124,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad), 0x154ULL },  // LHAX
    { 1397,	4,	2,	4,	127,	0,	0,	PPCOpInfoBase + 567,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LHAUX8
    { 1396,	4,	2,	4,	127,	0,	0,	PPCOpInfoBase + 563,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LHAUX
    { 1395,	4,	2,	4,	126,	0,	0,	PPCOpInfoBase + 559,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LHAU8
    { 1394,	4,	2,	4,	126,	0,	0,	PPCOpInfoBase + 555,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LHAU
    { 1393,	3,	1,	4,	225,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LHARXL
    { 1392,	3,	1,	4,	118,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LHARX
    { 1391,	3,	1,	4,	549,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayLoad), 0x514ULL },  // LHA8
    { 1390,	3,	1,	4,	549,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayLoad), 0x514ULL },  // LHA
    { 1389,	3,	1,	4,	363,	0,	0,	PPCOpInfoBase + 634,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LFSXTLS_
    { 1388,	3,	1,	4,	363,	0,	0,	PPCOpInfoBase + 634,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LFSXTLS
    { 1387,	3,	1,	4,	363,	0,	0,	PPCOpInfoBase + 631,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LFSX
    { 1386,	4,	2,	4,	403,	0,	0,	PPCOpInfoBase + 627,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LFSUX
    { 1385,	4,	2,	4,	402,	0,	0,	PPCOpInfoBase + 623,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LFSU
    { 1384,	3,	1,	4,	560,	0,	0,	PPCOpInfoBase + 620,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LFS
    { 1383,	3,	1,	4,	348,	0,	0,	PPCOpInfoBase + 606,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LFIWZX
    { 1382,	3,	1,	4,	120,	0,	0,	PPCOpInfoBase + 606,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LFIWAX
    { 1381,	3,	1,	4,	349,	0,	0,	PPCOpInfoBase + 617,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LFDXTLS_
    { 1380,	3,	1,	4,	349,	0,	0,	PPCOpInfoBase + 617,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LFDXTLS
    { 1379,	3,	1,	4,	349,	0,	0,	PPCOpInfoBase + 606,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LFDX
    { 1378,	4,	2,	4,	116,	0,	0,	PPCOpInfoBase + 613,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LFDUX
    { 1377,	4,	2,	4,	115,	0,	0,	PPCOpInfoBase + 609,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LFDU
    { 1376,	3,	1,	4,	227,	0,	0,	PPCOpInfoBase + 606,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LFDEPX
    { 1375,	3,	1,	4,	548,	0,	0,	PPCOpInfoBase + 603,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LFD
    { 1374,	3,	1,	4,	545,	0,	0,	PPCOpInfoBase + 600,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDtocL
    { 1373,	3,	1,	4,	545,	0,	0,	PPCOpInfoBase + 597,	0,	0|(1ULL<<MCID::MayLoad), 0x10ULL },  // LDtocJTI
    { 1372,	3,	1,	4,	545,	0,	0,	PPCOpInfoBase + 597,	0,	0|(1ULL<<MCID::MayLoad), 0x10ULL },  // LDtocCPT
    { 1371,	3,	1,	4,	545,	0,	0,	PPCOpInfoBase + 597,	0,	0|(1ULL<<MCID::MayLoad), 0x10ULL },  // LDtocBA
    { 1370,	3,	1,	4,	545,	0,	0,	PPCOpInfoBase + 597,	0,	0|(1ULL<<MCID::MayLoad), 0x10ULL },  // LDtoc
    { 1369,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 594,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDgotTprelL32
    { 1368,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 591,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // LDgotTprelL
    { 1367,	3,	1,	4,	224,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LDXTLS_
    { 1366,	3,	1,	4,	224,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LDXTLS
    { 1365,	3,	1,	4,	224,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LDX
    { 1364,	4,	2,	4,	138,	0,	0,	PPCOpInfoBase + 567,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LDUX
    { 1363,	4,	2,	4,	136,	0,	0,	PPCOpInfoBase + 559,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LDU
    { 1362,	3,	1,	4,	558,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LDCIX
    { 1361,	3,	1,	4,	553,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LDBRX
    { 1360,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 587,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // LDAT_PSEUDO
    { 1359,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 584,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // LDAT_COND_PSEUDO
    { 1358,	4,	1,	4,	405,	0,	0,	PPCOpInfoBase + 580,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x40ULL },  // LDAT
    { 1357,	3,	1,	4,	111,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LDARXL
    { 1356,	3,	1,	4,	111,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LDARX
    { 1355,	3,	1,	4,	544,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LD
    { 1354,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 577,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LBZXTLS_32
    { 1353,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LBZXTLS_
    { 1352,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 574,	0,	0|(1ULL<<MCID::MayLoad), 0x8ULL },  // LBZXTLS
    { 1351,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 571,	0,	0|(1ULL<<MCID::MayLoad), 0x350ULL },  // LBZX8
    { 1350,	3,	1,	4,	341,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad), 0x350ULL },  // LBZX
    { 1349,	4,	2,	4,	137,	0,	0,	PPCOpInfoBase + 567,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LBZUX8
    { 1348,	4,	2,	4,	137,	0,	0,	PPCOpInfoBase + 563,	0,	0|(1ULL<<MCID::MayLoad), 0x50ULL },  // LBZUX
    { 1347,	4,	2,	4,	135,	0,	0,	PPCOpInfoBase + 559,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LBZU8
    { 1346,	4,	2,	4,	135,	0,	0,	PPCOpInfoBase + 555,	0,	0|(1ULL<<MCID::MayLoad), 0x410ULL },  // LBZU
    { 1345,	3,	1,	4,	558,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LBZCIX
    { 1344,	3,	1,	4,	543,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayLoad), 0x710ULL },  // LBZ8
    { 1343,	3,	1,	4,	543,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayLoad), 0x710ULL },  // LBZ
    { 1342,	3,	1,	4,	226,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // LBEPX
    { 1341,	3,	1,	4,	225,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LBARXL
    { 1340,	3,	1,	4,	118,	0,	0,	PPCOpInfoBase + 552,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x40ULL },  // LBARX
    { 1339,	3,	1,	4,	290,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x408ULL },  // LA8
    { 1338,	3,	1,	4,	290,	0,	0,	PPCOpInfoBase + 244,	0,	0, 0x408ULL },  // LA
    { 1337,	0,	0,	4,	344,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ISYNC
    { 1336,	4,	1,	4,	208,	0,	0,	PPCOpInfoBase + 548,	0,	0|(1ULL<<MCID::Select), 0x8ULL },  // ISEL8
    { 1335,	4,	1,	4,	208,	0,	0,	PPCOpInfoBase + 544,	0,	0|(1ULL<<MCID::Select), 0x8ULL },  // ISEL
    { 1334,	2,	0,	4,	622,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ICCCI
    { 1333,	3,	0,	4,	340,	0,	0,	PPCOpInfoBase + 341,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ICBTLS
    { 1332,	3,	0,	4,	552,	0,	0,	PPCOpInfoBase + 341,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ICBT
    { 1331,	3,	0,	4,	622,	0,	0,	PPCOpInfoBase + 341,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ICBLQ
    { 1330,	3,	0,	4,	416,	0,	0,	PPCOpInfoBase + 341,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ICBLC
    { 1329,	2,	0,	4,	339,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ICBIEP
    { 1328,	2,	0,	4,	609,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ICBI
    { 1327,	0,	0,	4,	538,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // HRFID
    { 1326,	3,	0,	4,	455,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // HASHSTP8
    { 1325,	3,	0,	4,	455,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // HASHSTP
    { 1324,	3,	0,	4,	455,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // HASHST8
    { 1323,	3,	0,	4,	455,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // HASHST
    { 1322,	3,	0,	4,	423,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // HASHCHKP8
    { 1321,	3,	0,	4,	423,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // HASHCHKP
    { 1320,	3,	0,	4,	423,	0,	0,	PPCOpInfoBase + 541,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // HASHCHK8
    { 1319,	3,	0,	4,	423,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // HASHCHK
    { 1318,	3,	1,	4,	0,	0,	18,	PPCOpInfoBase + 233,	183,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsldADDRPCREL
    { 1317,	3,	1,	4,	0,	0,	17,	PPCOpInfoBase + 224,	154,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsldADDR32
    { 1316,	3,	1,	8,	0,	0,	17,	PPCOpInfoBase + 233,	137,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsldADDR
    { 1315,	1,	1,	4,	0,	0,	2,	PPCOpInfoBase + 170,	201,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsTpointer32AIX
    { 1314,	2,	1,	4,	0,	0,	6,	PPCOpInfoBase + 260,	177,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsMOD64AIX
    { 1313,	2,	1,	4,	0,	0,	6,	PPCOpInfoBase + 258,	171,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsMOD32AIX
    { 1312,	3,	1,	4,	0,	0,	18,	PPCOpInfoBase + 233,	183,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsADDRPCREL
    { 1311,	3,	1,	4,	0,	0,	6,	PPCOpInfoBase + 227,	177,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsADDR64AIX
    { 1310,	3,	1,	4,	0,	0,	6,	PPCOpInfoBase + 221,	171,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsADDR32AIX
    { 1309,	3,	1,	4,	0,	0,	17,	PPCOpInfoBase + 224,	154,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsADDR32
    { 1308,	3,	1,	8,	0,	0,	17,	PPCOpInfoBase + 233,	137,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GETtlsADDR
    { 1307,	2,	1,	4,	472,	0,	0,	PPCOpInfoBase + 539,	0,	0, 0x18ULL },  // FTSQRT
    { 1306,	3,	1,	4,	277,	0,	0,	PPCOpInfoBase + 350,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x18ULL },  // FTDIV
    { 1305,	3,	1,	4,	158,	1,	1,	PPCOpInfoBase + 335,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FSUB_rec
    { 1304,	3,	1,	4,	444,	1,	1,	PPCOpInfoBase + 519,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FSUBS_rec
    { 1303,	3,	1,	4,	437,	1,	0,	PPCOpInfoBase + 519,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FSUBS
    { 1302,	3,	1,	4,	317,	1,	0,	PPCOpInfoBase + 335,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FSUB
    { 1301,	2,	1,	4,	177,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FSQRT_rec
    { 1300,	2,	1,	4,	185,	1,	1,	PPCOpInfoBase + 517,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FSQRTS_rec
    { 1299,	2,	1,	4,	400,	1,	0,	PPCOpInfoBase + 517,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FSQRTS
    { 1298,	2,	1,	4,	399,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FSQRT
    { 1297,	4,	1,	4,	320,	0,	1,	PPCOpInfoBase + 535,	131,	0, 0x18ULL },  // FSELS_rec
    { 1296,	4,	1,	4,	316,	0,	0,	PPCOpInfoBase + 535,	0,	0, 0x18ULL },  // FSELS
    { 1295,	4,	1,	4,	320,	0,	1,	PPCOpInfoBase + 527,	131,	0, 0x18ULL },  // FSELD_rec
    { 1294,	4,	1,	4,	316,	0,	0,	PPCOpInfoBase + 527,	0,	0, 0x18ULL },  // FSELD
    { 1293,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRSQRTE_rec
    { 1292,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 517,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRSQRTES_rec
    { 1291,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 517,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRSQRTES
    { 1290,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRSQRTE
    { 1289,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 522,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRSP_rec
    { 1288,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 522,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRSP
    { 1287,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 517,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIZS_rec
    { 1286,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 517,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIZS
    { 1285,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIZD_rec
    { 1284,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIZD
    { 1283,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 517,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIPS_rec
    { 1282,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 517,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIPS
    { 1281,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIPD_rec
    { 1280,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIPD
    { 1279,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 517,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRINS_rec
    { 1278,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 517,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRINS
    { 1277,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIND_rec
    { 1276,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIND
    { 1275,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 517,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIMS_rec
    { 1274,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 517,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIMS
    { 1273,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIMD_rec
    { 1272,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRIMD
    { 1271,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRE_rec
    { 1270,	2,	1,	4,	446,	0,	1,	PPCOpInfoBase + 517,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRES_rec
    { 1269,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 517,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRES
    { 1268,	2,	1,	4,	429,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FRE
    { 1267,	4,	1,	4,	159,	1,	1,	PPCOpInfoBase + 527,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FNMSUB_rec
    { 1266,	4,	1,	4,	321,	1,	1,	PPCOpInfoBase + 531,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FNMSUBS_rec
    { 1265,	4,	1,	4,	316,	1,	0,	PPCOpInfoBase + 531,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FNMSUBS
    { 1264,	4,	1,	4,	318,	1,	0,	PPCOpInfoBase + 527,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FNMSUB
    { 1263,	4,	1,	4,	159,	1,	1,	PPCOpInfoBase + 527,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FNMADD_rec
    { 1262,	4,	1,	4,	321,	1,	1,	PPCOpInfoBase + 531,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FNMADDS_rec
    { 1261,	4,	1,	4,	316,	1,	0,	PPCOpInfoBase + 531,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FNMADDS
    { 1260,	4,	1,	4,	318,	1,	0,	PPCOpInfoBase + 527,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FNMADD
    { 1259,	2,	1,	4,	540,	0,	1,	PPCOpInfoBase + 517,	131,	0, 0x18ULL },  // FNEGS_rec
    { 1258,	2,	1,	4,	510,	0,	0,	PPCOpInfoBase + 517,	0,	0, 0x18ULL },  // FNEGS
    { 1257,	2,	1,	4,	540,	0,	1,	PPCOpInfoBase + 344,	131,	0, 0x18ULL },  // FNEGD_rec
    { 1256,	2,	1,	4,	510,	0,	0,	PPCOpInfoBase + 344,	0,	0, 0x18ULL },  // FNEGD
    { 1255,	2,	1,	4,	540,	0,	1,	PPCOpInfoBase + 517,	131,	0, 0x18ULL },  // FNABSS_rec
    { 1254,	2,	1,	4,	510,	0,	0,	PPCOpInfoBase + 517,	0,	0, 0x18ULL },  // FNABSS
    { 1253,	2,	1,	4,	540,	0,	1,	PPCOpInfoBase + 344,	131,	0, 0x18ULL },  // FNABSD_rec
    { 1252,	2,	1,	4,	510,	0,	0,	PPCOpInfoBase + 344,	0,	0, 0x18ULL },  // FNABSD
    { 1251,	3,	1,	4,	445,	1,	1,	PPCOpInfoBase + 335,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMUL_rec
    { 1250,	3,	1,	4,	444,	1,	1,	PPCOpInfoBase + 519,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMULS_rec
    { 1249,	3,	1,	4,	437,	1,	0,	PPCOpInfoBase + 519,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMULS
    { 1248,	3,	1,	4,	438,	1,	0,	PPCOpInfoBase + 335,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMUL
    { 1247,	4,	1,	4,	159,	1,	1,	PPCOpInfoBase + 527,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMSUB_rec
    { 1246,	4,	1,	4,	321,	1,	1,	PPCOpInfoBase + 531,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMSUBS_rec
    { 1245,	4,	1,	4,	316,	1,	0,	PPCOpInfoBase + 531,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMSUBS
    { 1244,	4,	1,	4,	318,	1,	0,	PPCOpInfoBase + 527,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMSUB
    { 1243,	2,	1,	4,	540,	0,	1,	PPCOpInfoBase + 517,	131,	0, 0x0ULL },  // FMR_rec
    { 1242,	2,	1,	4,	510,	0,	0,	PPCOpInfoBase + 517,	0,	0, 0x0ULL },  // FMR
    { 1241,	4,	1,	4,	159,	1,	1,	PPCOpInfoBase + 527,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMADD_rec
    { 1240,	4,	1,	4,	321,	1,	1,	PPCOpInfoBase + 531,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMADDS_rec
    { 1239,	4,	1,	4,	316,	1,	0,	PPCOpInfoBase + 531,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMADDS
    { 1238,	4,	1,	4,	318,	1,	0,	PPCOpInfoBase + 527,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FMADD
    { 1237,	0,	0,	4,	0,	0,	1,	PPCOpInfoBase + 1,	134,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FENCE
    { 1236,	3,	1,	4,	175,	1,	1,	PPCOpInfoBase + 335,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FDIV_rec
    { 1235,	3,	1,	4,	172,	1,	1,	PPCOpInfoBase + 519,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FDIVS_rec
    { 1234,	3,	1,	4,	401,	1,	0,	PPCOpInfoBase + 519,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FDIVS
    { 1233,	3,	1,	4,	398,	1,	0,	PPCOpInfoBase + 335,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FDIV
    { 1232,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIW_rec
    { 1231,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIWZ_rec
    { 1230,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIWZ
    { 1229,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIWU_rec
    { 1228,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIWUZ_rec
    { 1227,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIWUZ
    { 1226,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIWU
    { 1225,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIW
    { 1224,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTID_rec
    { 1223,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIDZ_rec
    { 1222,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIDZ
    { 1221,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIDU_rec
    { 1220,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIDUZ_rec
    { 1219,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIDUZ
    { 1218,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTIDU
    { 1217,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCTID
    { 1216,	3,	1,	4,	157,	0,	1,	PPCOpInfoBase + 519,	131,	0, 0x18ULL },  // FCPSGNS_rec
    { 1215,	3,	1,	4,	302,	0,	0,	PPCOpInfoBase + 519,	0,	0, 0x18ULL },  // FCPSGNS
    { 1214,	3,	1,	4,	157,	0,	1,	PPCOpInfoBase + 335,	131,	0, 0x18ULL },  // FCPSGND_rec
    { 1213,	3,	1,	4,	302,	0,	0,	PPCOpInfoBase + 335,	0,	0, 0x18ULL },  // FCPSGND
    { 1212,	3,	1,	4,	171,	0,	0,	PPCOpInfoBase + 524,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCMPUS
    { 1211,	3,	1,	4,	171,	0,	0,	PPCOpInfoBase + 350,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCMPUD
    { 1210,	3,	1,	4,	171,	0,	0,	PPCOpInfoBase + 524,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCMPOS
    { 1209,	3,	1,	4,	171,	0,	0,	PPCOpInfoBase + 350,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCMPOD
    { 1208,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCFID_rec
    { 1207,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 344,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCFIDU_rec
    { 1206,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 522,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCFIDUS_rec
    { 1205,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 522,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCFIDUS
    { 1204,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCFIDU
    { 1203,	2,	1,	4,	446,	1,	1,	PPCOpInfoBase + 522,	135,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCFIDS_rec
    { 1202,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 522,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCFIDS
    { 1201,	2,	1,	4,	429,	1,	0,	PPCOpInfoBase + 344,	134,	0|(1ULL<<MCID::MayRaiseFPException), 0x18ULL },  // FCFID
    { 1200,	3,	1,	4,	0,	1,	0,	PPCOpInfoBase + 335,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // FADDrtz
    { 1199,	3,	1,	4,	158,	1,	1,	PPCOpInfoBase + 335,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FADD_rec
    { 1198,	3,	1,	4,	444,	1,	1,	PPCOpInfoBase + 519,	135,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FADDS_rec
    { 1197,	3,	1,	4,	437,	1,	0,	PPCOpInfoBase + 519,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FADDS
    { 1196,	3,	1,	4,	317,	1,	0,	PPCOpInfoBase + 335,	134,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x18ULL },  // FADD
    { 1195,	2,	1,	4,	540,	0,	1,	PPCOpInfoBase + 517,	131,	0, 0x18ULL },  // FABSS_rec
    { 1194,	2,	1,	4,	510,	0,	0,	PPCOpInfoBase + 517,	0,	0, 0x18ULL },  // FABSS
    { 1193,	2,	1,	4,	540,	0,	1,	PPCOpInfoBase + 344,	131,	0, 0x18ULL },  // FABSD_rec
    { 1192,	2,	1,	4,	510,	0,	0,	PPCOpInfoBase + 344,	0,	0, 0x18ULL },  // FABSD
    { 1191,	0,	0,	4,	613,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EnforceIEIO
    { 1190,	2,	1,	4,	509,	0,	1,	PPCOpInfoBase + 260,	0,	0, 0x108ULL },  // EXTSW_rec
    { 1189,	2,	1,	4,	509,	0,	1,	PPCOpInfoBase + 512,	0,	0, 0x108ULL },  // EXTSW_32_64_rec
    { 1188,	2,	1,	4,	509,	0,	0,	PPCOpInfoBase + 512,	0,	0, 0x108ULL },  // EXTSW_32_64
    { 1187,	2,	1,	4,	509,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x8ULL },  // EXTSW_32
    { 1186,	3,	1,	4,	397,	0,	2,	PPCOpInfoBase + 180,	11,	0, 0x8ULL },  // EXTSWSLI_rec
    { 1185,	3,	1,	4,	397,	0,	1,	PPCOpInfoBase + 514,	0,	0, 0x8ULL },  // EXTSWSLI_32_64_rec
    { 1184,	3,	1,	4,	286,	0,	0,	PPCOpInfoBase + 514,	0,	0, 0x8ULL },  // EXTSWSLI_32_64
    { 1183,	3,	1,	4,	286,	0,	1,	PPCOpInfoBase + 180,	5,	0, 0x8ULL },  // EXTSWSLI
    { 1182,	2,	1,	4,	509,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x108ULL },  // EXTSW
    { 1181,	2,	1,	4,	509,	0,	1,	PPCOpInfoBase + 258,	0,	0, 0x108ULL },  // EXTSH_rec
    { 1180,	2,	1,	4,	509,	0,	1,	PPCOpInfoBase + 260,	0,	0, 0x108ULL },  // EXTSH8_rec
    { 1179,	2,	1,	4,	509,	0,	0,	PPCOpInfoBase + 512,	0,	0, 0x108ULL },  // EXTSH8_32_64
    { 1178,	2,	1,	4,	509,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x108ULL },  // EXTSH8
    { 1177,	2,	1,	4,	509,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x108ULL },  // EXTSH
    { 1176,	2,	1,	4,	509,	0,	1,	PPCOpInfoBase + 258,	0,	0, 0x108ULL },  // EXTSB_rec
    { 1175,	2,	1,	4,	509,	0,	1,	PPCOpInfoBase + 260,	0,	0, 0x108ULL },  // EXTSB8_rec
    { 1174,	2,	1,	4,	509,	0,	0,	PPCOpInfoBase + 512,	0,	0, 0x108ULL },  // EXTSB8_32_64
    { 1173,	2,	1,	4,	509,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x108ULL },  // EXTSB8
    { 1172,	2,	1,	4,	509,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x108ULL },  // EXTSB
    { 1171,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVXOR
    { 1170,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 509,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSUBIFW
    { 1169,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSUBFW
    { 1168,	2,	1,	4,	409,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSUBFUSIAAW
    { 1167,	2,	1,	4,	409,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSUBFUMIAAW
    { 1166,	2,	1,	4,	409,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSUBFSSIAAW
    { 1165,	2,	1,	4,	409,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSUBFSMIAAW
    { 1164,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSTWWOX
    { 1163,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVSTWWO
    { 1162,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSTWWEX
    { 1161,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVSTWWE
    { 1160,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSTWHOX
    { 1159,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVSTWHO
    { 1158,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSTWHEX
    { 1157,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVSTWHE
    { 1156,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSTDWX
    { 1155,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVSTDW
    { 1154,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSTDHX
    { 1153,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVSTDH
    { 1152,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::MayStore), 0x0ULL },  // EVSTDDX
    { 1151,	3,	0,	4,	411,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::MayStore), 0x400ULL },  // EVSTDD
    { 1150,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSRWU
    { 1149,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSRWS
    { 1148,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 491,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSRWIU
    { 1147,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 491,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSRWIS
    { 1146,	2,	1,	4,	408,	0,	0,	PPCOpInfoBase + 507,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSPLATI
    { 1145,	2,	1,	4,	408,	0,	0,	PPCOpInfoBase + 507,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSPLATFI
    { 1144,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 491,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSLWI
    { 1143,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSLW
    { 1142,	4,	1,	4,	19,	0,	0,	PPCOpInfoBase + 503,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVSEL
    { 1141,	2,	1,	4,	408,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVRNDW
    { 1140,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 491,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVRLWI
    { 1139,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVRLW
    { 1138,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVORC
    { 1137,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVOR
    { 1136,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVNOR
    { 1135,	2,	1,	4,	408,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVNEG
    { 1134,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVNAND
    { 1133,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWUMIAN
    { 1132,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWUMIAA
    { 1131,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWUMIA
    { 1130,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWUMI
    { 1129,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSSFAN
    { 1128,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSSFAA
    { 1127,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSSFA
    { 1126,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSSF
    { 1125,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSMIAN
    { 1124,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSMIAA
    { 1123,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSMIA
    { 1122,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSMI
    { 1121,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSMFAN
    { 1120,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSMFAA
    { 1119,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSMFA
    { 1118,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWSMF
    { 1117,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWLUSIANW
    { 1116,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWLUSIAAW
    { 1115,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWLUMIANW
    { 1114,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWLUMIAAW
    { 1113,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWLUMIA
    { 1112,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWLUMI
    { 1111,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWLSSIANW
    { 1110,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWLSSIAAW
    { 1109,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWLSMIANW
    { 1108,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWLSMIAAW
    { 1107,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWHUMIA
    { 1106,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWHUMI
    { 1105,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWHSSFA
    { 1104,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWHSSF
    { 1103,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWHSMIA
    { 1102,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWHSMI
    { 1101,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWHSMFA
    { 1100,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMWHSMF
    { 1099,	2,	1,	4,	409,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMRA
    { 1098,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOUSIANW
    { 1097,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOUSIAAW
    { 1096,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOUMIANW
    { 1095,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOUMIAAW
    { 1094,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOUMIA
    { 1093,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOUMI
    { 1092,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSSIANW
    { 1091,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSSIAAW
    { 1090,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSSFANW
    { 1089,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSSFAAW
    { 1088,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSSFA
    { 1087,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSSF
    { 1086,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSMIANW
    { 1085,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSMIAAW
    { 1084,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSMIA
    { 1083,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSMI
    { 1082,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSMFANW
    { 1081,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSMFAAW
    { 1080,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSMFA
    { 1079,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOSMF
    { 1078,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOGUMIAN
    { 1077,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOGUMIAA
    { 1076,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOGSMIAN
    { 1075,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOGSMIAA
    { 1074,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOGSMFAN
    { 1073,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHOGSMFAA
    { 1072,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEUSIANW
    { 1071,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEUSIAAW
    { 1070,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEUMIANW
    { 1069,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEUMIAAW
    { 1068,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEUMIA
    { 1067,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEUMI
    { 1066,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESSIANW
    { 1065,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESSIAAW
    { 1064,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESSFANW
    { 1063,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESSFAAW
    { 1062,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESSFA
    { 1061,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESSF
    { 1060,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESMIANW
    { 1059,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESMIAAW
    { 1058,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESMIA
    { 1057,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESMI
    { 1056,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESMFANW
    { 1055,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESMFAAW
    { 1054,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESMFA
    { 1053,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHESMF
    { 1052,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEGUMIAN
    { 1051,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEGUMIAA
    { 1050,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEGSMIAN
    { 1049,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEGSMIAA
    { 1048,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEGSMFAN
    { 1047,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMHEGSMFAA
    { 1046,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMERGELOHI
    { 1045,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 500,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMERGELO
    { 1044,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMERGEHILO
    { 1043,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVMERGEHI
    { 1042,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVLWWSPLATX
    { 1041,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVLWWSPLAT
    { 1040,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVLWHSPLATX
    { 1039,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVLWHSPLAT
    { 1038,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVLWHOUX
    { 1037,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVLWHOU
    { 1036,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVLWHOSX
    { 1035,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVLWHOS
    { 1034,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVLWHEX
    { 1033,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVLWHE
    { 1032,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVLHHOUSPLATX
    { 1031,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVLHHOUSPLAT
    { 1030,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVLHHOSSPLATX
    { 1029,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVLHHOSSPLAT
    { 1028,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVLHHESPLATX
    { 1027,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVLHHESPLAT
    { 1026,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVLDWX
    { 1025,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVLDW
    { 1024,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVLDHX
    { 1023,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // EVLDH
    { 1022,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 497,	0,	0|(1ULL<<MCID::MayLoad), 0x0ULL },  // EVLDDX
    { 1021,	3,	1,	4,	410,	0,	0,	PPCOpInfoBase + 494,	0,	0|(1ULL<<MCID::MayLoad), 0x400ULL },  // EVLDD
    { 1020,	3,	1,	4,	19,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSTSTLT
    { 1019,	3,	1,	4,	19,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSTSTGT
    { 1018,	3,	1,	4,	19,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSTSTEQ
    { 1017,	3,	1,	4,	24,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSSUB
    { 1016,	2,	1,	4,	19,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSNEG
    { 1015,	2,	1,	4,	19,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSNABS
    { 1014,	3,	1,	4,	24,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSMUL
    { 1013,	3,	1,	4,	22,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSDIV
    { 1012,	2,	1,	4,	24,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCTUIZ
    { 1011,	2,	1,	4,	24,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCTUI
    { 1010,	2,	1,	4,	24,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCTUF
    { 1009,	2,	1,	4,	24,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCTSIZ
    { 1008,	2,	1,	4,	24,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCTSI
    { 1007,	2,	1,	4,	24,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCTSF
    { 1006,	3,	1,	4,	23,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCMPLT
    { 1005,	3,	1,	4,	23,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCMPGT
    { 1004,	3,	1,	4,	23,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCMPEQ
    { 1003,	2,	1,	4,	24,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCFUI
    { 1002,	2,	1,	4,	24,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCFUF
    { 1001,	2,	1,	4,	24,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCFSI
    { 1000,	2,	1,	4,	24,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSCFSF
    { 999,	3,	1,	4,	24,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSADD
    { 998,	2,	1,	4,	19,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVFSABS
    { 997,	2,	1,	4,	408,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVEXTSH
    { 996,	2,	1,	4,	408,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVEXTSB
    { 995,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVEQV
    { 994,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVDIVWU
    { 993,	3,	1,	4,	409,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVDIVWS
    { 992,	2,	1,	4,	408,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVCNTLZW
    { 991,	2,	1,	4,	408,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVCNTLSW
    { 990,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVCMPLTU
    { 989,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVCMPLTS
    { 988,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVCMPGTU
    { 987,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVCMPGTS
    { 986,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVCMPEQ
    { 985,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVANDC
    { 984,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVAND
    { 983,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 478,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVADDW
    { 982,	2,	1,	4,	409,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVADDUSIAAW
    { 981,	2,	1,	4,	409,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVADDUMIAAW
    { 980,	2,	1,	4,	409,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVADDSSIAAW
    { 979,	2,	1,	4,	409,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVADDSMIAAW
    { 978,	3,	1,	4,	408,	0,	0,	PPCOpInfoBase + 491,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVADDIW
    { 977,	2,	1,	4,	408,	0,	0,	PPCOpInfoBase + 476,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EVABS
    { 976,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // EQV_rec
    { 975,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // EQV8_rec
    { 974,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // EQV8
    { 973,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // EQV
    { 972,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 284,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EH_SjLj_Setup
    { 971,	2,	1,	4,	0,	0,	1,	PPCOpInfoBase + 489,	64,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EH_SjLj_SetJmp64
    { 970,	2,	1,	4,	0,	0,	1,	PPCOpInfoBase + 489,	63,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EH_SjLj_SetJmp32
    { 969,	1,	0,	4,	0,	0,	0,	PPCOpInfoBase + 488,	0,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EH_SjLj_LongJmp64
    { 968,	1,	0,	4,	0,	0,	0,	PPCOpInfoBase + 488,	0,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EH_SjLj_LongJmp32
    { 967,	3,	1,	4,	16,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSTSTLT
    { 966,	3,	1,	4,	16,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSTSTGT
    { 965,	3,	1,	4,	16,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSTSTEQ
    { 964,	3,	1,	4,	23,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x0ULL },  // EFSSUB
    { 963,	2,	1,	4,	12,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // EFSNEG
    { 962,	2,	1,	4,	12,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // EFSNABS
    { 961,	3,	1,	4,	12,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x0ULL },  // EFSMUL
    { 960,	3,	1,	4,	22,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x0ULL },  // EFSDIV
    { 959,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // EFSCTUIZ
    { 958,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSCTUI
    { 957,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 481,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSCTUF
    { 956,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // EFSCTSIZ
    { 955,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSCTSI
    { 954,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSCTSF
    { 953,	3,	1,	4,	16,	0,	0,	PPCOpInfoBase + 316,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSCMPLT
    { 952,	3,	1,	4,	16,	0,	0,	PPCOpInfoBase + 316,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSCMPGT
    { 951,	3,	1,	4,	16,	0,	0,	PPCOpInfoBase + 316,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSCMPEQ
    { 950,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // EFSCFUI
    { 949,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSCFUF
    { 948,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // EFSCFSI
    { 947,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFSCFSF
    { 946,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 486,	0,	0, 0x0ULL },  // EFSCFD
    { 945,	3,	1,	4,	21,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x0ULL },  // EFSADD
    { 944,	2,	1,	4,	23,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // EFSABS
    { 943,	3,	1,	4,	20,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDTSTLT
    { 942,	3,	1,	4,	20,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDTSTGT
    { 941,	3,	1,	4,	20,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDTSTEQ
    { 940,	3,	1,	4,	20,	0,	0,	PPCOpInfoBase + 478,	0,	0, 0x0ULL },  // EFDSUB
    { 939,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 476,	0,	0, 0x0ULL },  // EFDNEG
    { 938,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 476,	0,	0, 0x0ULL },  // EFDNABS
    { 937,	3,	1,	4,	20,	0,	0,	PPCOpInfoBase + 478,	0,	0, 0x0ULL },  // EFDMUL
    { 936,	3,	1,	4,	22,	0,	0,	PPCOpInfoBase + 478,	0,	0, 0x0ULL },  // EFDDIV
    { 935,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 486,	0,	0, 0x0ULL },  // EFDCTUIZ
    { 934,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 486,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCTUIDZ
    { 933,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 486,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCTUI
    { 932,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 481,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCTUF
    { 931,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 486,	0,	0, 0x0ULL },  // EFDCTSIZ
    { 930,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 486,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCTSIDZ
    { 929,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 486,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCTSI
    { 928,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 481,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCTSF
    { 927,	3,	1,	4,	20,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCMPLT
    { 926,	3,	1,	4,	20,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCMPGT
    { 925,	3,	1,	4,	20,	0,	0,	PPCOpInfoBase + 483,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCMPEQ
    { 924,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 481,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCFUID
    { 923,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 481,	0,	0, 0x0ULL },  // EFDCFUI
    { 922,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 481,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCFUF
    { 921,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 481,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCFSID
    { 920,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 481,	0,	0, 0x0ULL },  // EFDCFSI
    { 919,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 481,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EFDCFSF
    { 918,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 481,	0,	0, 0x0ULL },  // EFDCFS
    { 917,	3,	1,	4,	21,	0,	0,	PPCOpInfoBase + 478,	0,	0, 0x0ULL },  // EFDADD
    { 916,	2,	1,	4,	20,	0,	0,	PPCOpInfoBase + 476,	0,	0, 0x0ULL },  // EFDABS
    { 915,	2,	1,	4,	0,	1,	1,	PPCOpInfoBase + 474,	105,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DecreaseCTRloop
    { 914,	2,	1,	4,	0,	1,	1,	PPCOpInfoBase + 474,	107,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DecreaseCTR8loop
    { 913,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 471,	0,	0, 0x0ULL },  // DYNAREAOFFSET8
    { 912,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 471,	0,	0, 0x0ULL },  // DYNAREAOFFSET
    { 911,	4,	1,	4,	0,	1,	1,	PPCOpInfoBase + 467,	132,	0, 0x0ULL },  // DYNALLOC8
    { 910,	4,	1,	4,	0,	1,	1,	PPCOpInfoBase + 463,	61,	0, 0x0ULL },  // DYNALLOC
    { 909,	2,	1,	4,	245,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DXEX_rec
    { 908,	2,	1,	4,	245,	0,	1,	PPCOpInfoBase + 356,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DXEXQ_rec
    { 907,	2,	1,	4,	245,	0,	0,	PPCOpInfoBase + 356,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DXEXQ
    { 906,	2,	1,	4,	245,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DXEX
    { 905,	3,	1,	4,	244,	0,	0,	PPCOpInfoBase + 460,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DTSTSFQ
    { 904,	3,	1,	4,	16,	0,	0,	PPCOpInfoBase + 457,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DTSTSFIQ
    { 903,	3,	1,	4,	16,	0,	0,	PPCOpInfoBase + 454,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DTSTSFI
    { 902,	3,	1,	4,	244,	0,	0,	PPCOpInfoBase + 350,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DTSTSF
    { 901,	3,	1,	4,	249,	0,	0,	PPCOpInfoBase + 353,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DTSTEXQ
    { 900,	3,	1,	4,	244,	0,	0,	PPCOpInfoBase + 350,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DTSTEX
    { 899,	3,	1,	4,	244,	0,	0,	PPCOpInfoBase + 451,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DTSTDGQ
    { 898,	3,	1,	4,	244,	0,	0,	PPCOpInfoBase + 448,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DTSTDG
    { 897,	3,	1,	4,	244,	0,	0,	PPCOpInfoBase + 451,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DTSTDCQ
    { 896,	3,	1,	4,	244,	0,	0,	PPCOpInfoBase + 448,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DTSTDC
    { 895,	3,	1,	4,	246,	0,	1,	PPCOpInfoBase + 335,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DSUB_rec
    { 894,	3,	1,	4,	251,	0,	1,	PPCOpInfoBase + 338,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DSUBQ_rec
    { 893,	3,	1,	4,	251,	0,	0,	PPCOpInfoBase + 338,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DSUBQ
    { 892,	3,	1,	4,	246,	0,	0,	PPCOpInfoBase + 335,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DSUB
    { 891,	3,	0,	4,	529,	0,	0,	PPCOpInfoBase + 445,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSTT64
    { 890,	3,	0,	4,	529,	0,	0,	PPCOpInfoBase + 442,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSTT
    { 889,	3,	0,	4,	529,	0,	0,	PPCOpInfoBase + 445,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSTSTT64
    { 888,	3,	0,	4,	529,	0,	0,	PPCOpInfoBase + 442,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSTSTT
    { 887,	3,	0,	4,	529,	0,	0,	PPCOpInfoBase + 445,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSTST64
    { 886,	3,	0,	4,	529,	0,	0,	PPCOpInfoBase + 442,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSTST
    { 885,	3,	0,	4,	529,	0,	0,	PPCOpInfoBase + 445,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DST64
    { 884,	3,	0,	4,	529,	0,	0,	PPCOpInfoBase + 442,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DST
    { 883,	0,	0,	4,	498,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSSALL
    { 882,	1,	0,	4,	498,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSS
    { 881,	3,	1,	4,	245,	0,	1,	PPCOpInfoBase + 436,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSCRI_rec
    { 880,	3,	1,	4,	248,	0,	1,	PPCOpInfoBase + 439,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSCRIQ_rec
    { 879,	3,	1,	4,	248,	0,	0,	PPCOpInfoBase + 439,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSCRIQ
    { 878,	3,	1,	4,	245,	0,	0,	PPCOpInfoBase + 436,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSCRI
    { 877,	3,	1,	4,	245,	0,	1,	PPCOpInfoBase + 436,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSCLI_rec
    { 876,	3,	1,	4,	248,	0,	1,	PPCOpInfoBase + 439,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSCLIQ_rec
    { 875,	3,	1,	4,	248,	0,	0,	PPCOpInfoBase + 439,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSCLIQ
    { 874,	3,	1,	4,	245,	0,	0,	PPCOpInfoBase + 436,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DSCLI
    { 873,	2,	1,	4,	253,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRSP_rec
    { 872,	2,	1,	4,	253,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRSP
    { 871,	4,	1,	4,	245,	0,	1,	PPCOpInfoBase + 414,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRRND_rec
    { 870,	4,	1,	4,	248,	0,	1,	PPCOpInfoBase + 432,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRRNDQ_rec
    { 869,	4,	1,	4,	248,	0,	0,	PPCOpInfoBase + 432,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRRNDQ
    { 868,	4,	1,	4,	245,	0,	0,	PPCOpInfoBase + 414,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRRND
    { 867,	4,	1,	4,	245,	0,	1,	PPCOpInfoBase + 418,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRINTX_rec
    { 866,	4,	1,	4,	248,	0,	1,	PPCOpInfoBase + 422,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRINTXQ_rec
    { 865,	4,	1,	4,	248,	0,	0,	PPCOpInfoBase + 422,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRINTXQ
    { 864,	4,	1,	4,	245,	0,	0,	PPCOpInfoBase + 418,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRINTX
    { 863,	4,	1,	4,	245,	0,	1,	PPCOpInfoBase + 418,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRINTN_rec
    { 862,	4,	1,	4,	248,	0,	1,	PPCOpInfoBase + 422,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRINTNQ_rec
    { 861,	4,	1,	4,	248,	0,	0,	PPCOpInfoBase + 422,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRINTNQ
    { 860,	4,	1,	4,	245,	0,	0,	PPCOpInfoBase + 418,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRINTN
    { 859,	2,	1,	4,	12,	0,	1,	PPCOpInfoBase + 430,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRDPQ_rec
    { 858,	2,	1,	4,	12,	0,	0,	PPCOpInfoBase + 430,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DRDPQ
    { 857,	4,	1,	4,	245,	0,	1,	PPCOpInfoBase + 414,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DQUA_rec
    { 856,	4,	1,	4,	252,	0,	1,	PPCOpInfoBase + 426,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DQUAQ_rec
    { 855,	4,	1,	4,	252,	0,	0,	PPCOpInfoBase + 426,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DQUAQ
    { 854,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 418,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DQUAI_rec
    { 853,	4,	1,	4,	248,	0,	1,	PPCOpInfoBase + 422,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DQUAIQ_rec
    { 852,	4,	1,	4,	248,	0,	0,	PPCOpInfoBase + 422,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DQUAIQ
    { 851,	4,	1,	4,	245,	0,	0,	PPCOpInfoBase + 418,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DQUAI
    { 850,	4,	1,	4,	245,	0,	0,	PPCOpInfoBase + 414,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DQUA
    { 849,	6,	1,	4,	0,	0,	0,	PPCOpInfoBase + 408,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXXSHAPAD
    { 848,	1,	1,	4,	19,	0,	0,	PPCOpInfoBase + 407,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // DMXXSETACCZ
    { 847,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 404,	0,	0, 0x0ULL },  // DMXXINSTDMR512_HI
    { 846,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 401,	0,	0, 0x0ULL },  // DMXXINSTDMR512
    { 845,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 398,	0,	0, 0x0ULL },  // DMXXINSTDMR256
    { 844,	3,	2,	4,	0,	0,	0,	PPCOpInfoBase + 395,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXXEXTFDMR512_HI
    { 843,	3,	2,	4,	0,	0,	0,	PPCOpInfoBase + 392,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXXEXTFDMR512
    { 842,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 389,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXXEXTFDMR256
    { 841,	4,	1,	4,	19,	0,	0,	PPCOpInfoBase + 385,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVI8GERX4SPP
    { 840,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 385,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVI8GERX4PP
    { 839,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 382,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVI8GERX4
    { 838,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 385,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVF16GERX2PP
    { 837,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 385,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVF16GERX2PN
    { 836,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 385,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVF16GERX2NP
    { 835,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 385,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVF16GERX2NN
    { 834,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 382,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVF16GERX2
    { 833,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 385,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVBF16GERX2PP
    { 832,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 385,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVBF16GERX2PN
    { 831,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 385,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVBF16GERX2NP
    { 830,	4,	1,	4,	5,	0,	0,	PPCOpInfoBase + 385,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVBF16GERX2NN
    { 829,	3,	1,	4,	5,	0,	0,	PPCOpInfoBase + 382,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DMXVBF16GERX2
    { 828,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 379,	0,	0, 0x0ULL },  // DMXOR
    { 827,	3,	1,	4,	256,	0,	1,	PPCOpInfoBase + 335,	131,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // DMUL_rec
    { 826,	3,	1,	4,	257,	0,	1,	PPCOpInfoBase + 338,	131,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // DMULQ_rec
    { 825,	3,	1,	4,	257,	0,	0,	PPCOpInfoBase + 338,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // DMULQ
    { 824,	3,	1,	4,	256,	0,	0,	PPCOpInfoBase + 335,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // DMUL
    { 823,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 376,	0,	0, 0x0ULL },  // DMSHA3HASH
    { 822,	4,	1,	4,	0,	0,	0,	PPCOpInfoBase + 372,	0,	0, 0x0ULL },  // DMSHA2HASH
    { 821,	1,	1,	4,	0,	0,	0,	PPCOpInfoBase + 371,	0,	0, 0x0ULL },  // DMSETDMRZ
    { 820,	2,	1,	4,	0,	0,	0,	PPCOpInfoBase + 369,	0,	0, 0x0ULL },  // DMMR
    { 819,	3,	1,	4,	391,	0,	1,	PPCOpInfoBase + 221,	0,	0, 0xdULL },  // DIVW_rec
    { 818,	3,	1,	4,	391,	0,	1,	PPCOpInfoBase + 221,	0,	0, 0xdULL },  // DIVWU_rec
    { 817,	3,	1,	4,	391,	0,	2,	PPCOpInfoBase + 221,	3,	0, 0x8ULL },  // DIVWUO_rec
    { 816,	3,	1,	4,	385,	0,	1,	PPCOpInfoBase + 221,	2,	0, 0x8ULL },  // DIVWUO
    { 815,	3,	1,	4,	210,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x8ULL },  // DIVWU
    { 814,	3,	1,	4,	391,	0,	2,	PPCOpInfoBase + 221,	3,	0, 0x8ULL },  // DIVWO_rec
    { 813,	3,	1,	4,	385,	0,	1,	PPCOpInfoBase + 221,	2,	0, 0x8ULL },  // DIVWO
    { 812,	3,	1,	4,	155,	0,	1,	PPCOpInfoBase + 221,	0,	0, 0xdULL },  // DIVWE_rec
    { 811,	3,	1,	4,	155,	0,	1,	PPCOpInfoBase + 221,	0,	0, 0xdULL },  // DIVWEU_rec
    { 810,	3,	1,	4,	155,	0,	2,	PPCOpInfoBase + 221,	3,	0, 0x8ULL },  // DIVWEUO_rec
    { 809,	3,	1,	4,	387,	0,	1,	PPCOpInfoBase + 221,	2,	0, 0x8ULL },  // DIVWEUO
    { 808,	3,	1,	4,	212,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x8ULL },  // DIVWEU
    { 807,	3,	1,	4,	155,	0,	2,	PPCOpInfoBase + 221,	3,	0, 0x8ULL },  // DIVWEO_rec
    { 806,	3,	1,	4,	387,	0,	1,	PPCOpInfoBase + 221,	2,	0, 0x8ULL },  // DIVWEO
    { 805,	3,	1,	4,	212,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x8ULL },  // DIVWE
    { 804,	3,	1,	4,	210,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x8ULL },  // DIVW
    { 803,	3,	1,	4,	156,	0,	1,	PPCOpInfoBase + 227,	0,	0, 0xdULL },  // DIVD_rec
    { 802,	3,	1,	4,	156,	0,	1,	PPCOpInfoBase + 227,	0,	0, 0xdULL },  // DIVDU_rec
    { 801,	3,	1,	4,	156,	0,	2,	PPCOpInfoBase + 227,	3,	0, 0x8ULL },  // DIVDUO_rec
    { 800,	3,	1,	4,	388,	0,	1,	PPCOpInfoBase + 227,	2,	0, 0x8ULL },  // DIVDUO
    { 799,	3,	1,	4,	211,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // DIVDU
    { 798,	3,	1,	4,	156,	0,	2,	PPCOpInfoBase + 227,	3,	0, 0x8ULL },  // DIVDO_rec
    { 797,	3,	1,	4,	388,	0,	1,	PPCOpInfoBase + 227,	2,	0, 0x8ULL },  // DIVDO
    { 796,	3,	1,	4,	154,	0,	1,	PPCOpInfoBase + 227,	0,	0, 0xdULL },  // DIVDE_rec
    { 795,	3,	1,	4,	154,	0,	1,	PPCOpInfoBase + 227,	0,	0, 0xdULL },  // DIVDEU_rec
    { 794,	3,	1,	4,	154,	0,	2,	PPCOpInfoBase + 227,	3,	0, 0x8ULL },  // DIVDEUO_rec
    { 793,	3,	1,	4,	390,	0,	1,	PPCOpInfoBase + 227,	2,	0, 0x8ULL },  // DIVDEUO
    { 792,	3,	1,	4,	390,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // DIVDEU
    { 791,	3,	1,	4,	154,	0,	2,	PPCOpInfoBase + 227,	3,	0, 0x8ULL },  // DIVDEO_rec
    { 790,	3,	1,	4,	390,	0,	1,	PPCOpInfoBase + 227,	2,	0, 0x8ULL },  // DIVDEO
    { 789,	3,	1,	4,	390,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // DIVDE
    { 788,	3,	1,	4,	211,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // DIVD
    { 787,	3,	1,	4,	245,	0,	1,	PPCOpInfoBase + 335,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DIEX_rec
    { 786,	3,	1,	4,	248,	0,	1,	PPCOpInfoBase + 366,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DIEXQ_rec
    { 785,	3,	1,	4,	248,	0,	0,	PPCOpInfoBase + 366,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DIEXQ
    { 784,	3,	1,	4,	245,	0,	0,	PPCOpInfoBase + 335,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DIEX
    { 783,	3,	1,	4,	245,	0,	1,	PPCOpInfoBase + 360,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DENBCD_rec
    { 782,	3,	1,	4,	248,	0,	1,	PPCOpInfoBase + 363,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DENBCDQ_rec
    { 781,	3,	1,	4,	248,	0,	0,	PPCOpInfoBase + 363,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DENBCDQ
    { 780,	3,	1,	4,	245,	0,	0,	PPCOpInfoBase + 360,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DENBCD
    { 779,	3,	1,	4,	258,	0,	1,	PPCOpInfoBase + 335,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DDIV_rec
    { 778,	3,	1,	4,	259,	0,	1,	PPCOpInfoBase + 338,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DDIVQ_rec
    { 777,	3,	1,	4,	259,	0,	0,	PPCOpInfoBase + 338,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DDIVQ
    { 776,	3,	1,	4,	258,	0,	0,	PPCOpInfoBase + 335,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DDIV
    { 775,	3,	1,	4,	245,	0,	1,	PPCOpInfoBase + 360,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DDEDPD_rec
    { 774,	3,	1,	4,	248,	0,	1,	PPCOpInfoBase + 363,	131,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DDEDPDQ_rec
    { 773,	3,	1,	4,	248,	0,	0,	PPCOpInfoBase + 363,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DDEDPDQ
    { 772,	3,	1,	4,	245,	0,	0,	PPCOpInfoBase + 360,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DDEDPD
    { 771,	2,	1,	4,	250,	0,	1,	PPCOpInfoBase + 346,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCTQPQ_rec
    { 770,	2,	1,	4,	250,	0,	0,	PPCOpInfoBase + 346,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCTQPQ
    { 769,	2,	1,	4,	253,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCTFIX_rec
    { 768,	2,	1,	4,	12,	0,	1,	PPCOpInfoBase + 356,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCTFIXQ_rec
    { 767,	2,	1,	4,	12,	0,	0,	PPCOpInfoBase + 358,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCTFIXQQ
    { 766,	2,	1,	4,	12,	0,	0,	PPCOpInfoBase + 356,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCTFIXQ
    { 765,	2,	1,	4,	253,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCTFIX
    { 764,	2,	1,	4,	246,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCTDP_rec
    { 763,	2,	1,	4,	246,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCTDP
    { 762,	3,	1,	4,	249,	0,	0,	PPCOpInfoBase + 353,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCMPUQ
    { 761,	3,	1,	4,	244,	0,	0,	PPCOpInfoBase + 350,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCMPU
    { 760,	3,	1,	4,	249,	0,	0,	PPCOpInfoBase + 353,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCMPOQ
    { 759,	3,	1,	4,	244,	0,	0,	PPCOpInfoBase + 350,	0,	0|(1ULL<<MCID::Compare)|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCMPO
    { 758,	2,	1,	4,	254,	0,	1,	PPCOpInfoBase + 344,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCFFIX_rec
    { 757,	2,	1,	4,	255,	0,	1,	PPCOpInfoBase + 346,	131,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCFFIXQ_rec
    { 756,	2,	1,	4,	12,	0,	0,	PPCOpInfoBase + 348,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCFFIXQQ
    { 755,	2,	1,	4,	255,	0,	0,	PPCOpInfoBase + 346,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCFFIXQ
    { 754,	2,	1,	4,	254,	0,	0,	PPCOpInfoBase + 344,	0,	0|(1ULL<<MCID::MayRaiseFPException), 0x0ULL },  // DCFFIX
    { 753,	2,	0,	4,	622,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCCCI
    { 752,	2,	0,	4,	337,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBZLEP
    { 751,	2,	0,	4,	621,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // DCBZL
    { 750,	2,	0,	4,	337,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBZEP
    { 749,	2,	0,	4,	608,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // DCBZ
    { 748,	3,	0,	4,	337,	0,	0,	PPCOpInfoBase + 188,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBTSTEP
    { 747,	3,	0,	4,	551,	0,	0,	PPCOpInfoBase + 341,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x2ULL },  // DCBTST
    { 746,	3,	0,	4,	337,	0,	0,	PPCOpInfoBase + 188,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBTEP
    { 745,	3,	0,	4,	551,	0,	0,	PPCOpInfoBase + 341,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x2ULL },  // DCBT
    { 744,	2,	0,	4,	337,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBSTEP
    { 743,	2,	0,	4,	608,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // DCBST
    { 742,	2,	0,	4,	428,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // DCBI
    { 741,	2,	0,	4,	337,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBFEP
    { 740,	3,	0,	4,	608,	0,	0,	PPCOpInfoBase + 341,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x2ULL },  // DCBF
    { 739,	2,	0,	4,	428,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // DCBA
    { 738,	2,	1,	4,	343,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x8ULL },  // DARN
    { 737,	3,	1,	4,	246,	0,	1,	PPCOpInfoBase + 335,	131,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // DADD_rec
    { 736,	3,	1,	4,	251,	0,	1,	PPCOpInfoBase + 338,	131,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // DADDQ_rec
    { 735,	3,	1,	4,	251,	0,	0,	PPCOpInfoBase + 338,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // DADDQ
    { 734,	3,	1,	4,	246,	0,	0,	PPCOpInfoBase + 335,	0,	0|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable), 0x0ULL },  // DADD
    { 733,	3,	0,	4,	448,	0,	0,	PPCOpInfoBase + 287,	0,	0|(1ULL<<MCID::Branch), 0x38ULL },  // CTRL_DEP
    { 732,	3,	1,	4,	305,	0,	0,	PPCOpInfoBase + 330,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // CRXOR
    { 731,	1,	1,	4,	528,	0,	0,	PPCOpInfoBase + 295,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // CRUNSET
    { 730,	1,	1,	4,	528,	0,	0,	PPCOpInfoBase + 295,	0,	0|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // CRSET
    { 729,	3,	1,	4,	528,	0,	0,	PPCOpInfoBase + 330,	0,	0, 0x0ULL },  // CRORC
    { 728,	3,	1,	4,	528,	0,	0,	PPCOpInfoBase + 330,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // CROR
    { 727,	2,	1,	4,	108,	0,	0,	PPCOpInfoBase + 333,	0,	0, 0x0ULL },  // CRNOT
    { 726,	3,	1,	4,	528,	0,	0,	PPCOpInfoBase + 330,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // CRNOR
    { 725,	3,	1,	4,	528,	0,	0,	PPCOpInfoBase + 330,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // CRNAND
    { 724,	3,	1,	4,	528,	0,	0,	PPCOpInfoBase + 330,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // CREQV
    { 723,	3,	1,	4,	528,	0,	0,	PPCOpInfoBase + 330,	0,	0, 0x0ULL },  // CRANDC
    { 722,	3,	1,	4,	528,	0,	0,	PPCOpInfoBase + 330,	0,	0|(1ULL<<MCID::Commutable), 0x0ULL },  // CRAND
    { 721,	0,	0,	4,	528,	0,	1,	PPCOpInfoBase + 1,	130,	0, 0x0ULL },  // CR6UNSET
    { 720,	0,	0,	4,	528,	0,	1,	PPCOpInfoBase + 1,	130,	0, 0x0ULL },  // CR6SET
    { 719,	3,	0,	4,	359,	0,	1,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CP_PASTE_rec
    { 718,	3,	0,	4,	359,	0,	0,	PPCOpInfoBase + 180,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CP_PASTE8_rec
    { 717,	2,	0,	4,	338,	0,	0,	PPCOpInfoBase + 260,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CP_COPY8
    { 716,	2,	0,	4,	338,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CP_COPY
    { 715,	0,	0,	4,	342,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CP_ABORT
    { 714,	2,	1,	4,	280,	0,	1,	PPCOpInfoBase + 258,	0,	0, 0x208ULL },  // CNTTZW_rec
    { 713,	2,	1,	4,	280,	0,	1,	PPCOpInfoBase + 260,	0,	0, 0x308ULL },  // CNTTZW8_rec
    { 712,	2,	1,	4,	280,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x308ULL },  // CNTTZW8
    { 711,	2,	1,	4,	280,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x208ULL },  // CNTTZW
    { 710,	2,	1,	4,	280,	0,	1,	PPCOpInfoBase + 260,	0,	0, 0x308ULL },  // CNTTZD_rec
    { 709,	3,	1,	4,	149,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x0ULL },  // CNTTZDM
    { 708,	2,	1,	4,	280,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x308ULL },  // CNTTZD
    { 707,	2,	1,	4,	206,	0,	1,	PPCOpInfoBase + 258,	0,	0, 0x208ULL },  // CNTLZW_rec
    { 706,	2,	1,	4,	206,	0,	1,	PPCOpInfoBase + 260,	0,	0, 0x308ULL },  // CNTLZW8_rec
    { 705,	2,	1,	4,	206,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x308ULL },  // CNTLZW8
    { 704,	2,	1,	4,	206,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x208ULL },  // CNTLZW
    { 703,	2,	1,	4,	206,	0,	1,	PPCOpInfoBase + 260,	0,	0, 0x308ULL },  // CNTLZD_rec
    { 702,	3,	1,	4,	149,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x0ULL },  // CNTLZDM
    { 701,	2,	1,	4,	206,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x308ULL },  // CNTLZD
    { 700,	3,	1,	4,	508,	0,	0,	PPCOpInfoBase + 319,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPWI
    { 699,	3,	1,	4,	141,	0,	0,	PPCOpInfoBase + 316,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPW
    { 698,	4,	1,	4,	275,	0,	0,	PPCOpInfoBase + 326,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPRB8
    { 697,	4,	1,	4,	275,	0,	0,	PPCOpInfoBase + 322,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPRB
    { 696,	3,	1,	4,	508,	0,	0,	PPCOpInfoBase + 319,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPLWI
    { 695,	3,	1,	4,	141,	0,	0,	PPCOpInfoBase + 316,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPLW
    { 694,	3,	1,	4,	508,	0,	0,	PPCOpInfoBase + 313,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPLDI
    { 693,	3,	1,	4,	141,	0,	0,	PPCOpInfoBase + 310,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPLD
    { 692,	3,	1,	4,	275,	0,	0,	PPCOpInfoBase + 310,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPEQB
    { 691,	3,	1,	4,	508,	0,	0,	PPCOpInfoBase + 313,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPDI
    { 690,	3,	1,	4,	141,	0,	0,	PPCOpInfoBase + 310,	0,	0|(1ULL<<MCID::Compare), 0x8ULL },  // CMPD
    { 689,	3,	1,	4,	527,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // CMPB8
    { 688,	3,	1,	4,	527,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // CMPB
    { 687,	0,	0,	4,	623,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x2ULL },  // CLRBHRB
    { 686,	3,	1,	4,	451,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x0ULL },  // CFUGED
    { 685,	2,	1,	4,	471,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x8ULL },  // CDTBCD8
    { 684,	2,	1,	4,	471,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // CDTBCD
    { 683,	2,	1,	4,	471,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x8ULL },  // CBCDTD8
    { 682,	2,	1,	4,	471,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // CBCDTD
    { 681,	2,	1,	4,	580,	0,	0,	PPCOpInfoBase + 260,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BRW8
    { 680,	2,	1,	4,	580,	0,	0,	PPCOpInfoBase + 258,	0,	0, 0x0ULL },  // BRW
    { 679,	3,	1,	4,	407,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BRINC
    { 678,	2,	1,	4,	580,	0,	0,	PPCOpInfoBase + 260,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BRH8
    { 677,	2,	1,	4,	580,	0,	0,	PPCOpInfoBase + 258,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BRH
    { 676,	2,	1,	4,	580,	0,	0,	PPCOpInfoBase + 260,	0,	0, 0x0ULL },  // BRD
    { 675,	3,	1,	4,	282,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // BPERMD
    { 674,	2,	0,	4,	243,	1,	1,	PPCOpInfoBase + 9,	71,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BL_TLS
    { 673,	1,	0,	4,	243,	1,	2,	PPCOpInfoBase + 284,	125,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL_RM
    { 672,	1,	0,	8,	243,	1,	2,	PPCOpInfoBase + 284,	125,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL_NOP_RM
    { 671,	1,	0,	8,	243,	1,	1,	PPCOpInfoBase + 284,	71,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL_NOP
    { 670,	0,	0,	4,	447,	2,	1,	PPCOpInfoBase + 1,	75,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BLRL
    { 669,	0,	0,	4,	447,	2,	0,	PPCOpInfoBase + 1,	128,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::Terminator), 0x38ULL },  // BLR8
    { 668,	0,	0,	4,	447,	2,	0,	PPCOpInfoBase + 1,	73,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::Terminator), 0x38ULL },  // BLR
    { 667,	1,	0,	4,	243,	1,	2,	PPCOpInfoBase + 0,	125,	0|(1ULL<<MCID::Call), 0x38ULL },  // BLA_RM
    { 666,	1,	0,	4,	243,	1,	2,	PPCOpInfoBase + 0,	122,	0|(1ULL<<MCID::Call), 0x38ULL },  // BLA8_RM
    { 665,	1,	0,	8,	243,	1,	2,	PPCOpInfoBase + 0,	122,	0|(1ULL<<MCID::Call), 0x38ULL },  // BLA8_NOP_RM
    { 664,	1,	0,	8,	243,	1,	1,	PPCOpInfoBase + 0,	120,	0|(1ULL<<MCID::Call), 0x38ULL },  // BLA8_NOP
    { 663,	1,	0,	4,	243,	1,	1,	PPCOpInfoBase + 0,	120,	0|(1ULL<<MCID::Call), 0x38ULL },  // BLA8
    { 662,	1,	0,	4,	243,	1,	1,	PPCOpInfoBase + 0,	71,	0|(1ULL<<MCID::Call), 0x38ULL },  // BLA
    { 661,	2,	0,	4,	243,	1,	1,	PPCOpInfoBase + 9,	120,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL8_TLS_
    { 660,	2,	0,	4,	243,	1,	1,	PPCOpInfoBase + 9,	120,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL8_TLS
    { 659,	1,	0,	4,	243,	1,	2,	PPCOpInfoBase + 284,	122,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL8_RM
    { 658,	2,	0,	4,	102,	1,	1,	PPCOpInfoBase + 9,	120,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL8_NOTOC_TLS
    { 657,	1,	0,	4,	102,	1,	2,	PPCOpInfoBase + 284,	122,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL8_NOTOC_RM
    { 656,	1,	0,	4,	102,	1,	1,	PPCOpInfoBase + 284,	120,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL8_NOTOC
    { 655,	2,	0,	8,	243,	1,	1,	PPCOpInfoBase + 9,	120,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL8_NOP_TLS
    { 654,	1,	0,	8,	243,	1,	2,	PPCOpInfoBase + 284,	122,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL8_NOP_RM
    { 653,	1,	0,	8,	243,	1,	1,	PPCOpInfoBase + 284,	120,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL8_NOP
    { 652,	1,	0,	4,	243,	1,	1,	PPCOpInfoBase + 284,	120,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL8
    { 651,	1,	0,	4,	243,	1,	1,	PPCOpInfoBase + 284,	71,	0|(1ULL<<MCID::Call), 0x38ULL },  // BL
    { 650,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 284,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZp
    { 649,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 284,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZm
    { 648,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 284,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDZLp
    { 647,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 284,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDZLm
    { 646,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZLRp
    { 645,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZLRm
    { 644,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDZLRLp
    { 643,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDZLRLm
    { 642,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDZLRL
    { 641,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	116,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZLR8
    { 640,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZLR
    { 639,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 0,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDZLAp
    { 638,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 0,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDZLAm
    { 637,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 0,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDZLA
    { 636,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 284,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDZL
    { 635,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 0,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZAp
    { 634,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 0,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZAm
    { 633,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 0,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZA
    { 632,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 284,	107,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZ8
    { 631,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 284,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDZ
    { 630,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 284,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZp
    { 629,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 284,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZm
    { 628,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 284,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDNZLp
    { 627,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 284,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDNZLm
    { 626,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZLRp
    { 625,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZLRm
    { 624,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDNZLRLp
    { 623,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDNZLRLm
    { 622,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDNZLRL
    { 621,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	116,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZLR8
    { 620,	0,	0,	4,	447,	3,	1,	PPCOpInfoBase + 1,	112,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZLR
    { 619,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 0,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDNZLAp
    { 618,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 0,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDNZLAm
    { 617,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 0,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDNZLA
    { 616,	1,	0,	4,	103,	2,	1,	PPCOpInfoBase + 284,	109,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BDNZL
    { 615,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 0,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZAp
    { 614,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 0,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZAm
    { 613,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 0,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZA
    { 612,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 284,	107,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZ8
    { 611,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 284,	105,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BDNZ
    { 610,	2,	0,	4,	103,	0,	0,	PPCOpInfoBase + 285,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCn
    { 609,	0,	0,	4,	103,	2,	2,	PPCOpInfoBase + 1,	101,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::Predicable), 0x38ULL },  // BCTRL_RM
    { 608,	2,	0,	8,	103,	2,	3,	PPCOpInfoBase + 308,	96,	0|(1ULL<<MCID::Call), 0x38ULL },  // BCTRL_LWZinto_toc_RM
    { 607,	2,	0,	8,	103,	2,	2,	PPCOpInfoBase + 308,	92,	0|(1ULL<<MCID::Call), 0x38ULL },  // BCTRL_LWZinto_toc
    { 606,	0,	0,	4,	103,	2,	2,	PPCOpInfoBase + 1,	88,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::Predicable), 0x38ULL },  // BCTRL8_RM
    { 605,	2,	0,	8,	103,	2,	3,	PPCOpInfoBase + 308,	83,	0|(1ULL<<MCID::Call), 0x38ULL },  // BCTRL8_LDinto_toc_RM
    { 604,	2,	0,	8,	103,	2,	2,	PPCOpInfoBase + 308,	79,	0|(1ULL<<MCID::Call), 0x38ULL },  // BCTRL8_LDinto_toc
    { 603,	0,	0,	4,	103,	2,	1,	PPCOpInfoBase + 1,	68,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::Predicable), 0x38ULL },  // BCTRL8
    { 602,	0,	0,	4,	103,	2,	1,	PPCOpInfoBase + 1,	65,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::Predicable), 0x38ULL },  // BCTRL
    { 601,	0,	0,	4,	103,	1,	0,	PPCOpInfoBase + 1,	64,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCTR8
    { 600,	0,	0,	4,	103,	1,	0,	PPCOpInfoBase + 1,	63,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCTR
    { 599,	2,	0,	4,	103,	1,	1,	PPCOpInfoBase + 285,	71,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BCLn
    { 598,	1,	0,	4,	103,	1,	1,	PPCOpInfoBase + 284,	71,	0|(1ULL<<MCID::Call), 0x38ULL },  // BCLalways
    { 597,	1,	0,	4,	447,	2,	0,	PPCOpInfoBase + 295,	73,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCLRn
    { 596,	1,	0,	4,	447,	2,	1,	PPCOpInfoBase + 295,	75,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BCLRLn
    { 595,	1,	0,	4,	447,	2,	1,	PPCOpInfoBase + 295,	75,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BCLRL
    { 594,	1,	0,	4,	447,	2,	0,	PPCOpInfoBase + 295,	73,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCLR
    { 593,	2,	0,	4,	103,	1,	1,	PPCOpInfoBase + 285,	71,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BCL
    { 592,	3,	1,	4,	467,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x0ULL },  // BCDUTRUNC_rec
    { 591,	3,	1,	4,	467,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x0ULL },  // BCDUS_rec
    { 590,	4,	1,	4,	467,	0,	1,	PPCOpInfoBase + 296,	78,	0, 0x0ULL },  // BCDTRUNC_rec
    { 589,	4,	1,	4,	467,	0,	1,	PPCOpInfoBase + 296,	78,	0, 0x0ULL },  // BCDS_rec
    { 588,	4,	1,	4,	247,	0,	1,	PPCOpInfoBase + 296,	78,	0, 0x0ULL },  // BCDSUB_rec
    { 587,	4,	1,	4,	328,	0,	1,	PPCOpInfoBase + 296,	78,	0, 0x0ULL },  // BCDSR_rec
    { 586,	3,	1,	4,	465,	0,	1,	PPCOpInfoBase + 300,	78,	0, 0x0ULL },  // BCDSETSGN_rec
    { 585,	3,	1,	4,	465,	0,	1,	PPCOpInfoBase + 300,	78,	0, 0x0ULL },  // BCDCTZ_rec
    { 584,	2,	1,	4,	329,	0,	1,	PPCOpInfoBase + 306,	78,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BCDCTSQ_rec
    { 583,	2,	1,	4,	465,	0,	1,	PPCOpInfoBase + 306,	78,	0, 0x0ULL },  // BCDCTN_rec
    { 582,	3,	1,	4,	467,	0,	1,	PPCOpInfoBase + 303,	78,	0, 0x0ULL },  // BCDCPSGN_rec
    { 581,	3,	1,	4,	465,	0,	1,	PPCOpInfoBase + 300,	78,	0, 0x0ULL },  // BCDCFZ_rec
    { 580,	3,	1,	4,	331,	0,	1,	PPCOpInfoBase + 300,	78,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BCDCFSQ_rec
    { 579,	3,	1,	4,	465,	0,	1,	PPCOpInfoBase + 300,	78,	0, 0x0ULL },  // BCDCFN_rec
    { 578,	4,	1,	4,	247,	0,	1,	PPCOpInfoBase + 296,	78,	0, 0x0ULL },  // BCDADD_rec
    { 577,	1,	0,	4,	447,	1,	0,	PPCOpInfoBase + 295,	63,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCCTRn
    { 576,	1,	0,	4,	447,	2,	1,	PPCOpInfoBase + 295,	65,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BCCTRLn
    { 575,	1,	0,	4,	447,	2,	1,	PPCOpInfoBase + 295,	68,	0|(1ULL<<MCID::Call), 0x38ULL },  // BCCTRL8n
    { 574,	1,	0,	4,	447,	2,	1,	PPCOpInfoBase + 295,	68,	0|(1ULL<<MCID::Call), 0x38ULL },  // BCCTRL8
    { 573,	1,	0,	4,	447,	2,	1,	PPCOpInfoBase + 295,	65,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BCCTRL
    { 572,	1,	0,	4,	447,	1,	0,	PPCOpInfoBase + 295,	64,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCCTR8n
    { 571,	1,	0,	4,	447,	1,	0,	PPCOpInfoBase + 295,	64,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCCTR8
    { 570,	1,	0,	4,	447,	1,	0,	PPCOpInfoBase + 295,	63,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCCTR
    { 569,	2,	0,	4,	447,	2,	1,	PPCOpInfoBase + 293,	75,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BCCLRL
    { 568,	2,	0,	4,	447,	2,	0,	PPCOpInfoBase + 293,	73,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCCLR
    { 567,	3,	0,	4,	447,	1,	1,	PPCOpInfoBase + 290,	71,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BCCLA
    { 566,	3,	0,	4,	447,	1,	1,	PPCOpInfoBase + 287,	71,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BCCL
    { 565,	2,	0,	4,	447,	2,	1,	PPCOpInfoBase + 293,	68,	0|(1ULL<<MCID::Call), 0x38ULL },  // BCCCTRL8
    { 564,	2,	0,	4,	447,	2,	1,	PPCOpInfoBase + 293,	65,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects), 0x38ULL },  // BCCCTRL
    { 563,	2,	0,	4,	447,	1,	0,	PPCOpInfoBase + 293,	64,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCCCTR8
    { 562,	2,	0,	4,	447,	1,	0,	PPCOpInfoBase + 293,	63,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCCCTR
    { 561,	3,	0,	4,	447,	0,	0,	PPCOpInfoBase + 290,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCCA
    { 560,	3,	0,	4,	447,	0,	0,	PPCOpInfoBase + 287,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BCC
    { 559,	2,	0,	4,	103,	0,	0,	PPCOpInfoBase + 285,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x38ULL },  // BC
    { 558,	1,	0,	4,	243,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x38ULL },  // BA
    { 557,	1,	0,	4,	243,	0,	0,	PPCOpInfoBase + 284,	0,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Predicable)|(1ULL<<MCID::Terminator), 0x38ULL },  // B
    { 556,	0,	0,	4,	620,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ATTN
    { 555,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_SWAP_I8
    { 554,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_SWAP_I64
    { 553,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_SWAP_I32
    { 552,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_SWAP_I16
    { 551,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_XOR_I8
    { 550,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_XOR_I64
    { 549,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_XOR_I32
    { 548,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_XOR_I16
    { 547,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_UMIN_I8
    { 546,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_UMIN_I64
    { 545,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_UMIN_I32
    { 544,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_UMIN_I16
    { 543,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_UMAX_I8
    { 542,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_UMAX_I64
    { 541,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_UMAX_I32
    { 540,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_UMAX_I16
    { 539,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_SUB_I8
    { 538,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_SUB_I64
    { 537,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_SUB_I32
    { 536,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_SUB_I16
    { 535,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_OR_I8
    { 534,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_OR_I64
    { 533,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_OR_I32
    { 532,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_OR_I16
    { 531,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_NAND_I8
    { 530,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_NAND_I64
    { 529,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_NAND_I32
    { 528,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_NAND_I16
    { 527,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_MIN_I8
    { 526,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_MIN_I64
    { 525,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_MIN_I32
    { 524,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_MIN_I16
    { 523,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_MAX_I8
    { 522,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_MAX_I64
    { 521,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_MAX_I32
    { 520,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_MAX_I16
    { 519,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_AND_I8
    { 518,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_AND_I64
    { 517,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_AND_I32
    { 516,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_AND_I16
    { 515,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_ADD_I8
    { 514,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 280,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_ADD_I64
    { 513,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_ADD_I32
    { 512,	4,	1,	4,	0,	0,	1,	PPCOpInfoBase + 276,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_LOAD_ADD_I16
    { 511,	5,	1,	4,	0,	0,	1,	PPCOpInfoBase + 266,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_CMP_SWAP_I8
    { 510,	5,	1,	4,	0,	0,	1,	PPCOpInfoBase + 271,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_CMP_SWAP_I64
    { 509,	5,	1,	4,	0,	0,	1,	PPCOpInfoBase + 266,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_CMP_SWAP_I32
    { 508,	5,	1,	4,	0,	0,	1,	PPCOpInfoBase + 266,	0,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ATOMIC_CMP_SWAP_I16
    { 507,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // AND_rec
    { 506,	2,	1,	4,	0,	0,	1,	PPCOpInfoBase + 264,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ANDI_rec_1_GT_BIT8
    { 505,	2,	1,	4,	0,	0,	1,	PPCOpInfoBase + 262,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ANDI_rec_1_GT_BIT
    { 504,	2,	1,	4,	0,	0,	1,	PPCOpInfoBase + 264,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ANDI_rec_1_EQ_BIT8
    { 503,	2,	1,	4,	0,	0,	1,	PPCOpInfoBase + 262,	0,	0|(1ULL<<MCID::UsesCustomInserter), 0x0ULL },  // ANDI_rec_1_EQ_BIT
    { 502,	3,	1,	4,	507,	0,	1,	PPCOpInfoBase + 183,	0,	0, 0x308ULL },  // ANDI_rec
    { 501,	3,	1,	4,	507,	0,	1,	PPCOpInfoBase + 183,	0,	0, 0x208ULL },  // ANDIS_rec
    { 500,	3,	1,	4,	505,	0,	1,	PPCOpInfoBase + 180,	0,	0, 0x208ULL },  // ANDIS8_rec
    { 499,	3,	1,	4,	505,	0,	1,	PPCOpInfoBase + 180,	0,	0, 0x308ULL },  // ANDI8_rec
    { 498,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 221,	0,	0, 0x8ULL },  // ANDC_rec
    { 497,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // ANDC8_rec
    { 496,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // ANDC8
    { 495,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x8ULL },  // ANDC
    { 494,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // AND8_rec
    { 493,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // AND8
    { 492,	3,	1,	4,	199,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // AND
    { 491,	2,	0,	4,	0,	1,	1,	PPCOpInfoBase + 20,	61,	0, 0x0ULL },  // ADJCALLSTACKUP
    { 490,	2,	0,	4,	0,	1,	1,	PPCOpInfoBase + 20,	61,	0, 0x0ULL },  // ADJCALLSTACKDOWN
    { 489,	2,	1,	4,	535,	1,	2,	PPCOpInfoBase + 258,	22,	0, 0x8ULL },  // ADDZE_rec
    { 488,	2,	1,	4,	535,	1,	3,	PPCOpInfoBase + 258,	18,	0, 0x8ULL },  // ADDZEO_rec
    { 487,	2,	1,	4,	505,	1,	2,	PPCOpInfoBase + 258,	15,	0, 0x8ULL },  // ADDZEO
    { 486,	2,	1,	4,	535,	1,	2,	PPCOpInfoBase + 260,	22,	0, 0x8ULL },  // ADDZE8_rec
    { 485,	2,	1,	4,	535,	1,	3,	PPCOpInfoBase + 260,	18,	0, 0x8ULL },  // ADDZE8O_rec
    { 484,	2,	1,	4,	505,	1,	2,	PPCOpInfoBase + 260,	15,	0, 0x8ULL },  // ADDZE8O
    { 483,	2,	1,	4,	506,	1,	1,	PPCOpInfoBase + 260,	13,	0, 0x8ULL },  // ADDZE8
    { 482,	2,	1,	4,	506,	1,	1,	PPCOpInfoBase + 258,	13,	0, 0x8ULL },  // ADDZE
    { 481,	2,	1,	4,	144,	0,	0,	PPCOpInfoBase + 216,	0,	0, 0x8ULL },  // ADDPCIS
    { 480,	2,	1,	4,	535,	1,	2,	PPCOpInfoBase + 258,	22,	0, 0x8ULL },  // ADDME_rec
    { 479,	2,	1,	4,	535,	1,	3,	PPCOpInfoBase + 258,	18,	0, 0x8ULL },  // ADDMEO_rec
    { 478,	2,	1,	4,	505,	1,	2,	PPCOpInfoBase + 258,	15,	0, 0x8ULL },  // ADDMEO
    { 477,	2,	1,	4,	535,	1,	2,	PPCOpInfoBase + 260,	22,	0, 0x8ULL },  // ADDME8_rec
    { 476,	2,	1,	4,	535,	1,	3,	PPCOpInfoBase + 260,	18,	0, 0x8ULL },  // ADDME8O_rec
    { 475,	2,	1,	4,	505,	1,	2,	PPCOpInfoBase + 260,	15,	0, 0x8ULL },  // ADDME8O
    { 474,	2,	1,	4,	504,	1,	1,	PPCOpInfoBase + 260,	13,	0, 0x8ULL },  // ADDME8
    { 473,	2,	1,	4,	504,	1,	1,	PPCOpInfoBase + 258,	13,	0, 0x8ULL },  // ADDME
    { 472,	3,	1,	4,	289,	0,	0,	PPCOpInfoBase + 230,	0,	0|(1ULL<<MCID::Rematerializable), 0x0ULL },  // ADDItocL8
    { 471,	3,	1,	4,	503,	0,	0,	PPCOpInfoBase + 247,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ADDItocL
    { 470,	3,	1,	4,	228,	0,	0,	PPCOpInfoBase + 230,	0,	0, 0x0ULL },  // ADDItoc8
    { 469,	3,	1,	4,	228,	0,	0,	PPCOpInfoBase + 224,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ADDItoc
    { 468,	4,	1,	4,	502,	0,	18,	PPCOpInfoBase + 254,	43,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDItlsldLADDR32
    { 467,	4,	1,	4,	0,	0,	18,	PPCOpInfoBase + 250,	25,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDItlsldLADDR
    { 466,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 244,	0,	0, 0x0ULL },  // ADDItlsldL32
    { 465,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x0ULL },  // ADDItlsldL
    { 464,	4,	1,	4,	228,	0,	18,	PPCOpInfoBase + 254,	43,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDItlsgdLADDR32
    { 463,	4,	1,	4,	228,	0,	18,	PPCOpInfoBase + 250,	25,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADDItlsgdLADDR
    { 462,	3,	1,	4,	228,	0,	0,	PPCOpInfoBase + 244,	0,	0, 0x0ULL },  // ADDItlsgdL32
    { 461,	3,	1,	4,	228,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x0ULL },  // ADDItlsgdL
    { 460,	3,	1,	4,	501,	0,	0,	PPCOpInfoBase + 244,	0,	0, 0x0ULL },  // ADDIdtprelL32
    { 459,	3,	1,	4,	228,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x0ULL },  // ADDIdtprelL
    { 458,	3,	1,	4,	503,	0,	0,	PPCOpInfoBase + 230,	0,	0|(1ULL<<MCID::Rematerializable), 0x0ULL },  // ADDIStocHA8
    { 457,	3,	1,	4,	503,	0,	0,	PPCOpInfoBase + 247,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ADDIStocHA
    { 456,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x0ULL },  // ADDIStlsldHA
    { 455,	3,	1,	4,	228,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x0ULL },  // ADDIStlsgdHA
    { 454,	3,	1,	4,	228,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x0ULL },  // ADDISgotTprelHA
    { 453,	3,	1,	4,	501,	0,	0,	PPCOpInfoBase + 244,	0,	0, 0x0ULL },  // ADDISdtprelHA32
    { 452,	3,	1,	4,	228,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x0ULL },  // ADDISdtprelHA
    { 451,	3,	1,	4,	500,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x8ULL },  // ADDIS8
    { 450,	3,	1,	4,	500,	0,	0,	PPCOpInfoBase + 244,	0,	0, 0x8ULL },  // ADDIS
    { 449,	3,	1,	4,	535,	0,	2,	PPCOpInfoBase + 183,	11,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x8ULL },  // ADDIC_rec
    { 448,	3,	1,	4,	504,	0,	1,	PPCOpInfoBase + 180,	5,	0, 0x8ULL },  // ADDIC8
    { 447,	3,	1,	4,	504,	0,	1,	PPCOpInfoBase + 183,	5,	0, 0xcULL },  // ADDIC
    { 446,	3,	1,	4,	500,	0,	0,	PPCOpInfoBase + 207,	0,	0, 0x8ULL },  // ADDI8
    { 445,	3,	1,	4,	500,	0,	0,	PPCOpInfoBase + 244,	0,	0, 0x8ULL },  // ADDI
    { 444,	3,	1,	4,	204,	0,	0,	PPCOpInfoBase + 227,	0,	0, 0x8ULL },  // ADDG6S8
    { 443,	3,	1,	4,	204,	0,	0,	PPCOpInfoBase + 221,	0,	0, 0x0ULL },  // ADDG6S
    { 442,	3,	1,	4,	537,	1,	2,	PPCOpInfoBase + 221,	22,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADDE_rec
    { 441,	4,	1,	4,	525,	0,	0,	PPCOpInfoBase + 240,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ADDEX8
    { 440,	4,	1,	4,	525,	0,	0,	PPCOpInfoBase + 236,	0,	0|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ADDEX
    { 439,	3,	1,	4,	537,	1,	3,	PPCOpInfoBase + 221,	18,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADDEO_rec
    { 438,	3,	1,	4,	524,	1,	2,	PPCOpInfoBase + 221,	15,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADDEO
    { 437,	3,	1,	4,	537,	1,	2,	PPCOpInfoBase + 227,	22,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADDE8_rec
    { 436,	3,	1,	4,	537,	1,	3,	PPCOpInfoBase + 227,	18,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADDE8O_rec
    { 435,	3,	1,	4,	524,	1,	2,	PPCOpInfoBase + 227,	15,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADDE8O
    { 434,	3,	1,	4,	140,	1,	1,	PPCOpInfoBase + 227,	13,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADDE8
    { 433,	3,	1,	4,	140,	1,	1,	PPCOpInfoBase + 221,	13,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADDE
    { 432,	3,	1,	4,	541,	0,	2,	PPCOpInfoBase + 221,	11,	0|(1ULL<<MCID::Commutable), 0xcULL },  // ADDC_rec
    { 431,	3,	1,	4,	392,	0,	3,	PPCOpInfoBase + 221,	8,	0|(1ULL<<MCID::Commutable), 0xcULL },  // ADDCO_rec
    { 430,	3,	1,	4,	287,	0,	2,	PPCOpInfoBase + 221,	6,	0|(1ULL<<MCID::Commutable), 0xcULL },  // ADDCO
    { 429,	3,	1,	4,	541,	0,	2,	PPCOpInfoBase + 227,	11,	0|(1ULL<<MCID::Commutable), 0xcULL },  // ADDC8_rec
    { 428,	3,	1,	4,	392,	0,	3,	PPCOpInfoBase + 227,	8,	0|(1ULL<<MCID::Commutable), 0xcULL },  // ADDC8O_rec
    { 427,	3,	1,	4,	287,	0,	2,	PPCOpInfoBase + 227,	6,	0|(1ULL<<MCID::Commutable), 0xcULL },  // ADDC8O
    { 426,	3,	1,	4,	287,	0,	1,	PPCOpInfoBase + 227,	5,	0|(1ULL<<MCID::Commutable), 0xcULL },  // ADDC8
    { 425,	3,	1,	4,	287,	0,	1,	PPCOpInfoBase + 221,	5,	0|(1ULL<<MCID::Commutable), 0xcULL },  // ADDC
    { 424,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADD8_rec
    { 423,	3,	1,	4,	139,	0,	0,	PPCOpInfoBase + 233,	0,	0, 0x8ULL },  // ADD8TLS_
    { 422,	3,	1,	4,	139,	0,	0,	PPCOpInfoBase + 230,	0,	0, 0x8ULL },  // ADD8TLS
    { 421,	3,	1,	4,	142,	0,	2,	PPCOpInfoBase + 227,	3,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADD8O_rec
    { 420,	3,	1,	4,	526,	0,	1,	PPCOpInfoBase + 227,	2,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADD8O
    { 419,	3,	1,	4,	139,	0,	0,	PPCOpInfoBase + 227,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADD8
    { 418,	3,	1,	4,	199,	0,	1,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADD4_rec
    { 417,	3,	1,	4,	139,	0,	0,	PPCOpInfoBase + 224,	0,	0, 0x8ULL },  // ADD4TLS
    { 416,	3,	1,	4,	142,	0,	2,	PPCOpInfoBase + 221,	3,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADD4O_rec
    { 415,	3,	1,	4,	526,	0,	1,	PPCOpInfoBase + 221,	2,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADD4O
    { 414,	3,	1,	4,	139,	0,	0,	PPCOpInfoBase + 221,	0,	0|(1ULL<<MCID::Commutable), 0x8ULL },  // ADD4
    { 413,	3,	0,	4,	370,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x40ULL },  // XFSTOREf64
    { 412,	3,	0,	4,	370,	0,	0,	PPCOpInfoBase + 218,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x40ULL },  // XFSTOREf32
    { 411,	3,	1,	4,	215,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x40ULL },  // XFLOADf64
    { 410,	3,	1,	4,	365,	0,	0,	PPCOpInfoBase + 218,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x40ULL },  // XFLOADf32
    { 409,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 216,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SUBPCIS
    { 408,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SUBIS
    { 407,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SUBIC_rec
    { 406,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SUBIC
    { 405,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SUBI
    { 404,	3,	0,	4,	611,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x40ULL },  // STIWX
    { 403,	3,	0,	0,	203,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SRWI_rec
    { 402,	3,	0,	0,	203,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SRWI
    { 401,	3,	0,	0,	203,	0,	0,	PPCOpInfoBase + 180,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SRDI_rec
    { 400,	3,	0,	0,	203,	0,	0,	PPCOpInfoBase + 180,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SRDI
    { 399,	3,	0,	4,	610,	0,	0,	PPCOpInfoBase + 213,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x40ULL },  // SPILLTOVSR_STX
    { 398,	3,	0,	4,	600,	0,	0,	PPCOpInfoBase + 210,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // SPILLTOVSR_ST
    { 397,	3,	1,	4,	554,	0,	0,	PPCOpInfoBase + 213,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x40ULL },  // SPILLTOVSR_LDX
    { 396,	3,	1,	4,	545,	0,	0,	PPCOpInfoBase + 210,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // SPILLTOVSR_LD
    { 395,	3,	0,	0,	203,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLWI_rec
    { 394,	3,	0,	0,	203,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLWI
    { 393,	3,	0,	0,	203,	0,	0,	PPCOpInfoBase + 180,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLDI_rec
    { 392,	3,	0,	0,	203,	0,	0,	PPCOpInfoBase + 180,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // SLDI
    { 391,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ROTRWI_rec
    { 390,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ROTRWI
    { 389,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 180,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ROTRDI_rec
    { 388,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 180,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ROTRDI
    { 387,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RLWNMbm_rec
    { 386,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RLWNMbm
    { 385,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RLWINMbm_rec
    { 384,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RLWINMbm
    { 383,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RLWIMIbm_rec
    { 382,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RLWIMIbm
    { 381,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 207,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PSUBI
    { 380,	2,	1,	4,	0,	0,	0,	PPCOpInfoBase + 205,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // PPCLdFixedAddr
    { 379,	3,	1,	4,	215,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x40ULL },  // LIWZX
    { 378,	3,	1,	4,	362,	0,	0,	PPCOpInfoBase + 202,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x40ULL },  // LIWAX
    { 377,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 199,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x400ULL },  // LAx
    { 376,	2,	1,	4,	0,	0,	0,	PPCOpInfoBase + 197,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // KILL_PAIR
    { 375,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 176,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INSRWI_rec
    { 374,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 176,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INSRWI
    { 373,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INSRDI_rec
    { 372,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INSRDI
    { 371,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 176,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INSLWI_rec
    { 370,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 176,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INSLWI
    { 369,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 176,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EXTRWI_rec
    { 368,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 176,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EXTRWI
    { 367,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EXTRDI_rec
    { 366,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EXTRDI
    { 365,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 176,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EXTLWI_rec
    { 364,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 176,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EXTLWI
    { 363,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EXTLDI_rec
    { 362,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // EXTLDI
    { 361,	3,	0,	4,	602,	0,	0,	PPCOpInfoBase + 194,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // DFSTOREf64
    { 360,	3,	0,	4,	602,	0,	0,	PPCOpInfoBase + 191,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // DFSTOREf32
    { 359,	3,	1,	4,	547,	0,	0,	PPCOpInfoBase + 194,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // DFLOADf64
    { 358,	3,	1,	4,	546,	0,	0,	PPCOpInfoBase + 191,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // DFLOADf32
    { 357,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBTx
    { 356,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBTT
    { 355,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBTSTx
    { 354,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBTSTT
    { 353,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 188,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBTSTDS
    { 352,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 188,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBTSTCT
    { 351,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 188,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBTDS
    { 350,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 188,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBTCT
    { 349,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBSTPS
    { 348,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBFx
    { 347,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBFPS
    { 346,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBFLP
    { 345,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 186,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // DCBFL
    { 344,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CLRRWI_rec
    { 343,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 183,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CLRRWI
    { 342,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 180,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CLRRDI_rec
    { 341,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 180,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CLRRDI
    { 340,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 176,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CLRLSLWI_rec
    { 339,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 176,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CLRLSLWI
    { 338,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CLRLSLDI_rec
    { 337,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 172,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CLRLSLDI
    { 336,	1,	0,	4,	1,	0,	1,	PPCOpInfoBase + 171,	1,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CFENCE8
    { 335,	1,	0,	4,	1,	0,	1,	PPCOpInfoBase + 170,	1,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // CFENCE
    { 334,	2,	1,	4,	0,	0,	0,	PPCOpInfoBase + 168,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BUILD_UACC
    { 333,	3,	1,	4,	0,	0,	0,	PPCOpInfoBase + 165,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // BUILD_QUADWORD
    { 332,	6,	2,	4,	0,	0,	1,	PPCOpInfoBase + 159,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ATOMIC_SWAP_I128
    { 331,	6,	2,	4,	0,	0,	1,	PPCOpInfoBase + 159,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ATOMIC_LOAD_XOR_I128
    { 330,	6,	2,	4,	0,	0,	1,	PPCOpInfoBase + 159,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ATOMIC_LOAD_SUB_I128
    { 329,	6,	2,	4,	0,	0,	1,	PPCOpInfoBase + 159,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ATOMIC_LOAD_OR_I128
    { 328,	6,	2,	4,	0,	0,	1,	PPCOpInfoBase + 159,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ATOMIC_LOAD_NAND_I128
    { 327,	6,	2,	4,	0,	0,	1,	PPCOpInfoBase + 159,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ATOMIC_LOAD_AND_I128
    { 326,	6,	2,	4,	0,	0,	1,	PPCOpInfoBase + 159,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ATOMIC_LOAD_ADD_I128
    { 325,	8,	2,	4,	0,	0,	1,	PPCOpInfoBase + 151,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ATOMIC_CMP_SWAP_I128
    { 324,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UBFX
    { 323,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SBFX
    { 322,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_UMIN
    { 321,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_UMAX
    { 320,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SMIN
    { 319,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SMAX
    { 318,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_XOR
    { 317,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_OR
    { 316,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_AND
    { 315,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_MUL
    { 314,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_ADD
    { 313,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMINIMUM
    { 312,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMAXIMUM
    { 311,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMIN
    { 310,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMAX
    { 309,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FMUL
    { 308,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_FADD
    { 307,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SEQ_FMUL
    { 306,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECREDUCE_SEQ_FADD
    { 305,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_UBSANTRAP
    { 304,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_DEBUGTRAP
    { 303,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_TRAP
    { 302,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_BZERO
    { 301,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMSET
    { 300,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMMOVE
    { 299,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMCPY_INLINE
    { 298,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_MEMCPY
    { 297,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 141,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_WRITE_REGISTER
    { 296,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_READ_REGISTER
    { 295,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FLDEXP
    { 294,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FSQRT
    { 293,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FMA
    { 292,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FREM
    { 291,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FDIV
    { 290,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FMUL
    { 289,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FSUB
    { 288,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STRICT_FADD
    { 287,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STACKRESTORE
    { 286,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_STACKSAVE
    { 285,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_DYN_STACKALLOC
    { 284,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_JUMP_TABLE
    { 283,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BLOCK_ADDR
    { 282,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ADDRSPACE_CAST
    { 281,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FNEARBYINT
    { 280,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FRINT
    { 279,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FFLOOR
    { 278,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSQRT
    { 277,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FTANH
    { 276,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSINH
    { 275,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCOSH
    { 274,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FATAN2
    { 273,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FATAN
    { 272,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FASIN
    { 271,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FACOS
    { 270,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FTAN
    { 269,	3,	2,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSINCOS
    { 268,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSIN
    { 267,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCOS
    { 266,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCEIL
    { 265,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BITREVERSE
    { 264,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BSWAP
    { 263,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTPOP
    { 262,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTLS
    { 261,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTLZ_ZERO_UNDEF
    { 260,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTLZ
    { 259,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTTZ_ZERO_UNDEF
    { 258,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CTTZ
    { 257,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 137,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VECTOR_COMPRESS
    { 256,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_STEP_VECTOR
    { 255,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SPLAT_VECTOR
    { 254,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 133,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SHUFFLE_VECTOR
    { 253,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_EXTRACT_VECTOR_ELT
    { 252,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 126,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INSERT_VECTOR_ELT
    { 251,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_EXTRACT_SUBVECTOR
    { 250,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INSERT_SUBVECTOR
    { 249,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_VSCALE
    { 248,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BRJT
    { 247,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BR
    { 246,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_LLROUND
    { 245,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_LROUND
    { 244,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ABS
    { 243,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMAX
    { 242,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMIN
    { 241,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMAX
    { 240,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMIN
    { 239,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTRMASK
    { 238,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTR_ADD
    { 237,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_SET_ROUNDING
    { 236,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_GET_ROUNDING
    { 235,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_RESET_FPMODE
    { 234,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_SET_FPMODE
    { 233,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_GET_FPMODE
    { 232,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_RESET_FPENV
    { 231,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_SET_FPENV
    { 230,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_GET_FPENV
    { 229,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXIMUMNUM
    { 228,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINIMUMNUM
    { 227,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXIMUM
    { 226,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINIMUM
    { 225,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXNUM_IEEE
    { 224,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINNUM_IEEE
    { 223,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMAXNUM
    { 222,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMINNUM
    { 221,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCANONICALIZE
    { 220,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_IS_FPCLASS
    { 219,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCOPYSIGN
    { 218,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FABS
    { 217,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOUI_SAT
    { 216,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOSI_SAT
    { 215,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UITOFP
    { 214,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SITOFP
    { 213,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOUI
    { 212,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTOSI
    { 211,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPTRUNC
    { 210,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPEXT
    { 209,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FNEG
    { 208,	3,	2,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FFREXP
    { 207,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLDEXP
    { 206,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLOG10
    { 205,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLOG2
    { 204,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FLOG
    { 203,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FEXP10
    { 202,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FEXP2
    { 201,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FEXP
    { 200,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPOWI
    { 199,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FPOW
    { 198,	3,	2,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FMODF
    { 197,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FREM
    { 196,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FDIV
    { 195,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FMAD
    { 194,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FMA
    { 193,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FMUL
    { 192,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSUB
    { 191,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_FADD
    { 190,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIVFIXSAT
    { 189,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIVFIXSAT
    { 188,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIVFIX
    { 187,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIVFIX
    { 186,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULFIXSAT
    { 185,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULFIXSAT
    { 184,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULFIX
    { 183,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULFIX
    { 182,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSHLSAT
    { 181,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USHLSAT
    { 180,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSUBSAT
    { 179,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USUBSAT
    { 178,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SADDSAT
    { 177,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UADDSAT
    { 176,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULH
    { 175,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULH
    { 174,	4,	2,	0,	0,	0,	0,	PPCOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SMULO
    { 173,	4,	2,	0,	0,	0,	0,	PPCOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UMULO
    { 172,	5,	2,	0,	0,	0,	0,	PPCOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSUBE
    { 171,	4,	2,	0,	0,	0,	0,	PPCOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SSUBO
    { 170,	5,	2,	0,	0,	0,	0,	PPCOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SADDE
    { 169,	4,	2,	0,	0,	0,	0,	PPCOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_SADDO
    { 168,	5,	2,	0,	0,	0,	0,	PPCOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USUBE
    { 167,	4,	2,	0,	0,	0,	0,	PPCOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_USUBO
    { 166,	5,	2,	0,	0,	0,	0,	PPCOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UADDE
    { 165,	4,	2,	0,	0,	0,	0,	PPCOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_UADDO
    { 164,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SELECT
    { 163,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UCMP
    { 162,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SCMP
    { 161,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCMP
    { 160,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ICMP
    { 159,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ROTL
    { 158,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ROTR
    { 157,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSHR
    { 156,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FSHL
    { 155,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASHR
    { 154,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_LSHR
    { 153,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SHL
    { 152,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ZEXT
    { 151,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SEXT_INREG
    { 150,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SEXT
    { 149,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_VAARG
    { 148,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_VASTART
    { 147,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FCONSTANT
    { 146,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CONSTANT
    { 145,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC_USAT_U
    { 144,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC_SSAT_U
    { 143,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC_SSAT_S
    { 142,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_TRUNC
    { 141,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ANYEXT
    { 140,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    { 139,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT
    { 138,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_INTRINSIC_W_SIDE_EFFECTS
    { 137,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_INTRINSIC
    { 136,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_INVOKE_REGION_START
    { 135,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BRINDIRECT
    { 134,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator), 0x0ULL },  // G_BRCOND
    { 133,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 93,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_PREFETCH
    { 132,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 20,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_FENCE
    { 131,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_USUB_SAT
    { 130,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_USUB_COND
    { 129,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UDEC_WRAP
    { 128,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UINC_WRAP
    { 127,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMINIMUMNUM
    { 126,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMAXIMUMNUM
    { 125,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMINIMUM
    { 124,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMAXIMUM
    { 123,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMIN
    { 122,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FMAX
    { 121,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FSUB
    { 120,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_FADD
    { 119,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UMIN
    { 118,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_UMAX
    { 117,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_MIN
    { 116,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_MAX
    { 115,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_XOR
    { 114,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_OR
    { 113,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_NAND
    { 112,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_AND
    { 111,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_SUB
    { 110,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_ADD
    { 109,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMICRMW_XCHG
    { 108,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMIC_CMPXCHG
    { 107,	5,	2,	0,	0,	0,	0,	PPCOpInfoBase + 81,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    { 106,	5,	1,	0,	0,	0,	0,	PPCOpInfoBase + 76,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_INDEXED_STORE
    { 105,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore), 0x0ULL },  // G_STORE
    { 104,	5,	2,	0,	0,	0,	0,	PPCOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_INDEXED_ZEXTLOAD
    { 103,	5,	2,	0,	0,	0,	0,	PPCOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_INDEXED_SEXTLOAD
    { 102,	5,	2,	0,	0,	0,	0,	PPCOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_INDEXED_LOAD
    { 101,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_ZEXTLOAD
    { 100,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_SEXTLOAD
    { 99,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad), 0x0ULL },  // G_LOAD
    { 98,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_READSTEADYCOUNTER
    { 97,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // G_READCYCLECOUNTER
    { 96,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_ROUNDEVEN
    { 95,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_LLRINT
    { 94,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_LRINT
    { 93,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_ROUND
    { 92,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_TRUNC
    { 91,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTRINSIC_FPTRUNC_ROUND
    { 90,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CONSTANT_FOLD_BARRIER
    { 89,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FREEZE
    { 88,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_BITCAST
    { 87,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INTTOPTR
    { 86,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTRTOINT
    { 85,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_CONCAT_VECTORS
    { 84,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_BUILD_VECTOR_TRUNC
    { 83,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_BUILD_VECTOR
    { 82,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_MERGE_VALUES
    { 81,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_INSERT
    { 80,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_UNMERGE_VALUES
    { 79,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_EXTRACT
    { 78,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_CONSTANT_POOL
    { 77,	5,	1,	0,	0,	0,	0,	PPCOpInfoBase + 52,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_PTRAUTH_GLOBAL_VALUE
    { 76,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_GLOBAL_VALUE
    { 75,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_FRAME_INDEX
    { 74,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // G_PHI
    { 73,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_IMPLICIT_DEF
    { 72,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SAVGCEIL
    { 71,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SAVGFLOOR
    { 70,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UAVGCEIL
    { 69,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UAVGFLOOR
    { 68,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_ABDU
    { 67,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_ABDS
    { 66,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_XOR
    { 65,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_OR
    { 64,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_AND
    { 63,	4,	2,	0,	0,	0,	0,	PPCOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIVREM
    { 62,	4,	2,	0,	0,	0,	0,	PPCOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIVREM
    { 61,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UREM
    { 60,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SREM
    { 59,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_UDIV
    { 58,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SDIV
    { 57,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_MUL
    { 56,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_SUB
    { 55,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable), 0x0ULL },  // G_ADD
    { 54,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASSERT_ALIGN
    { 53,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASSERT_ZEXT
    { 52,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo), 0x0ULL },  // G_ASSERT_SEXT
    { 51,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_GLUE
    { 50,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_LOOP
    { 49,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ANCHOR
    { 48,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ENTRY
    { 47,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // RELOC_NONE
    { 46,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // JUMP_TABLE_DEBUG_INFO
    { 45,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // MEMBARRIER
    { 44,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // FAKE_USE
    { 43,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // ICALL_BRANCH_FUNNEL
    { 42,	3,	0,	0,	0,	0,	0,	PPCOpInfoBase + 36,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // anonymous_20841
    { 41,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 34,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // anonymous_20840
    { 40,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_TAIL_CALL
    { 39,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_FUNCTION_EXIT
    { 38,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_RET
    { 37,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_FUNCTION_ENTER
    { 36,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHABLE_OP
    { 35,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FAULTING_OP
    { 34,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 32,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // LOCAL_ESCAPE
    { 33,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STATEPOINT
    { 32,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 29,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // anonymous_20839
    { 31,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PREALLOCATED_SETUP
    { 30,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 28,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable), 0x0ULL },  // anonymous_14350
    { 29,	6,	1,	0,	0,	0,	0,	PPCOpInfoBase + 22,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PATCHPOINT
    { 28,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // FENTRY_CALL
    { 27,	2,	0,	0,	0,	0,	0,	PPCOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // STACKMAP
    { 26,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 18,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // ARITH_FENCE
    { 25,	4,	0,	0,	0,	0,	0,	PPCOpInfoBase + 14,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // PSEUDO_PROBE
    { 24,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // LIFETIME_END
    { 23,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // LIFETIME_START
    { 22,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // BUNDLE
    { 21,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 11,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // COPY_LANEMASK
    { 20,	2,	1,	0,	291,	0,	0,	PPCOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // COPY
    { 19,	2,	1,	0,	0,	0,	0,	PPCOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // REG_SEQUENCE
    { 18,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta), 0x0ULL },  // DBG_LABEL
    { 17,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_PHI
    { 16,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_INSTR_REF
    { 15,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_VALUE_LIST
    { 14,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // DBG_VALUE
    { 13,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // COPY_TO_REGCLASS
    { 12,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // SUBREG_TO_REG
    { 11,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // INIT_UNDEF
    { 10,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove), 0x0ULL },  // IMPLICIT_DEF
    { 9,	4,	1,	0,	0,	0,	0,	PPCOpInfoBase + 5,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // INSERT_SUBREG
    { 8,	3,	1,	0,	0,	0,	0,	PPCOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo), 0x0ULL },  // EXTRACT_SUBREG
    { 7,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic), 0x0ULL },  // KILL
    { 6,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // ANNOTATION_LABEL
    { 5,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // GC_LABEL
    { 4,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // EH_LABEL
    { 3,	1,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable), 0x0ULL },  // CFI_INSTRUCTION
    { 2,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects), 0x0ULL },  // INLINEASM_BR
    { 1,	0,	0,	0,	0,	0,	0,	PPCOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // INLINEASM
    { 0,	1,	1,	0,	0,	0,	0,	PPCOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic), 0x0ULL },  // PHI
  }, {
    /* 0 */
    /* 0 */ PPC::CR0,
    /* 1 */ PPC::CR7,
    /* 2 */ PPC::XER,
    /* 3 */ PPC::XER, PPC::CR0,
    /* 5 */ PPC::CARRY,
    /* 6 */ PPC::CARRY, PPC::XER,
    /* 8 */ PPC::CARRY, PPC::XER, PPC::CR0,
    /* 11 */ PPC::CARRY, PPC::CR0,
    /* 13 */ PPC::CARRY, PPC::CARRY,
    /* 15 */ PPC::CARRY, PPC::CARRY, PPC::XER,
    /* 18 */ PPC::CARRY, PPC::CARRY, PPC::XER, PPC::CR0,
    /* 22 */ PPC::CARRY, PPC::CARRY, PPC::CR0,
    /* 25 */ PPC::X0, PPC::X3, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X11, PPC::X12, PPC::LR8, PPC::CTR8, PPC::CR0, PPC::CR1, PPC::CR5, PPC::CR6, PPC::CR7,
    /* 43 */ PPC::R0, PPC::R3, PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R11, PPC::R12, PPC::LR, PPC::CTR, PPC::CR0, PPC::CR1, PPC::CR5, PPC::CR6, PPC::CR7,
    /* 61 */ PPC::R1, PPC::R1,
    /* 63 */ PPC::CTR,
    /* 64 */ PPC::CTR8,
    /* 65 */ PPC::CTR, PPC::RM, PPC::LR,
    /* 68 */ PPC::CTR8, PPC::RM, PPC::LR8,
    /* 71 */ PPC::RM, PPC::LR,
    /* 73 */ PPC::LR, PPC::RM,
    /* 75 */ PPC::LR, PPC::RM, PPC::LR,
    /* 78 */ PPC::CR6,
    /* 79 */ PPC::CTR8, PPC::RM, PPC::LR8, PPC::X2,
    /* 83 */ PPC::CTR8, PPC::RM, PPC::LR8, PPC::X2, PPC::RM,
    /* 88 */ PPC::CTR8, PPC::RM, PPC::LR8, PPC::RM,
    /* 92 */ PPC::CTR, PPC::RM, PPC::LR, PPC::R2,
    /* 96 */ PPC::CTR, PPC::RM, PPC::LR, PPC::R2, PPC::RM,
    /* 101 */ PPC::CTR, PPC::RM, PPC::LR, PPC::RM,
    /* 105 */ PPC::CTR, PPC::CTR,
    /* 107 */ PPC::CTR8, PPC::CTR8,
    /* 109 */ PPC::CTR, PPC::RM, PPC::CTR,
    /* 112 */ PPC::CTR, PPC::LR, PPC::RM, PPC::CTR,
    /* 116 */ PPC::CTR8, PPC::LR8, PPC::RM, PPC::CTR8,
    /* 120 */ PPC::RM, PPC::LR8,
    /* 122 */ PPC::RM, PPC::LR8, PPC::RM,
    /* 125 */ PPC::RM, PPC::LR, PPC::RM,
    /* 128 */ PPC::LR8, PPC::RM,
    /* 130 */ PPC::CR1EQ,
    /* 131 */ PPC::CR1,
    /* 132 */ PPC::X1, PPC::X1,
    /* 134 */ PPC::RM,
    /* 135 */ PPC::RM, PPC::CR1,
    /* 137 */ PPC::X0, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X11, PPC::X12, PPC::LR8, PPC::CTR8, PPC::CR0, PPC::CR1, PPC::CR5, PPC::CR6, PPC::CR7,
    /* 154 */ PPC::R0, PPC::R4, PPC::R5, PPC::R6, PPC::R7, PPC::R8, PPC::R9, PPC::R10, PPC::R11, PPC::R12, PPC::LR, PPC::CTR, PPC::CR0, PPC::CR1, PPC::CR5, PPC::CR6, PPC::CR7,
    /* 171 */ PPC::R0, PPC::R4, PPC::R5, PPC::R11, PPC::LR, PPC::CR0,
    /* 177 */ PPC::X0, PPC::X4, PPC::X5, PPC::X11, PPC::LR8, PPC::CR0,
    /* 183 */ PPC::X0, PPC::X2, PPC::X4, PPC::X5, PPC::X6, PPC::X7, PPC::X8, PPC::X9, PPC::X10, PPC::X11, PPC::X12, PPC::LR8, PPC::CTR8, PPC::CR0, PPC::CR1, PPC::CR5, PPC::CR6, PPC::CR7,
    /* 201 */ PPC::R3, PPC::LR,
    /* 203 */ PPC::LR,
    /* 204 */ PPC::LR8,
    /* 205 */ PPC::RM, PPC::RM,
    /* 207 */ PPC::CTR, PPC::RM,
    /* 209 */ PPC::CTR8, PPC::RM,
    /* 211 */ PPC::RM, PPC::CR6,
    /* 213 */ PPC::CTR, PPC::LR, PPC::RM, PPC::LR, PPC::CTR,
    /* 218 */ PPC::CTR, PPC::RM, PPC::LR, PPC::CTR,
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
    /* 28 */ { PPC::ppc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 },
    /* 29 */ { PPC::ppc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 32 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 34 */ { PPC::ppc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 36 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::ppc_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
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
    /* 151 */ { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 159 */ { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 165 */ { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 168 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::UACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 170 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 171 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 172 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 176 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 180 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 183 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 186 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 188 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 191 */ { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 194 */ { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 197 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 199 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 202 */ { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 205 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 207 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 210 */ { PPC::SPILLTOVSRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 213 */ { PPC::SPILLTOVSRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 216 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 218 */ { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 221 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 224 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 227 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 230 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 233 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 236 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 240 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 244 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 247 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 250 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 254 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 258 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 260 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 262 */ { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 264 */ { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 266 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 271 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 276 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 280 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 284 */ { -1, 0, MCOI::OPERAND_PCREL, 0 },
    /* 285 */ { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_PCREL, 0 },
    /* 287 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_PCREL, 0 },
    /* 290 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 293 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 295 */ { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 296 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 300 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 303 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 306 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 308 */ { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 310 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 313 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 316 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 319 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 322 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 326 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 330 */ { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 333 */ { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 335 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 338 */ { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 341 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 344 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 346 */ { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 348 */ { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 350 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 353 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 356 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 358 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 360 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 363 */ { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 366 */ { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 369 */ { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 371 */ { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 372 */ { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 376 */ { PPC::DMRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::DMRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 379 */ { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 382 */ { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 385 */ { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 389 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::DMRROWpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 392 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 395 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::WACC_HIRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 398 */ { PPC::DMRROWpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 401 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 404 */ { PPC::WACC_HIRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 407 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 408 */ { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 414 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 418 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 422 */ { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 426 */ { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 430 */ { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 432 */ { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 436 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 439 */ { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 442 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 445 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 448 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 451 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 454 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 457 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 460 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::FpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 463 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 467 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 471 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 474 */ { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 476 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 478 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 481 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 483 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 486 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 488 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 489 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 491 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 494 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 497 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 500 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 503 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 507 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 509 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 512 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 514 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 517 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 519 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 522 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 524 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 527 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 531 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 535 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 539 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 541 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 544 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 548 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 552 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 555 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(1) },
    /* 559 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(1) },
    /* 563 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(1) }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 567 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(1) }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 571 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 574 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 577 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 580 */ { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 584 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 587 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 591 */ { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 594 */ { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 597 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 600 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 603 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 606 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 609 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(1) },
    /* 613 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(1) }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 617 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 620 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 623 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(1) },
    /* 627 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(1) }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 631 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 634 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 637 */ { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 640 */ { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 643 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 646 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 649 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 653 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 656 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 659 */ { PPC::VFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 662 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 665 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 668 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 670 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 673 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 676 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 679 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 682 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 686 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 690 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 692 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 693 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 694 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 696 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 698 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 700 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 702 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRSAVERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 704 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 706 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 707 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 709 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 711 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 713 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 715 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 719 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 722 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 724 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 726 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 728 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 730 */ { PPC::VRSAVERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 732 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 734 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 736 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 738 */ { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 740 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 743 */ { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 745 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 748 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 751 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 754 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 757 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 760 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 763 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 766 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 769 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 772 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 774 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 777 */ { PPC::VFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 780 */ { PPC::VFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 782 */ { PPC::VFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 785 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 788 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_UNKNOWN, 0 },
    /* 791 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 793 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 796 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 799 */ { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 805 */ { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 812 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 818 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 825 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 831 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 838 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 843 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 849 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 854 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 860 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 865 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 871 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 876 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 882 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 887 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 892 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(1) }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 897 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(1) }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 902 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 905 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 908 */ { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 911 */ { PPC::DMRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 914 */ { PPC::DMRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 917 */ { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 920 */ { PPC::UACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 923 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 926 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 930 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 934 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 939 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 945 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 951 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 956 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 961 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 966 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 971 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 976 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 981 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 986 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 991 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 996 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1001 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1006 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1011 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1015 */ { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1019 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1023 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRC_NOR0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1027 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RC_NOX0RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1031 */ { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::SPERCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1035 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1039 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1043 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1045 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1047 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1049 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1051 */ { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1053 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1056 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8pRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1059 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(0) },
    /* 1063 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(0) },
    /* 1067 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(0) }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 1071 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(0) }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 1075 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(0) },
    /* 1079 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::F8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(0) }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 1083 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_MEMORY, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(0) },
    /* 1087 */ { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { PPC::F4RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ptr_rc_nor0_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, MCOI_TIED_TO(0) }, { PPC::ptr_rc_idx_by_hwmode, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_MEMORY, 0 },
    /* 1091 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1094 */ { -1, 0, MCOI::OPERAND_PCREL, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1096 */ { PPC::CTRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1098 */ { PPC::CTRRC8RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1100 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1103 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1106 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1110 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1113 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1116 */ { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1118 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1121 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1124 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1128 */ { PPC::VFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1130 */ { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1133 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1137 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1141 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1145 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1149 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1153 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::GPRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1157 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 1161 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1165 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::VFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1168 */ { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1170 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1173 */ { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1176 */ { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1179 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1182 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1185 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1187 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1189 */ { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1191 */ { PPC::VFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1193 */ { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1195 */ { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1197 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::G8RCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1200 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1203 */ { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1207 */ { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1211 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1215 */ { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1219 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1221 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1224 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1227 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1230 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1232 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1235 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1239 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1242 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1246 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1249 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1253 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_EARLY_CLOBBER }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1256 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1260 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1264 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1267 */ { PPC::CRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1269 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1272 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1276 */ { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRpRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1279 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1283 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1288 */ { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1291 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VRRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1294 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1298 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1302 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1303 */ { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1304 */ { PPC::VSSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1305 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 1307 */ { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::WACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) },
    /* 1309 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1315 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1320 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1324 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSFRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1327 */ { PPC::ACCRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 1328 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, MCOI_TIED_TO(0) }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1332 */ { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { PPC::VSRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1335 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_PCREL, 0 },
    /* 1338 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 1341 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 1345 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 1348 */ { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { PPC::CRBITRCRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_PCREL, 0 },
  }
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char PPCInstrNameData[] = {
  /* 0 */ "G_FLOG10\000"
  /* 9 */ "SYNCP10\000"
  /* 17 */ "WAITP10\000"
  /* 25 */ "G_FEXP10\000"
  /* 34 */ "MTFSB0\000"
  /* 41 */ "V_SET0\000"
  /* 48 */ "VCTSXS_0\000"
  /* 57 */ "VCTUXS_0\000"
  /* 66 */ "VCFSX_0\000"
  /* 74 */ "VCFUX_0\000"
  /* 82 */ "MTFSB1\000"
  /* 89 */ "DMXXEXTFDMR512\000"
  /* 104 */ "DMXXINSTDMR512\000"
  /* 119 */ "ADDISdtprelHA32\000"
  /* 135 */ "ATOMIC_LOAD_SUB_I32\000"
  /* 155 */ "ATOMIC_LOAD_ADD_I32\000"
  /* 175 */ "ATOMIC_LOAD_NAND_I32\000"
  /* 196 */ "ATOMIC_LOAD_AND_I32\000"
  /* 216 */ "ATOMIC_LOAD_UMIN_I32\000"
  /* 237 */ "ATOMIC_LOAD_MIN_I32\000"
  /* 257 */ "ATOMIC_SWAP_I32\000"
  /* 273 */ "ATOMIC_CMP_SWAP_I32\000"
  /* 293 */ "ATOMIC_LOAD_XOR_I32\000"
  /* 313 */ "ATOMIC_LOAD_OR_I32\000"
  /* 332 */ "ATOMIC_LOAD_UMAX_I32\000"
  /* 353 */ "ATOMIC_LOAD_MAX_I32\000"
  /* 373 */ "ADDItlsgdL32\000"
  /* 386 */ "ADDItlsldL32\000"
  /* 399 */ "LDgotTprelL32\000"
  /* 413 */ "ADDIdtprelL32\000"
  /* 427 */ "VUPKINT4TOFP32\000"
  /* 442 */ "VUPKINT8TOFP32\000"
  /* 457 */ "ADDItlsgdLADDR32\000"
  /* 474 */ "ADDItlsldLADDR32\000"
  /* 491 */ "GETtlsldADDR32\000"
  /* 506 */ "GETtlsADDR32\000"
  /* 519 */ "PREPARE_PROBED_ALLOCA_32\000"
  /* 544 */ "LWA_32\000"
  /* 551 */ "PROBED_STACKALLOC_32\000"
  /* 572 */ "PREPARE_PROBED_ALLOCA_NEGSIZE_SAME_REG_32\000"
  /* 614 */ "SRADI_32\000"
  /* 623 */ "RLDICL_32\000"
  /* 633 */ "RLDICR_32\000"
  /* 643 */ "LHAXTLS_32\000"
  /* 654 */ "LWAXTLS_32\000"
  /* 665 */ "STBXTLS_32\000"
  /* 676 */ "STHXTLS_32\000"
  /* 687 */ "STWXTLS_32\000"
  /* 698 */ "LBZXTLS_32\000"
  /* 709 */ "LHZXTLS_32\000"
  /* 720 */ "LWZXTLS_32\000"
  /* 731 */ "EXTSW_32\000"
  /* 740 */ "LWAX_32\000"
  /* 748 */ "DFLOADf32\000"
  /* 758 */ "XFLOADf32\000"
  /* 768 */ "DFSTOREf32\000"
  /* 779 */ "XFSTOREf32\000"
  /* 790 */ "EH_SjLj_LongJmp32\000"
  /* 808 */ "EH_SjLj_SetJmp32\000"
  /* 825 */ "TLBRE2\000"
  /* 832 */ "TLBWE2\000"
  /* 839 */ "G_FLOG2\000"
  /* 847 */ "G_FATAN2\000"
  /* 856 */ "G_FEXP2\000"
  /* 864 */ "PMXVBF16GER2\000"
  /* 877 */ "PMXVF16GER2\000"
  /* 889 */ "PMXVI16GER2\000"
  /* 901 */ "PMDMXVBF16GERX2\000"
  /* 917 */ "PMDMXVF16GERX2\000"
  /* 932 */ "TLBSX2\000"
  /* 939 */ "ATOMIC_LOAD_SUB_I64\000"
  /* 959 */ "ATOMIC_LOAD_ADD_I64\000"
  /* 979 */ "ATOMIC_LOAD_NAND_I64\000"
  /* 1000 */ "ATOMIC_LOAD_AND_I64\000"
  /* 1020 */ "ATOMIC_LOAD_UMIN_I64\000"
  /* 1041 */ "ATOMIC_LOAD_MIN_I64\000"
  /* 1061 */ "ATOMIC_SWAP_I64\000"
  /* 1077 */ "ATOMIC_CMP_SWAP_I64\000"
  /* 1097 */ "ATOMIC_LOAD_XOR_I64\000"
  /* 1117 */ "ATOMIC_LOAD_OR_I64\000"
  /* 1136 */ "ATOMIC_LOAD_UMAX_I64\000"
  /* 1157 */ "ATOMIC_LOAD_MAX_I64\000"
  /* 1177 */ "DST64\000"
  /* 1183 */ "DSTST64\000"
  /* 1191 */ "DSTT64\000"
  /* 1198 */ "DSTSTT64\000"
  /* 1207 */ "EXTSB8_32_64\000"
  /* 1220 */ "EXTSH8_32_64\000"
  /* 1233 */ "EXTSWSLI_32_64\000"
  /* 1248 */ "RLDICL_32_64\000"
  /* 1261 */ "EXTSW_32_64\000"
  /* 1273 */ "PREPARE_PROBED_ALLOCA_64\000"
  /* 1298 */ "PROBED_STACKALLOC_64\000"
  /* 1319 */ "PREPARE_PROBED_ALLOCA_NEGSIZE_SAME_REG_64\000"
  /* 1361 */ "DFLOADf64\000"
  /* 1371 */ "XFLOADf64\000"
  /* 1381 */ "DFSTOREf64\000"
  /* 1392 */ "XFSTOREf64\000"
  /* 1403 */ "EH_SjLj_LongJmp64\000"
  /* 1421 */ "EH_SjLj_SetJmp64\000"
  /* 1438 */ "ADD4\000"
  /* 1443 */ "SELECT_CC_SPE4\000"
  /* 1458 */ "SELECT_SPE4\000"
  /* 1470 */ "SELECT_CC_F4\000"
  /* 1483 */ "SELECT_F4\000"
  /* 1493 */ "SELECT_CC_I4\000"
  /* 1506 */ "SELECT_I4\000"
  /* 1516 */ "PMXVI8GER4\000"
  /* 1527 */ "PMDMXVI8GERX4\000"
  /* 1541 */ "VUPKINT4TOBF16\000"
  /* 1556 */ "VUPKINT8TOBF16\000"
  /* 1571 */ "XVCVSPBF16\000"
  /* 1582 */ "SELECT_CC_F16\000"
  /* 1596 */ "SELECT_F16\000"
  /* 1607 */ "ATOMIC_LOAD_SUB_I16\000"
  /* 1627 */ "ATOMIC_LOAD_ADD_I16\000"
  /* 1647 */ "ATOMIC_LOAD_NAND_I16\000"
  /* 1668 */ "ATOMIC_LOAD_AND_I16\000"
  /* 1688 */ "ATOMIC_LOAD_UMIN_I16\000"
  /* 1709 */ "ATOMIC_LOAD_MIN_I16\000"
  /* 1729 */ "ATOMIC_SWAP_I16\000"
  /* 1745 */ "ATOMIC_CMP_SWAP_I16\000"
  /* 1765 */ "ATOMIC_LOAD_XOR_I16\000"
  /* 1785 */ "ATOMIC_LOAD_OR_I16\000"
  /* 1804 */ "ATOMIC_LOAD_UMAX_I16\000"
  /* 1825 */ "ATOMIC_LOAD_MAX_I16\000"
  /* 1845 */ "DMXXEXTFDMR256\000"
  /* 1860 */ "DMXXINSTDMR256\000"
  /* 1875 */ "NOP_GT_PWR6\000"
  /* 1887 */ "NOP_GT_PWR7\000"
  /* 1899 */ "ATOMIC_LOAD_SUB_I128\000"
  /* 1920 */ "ATOMIC_LOAD_ADD_I128\000"
  /* 1941 */ "ATOMIC_LOAD_NAND_I128\000"
  /* 1963 */ "ATOMIC_LOAD_AND_I128\000"
  /* 1984 */ "ATOMIC_SWAP_I128\000"
  /* 2001 */ "ATOMIC_CMP_SWAP_I128\000"
  /* 2022 */ "ATOMIC_LOAD_XOR_I128\000"
  /* 2043 */ "ATOMIC_LOAD_OR_I128\000"
  /* 2063 */ "XXGFMUL128\000"
  /* 2074 */ "TAILBA8\000"
  /* 2082 */ "PLHA8\000"
  /* 2088 */ "ADDIStocHA8\000"
  /* 2100 */ "BLA8\000"
  /* 2105 */ "PLA8\000"
  /* 2110 */ "PLWA8\000"
  /* 2116 */ "TAILB8\000"
  /* 2123 */ "CMPB8\000"
  /* 2129 */ "CMPRB8\000"
  /* 2136 */ "EXTSB8\000"
  /* 2143 */ "SETB8\000"
  /* 2149 */ "MFTB8\000"
  /* 2155 */ "POPCNTB8\000"
  /* 2164 */ "PSTB8\000"
  /* 2170 */ "SETNBC8\000"
  /* 2178 */ "SETBC8\000"
  /* 2185 */ "ADDC8\000"
  /* 2191 */ "ANDC8\000"
  /* 2197 */ "SUBFC8\000"
  /* 2204 */ "ADDIC8\000"
  /* 2211 */ "SUBFIC8\000"
  /* 2219 */ "DYNALLOC8\000"
  /* 2229 */ "ORC8\000"
  /* 2234 */ "CDTBCD8\000"
  /* 2242 */ "ADD8\000"
  /* 2247 */ "MADDLD8\000"
  /* 2255 */ "NAND8\000"
  /* 2261 */ "CBCDTD8\000"
  /* 2269 */ "CFENCE8\000"
  /* 2277 */ "ADDE8\000"
  /* 2283 */ "SUBFE8\000"
  /* 2290 */ "ADDME8\000"
  /* 2297 */ "SUBFME8\000"
  /* 2305 */ "ADDZE8\000"
  /* 2312 */ "SUBFZE8\000"
  /* 2320 */ "SUBF8\000"
  /* 2326 */ "MFOCRF8\000"
  /* 2334 */ "MTOCRF8\000"
  /* 2342 */ "MTCRF8\000"
  /* 2349 */ "SELECT_CC_F8\000"
  /* 2362 */ "SELECT_F8\000"
  /* 2372 */ "NEG8\000"
  /* 2377 */ "BRH8\000"
  /* 2382 */ "EXTSH8\000"
  /* 2389 */ "PSTH8\000"
  /* 2395 */ "PADDI8\000"
  /* 2402 */ "MULLI8\000"
  /* 2409 */ "PLI8\000"
  /* 2414 */ "RLWIMI8\000"
  /* 2422 */ "XORI8\000"
  /* 2428 */ "SRAWI8\000"
  /* 2435 */ "ATOMIC_LOAD_SUB_I8\000"
  /* 2454 */ "SELECT_CC_I8\000"
  /* 2467 */ "ATOMIC_LOAD_ADD_I8\000"
  /* 2486 */ "ATOMIC_LOAD_NAND_I8\000"
  /* 2506 */ "ATOMIC_LOAD_AND_I8\000"
  /* 2525 */ "ATOMIC_LOAD_UMIN_I8\000"
  /* 2545 */ "ATOMIC_LOAD_MIN_I8\000"
  /* 2564 */ "ATOMIC_SWAP_I8\000"
  /* 2579 */ "ATOMIC_CMP_SWAP_I8\000"
  /* 2598 */ "ATOMIC_LOAD_XOR_I8\000"
  /* 2617 */ "ATOMIC_LOAD_OR_I8\000"
  /* 2635 */ "SELECT_I8\000"
  /* 2645 */ "ATOMIC_LOAD_UMAX_I8\000"
  /* 2665 */ "ATOMIC_LOAD_MAX_I8\000"
  /* 2684 */ "HASHCHK8\000"
  /* 2693 */ "BL8\000"
  /* 2697 */ "ISEL8\000"
  /* 2703 */ "MTLPL8\000"
  /* 2710 */ "BCTRL8\000"
  /* 2717 */ "BCCTRL8\000"
  /* 2725 */ "BCCCTRL8\000"
  /* 2734 */ "ADDItocL8\000"
  /* 2744 */ "RLWINM8\000"
  /* 2752 */ "RLWNM8\000"
  /* 2759 */ "MSGSNDP8\000"
  /* 2768 */ "TLBIEP8\000"
  /* 2776 */ "HASHCHKP8\000"
  /* 2786 */ "HASHSTP8\000"
  /* 2795 */ "SETNBCR8\000"
  /* 2804 */ "SETBCR8\000"
  /* 2812 */ "MFCR8\000"
  /* 2818 */ "PMXVI4GER8\000"
  /* 2829 */ "BLR8\000"
  /* 2834 */ "MFLR8\000"
  /* 2840 */ "MTLR8\000"
  /* 2846 */ "BDZLR8\000"
  /* 2853 */ "BDNZLR8\000"
  /* 2861 */ "MovePCtoLR8\000"
  /* 2873 */ "NOR8\000"
  /* 2878 */ "XOR8\000"
  /* 2883 */ "MFSPR8\000"
  /* 2890 */ "MTSPR8\000"
  /* 2897 */ "TAILBCTR8\000"
  /* 2907 */ "BCCTR8\000"
  /* 2914 */ "BCCCTR8\000"
  /* 2922 */ "MFCTR8\000"
  /* 2929 */ "MTCTR8\000"
  /* 2936 */ "ADDG6S8\000"
  /* 2944 */ "PADDIS8\000"
  /* 2952 */ "LIS8\000"
  /* 2957 */ "XORIS8\000"
  /* 2964 */ "DYNAREAOFFSET8\000"
  /* 2979 */ "ANDI_rec_1_EQ_BIT8\000"
  /* 2998 */ "ANDI_rec_1_GT_BIT8\000"
  /* 3017 */ "HASHST8\000"
  /* 3025 */ "LHAU8\000"
  /* 3031 */ "STBU8\000"
  /* 3037 */ "STHU8\000"
  /* 3043 */ "STWU8\000"
  /* 3049 */ "LBZU8\000"
  /* 3055 */ "LHZU8\000"
  /* 3061 */ "LWZU8\000"
  /* 3067 */ "EQV8\000"
  /* 3072 */ "SRAW8\000"
  /* 3078 */ "SLW8\000"
  /* 3083 */ "BRW8\000"
  /* 3088 */ "SRW8\000"
  /* 3093 */ "PSTW8\000"
  /* 3099 */ "CNTLZW8\000"
  /* 3107 */ "CNTTZW8\000"
  /* 3115 */ "LHAX8\000"
  /* 3121 */ "STBX8\000"
  /* 3127 */ "ADDEX8\000"
  /* 3134 */ "STHX8\000"
  /* 3140 */ "TLSGDAIX8\000"
  /* 3150 */ "TLSLDAIX8\000"
  /* 3160 */ "LHBRX8\000"
  /* 3167 */ "LWBRX8\000"
  /* 3174 */ "LHAUX8\000"
  /* 3181 */ "STBUX8\000"
  /* 3188 */ "STHUX8\000"
  /* 3195 */ "STWUX8\000"
  /* 3202 */ "LBZUX8\000"
  /* 3209 */ "LHZUX8\000"
  /* 3216 */ "LWZUX8\000"
  /* 3223 */ "STWX8\000"
  /* 3229 */ "LBZX8\000"
  /* 3235 */ "LHZX8\000"
  /* 3241 */ "LWZX8\000"
  /* 3247 */ "CP_COPY8\000"
  /* 3256 */ "PLBZ8\000"
  /* 3262 */ "BDZ8\000"
  /* 3267 */ "PLHZ8\000"
  /* 3273 */ "BDNZ8\000"
  /* 3279 */ "PLWZ8\000"
  /* 3285 */ "ADDItoc8\000"
  /* 3294 */ "TCRETURNai8\000"
  /* 3306 */ "TCRETURNdi8\000"
  /* 3318 */ "TCRETURNri8\000"
  /* 3330 */ "TLBIE8P9\000"
  /* 3339 */ "TLBIEP9\000"
  /* 3347 */ "EVMHEGSMFAA\000"
  /* 3359 */ "EVMHOGSMFAA\000"
  /* 3371 */ "EVMWSMFAA\000"
  /* 3381 */ "EVMWSSFAA\000"
  /* 3391 */ "EVMHEGSMIAA\000"
  /* 3403 */ "EVMHOGSMIAA\000"
  /* 3415 */ "EVMWSMIAA\000"
  /* 3425 */ "EVMHEGUMIAA\000"
  /* 3437 */ "EVMHOGUMIAA\000"
  /* 3449 */ "EVMWUMIAA\000"
  /* 3459 */ "DCBA\000"
  /* 3464 */ "TAILBA\000"
  /* 3471 */ "LDtocBA\000"
  /* 3479 */ "gBCA\000"
  /* 3484 */ "BCCA\000"
  /* 3489 */ "EVMHESMFA\000"
  /* 3499 */ "EVMWHSMFA\000"
  /* 3509 */ "EVMHOSMFA\000"
  /* 3519 */ "EVMWSMFA\000"
  /* 3528 */ "EVMHESSFA\000"
  /* 3538 */ "EVMWHSSFA\000"
  /* 3548 */ "EVMHOSSFA\000"
  /* 3558 */ "EVMWSSFA\000"
  /* 3567 */ "PLHA\000"
  /* 3572 */ "ADDIStocHA\000"
  /* 3583 */ "ADDIStlsgdHA\000"
  /* 3596 */ "ADDIStlsldHA\000"
  /* 3609 */ "ADDISgotTprelHA\000"
  /* 3625 */ "ADDISdtprelHA\000"
  /* 3639 */ "SLBIA\000"
  /* 3645 */ "TLBIA\000"
  /* 3651 */ "EVMHESMIA\000"
  /* 3661 */ "EVMWHSMIA\000"
  /* 3671 */ "EVMHOSMIA\000"
  /* 3681 */ "EVMWSMIA\000"
  /* 3690 */ "EVMHEUMIA\000"
  /* 3700 */ "EVMWHUMIA\000"
  /* 3710 */ "EVMWLUMIA\000"
  /* 3720 */ "EVMHOUMIA\000"
  /* 3730 */ "EVMWUMIA\000"
  /* 3739 */ "BLA\000"
  /* 3743 */ "gBCLA\000"
  /* 3749 */ "BCCLA\000"
  /* 3755 */ "PLA\000"
  /* 3759 */ "BDZLA\000"
  /* 3765 */ "BDNZLA\000"
  /* 3772 */ "G_FMA\000"
  /* 3778 */ "G_STRICT_FMA\000"
  /* 3791 */ "EVMRA\000"
  /* 3797 */ "DQUA\000"
  /* 3802 */ "PLWA\000"
  /* 3807 */ "MTVSRWA\000"
  /* 3815 */ "MTVRWA\000"
  /* 3822 */ "BDZA\000"
  /* 3827 */ "BDNZA\000"
  /* 3833 */ "V_SET0B\000"
  /* 3841 */ "VSRAB\000"
  /* 3847 */ "RFEBB\000"
  /* 3853 */ "VCNTMBB\000"
  /* 3861 */ "XVTLSBB\000"
  /* 3869 */ "VCLZLSBB\000"
  /* 3878 */ "VCTZLSBB\000"
  /* 3887 */ "VCMPNEB\000"
  /* 3895 */ "VMRGHB\000"
  /* 3902 */ "VUCMPRHB\000"
  /* 3911 */ "XXSPLTIB\000"
  /* 3920 */ "VMRGLB\000"
  /* 3927 */ "TAILB\000"
  /* 3933 */ "VCLRLB\000"
  /* 3940 */ "VUCMPRLB\000"
  /* 3949 */ "VRLB\000"
  /* 3954 */ "VSLB\000"
  /* 3959 */ "VPMSUMB\000"
  /* 3967 */ "VGNB\000"
  /* 3972 */ "VUPKHSNTOB\000"
  /* 3983 */ "VUPKLSNTOB\000"
  /* 3994 */ "CMPB\000"
  /* 3999 */ "CMPEQB\000"
  /* 4006 */ "CLRBHRB\000"
  /* 4014 */ "CMPRB\000"
  /* 4020 */ "VCLRRB\000"
  /* 4027 */ "VSRB\000"
  /* 4032 */ "VMULESB\000"
  /* 4040 */ "V_SETALLONESB\000"
  /* 4054 */ "VAVGSB\000"
  /* 4061 */ "VUPKHSB\000"
  /* 4069 */ "VSPLTISB\000"
  /* 4078 */ "VUPKLSB\000"
  /* 4086 */ "VMINSB\000"
  /* 4093 */ "VMULOSB\000"
  /* 4101 */ "VCMPGTSB\000"
  /* 4110 */ "EVEXTSB\000"
  /* 4118 */ "VMAXSB\000"
  /* 4125 */ "SETB\000"
  /* 4130 */ "MFTB\000"
  /* 4135 */ "VSPLTB\000"
  /* 4142 */ "VPOPCNTB\000"
  /* 4151 */ "VINSERTB\000"
  /* 4160 */ "PSTB\000"
  /* 4165 */ "ReadTB\000"
  /* 4172 */ "VABSDUB\000"
  /* 4180 */ "VMULEUB\000"
  /* 4188 */ "VAVGUB\000"
  /* 4195 */ "VMINUB\000"
  /* 4202 */ "VMULOUB\000"
  /* 4210 */ "VCMPEQUB\000"
  /* 4219 */ "EFDSUB\000"
  /* 4226 */ "G_FSUB\000"
  /* 4233 */ "G_STRICT_FSUB\000"
  /* 4247 */ "G_ATOMICRMW_FSUB\000"
  /* 4264 */ "FMSUB\000"
  /* 4270 */ "FNMSUB\000"
  /* 4277 */ "EFSSUB\000"
  /* 4284 */ "EVFSSUB\000"
  /* 4292 */ "G_SUB\000"
  /* 4298 */ "G_ATOMICRMW_SUB\000"
  /* 4314 */ "VEXTRACTUB\000"
  /* 4325 */ "VCMPGTUB\000"
  /* 4334 */ "VMAXUB\000"
  /* 4341 */ "XXBLENDVB\000"
  /* 4351 */ "VCMPNEZB\000"
  /* 4360 */ "VCLZB\000"
  /* 4366 */ "VCTZB\000"
  /* 4372 */ "SETNBC\000"
  /* 4379 */ "SETBC\000"
  /* 4385 */ "gBC\000"
  /* 4389 */ "XXMFACC\000"
  /* 4397 */ "XXMTACC\000"
  /* 4405 */ "BUILD_UACC\000"
  /* 4416 */ "RESTORE_UACC\000"
  /* 4429 */ "SPILL_UACC\000"
  /* 4440 */ "RESTORE_WACC\000"
  /* 4453 */ "SPILL_WACC\000"
  /* 4464 */ "RESTORE_ACC\000"
  /* 4476 */ "SPILL_ACC\000"
  /* 4486 */ "BCC\000"
  /* 4490 */ "ADDC\000"
  /* 4495 */ "XXLANDC\000"
  /* 4503 */ "CRANDC\000"
  /* 4510 */ "EVANDC\000"
  /* 4517 */ "TABORTDC\000"
  /* 4526 */ "DTSTDC\000"
  /* 4533 */ "SUBFC\000"
  /* 4539 */ "SUBIC\000"
  /* 4545 */ "ADDIC\000"
  /* 4551 */ "RLDIC\000"
  /* 4557 */ "SUBFIC\000"
  /* 4564 */ "XSRDPIC\000"
  /* 4572 */ "XVRDPIC\000"
  /* 4580 */ "XVRSPIC\000"
  /* 4588 */ "G_INTRINSIC\000"
  /* 4600 */ "ICBLC\000"
  /* 4606 */ "XXSSUMUDMC\000"
  /* 4617 */ "BRINC\000"
  /* 4623 */ "G_FPTRUNC\000"
  /* 4633 */ "G_INTRINSIC_TRUNC\000"
  /* 4651 */ "G_TRUNC\000"
  /* 4659 */ "G_BUILD_VECTOR_TRUNC\000"
  /* 4680 */ "SLBSYNC\000"
  /* 4688 */ "TLBSYNC\000"
  /* 4696 */ "MSGSYNC\000"
  /* 4704 */ "ISYNC\000"
  /* 4710 */ "MSYNC\000"
  /* 4716 */ "G_DYN_STACKALLOC\000"
  /* 4733 */ "DYNALLOC\000"
  /* 4742 */ "BL8_NOTOC\000"
  /* 4752 */ "SELECT_CC_VSFRC\000"
  /* 4768 */ "SELECT_VSFRC\000"
  /* 4781 */ "XXLORC\000"
  /* 4788 */ "CRORC\000"
  /* 4794 */ "EVORC\000"
  /* 4800 */ "SELECT_CC_VRRC\000"
  /* 4815 */ "SELECT_VRRC\000"
  /* 4827 */ "SELECT_CC_VSSRC\000"
  /* 4843 */ "SELECT_VSSRC\000"
  /* 4856 */ "SELECT_CC_VSRC\000"
  /* 4871 */ "SELECT_VSRC\000"
  /* 4883 */ "SC\000"
  /* 4886 */ "TABORTWC\000"
  /* 4895 */ "VEXTSB2D\000"
  /* 4904 */ "VEXTSH2D\000"
  /* 4913 */ "VEXTSW2D\000"
  /* 4922 */ "TLBSX2D\000"
  /* 4930 */ "G_FMAD\000"
  /* 4937 */ "VSHASIGMAD\000"
  /* 4948 */ "G_INDEXED_SEXTLOAD\000"
  /* 4967 */ "G_SEXTLOAD\000"
  /* 4978 */ "G_INDEXED_ZEXTLOAD\000"
  /* 4997 */ "G_ZEXTLOAD\000"
  /* 5008 */ "G_INDEXED_LOAD\000"
  /* 5023 */ "G_LOAD\000"
  /* 5030 */ "DMXXSHAPAD\000"
  /* 5041 */ "VSRAD\000"
  /* 5047 */ "VGBBD\000"
  /* 5053 */ "VCNTMBD\000"
  /* 5061 */ "VPRTYBD\000"
  /* 5069 */ "DENBCD\000"
  /* 5076 */ "CDTBCD\000"
  /* 5083 */ "EFDADD\000"
  /* 5090 */ "G_VECREDUCE_FADD\000"
  /* 5107 */ "G_FADD\000"
  /* 5114 */ "G_VECREDUCE_SEQ_FADD\000"
  /* 5135 */ "G_STRICT_FADD\000"
  /* 5149 */ "G_ATOMICRMW_FADD\000"
  /* 5166 */ "XXMULMULHIADD\000"
  /* 5180 */ "FMADD\000"
  /* 5186 */ "FNMADD\000"
  /* 5193 */ "XXMULMULLOADD\000"
  /* 5207 */ "EFSADD\000"
  /* 5214 */ "EVFSADD\000"
  /* 5222 */ "G_VECREDUCE_ADD\000"
  /* 5238 */ "G_ADD\000"
  /* 5244 */ "G_PTR_ADD\000"
  /* 5254 */ "G_ATOMICRMW_ADD\000"
  /* 5270 */ "EVLDD\000"
  /* 5276 */ "MTVSRDD\000"
  /* 5284 */ "EVSTDD\000"
  /* 5291 */ "VCFUGED\000"
  /* 5299 */ "EFSCFD\000"
  /* 5306 */ "PLFD\000"
  /* 5311 */ "PSTFD\000"
  /* 5317 */ "FNEGD\000"
  /* 5323 */ "VNEGD\000"
  /* 5329 */ "MADDHD\000"
  /* 5336 */ "MULHD\000"
  /* 5342 */ "FCFID\000"
  /* 5348 */ "HRFID\000"
  /* 5354 */ "EFDCFSID\000"
  /* 5363 */ "FCTID\000"
  /* 5369 */ "EFDCFUID\000"
  /* 5378 */ "TLBLD\000"
  /* 5384 */ "MADDLD\000"
  /* 5391 */ "FSELD\000"
  /* 5397 */ "VMULLD\000"
  /* 5404 */ "CMPLD\000"
  /* 5410 */ "MFVSRLD\000"
  /* 5418 */ "VRLD\000"
  /* 5423 */ "VSLD\000"
  /* 5428 */ "SPILLTOVSR_LD\000"
  /* 5442 */ "FRIMD\000"
  /* 5448 */ "VBPERMD\000"
  /* 5456 */ "VPMSUMD\000"
  /* 5464 */ "XXLAND\000"
  /* 5471 */ "XXLNAND\000"
  /* 5479 */ "CRNAND\000"
  /* 5486 */ "EVNAND\000"
  /* 5493 */ "G_ATOMICRMW_NAND\000"
  /* 5510 */ "CRAND\000"
  /* 5516 */ "EVAND\000"
  /* 5522 */ "G_VECREDUCE_AND\000"
  /* 5538 */ "G_AND\000"
  /* 5544 */ "G_ATOMICRMW_AND\000"
  /* 5560 */ "TEND\000"
  /* 5565 */ "LIFETIME_END\000"
  /* 5578 */ "FCPSGND\000"
  /* 5586 */ "FRIND\000"
  /* 5592 */ "G_BRCOND\000"
  /* 5601 */ "G_ATOMICRMW_USUB_COND\000"
  /* 5623 */ "DRRND\000"
  /* 5629 */ "SETRND\000"
  /* 5636 */ "G_LLROUND\000"
  /* 5646 */ "G_LROUND\000"
  /* 5655 */ "G_INTRINSIC_ROUND\000"
  /* 5673 */ "G_INTRINSIC_FPTRUNC_ROUND\000"
  /* 5699 */ "FCMPOD\000"
  /* 5706 */ "DDEDPD\000"
  /* 5713 */ "VPDEPD\000"
  /* 5720 */ "FRIPD\000"
  /* 5726 */ "CMPD\000"
  /* 5731 */ "LOAD_STACK_GUARD\000"
  /* 5748 */ "XXBRD\000"
  /* 5754 */ "BUILD_QUADWORD\000"
  /* 5769 */ "RESTORE_QUADWORD\000"
  /* 5786 */ "SPILL_QUADWORD\000"
  /* 5801 */ "SPLIT_QUADWORD\000"
  /* 5816 */ "MTMSRD\000"
  /* 5823 */ "MFVSRD\000"
  /* 5830 */ "MTVSRD\000"
  /* 5837 */ "MFVRD\000"
  /* 5843 */ "MTVRD\000"
  /* 5849 */ "FABSD\000"
  /* 5855 */ "FNABSD\000"
  /* 5862 */ "VMODSD\000"
  /* 5869 */ "VMULESD\000"
  /* 5877 */ "VDIVESD\000"
  /* 5885 */ "VMULHSD\000"
  /* 5893 */ "VMINSD\000"
  /* 5900 */ "VINSD\000"
  /* 5906 */ "VMULOSD\000"
  /* 5914 */ "VCMPGTSD\000"
  /* 5923 */ "VDIVSD\000"
  /* 5930 */ "VMAXSD\000"
  /* 5937 */ "PLXSD\000"
  /* 5943 */ "PSTXSD\000"
  /* 5950 */ "VEXTRACTD\000"
  /* 5960 */ "CBCDTD\000"
  /* 5967 */ "VPOPCNTD\000"
  /* 5976 */ "VINSERTD\000"
  /* 5985 */ "PSTD\000"
  /* 5990 */ "VPEXTD\000"
  /* 5997 */ "VMSUMCUD\000"
  /* 6006 */ "VMODUD\000"
  /* 6013 */ "VMULEUD\000"
  /* 6021 */ "VDIVEUD\000"
  /* 6029 */ "VMULHUD\000"
  /* 6037 */ "VMINUD\000"
  /* 6044 */ "VMULOUD\000"
  /* 6052 */ "FCMPUD\000"
  /* 6059 */ "VCMPEQUD\000"
  /* 6068 */ "VCMPGTUD\000"
  /* 6077 */ "VDIVUD\000"
  /* 6084 */ "VMAXUD\000"
  /* 6091 */ "XXBLENDVD\000"
  /* 6101 */ "DIVD\000"
  /* 6106 */ "FRIZD\000"
  /* 6112 */ "VCLZD\000"
  /* 6118 */ "CNTLZD\000"
  /* 6125 */ "VCTZD\000"
  /* 6131 */ "CNTTZD\000"
  /* 6138 */ "PSEUDO_PROBE\000"
  /* 6151 */ "MFBHRBE\000"
  /* 6159 */ "G_SSUBE\000"
  /* 6167 */ "G_USUBE\000"
  /* 6175 */ "CFENCE\000"
  /* 6182 */ "G_FENCE\000"
  /* 6190 */ "ARITH_FENCE\000"
  /* 6202 */ "REG_SEQUENCE\000"
  /* 6215 */ "MFFSCE\000"
  /* 6222 */ "G_SADDE\000"
  /* 6230 */ "G_UADDE\000"
  /* 6238 */ "G_GET_FPMODE\000"
  /* 6251 */ "G_RESET_FPMODE\000"
  /* 6266 */ "G_SET_FPMODE\000"
  /* 6279 */ "DIVDE\000"
  /* 6285 */ "G_FMINNUM_IEEE\000"
  /* 6300 */ "G_FMAXNUM_IEEE\000"
  /* 6315 */ "SLBMFEE\000"
  /* 6323 */ "WRTEE\000"
  /* 6329 */ "SUBFE\000"
  /* 6335 */ "EVLWHE\000"
  /* 6342 */ "EVSTWHE\000"
  /* 6350 */ "SLBIE\000"
  /* 6356 */ "TLBIE\000"
  /* 6362 */ "G_VSCALE\000"
  /* 6371 */ "G_JUMP_TABLE\000"
  /* 6384 */ "BUNDLE\000"
  /* 6391 */ "ADDME\000"
  /* 6397 */ "SUBFME\000"
  /* 6404 */ "G_MEMCPY_INLINE\000"
  /* 6420 */ "RELOC_NONE\000"
  /* 6431 */ "LOCAL_ESCAPE\000"
  /* 6444 */ "SELECT_CC_SPE\000"
  /* 6458 */ "SELECT_SPE\000"
  /* 6469 */ "TLBRE\000"
  /* 6475 */ "FRE\000"
  /* 6479 */ "G_STACKRESTORE\000"
  /* 6494 */ "G_INDEXED_STORE\000"
  /* 6510 */ "G_STORE\000"
  /* 6518 */ "G_BITREVERSE\000"
  /* 6531 */ "FAKE_USE\000"
  /* 6540 */ "SLBMTE\000"
  /* 6547 */ "FRSQRTE\000"
  /* 6555 */ "DBG_VALUE\000"
  /* 6565 */ "G_GLOBAL_VALUE\000"
  /* 6580 */ "G_PTRAUTH_GLOBAL_VALUE\000"
  /* 6603 */ "CONVERGENCECTRL_GLUE\000"
  /* 6624 */ "G_STACKSAVE\000"
  /* 6636 */ "MFVRSAVE\000"
  /* 6645 */ "MTVRSAVE\000"
  /* 6654 */ "G_MEMMOVE\000"
  /* 6664 */ "TLBWE\000"
  /* 6670 */ "DIVWE\000"
  /* 6676 */ "EVSTWWE\000"
  /* 6684 */ "ADDZE\000"
  /* 6690 */ "G_FREEZE\000"
  /* 6699 */ "SUBFZE\000"
  /* 6706 */ "G_FCANONICALIZE\000"
  /* 6722 */ "DCBF\000"
  /* 6727 */ "SUBF\000"
  /* 6732 */ "G_FMODF\000"
  /* 6740 */ "G_CTLZ_ZERO_UNDEF\000"
  /* 6758 */ "G_CTTZ_ZERO_UNDEF\000"
  /* 6776 */ "INIT_UNDEF\000"
  /* 6787 */ "G_IMPLICIT_DEF\000"
  /* 6802 */ "DBG_INSTR_REF\000"
  /* 6816 */ "EVMHESMF\000"
  /* 6825 */ "EVMWHSMF\000"
  /* 6834 */ "EVMHOSMF\000"
  /* 6843 */ "EVMWSMF\000"
  /* 6851 */ "MCRF\000"
  /* 6856 */ "MFOCRF\000"
  /* 6863 */ "MTOCRF\000"
  /* 6870 */ "MTCRF\000"
  /* 6876 */ "EFDCFSF\000"
  /* 6884 */ "EFSCFSF\000"
  /* 6892 */ "EVFSCFSF\000"
  /* 6901 */ "MTFSF\000"
  /* 6907 */ "EVMHESSF\000"
  /* 6916 */ "EVMWHSSF\000"
  /* 6925 */ "EVMHOSSF\000"
  /* 6934 */ "EVMWSSF\000"
  /* 6942 */ "EFDCTSF\000"
  /* 6950 */ "EFSCTSF\000"
  /* 6958 */ "EVFSCTSF\000"
  /* 6967 */ "DTSTSF\000"
  /* 6974 */ "EFDCFUF\000"
  /* 6982 */ "EFSCFUF\000"
  /* 6990 */ "EVFSCFUF\000"
  /* 6999 */ "EFDCTUF\000"
  /* 7007 */ "EFSCTUF\000"
  /* 7015 */ "EVFSCTUF\000"
  /* 7024 */ "DTSTDG\000"
  /* 7031 */ "SLBIEG\000"
  /* 7038 */ "EFDNEG\000"
  /* 7045 */ "G_FNEG\000"
  /* 7052 */ "EFSNEG\000"
  /* 7059 */ "EVFSNEG\000"
  /* 7067 */ "EVNEG\000"
  /* 7073 */ "EXTRACT_SUBREG\000"
  /* 7088 */ "INSERT_SUBREG\000"
  /* 7102 */ "G_SEXT_INREG\000"
  /* 7115 */ "SUBREG_TO_REG\000"
  /* 7129 */ "G_ATOMIC_CMPXCHG\000"
  /* 7146 */ "G_ATOMICRMW_XCHG\000"
  /* 7163 */ "G_GET_ROUNDING\000"
  /* 7178 */ "G_SET_ROUNDING\000"
  /* 7193 */ "G_FLOG\000"
  /* 7200 */ "G_VAARG\000"
  /* 7208 */ "PREALLOCATED_ARG\000"
  /* 7225 */ "V_SET0H\000"
  /* 7233 */ "VSRAH\000"
  /* 7239 */ "VCNTMBH\000"
  /* 7247 */ "G_PREFETCH\000"
  /* 7258 */ "EVLDH\000"
  /* 7264 */ "EVSTDH\000"
  /* 7271 */ "VCMPNEH\000"
  /* 7279 */ "VMRGHH\000"
  /* 7286 */ "VUCMPRHH\000"
  /* 7295 */ "VMRGLH\000"
  /* 7302 */ "VUCMPRLH\000"
  /* 7311 */ "VRLH\000"
  /* 7316 */ "VSLH\000"
  /* 7321 */ "G_SMULH\000"
  /* 7329 */ "G_UMULH\000"
  /* 7337 */ "VPMSUMH\000"
  /* 7345 */ "G_FTANH\000"
  /* 7353 */ "G_FSINH\000"
  /* 7361 */ "XXBRH\000"
  /* 7367 */ "VSRH\000"
  /* 7372 */ "DMSHA2HASH\000"
  /* 7383 */ "DMSHA3HASH\000"
  /* 7394 */ "VMULESH\000"
  /* 7402 */ "V_SETALLONESH\000"
  /* 7416 */ "VAVGSH\000"
  /* 7423 */ "VUPKHSH\000"
  /* 7431 */ "XVMULHSH\000"
  /* 7440 */ "VSPLTISH\000"
  /* 7449 */ "VUPKLSH\000"
  /* 7457 */ "VMINSH\000"
  /* 7464 */ "G_FCOSH\000"
  /* 7472 */ "VMULOSH\000"
  /* 7480 */ "VCMPGTSH\000"
  /* 7489 */ "EVEXTSH\000"
  /* 7497 */ "VMAXSH\000"
  /* 7504 */ "VSPLTH\000"
  /* 7511 */ "VPOPCNTH\000"
  /* 7520 */ "VINSERTH\000"
  /* 7529 */ "PSTH\000"
  /* 7534 */ "VABSDUH\000"
  /* 7542 */ "VMULEUH\000"
  /* 7550 */ "VAVGUH\000"
  /* 7557 */ "XVMULHUH\000"
  /* 7566 */ "VMINUH\000"
  /* 7573 */ "VMULOUH\000"
  /* 7581 */ "VCMPEQUH\000"
  /* 7590 */ "VEXTRACTUH\000"
  /* 7601 */ "VCMPGTUH\000"
  /* 7610 */ "VMAXUH\000"
  /* 7617 */ "XXBLENDVH\000"
  /* 7627 */ "VCMPNEZH\000"
  /* 7636 */ "VCLZH\000"
  /* 7642 */ "VCTZH\000"
  /* 7648 */ "DQUAI\000"
  /* 7654 */ "DCBI\000"
  /* 7659 */ "ICBI\000"
  /* 7664 */ "VSLDBI\000"
  /* 7671 */ "VSRDBI\000"
  /* 7678 */ "PSUBI\000"
  /* 7684 */ "DCCCI\000"
  /* 7690 */ "ICCCI\000"
  /* 7696 */ "TABORTDCI\000"
  /* 7706 */ "RFCI\000"
  /* 7711 */ "RFMCI\000"
  /* 7717 */ "TABORTWCI\000"
  /* 7727 */ "SRADI\000"
  /* 7733 */ "PADDI\000"
  /* 7739 */ "RFDI\000"
  /* 7744 */ "CMPLDI\000"
  /* 7751 */ "CLRLSLDI\000"
  /* 7760 */ "EXTLDI\000"
  /* 7767 */ "XXPERMDI\000"
  /* 7776 */ "CMPDI\000"
  /* 7782 */ "CLRRDI\000"
  /* 7789 */ "INSRDI\000"
  /* 7796 */ "ROTRDI\000"
  /* 7803 */ "EXTRDI\000"
  /* 7810 */ "TDI\000"
  /* 7814 */ "WRTEEI\000"
  /* 7821 */ "RFI\000"
  /* 7825 */ "MTFSFI\000"
  /* 7832 */ "DTSTSFI\000"
  /* 7840 */ "EVSPLATFI\000"
  /* 7850 */ "EVMERGEHI\000"
  /* 7860 */ "EVMERGELOHI\000"
  /* 7872 */ "DBG_PHI\000"
  /* 7880 */ "DMXXEXTFDMR512_HI\000"
  /* 7898 */ "DMXXINSTDMR512_HI\000"
  /* 7916 */ "TLBLI\000"
  /* 7922 */ "DSCLI\000"
  /* 7928 */ "MULLI\000"
  /* 7934 */ "PLI\000"
  /* 7938 */ "EXTSWSLI\000"
  /* 7947 */ "MTVSRBMI\000"
  /* 7956 */ "VRLDMI\000"
  /* 7963 */ "RLDIMI\000"
  /* 7970 */ "RLWIMI\000"
  /* 7977 */ "VRLQMI\000"
  /* 7984 */ "EVMHESMI\000"
  /* 7993 */ "EVMWHSMI\000"
  /* 8002 */ "EVMHOSMI\000"
  /* 8011 */ "EVMWSMI\000"
  /* 8019 */ "EVMHEUMI\000"
  /* 8028 */ "EVMWHUMI\000"
  /* 8037 */ "EVMWLUMI\000"
  /* 8046 */ "EVMHOUMI\000"
  /* 8055 */ "EVMWUMI\000"
  /* 8063 */ "VRLWMI\000"
  /* 8070 */ "MFFSCRNI\000"
  /* 8079 */ "MFFSCDRNI\000"
  /* 8089 */ "VSLDOI\000"
  /* 8096 */ "XSRDPI\000"
  /* 8103 */ "XVRDPI\000"
  /* 8110 */ "XSRQPI\000"
  /* 8117 */ "XVRSPI\000"
  /* 8124 */ "DSCRI\000"
  /* 8130 */ "XORI\000"
  /* 8135 */ "EFDCFSI\000"
  /* 8143 */ "EFSCFSI\000"
  /* 8151 */ "EVFSCFSI\000"
  /* 8160 */ "G_FPTOSI\000"
  /* 8169 */ "EFDCTSI\000"
  /* 8177 */ "EFSCTSI\000"
  /* 8185 */ "EVFSCTSI\000"
  /* 8194 */ "EVSPLATI\000"
  /* 8203 */ "LDtocJTI\000"
  /* 8212 */ "EFDCFUI\000"
  /* 8220 */ "EFSCFUI\000"
  /* 8228 */ "EVFSCFUI\000"
  /* 8237 */ "G_FPTOUI\000"
  /* 8246 */ "EFDCTUI\000"
  /* 8254 */ "EFSCTUI\000"
  /* 8262 */ "EVFSCTUI\000"
  /* 8271 */ "SRAWI\000"
  /* 8277 */ "XXSLDWI\000"
  /* 8285 */ "CMPLWI\000"
  /* 8292 */ "EVRLWI\000"
  /* 8299 */ "CLRLSLWI\000"
  /* 8308 */ "INSLWI\000"
  /* 8315 */ "EVSLWI\000"
  /* 8322 */ "EXTLWI\000"
  /* 8329 */ "G_FPOWI\000"
  /* 8337 */ "CMPWI\000"
  /* 8343 */ "CLRRWI\000"
  /* 8350 */ "INSRWI\000"
  /* 8357 */ "ROTRWI\000"
  /* 8364 */ "EXTRWI\000"
  /* 8371 */ "LSWI\000"
  /* 8376 */ "STSWI\000"
  /* 8382 */ "TWI\000"
  /* 8386 */ "TCHECK\000"
  /* 8393 */ "HASHCHK\000"
  /* 8401 */ "COPY_LANEMASK\000"
  /* 8415 */ "G_PTRMASK\000"
  /* 8425 */ "XXEVAL\000"
  /* 8432 */ "VSTRIBL\000"
  /* 8440 */ "gBCL\000"
  /* 8445 */ "BCCL\000"
  /* 8450 */ "RLDCL\000"
  /* 8456 */ "RLDICL\000"
  /* 8463 */ "GC_LABEL\000"
  /* 8472 */ "DBG_LABEL\000"
  /* 8482 */ "EH_LABEL\000"
  /* 8491 */ "ANNOTATION_LABEL\000"
  /* 8508 */ "TLBIEL\000"
  /* 8515 */ "ICALL_BRANCH_FUNNEL\000"
  /* 8535 */ "GETtlsldADDRPCREL\000"
  /* 8553 */ "GETtlsADDRPCREL\000"
  /* 8569 */ "ISEL\000"
  /* 8574 */ "EVSEL\000"
  /* 8580 */ "XXSEL\000"
  /* 8586 */ "DCBFL\000"
  /* 8592 */ "VSTRIHL\000"
  /* 8600 */ "G_FSHL\000"
  /* 8607 */ "G_SHL\000"
  /* 8613 */ "G_FCEIL\000"
  /* 8621 */ "G_SAVGCEIL\000"
  /* 8632 */ "G_UAVGCEIL\000"
  /* 8643 */ "PATCHABLE_TAIL_CALL\000"
  /* 8663 */ "PATCHABLE_TYPED_EVENT_CALL\000"
  /* 8690 */ "PATCHABLE_EVENT_CALL\000"
  /* 8711 */ "FENTRY_CALL\000"
  /* 8723 */ "DSSALL\000"
  /* 8730 */ "KILL\000"
  /* 8735 */ "LXVPRLL\000"
  /* 8743 */ "STXVPRLL\000"
  /* 8752 */ "LXVRLL\000"
  /* 8759 */ "STXVRLL\000"
  /* 8767 */ "LXVLL\000"
  /* 8773 */ "STXVLL\000"
  /* 8780 */ "G_CONSTANT_POOL\000"
  /* 8796 */ "MTLPL\000"
  /* 8802 */ "BLRL\000"
  /* 8807 */ "gBCLRL\000"
  /* 8814 */ "BCCLRL\000"
  /* 8821 */ "BDZLRL\000"
  /* 8828 */ "BDNZLRL\000"
  /* 8836 */ "LXVPRL\000"
  /* 8843 */ "STXVPRL\000"
  /* 8851 */ "BCTRL\000"
  /* 8857 */ "gBCCTRL\000"
  /* 8865 */ "BCCCTRL\000"
  /* 8873 */ "LXVRL\000"
  /* 8879 */ "STXVRL\000"
  /* 8886 */ "MFFSL\000"
  /* 8892 */ "LVSL\000"
  /* 8897 */ "G_ROTL\000"
  /* 8904 */ "EFDMUL\000"
  /* 8911 */ "G_VECREDUCE_FMUL\000"
  /* 8928 */ "G_FMUL\000"
  /* 8935 */ "G_VECREDUCE_SEQ_FMUL\000"
  /* 8956 */ "G_STRICT_FMUL\000"
  /* 8970 */ "XXMULMUL\000"
  /* 8979 */ "EFSMUL\000"
  /* 8986 */ "EVFSMUL\000"
  /* 8994 */ "G_VECREDUCE_MUL\000"
  /* 9010 */ "G_MUL\000"
  /* 9016 */ "LXVL\000"
  /* 9021 */ "STXVL\000"
  /* 9027 */ "LBARXL\000"
  /* 9034 */ "LDARXL\000"
  /* 9041 */ "LHARXL\000"
  /* 9048 */ "LQARXL\000"
  /* 9055 */ "LWARXL\000"
  /* 9062 */ "LVXL\000"
  /* 9067 */ "STVXL\000"
  /* 9073 */ "DCBZL\000"
  /* 9079 */ "BDZL\000"
  /* 9084 */ "BDNZL\000"
  /* 9090 */ "LDtocL\000"
  /* 9097 */ "ADDItocL\000"
  /* 9106 */ "LWZtocL\000"
  /* 9114 */ "ADDItlsgdL\000"
  /* 9125 */ "ADDItlsldL\000"
  /* 9136 */ "LDgotTprelL\000"
  /* 9148 */ "ADDIdtprelL\000"
  /* 9160 */ "VEXPANDBM\000"
  /* 9170 */ "VMSUMMBM\000"
  /* 9179 */ "MTVSRBM\000"
  /* 9187 */ "VEXTRACTBM\000"
  /* 9198 */ "VSUBUBM\000"
  /* 9206 */ "VADDUBM\000"
  /* 9214 */ "VMSUMUBM\000"
  /* 9223 */ "XXGENPCVBM\000"
  /* 9234 */ "VEXPANDDM\000"
  /* 9244 */ "MTVSRDM\000"
  /* 9252 */ "VEXTRACTDM\000"
  /* 9263 */ "VSUBUDM\000"
  /* 9271 */ "VADDUDM\000"
  /* 9279 */ "VMSUMUDM\000"
  /* 9288 */ "XXSSUMUDM\000"
  /* 9298 */ "XXGENPCVDM\000"
  /* 9309 */ "VCLZDM\000"
  /* 9316 */ "CNTLZDM\000"
  /* 9324 */ "VCTZDM\000"
  /* 9331 */ "CNTTZDM\000"
  /* 9339 */ "G_FREM\000"
  /* 9346 */ "G_STRICT_FREM\000"
  /* 9360 */ "G_SREM\000"
  /* 9367 */ "G_UREM\000"
  /* 9374 */ "G_SDIVREM\000"
  /* 9384 */ "G_UDIVREM\000"
  /* 9394 */ "VEXPANDHM\000"
  /* 9404 */ "MTVSRHM\000"
  /* 9412 */ "VMSUMSHM\000"
  /* 9421 */ "VEXTRACTHM\000"
  /* 9432 */ "XVSUBUHM\000"
  /* 9441 */ "VMLADDUHM\000"
  /* 9451 */ "XVADDUHM\000"
  /* 9460 */ "XVMULUHM\000"
  /* 9469 */ "VMSUMUHM\000"
  /* 9478 */ "XXGENPCVHM\000"
  /* 9489 */ "TRECLAIM\000"
  /* 9498 */ "VRFIM\000"
  /* 9504 */ "XSRDPIM\000"
  /* 9512 */ "XVRDPIM\000"
  /* 9520 */ "XVRSPIM\000"
  /* 9528 */ "SETFLM\000"
  /* 9535 */ "VRLDNM\000"
  /* 9542 */ "RLWINM\000"
  /* 9549 */ "VRLQNM\000"
  /* 9556 */ "VRLWNM\000"
  /* 9563 */ "VEXPANDQM\000"
  /* 9573 */ "MTVSRQM\000"
  /* 9581 */ "VEXTRACTQM\000"
  /* 9592 */ "XSMERGE2T1UQM\000"
  /* 9606 */ "XSREBASE2T1UQM\000"
  /* 9621 */ "XSMERGE3T1UQM\000"
  /* 9635 */ "XSREBASE3T1UQM\000"
  /* 9650 */ "XSMERGE2T2UQM\000"
  /* 9664 */ "XSREBASE2T2UQM\000"
  /* 9679 */ "XSREBASE3T2UQM\000"
  /* 9694 */ "XSMERGE2T3UQM\000"
  /* 9708 */ "XSREBASE2T3UQM\000"
  /* 9723 */ "XSREBASE3T3UQM\000"
  /* 9738 */ "XSREBASE2T4UQM\000"
  /* 9753 */ "XSADDSUBUQM\000"
  /* 9765 */ "VSUBUQM\000"
  /* 9773 */ "XSADDADDUQM\000"
  /* 9785 */ "VADDUQM\000"
  /* 9793 */ "VSUBEUQM\000"
  /* 9802 */ "VADDEUQM\000"
  /* 9811 */ "XSADDSUBSUQM\000"
  /* 9824 */ "XSADDADDSUQM\000"
  /* 9837 */ "VPERM\000"
  /* 9843 */ "XXPERM\000"
  /* 9850 */ "BLA8_RM\000"
  /* 9858 */ "BL8_RM\000"
  /* 9865 */ "BCTRL8_RM\000"
  /* 9875 */ "BLA_RM\000"
  /* 9882 */ "BL8_NOTOC_RM\000"
  /* 9895 */ "BL_RM\000"
  /* 9901 */ "BCTRL_RM\000"
  /* 9910 */ "BLA8_NOP_RM\000"
  /* 9922 */ "BL8_NOP_RM\000"
  /* 9933 */ "BL_NOP_RM\000"
  /* 9943 */ "BCTRL8_LDinto_toc_RM\000"
  /* 9964 */ "BCTRL_LWZinto_toc_RM\000"
  /* 9985 */ "INLINEASM\000"
  /* 9995 */ "VPKUDUM\000"
  /* 10003 */ "VPKUHUM\000"
  /* 10011 */ "G_VECREDUCE_FMINIMUM\000"
  /* 10032 */ "G_FMINIMUM\000"
  /* 10043 */ "G_ATOMICRMW_FMINIMUM\000"
  /* 10064 */ "G_VECREDUCE_FMAXIMUM\000"
  /* 10085 */ "G_FMAXIMUM\000"
  /* 10096 */ "G_ATOMICRMW_FMAXIMUM\000"
  /* 10117 */ "G_FMINIMUMNUM\000"
  /* 10131 */ "G_ATOMICRMW_FMINIMUMNUM\000"
  /* 10155 */ "G_FMAXIMUMNUM\000"
  /* 10169 */ "G_ATOMICRMW_FMAXIMUMNUM\000"
  /* 10193 */ "G_FMINNUM\000"
  /* 10203 */ "G_FMAXNUM\000"
  /* 10213 */ "VPKUWUM\000"
  /* 10221 */ "VEXPANDWM\000"
  /* 10231 */ "MTVSRWM\000"
  /* 10239 */ "VEXTRACTWM\000"
  /* 10250 */ "XVSUBUWM\000"
  /* 10259 */ "XVADDUWM\000"
  /* 10268 */ "XVMULUWM\000"
  /* 10277 */ "XXGENPCVWM\000"
  /* 10288 */ "EVMHEGSMFAN\000"
  /* 10300 */ "EVMHOGSMFAN\000"
  /* 10312 */ "EVMWSMFAN\000"
  /* 10322 */ "EVMWSSFAN\000"
  /* 10332 */ "EVMHEGSMIAN\000"
  /* 10344 */ "EVMHOGSMIAN\000"
  /* 10356 */ "EVMWSMIAN\000"
  /* 10366 */ "EVMHEGUMIAN\000"
  /* 10378 */ "EVMHOGUMIAN\000"
  /* 10390 */ "EVMWUMIAN\000"
  /* 10400 */ "G_FATAN\000"
  /* 10408 */ "G_FTAN\000"
  /* 10415 */ "G_INTRINSIC_ROUNDEVEN\000"
  /* 10437 */ "G_ASSERT_ALIGN\000"
  /* 10452 */ "G_FCOPYSIGN\000"
  /* 10464 */ "VUCMPRHN\000"
  /* 10473 */ "VRFIN\000"
  /* 10479 */ "TBEGIN\000"
  /* 10486 */ "G_VECREDUCE_FMIN\000"
  /* 10503 */ "G_ATOMICRMW_FMIN\000"
  /* 10520 */ "G_VECREDUCE_SMIN\000"
  /* 10537 */ "G_SMIN\000"
  /* 10544 */ "G_VECREDUCE_UMIN\000"
  /* 10561 */ "G_UMIN\000"
  /* 10568 */ "G_ATOMICRMW_UMIN\000"
  /* 10585 */ "G_ATOMICRMW_MIN\000"
  /* 10601 */ "MFSRIN\000"
  /* 10608 */ "MTSRIN\000"
  /* 10615 */ "G_FASIN\000"
  /* 10623 */ "G_FSIN\000"
  /* 10630 */ "VUCMPRLN\000"
  /* 10639 */ "PMXVBF16GER2NN\000"
  /* 10654 */ "PMXVF16GER2NN\000"
  /* 10668 */ "PMDMXVBF16GERX2NN\000"
  /* 10686 */ "PMDMXVF16GERX2NN\000"
  /* 10703 */ "PMXVF32GERNN\000"
  /* 10716 */ "PMXVF64GERNN\000"
  /* 10729 */ "PMXVBF16GER2WNN\000"
  /* 10745 */ "PMXVF16GER2WNN\000"
  /* 10760 */ "PMXVF32GERWNN\000"
  /* 10774 */ "PMXVF64GERWNN\000"
  /* 10788 */ "CFI_INSTRUCTION\000"
  /* 10804 */ "PMXVBF16GER2PN\000"
  /* 10819 */ "PMXVF16GER2PN\000"
  /* 10833 */ "PMDMXVBF16GERX2PN\000"
  /* 10851 */ "PMDMXVF16GERX2PN\000"
  /* 10868 */ "XSCVSPDPN\000"
  /* 10878 */ "PMXVF32GERPN\000"
  /* 10891 */ "PMXVF64GERPN\000"
  /* 10904 */ "XVCVBF16SPN\000"
  /* 10916 */ "XSCVDPSPN\000"
  /* 10926 */ "PMXVBF16GER2WPN\000"
  /* 10942 */ "PMXVF16GER2WPN\000"
  /* 10957 */ "PMXVF32GERWPN\000"
  /* 10971 */ "PMXVF64GERWPN\000"
  /* 10985 */ "DARN\000"
  /* 10990 */ "MFFSCRN\000"
  /* 10998 */ "MFFSCDRN\000"
  /* 11007 */ "DRINTN\000"
  /* 11014 */ "ATTN\000"
  /* 11019 */ "ADJCALLSTACKDOWN\000"
  /* 11036 */ "ADD4O\000"
  /* 11042 */ "ADDC8O\000"
  /* 11049 */ "SUBFC8O\000"
  /* 11057 */ "ADD8O\000"
  /* 11063 */ "ADDE8O\000"
  /* 11070 */ "SUBFE8O\000"
  /* 11078 */ "ADDME8O\000"
  /* 11086 */ "SUBFME8O\000"
  /* 11095 */ "ADDZE8O\000"
  /* 11103 */ "SUBFZE8O\000"
  /* 11112 */ "SUBF8O\000"
  /* 11119 */ "NEG8O\000"
  /* 11125 */ "G_SSUBO\000"
  /* 11133 */ "G_USUBO\000"
  /* 11141 */ "ADDCO\000"
  /* 11147 */ "SUBFCO\000"
  /* 11154 */ "G_SADDO\000"
  /* 11162 */ "G_UADDO\000"
  /* 11170 */ "MULLDO\000"
  /* 11177 */ "LDAT_COND_PSEUDO\000"
  /* 11194 */ "LWAT_COND_PSEUDO\000"
  /* 11211 */ "LDAT_PSEUDO\000"
  /* 11223 */ "LWAT_PSEUDO\000"
  /* 11235 */ "LQX_PSEUDO\000"
  /* 11246 */ "STQX_PSEUDO\000"
  /* 11258 */ "DIVDO\000"
  /* 11264 */ "ADDEO\000"
  /* 11270 */ "DIVDEO\000"
  /* 11277 */ "SUBFEO\000"
  /* 11284 */ "ADDMEO\000"
  /* 11291 */ "SUBFMEO\000"
  /* 11299 */ "DIVWEO\000"
  /* 11306 */ "ADDZEO\000"
  /* 11313 */ "SUBFZEO\000"
  /* 11321 */ "SUBFO\000"
  /* 11327 */ "JUMP_TABLE_DEBUG_INFO\000"
  /* 11349 */ "NEGO\000"
  /* 11354 */ "EVSTWHO\000"
  /* 11362 */ "TLBSYNCIO\000"
  /* 11372 */ "PTESYNCIO\000"
  /* 11382 */ "TLBIEIO\000"
  /* 11390 */ "PseudoEIEIO\000"
  /* 11402 */ "EnforceIEIO\000"
  /* 11414 */ "EVMERGELO\000"
  /* 11424 */ "EVMERGEHILO\000"
  /* 11436 */ "VSLO\000"
  /* 11441 */ "G_SMULO\000"
  /* 11449 */ "G_UMULO\000"
  /* 11457 */ "XSCVQPDPO\000"
  /* 11467 */ "DCMPO\000"
  /* 11473 */ "XSNMSUBQPO\000"
  /* 11484 */ "XSMSUBQPO\000"
  /* 11494 */ "XSSUBQPO\000"
  /* 11503 */ "XSNMADDQPO\000"
  /* 11514 */ "XSMADDQPO\000"
  /* 11524 */ "XSADDQPO\000"
  /* 11533 */ "XSMULQPO\000"
  /* 11542 */ "XSSQRTQPO\000"
  /* 11552 */ "XSDIVQPO\000"
  /* 11561 */ "G_BZERO\000"
  /* 11569 */ "VSRO\000"
  /* 11574 */ "DIVDUO\000"
  /* 11581 */ "DIVDEUO\000"
  /* 11589 */ "DIVWEUO\000"
  /* 11597 */ "DIVWUO\000"
  /* 11604 */ "MULLWO\000"
  /* 11611 */ "DIVWO\000"
  /* 11617 */ "EVSTWWO\000"
  /* 11625 */ "STACKMAP\000"
  /* 11634 */ "NAP\000"
  /* 11638 */ "G_DEBUGTRAP\000"
  /* 11650 */ "G_UBSANTRAP\000"
  /* 11662 */ "G_TRAP\000"
  /* 11669 */ "G_ATOMICRMW_UDEC_WRAP\000"
  /* 11691 */ "G_ATOMICRMW_UINC_WRAP\000"
  /* 11713 */ "G_BSWAP\000"
  /* 11721 */ "XXAESDECP\000"
  /* 11731 */ "XXAESENCP\000"
  /* 11741 */ "XSNMSUBADP\000"
  /* 11752 */ "XVNMSUBADP\000"
  /* 11763 */ "XSMSUBADP\000"
  /* 11773 */ "XVMSUBADP\000"
  /* 11783 */ "XSNMADDADP\000"
  /* 11794 */ "XVNMADDADP\000"
  /* 11805 */ "XSMADDADP\000"
  /* 11815 */ "XVMADDADP\000"
  /* 11825 */ "XSSUBDP\000"
  /* 11833 */ "XVSUBDP\000"
  /* 11841 */ "XSTSTDCDP\000"
  /* 11851 */ "XVTSTDCDP\000"
  /* 11861 */ "XSMINCDP\000"
  /* 11870 */ "XSMAXCDP\000"
  /* 11879 */ "XSADDDP\000"
  /* 11887 */ "XVADDDP\000"
  /* 11895 */ "XSCVSXDDP\000"
  /* 11905 */ "XVCVSXDDP\000"
  /* 11915 */ "XSCVUXDDP\000"
  /* 11925 */ "XVCVUXDDP\000"
  /* 11935 */ "XSCMPGEDP\000"
  /* 11945 */ "XVCMPGEDP\000"
  /* 11955 */ "XSREDP\000"
  /* 11962 */ "XVREDP\000"
  /* 11969 */ "XSRSQRTEDP\000"
  /* 11980 */ "XVRSQRTEDP\000"
  /* 11991 */ "XSNEGDP\000"
  /* 11999 */ "XVNEGDP\000"
  /* 12007 */ "XSXSIGDP\000"
  /* 12016 */ "XVXSIGDP\000"
  /* 12025 */ "XXSPLTIDP\000"
  /* 12035 */ "XSMINJDP\000"
  /* 12044 */ "XSMAXJDP\000"
  /* 12053 */ "XSMULDP\000"
  /* 12061 */ "XVMULDP\000"
  /* 12069 */ "XSNMSUBMDP\000"
  /* 12080 */ "XVNMSUBMDP\000"
  /* 12091 */ "XSMSUBMDP\000"
  /* 12101 */ "XVMSUBMDP\000"
  /* 12111 */ "XSNMADDMDP\000"
  /* 12122 */ "XVNMADDMDP\000"
  /* 12133 */ "XSMADDMDP\000"
  /* 12143 */ "XVMADDMDP\000"
  /* 12153 */ "XSCPSGNDP\000"
  /* 12163 */ "XVCPSGNDP\000"
  /* 12173 */ "XSMINDP\000"
  /* 12181 */ "XVMINDP\000"
  /* 12189 */ "MSGSNDP\000"
  /* 12197 */ "XSCMPODP\000"
  /* 12206 */ "XSCVHPDP\000"
  /* 12215 */ "XSCVQPDP\000"
  /* 12224 */ "XSCVSPDP\000"
  /* 12233 */ "XVCVSPDP\000"
  /* 12242 */ "XSIEXPDP\000"
  /* 12251 */ "XVIEXPDP\000"
  /* 12260 */ "XSCMPEXPDP\000"
  /* 12271 */ "XSXEXPDP\000"
  /* 12280 */ "XVXEXPDP\000"
  /* 12289 */ "XSCMPEQDP\000"
  /* 12299 */ "XVCMPEQDP\000"
  /* 12309 */ "XSNABSDP\000"
  /* 12318 */ "XVNABSDP\000"
  /* 12327 */ "XSABSDP\000"
  /* 12335 */ "XVABSDP\000"
  /* 12343 */ "DCTDP\000"
  /* 12349 */ "XSCMPGTDP\000"
  /* 12359 */ "XVCMPGTDP\000"
  /* 12369 */ "XSSQRTDP\000"
  /* 12378 */ "XSTSQRTDP\000"
  /* 12388 */ "XVTSQRTDP\000"
  /* 12398 */ "XVSQRTDP\000"
  /* 12407 */ "XSCMPUDP\000"
  /* 12416 */ "XSDIVDP\000"
  /* 12424 */ "XSTDIVDP\000"
  /* 12433 */ "XVTDIVDP\000"
  /* 12442 */ "XVDIVDP\000"
  /* 12450 */ "XVCVSXWDP\000"
  /* 12460 */ "XVCVUXWDP\000"
  /* 12470 */ "XSMAXDP\000"
  /* 12478 */ "XVMAXDP\000"
  /* 12486 */ "CTRL_DEP\000"
  /* 12495 */ "DCBFEP\000"
  /* 12502 */ "ICBIEP\000"
  /* 12509 */ "TLBIEP\000"
  /* 12516 */ "DCBZLEP\000"
  /* 12524 */ "DCBTEP\000"
  /* 12531 */ "DCBSTEP\000"
  /* 12539 */ "DCBTSTEP\000"
  /* 12548 */ "DCBZEP\000"
  /* 12555 */ "VCMPBFP\000"
  /* 12563 */ "VNMSUBFP\000"
  /* 12572 */ "VSUBFP\000"
  /* 12579 */ "VMADDFP\000"
  /* 12587 */ "VADDFP\000"
  /* 12594 */ "VLOGEFP\000"
  /* 12602 */ "VCMPGEFP\000"
  /* 12611 */ "VREFP\000"
  /* 12617 */ "VEXPTEFP\000"
  /* 12626 */ "VRSQRTEFP\000"
  /* 12636 */ "VMINFP\000"
  /* 12643 */ "G_SITOFP\000"
  /* 12652 */ "G_UITOFP\000"
  /* 12661 */ "VCMPEQFP\000"
  /* 12670 */ "VCMPGTFP\000"
  /* 12679 */ "VMAXFP\000"
  /* 12686 */ "XSCVDPHP\000"
  /* 12695 */ "XVCVSPHP\000"
  /* 12704 */ "VRFIP\000"
  /* 12710 */ "XSRDPIP\000"
  /* 12718 */ "XVRDPIP\000"
  /* 12726 */ "XVRSPIP\000"
  /* 12734 */ "HASHCHKP\000"
  /* 12743 */ "XXAESGENLKP\000"
  /* 12755 */ "DCBFLP\000"
  /* 12762 */ "G_FCMP\000"
  /* 12769 */ "G_ICMP\000"
  /* 12776 */ "G_SCMP\000"
  /* 12783 */ "G_UCMP\000"
  /* 12790 */ "PMXVBF16GER2NP\000"
  /* 12805 */ "PMXVF16GER2NP\000"
  /* 12819 */ "PMDMXVBF16GERX2NP\000"
  /* 12837 */ "PMDMXVF16GERX2NP\000"
  /* 12854 */ "PMXVF32GERNP\000"
  /* 12867 */ "PMXVF64GERNP\000"
  /* 12880 */ "PMXVBF16GER2WNP\000"
  /* 12896 */ "PMXVF16GER2WNP\000"
  /* 12911 */ "PMXVF32GERWNP\000"
  /* 12925 */ "PMXVF64GERWNP\000"
  /* 12939 */ "BLA8_NOP\000"
  /* 12948 */ "BL8_NOP\000"
  /* 12956 */ "UNENCODED_NOP\000"
  /* 12970 */ "BL_NOP\000"
  /* 12977 */ "CONVERGENCECTRL_LOOP\000"
  /* 12998 */ "G_CTPOP\000"
  /* 13006 */ "STOP\000"
  /* 13011 */ "PATCHABLE_OP\000"
  /* 13024 */ "FAULTING_OP\000"
  /* 13036 */ "PMXVBF16GER2PP\000"
  /* 13051 */ "PMXVF16GER2PP\000"
  /* 13065 */ "PMXVI16GER2PP\000"
  /* 13079 */ "PMDMXVBF16GERX2PP\000"
  /* 13097 */ "PMDMXVF16GERX2PP\000"
  /* 13114 */ "PMXVI8GER4PP\000"
  /* 13127 */ "PMDMXVI8GERX4PP\000"
  /* 13143 */ "PMXVI4GER8PP\000"
  /* 13156 */ "PMXVF32GERPP\000"
  /* 13169 */ "PMXVF64GERPP\000"
  /* 13182 */ "PMXVI16GER2SPP\000"
  /* 13197 */ "PMXVI8GER4SPP\000"
  /* 13211 */ "PMDMXVI8GERX4SPP\000"
  /* 13228 */ "PMXVI8GER4WSPP\000"
  /* 13243 */ "PMXVBF16GER2WPP\000"
  /* 13259 */ "PMXVF16GER2WPP\000"
  /* 13274 */ "PMXVI16GER2WPP\000"
  /* 13289 */ "PMXVI8GER4WPP\000"
  /* 13303 */ "PMXVI4GER8WPP\000"
  /* 13317 */ "PMXVF32GERWPP\000"
  /* 13331 */ "PMXVF64GERWPP\000"
  /* 13345 */ "PMXVI16GER2SWPP\000"
  /* 13361 */ "XSNMSUBQP\000"
  /* 13371 */ "XSMSUBQP\000"
  /* 13380 */ "XSSUBQP\000"
  /* 13388 */ "XSTSTDCQP\000"
  /* 13398 */ "XSMINCQP\000"
  /* 13407 */ "XSMAXCQP\000"
  /* 13416 */ "XSNMADDQP\000"
  /* 13426 */ "XSMADDQP\000"
  /* 13435 */ "XSADDQP\000"
  /* 13443 */ "XSCVSDQP\000"
  /* 13452 */ "XSCVUDQP\000"
  /* 13461 */ "XSCMPGEQP\000"
  /* 13471 */ "XSNEGQP\000"
  /* 13479 */ "XSXSIGQP\000"
  /* 13488 */ "XSMULQP\000"
  /* 13496 */ "XSCPSGNQP\000"
  /* 13506 */ "XSCMPOQP\000"
  /* 13515 */ "XSCVDPQP\000"
  /* 13524 */ "XSIEXPQP\000"
  /* 13533 */ "XSCMPEXPQP\000"
  /* 13544 */ "XSXEXPQP\000"
  /* 13553 */ "XSCMPEQQP\000"
  /* 13563 */ "XSCVSQQP\000"
  /* 13572 */ "XSCVUQQP\000"
  /* 13581 */ "XSNABSQP\000"
  /* 13590 */ "XSABSQP\000"
  /* 13598 */ "XSCMPGTQP\000"
  /* 13608 */ "XSSQRTQP\000"
  /* 13617 */ "XSCMPUQP\000"
  /* 13626 */ "XSDIVQP\000"
  /* 13634 */ "RESTORE_DMRP\000"
  /* 13647 */ "SPILL_DMRP\000"
  /* 13658 */ "XSNMSUBASP\000"
  /* 13669 */ "XVNMSUBASP\000"
  /* 13680 */ "XSMSUBASP\000"
  /* 13690 */ "XVMSUBASP\000"
  /* 13700 */ "XSNMADDASP\000"
  /* 13711 */ "XVNMADDASP\000"
  /* 13722 */ "XSMADDASP\000"
  /* 13732 */ "XVMADDASP\000"
  /* 13742 */ "XSSUBSP\000"
  /* 13750 */ "XVSUBSP\000"
  /* 13758 */ "XSTSTDCSP\000"
  /* 13768 */ "XVTSTDCSP\000"
  /* 13778 */ "XSADDSP\000"
  /* 13786 */ "XVADDSP\000"
  /* 13794 */ "XSCVSXDSP\000"
  /* 13804 */ "XVCVSXDSP\000"
  /* 13814 */ "XSCVUXDSP\000"
  /* 13824 */ "XVCVUXDSP\000"
  /* 13834 */ "XVCMPGESP\000"
  /* 13844 */ "XSRESP\000"
  /* 13851 */ "XVRESP\000"
  /* 13858 */ "XSRSQRTESP\000"
  /* 13869 */ "XVRSQRTESP\000"
  /* 13880 */ "XVNEGSP\000"
  /* 13888 */ "XVXSIGSP\000"
  /* 13897 */ "XSMULSP\000"
  /* 13905 */ "XVMULSP\000"
  /* 13913 */ "XSNMSUBMSP\000"
  /* 13924 */ "XVNMSUBMSP\000"
  /* 13935 */ "XSMSUBMSP\000"
  /* 13945 */ "XVMSUBMSP\000"
  /* 13955 */ "XSNMADDMSP\000"
  /* 13966 */ "XVNMADDMSP\000"
  /* 13977 */ "XSMADDMSP\000"
  /* 13987 */ "XVMADDMSP\000"
  /* 13997 */ "XVCPSGNSP\000"
  /* 14007 */ "XVMINSP\000"
  /* 14015 */ "XSCVDPSP\000"
  /* 14024 */ "XVCVDPSP\000"
  /* 14033 */ "XVCVHPSP\000"
  /* 14042 */ "XVIEXPSP\000"
  /* 14051 */ "XVXEXPSP\000"
  /* 14060 */ "XVCMPEQSP\000"
  /* 14070 */ "DRSP\000"
  /* 14075 */ "FRSP\000"
  /* 14080 */ "XSRSP\000"
  /* 14086 */ "XVNABSSP\000"
  /* 14095 */ "XVABSSP\000"
  /* 14103 */ "PLXSSP\000"
  /* 14110 */ "PSTXSSP\000"
  /* 14118 */ "XVCMPGTSP\000"
  /* 14128 */ "XSSQRTSP\000"
  /* 14137 */ "XVTSQRTSP\000"
  /* 14147 */ "XVSQRTSP\000"
  /* 14156 */ "XSDIVSP\000"
  /* 14164 */ "XVTDIVSP\000"
  /* 14173 */ "XVDIVSP\000"
  /* 14181 */ "XVCVSXWSP\000"
  /* 14191 */ "XVCVUXWSP\000"
  /* 14201 */ "XVMAXSP\000"
  /* 14209 */ "HASHSTP\000"
  /* 14217 */ "ADJCALLSTACKUP\000"
  /* 14232 */ "PREALLOCATED_SETUP\000"
  /* 14251 */ "PLXVP\000"
  /* 14257 */ "PSTXVP\000"
  /* 14264 */ "G_FLDEXP\000"
  /* 14273 */ "G_STRICT_FLDEXP\000"
  /* 14289 */ "G_FEXP\000"
  /* 14296 */ "G_FFREXP\000"
  /* 14305 */ "XSRQPXP\000"
  /* 14313 */ "VEXTSD2Q\000"
  /* 14322 */ "VSRAQ\000"
  /* 14328 */ "DQUAQ\000"
  /* 14334 */ "DSUBQ\000"
  /* 14340 */ "VPRTYBQ\000"
  /* 14348 */ "DTSTDCQ\000"
  /* 14356 */ "DENBCDQ\000"
  /* 14364 */ "DADDQ\000"
  /* 14370 */ "DRRNDQ\000"
  /* 14377 */ "DDEDPDQ\000"
  /* 14385 */ "EFDCMPEQ\000"
  /* 14394 */ "EFSCMPEQ\000"
  /* 14403 */ "EVFSCMPEQ\000"
  /* 14413 */ "EVCMPEQ\000"
  /* 14421 */ "EFDTSTEQ\000"
  /* 14430 */ "EFSTSTEQ\000"
  /* 14439 */ "EVFSTSTEQ\000"
  /* 14449 */ "DTSTSFQ\000"
  /* 14457 */ "DTSTDGQ\000"
  /* 14465 */ "DQUAIQ\000"
  /* 14472 */ "DTSTSFIQ\000"
  /* 14481 */ "DSCLIQ\000"
  /* 14488 */ "DSCRIQ\000"
  /* 14495 */ "LXVKQ\000"
  /* 14501 */ "ICBLQ\000"
  /* 14507 */ "VRLQ\000"
  /* 14512 */ "VSLQ\000"
  /* 14517 */ "DMULQ\000"
  /* 14523 */ "VBPERMQ\000"
  /* 14531 */ "DRINTNQ\000"
  /* 14539 */ "DCMPOQ\000"
  /* 14546 */ "DRDPQ\000"
  /* 14552 */ "DCTQPQ\000"
  /* 14559 */ "DCFFIXQQ\000"
  /* 14568 */ "DCTFIXQQ\000"
  /* 14577 */ "XXBRQ\000"
  /* 14583 */ "VSRQ\000"
  /* 14588 */ "VMODSQ\000"
  /* 14595 */ "VDIVESQ\000"
  /* 14603 */ "VCMPSQ\000"
  /* 14610 */ "VCMPGTSQ\000"
  /* 14619 */ "VDIVSQ\000"
  /* 14626 */ "STQ\000"
  /* 14630 */ "VMUL10UQ\000"
  /* 14639 */ "VMUL10CUQ\000"
  /* 14649 */ "VSUBCUQ\000"
  /* 14657 */ "VADDCUQ\000"
  /* 14665 */ "VMUL10ECUQ\000"
  /* 14676 */ "VSUBECUQ\000"
  /* 14685 */ "VADDECUQ\000"
  /* 14694 */ "VMODUQ\000"
  /* 14701 */ "VMUL10EUQ\000"
  /* 14711 */ "VDIVEUQ\000"
  /* 14719 */ "DCMPUQ\000"
  /* 14726 */ "VCMPUQ\000"
  /* 14733 */ "VCMPEQUQ\000"
  /* 14742 */ "VCMPGTUQ\000"
  /* 14751 */ "VDIVUQ\000"
  /* 14758 */ "DDIVQ\000"
  /* 14764 */ "DIEXQ\000"
  /* 14770 */ "DTSTEXQ\000"
  /* 14778 */ "DXEXQ\000"
  /* 14784 */ "DCFFIXQ\000"
  /* 14792 */ "DCTFIXQ\000"
  /* 14800 */ "DRINTXQ\000"
  /* 14808 */ "MBAR\000"
  /* 14813 */ "UpdateGBR\000"
  /* 14823 */ "VSTRIBR\000"
  /* 14831 */ "G_BR\000"
  /* 14836 */ "INLINEASM_BR\000"
  /* 14849 */ "SETNBCR\000"
  /* 14857 */ "SETBCR\000"
  /* 14864 */ "MFDCR\000"
  /* 14870 */ "RLDCR\000"
  /* 14876 */ "MTDCR\000"
  /* 14882 */ "MFCR\000"
  /* 14887 */ "RLDICR\000"
  /* 14894 */ "MFUDSCR\000"
  /* 14902 */ "MTUDSCR\000"
  /* 14910 */ "MFVSCR\000"
  /* 14917 */ "MTVSCR\000"
  /* 14924 */ "RESTORE_CR\000"
  /* 14935 */ "SPILL_CR\000"
  /* 14944 */ "ADDItlsgdLADDR\000"
  /* 14959 */ "ADDItlsldLADDR\000"
  /* 14974 */ "G_BLOCK_ADDR\000"
  /* 14987 */ "GETtlsldADDR\000"
  /* 15000 */ "GETtlsADDR\000"
  /* 15011 */ "PMXVF32GER\000"
  /* 15022 */ "PMXVF64GER\000"
  /* 15033 */ "VNCIPHER\000"
  /* 15042 */ "VCIPHER\000"
  /* 15050 */ "MEMBARRIER\000"
  /* 15061 */ "G_CONSTANT_FOLD_BARRIER\000"
  /* 15085 */ "PATCHABLE_FUNCTION_ENTER\000"
  /* 15110 */ "G_READCYCLECOUNTER\000"
  /* 15129 */ "G_READSTEADYCOUNTER\000"
  /* 15149 */ "G_READ_REGISTER\000"
  /* 15165 */ "G_WRITE_REGISTER\000"
  /* 15182 */ "VSTRIHR\000"
  /* 15190 */ "G_ASHR\000"
  /* 15197 */ "G_FSHR\000"
  /* 15204 */ "G_LSHR\000"
  /* 15211 */ "KILL_PAIR\000"
  /* 15221 */ "BLR\000"
  /* 15225 */ "gBCLR\000"
  /* 15231 */ "BCCLR\000"
  /* 15237 */ "MFLR\000"
  /* 15242 */ "MTLR\000"
  /* 15247 */ "BDZLR\000"
  /* 15253 */ "BDNZLR\000"
  /* 15260 */ "MovePCtoLR\000"
  /* 15271 */ "MoveGOTtoLR\000"
  /* 15283 */ "RESTORE_DMR\000"
  /* 15295 */ "SPILL_DMR\000"
  /* 15305 */ "FMR\000"
  /* 15309 */ "DMMR\000"
  /* 15314 */ "MFPMR\000"
  /* 15320 */ "MTPMR\000"
  /* 15326 */ "VPERMR\000"
  /* 15333 */ "XXPERMR\000"
  /* 15341 */ "CONVERGENCECTRL_ANCHOR\000"
  /* 15364 */ "XXLOR\000"
  /* 15370 */ "XXLNOR\000"
  /* 15377 */ "CRNOR\000"
  /* 15383 */ "EVNOR\000"
  /* 15389 */ "G_FFLOOR\000"
  /* 15398 */ "G_SAVGFLOOR\000"
  /* 15410 */ "G_UAVGFLOOR\000"
  /* 15422 */ "CROR\000"
  /* 15427 */ "G_EXTRACT_SUBVECTOR\000"
  /* 15447 */ "G_INSERT_SUBVECTOR\000"
  /* 15466 */ "G_BUILD_VECTOR\000"
  /* 15481 */ "G_SHUFFLE_VECTOR\000"
  /* 15498 */ "G_STEP_VECTOR\000"
  /* 15512 */ "G_SPLAT_VECTOR\000"
  /* 15527 */ "EVOR\000"
  /* 15532 */ "XXLXOR\000"
  /* 15539 */ "DMXOR\000"
  /* 15545 */ "VPERMXOR\000"
  /* 15554 */ "CRXOR\000"
  /* 15560 */ "EVXOR\000"
  /* 15566 */ "G_VECREDUCE_XOR\000"
  /* 15582 */ "G_XOR\000"
  /* 15588 */ "G_ATOMICRMW_XOR\000"
  /* 15604 */ "G_VECREDUCE_OR\000"
  /* 15619 */ "G_OR\000"
  /* 15624 */ "G_ATOMICRMW_OR\000"
  /* 15639 */ "MFSPR\000"
  /* 15645 */ "MTSPR\000"
  /* 15651 */ "MFSR\000"
  /* 15656 */ "MFMSR\000"
  /* 15662 */ "MTMSR\000"
  /* 15668 */ "MTSR\000"
  /* 15673 */ "LVSR\000"
  /* 15678 */ "TAILBCTR\000"
  /* 15687 */ "gBCCTR\000"
  /* 15694 */ "BCCCTR\000"
  /* 15701 */ "MFCTR\000"
  /* 15707 */ "MTCTR\000"
  /* 15713 */ "G_ROTR\000"
  /* 15720 */ "G_INTTOPTR\000"
  /* 15731 */ "PMXVI16GER2S\000"
  /* 15744 */ "ADDG6S\000"
  /* 15751 */ "EFDABS\000"
  /* 15758 */ "G_FABS\000"
  /* 15765 */ "EFDNABS\000"
  /* 15773 */ "EFSNABS\000"
  /* 15781 */ "EVFSNABS\000"
  /* 15790 */ "EFSABS\000"
  /* 15797 */ "EVFSABS\000"
  /* 15805 */ "EVABS\000"
  /* 15811 */ "G_ABS\000"
  /* 15817 */ "VSUM4SBS\000"
  /* 15826 */ "VSUBSBS\000"
  /* 15834 */ "VADDSBS\000"
  /* 15842 */ "VSUM4UBS\000"
  /* 15851 */ "VSUBUBS\000"
  /* 15859 */ "VADDUBS\000"
  /* 15867 */ "FSUBS\000"
  /* 15873 */ "FMSUBS\000"
  /* 15880 */ "FNMSUBS\000"
  /* 15888 */ "G_ABDS\000"
  /* 15895 */ "FADDS\000"
  /* 15901 */ "FMADDS\000"
  /* 15908 */ "FNMADDS\000"
  /* 15916 */ "FCFIDS\000"
  /* 15923 */ "DCBTDS\000"
  /* 15930 */ "DCBTSTDS\000"
  /* 15939 */ "XSCVDPSXDS\000"
  /* 15950 */ "XVCVDPSXDS\000"
  /* 15961 */ "XVCVSPSXDS\000"
  /* 15972 */ "XSCVDPUXDS\000"
  /* 15983 */ "XVCVDPUXDS\000"
  /* 15994 */ "XVCVSPUXDS\000"
  /* 16005 */ "V_SETALLONES\000"
  /* 16018 */ "FRES\000"
  /* 16023 */ "FRSQRTES\000"
  /* 16032 */ "G_UNMERGE_VALUES\000"
  /* 16049 */ "G_MERGE_VALUES\000"
  /* 16064 */ "EFDCFS\000"
  /* 16071 */ "MFFS\000"
  /* 16076 */ "PLFS\000"
  /* 16081 */ "MCRFS\000"
  /* 16087 */ "PSTFS\000"
  /* 16093 */ "FNEGS\000"
  /* 16099 */ "VSUM4SHS\000"
  /* 16108 */ "VSUBSHS\000"
  /* 16116 */ "VMHADDSHS\000"
  /* 16126 */ "VMHRADDSHS\000"
  /* 16137 */ "VADDSHS\000"
  /* 16145 */ "VMSUMSHS\000"
  /* 16154 */ "VSUBUHS\000"
  /* 16162 */ "VADDUHS\000"
  /* 16170 */ "VMSUMUHS\000"
  /* 16179 */ "SUBIS\000"
  /* 16185 */ "SUBPCIS\000"
  /* 16193 */ "ADDPCIS\000"
  /* 16201 */ "PADDIS\000"
  /* 16208 */ "LIS\000"
  /* 16212 */ "XORIS\000"
  /* 16218 */ "EVSRWIS\000"
  /* 16226 */ "FSELS\000"
  /* 16232 */ "ADD4TLS\000"
  /* 16240 */ "ADD8TLS\000"
  /* 16248 */ "ICBTLS\000"
  /* 16255 */ "G_CTLS\000"
  /* 16262 */ "LHAXTLS\000"
  /* 16270 */ "LWAXTLS\000"
  /* 16278 */ "STBXTLS\000"
  /* 16286 */ "LFDXTLS\000"
  /* 16294 */ "STFDXTLS\000"
  /* 16303 */ "LDXTLS\000"
  /* 16310 */ "STDXTLS\000"
  /* 16318 */ "STHXTLS\000"
  /* 16326 */ "LFSXTLS\000"
  /* 16334 */ "STFSXTLS\000"
  /* 16343 */ "STWXTLS\000"
  /* 16351 */ "LBZXTLS\000"
  /* 16359 */ "LHZXTLS\000"
  /* 16367 */ "LWZXTLS\000"
  /* 16375 */ "BL8_TLS\000"
  /* 16383 */ "BL8_NOTOC_TLS\000"
  /* 16397 */ "BL_TLS\000"
  /* 16404 */ "BL8_NOP_TLS\000"
  /* 16416 */ "FMULS\000"
  /* 16422 */ "FRIMS\000"
  /* 16428 */ "FCPSGNS\000"
  /* 16436 */ "FRINS\000"
  /* 16442 */ "G_FACOS\000"
  /* 16450 */ "G_FCOS\000"
  /* 16457 */ "G_FSINCOS\000"
  /* 16467 */ "EVLWHOS\000"
  /* 16475 */ "FCMPOS\000"
  /* 16482 */ "DCBFPS\000"
  /* 16489 */ "FRIPS\000"
  /* 16495 */ "DCBSTPS\000"
  /* 16503 */ "G_CONCAT_VECTORS\000"
  /* 16520 */ "COPY_TO_REGCLASS\000"
  /* 16537 */ "G_IS_FPCLASS\000"
  /* 16550 */ "FABSS\000"
  /* 16556 */ "FNABSS\000"
  /* 16563 */ "VPKSDSS\000"
  /* 16571 */ "G_ATOMIC_CMPXCHG_WITH_SUCCESS\000"
  /* 16601 */ "G_VECTOR_COMPRESS\000"
  /* 16619 */ "VPKSHSS\000"
  /* 16627 */ "VPKSWSS\000"
  /* 16635 */ "G_INTRINSIC_W_SIDE_EFFECTS\000"
  /* 16662 */ "G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS\000"
  /* 16700 */ "EVCMPGTS\000"
  /* 16709 */ "EVCMPLTS\000"
  /* 16718 */ "FSQRTS\000"
  /* 16725 */ "FCFIDUS\000"
  /* 16733 */ "VPKSDUS\000"
  /* 16741 */ "VPKUDUS\000"
  /* 16749 */ "SUBFUS\000"
  /* 16756 */ "VPKSHUS\000"
  /* 16764 */ "VPKUHUS\000"
  /* 16772 */ "FCMPUS\000"
  /* 16779 */ "VPKSWUS\000"
  /* 16787 */ "VPKUWUS\000"
  /* 16795 */ "FDIVS\000"
  /* 16801 */ "EVSRWS\000"
  /* 16808 */ "MTVSRWS\000"
  /* 16816 */ "VSUM2SWS\000"
  /* 16825 */ "VSUBSWS\000"
  /* 16833 */ "VADDSWS\000"
  /* 16841 */ "VSUMSWS\000"
  /* 16849 */ "VSUBUWS\000"
  /* 16857 */ "VADDUWS\000"
  /* 16865 */ "EVDIVWS\000"
  /* 16873 */ "XSCVDPSXWS\000"
  /* 16884 */ "XVCVDPSXWS\000"
  /* 16895 */ "XVCVSPSXWS\000"
  /* 16906 */ "XSCVDPUXWS\000"
  /* 16917 */ "XVCVDPUXWS\000"
  /* 16928 */ "XVCVSPUXWS\000"
  /* 16939 */ "VCTSXS\000"
  /* 16946 */ "VCTUXS\000"
  /* 16953 */ "FRIZS\000"
  /* 16959 */ "G_TRUNC_SSAT_S\000"
  /* 16974 */ "LDAT\000"
  /* 16979 */ "STDAT\000"
  /* 16985 */ "EVLHHESPLAT\000"
  /* 16997 */ "EVLWHSPLAT\000"
  /* 17008 */ "EVLHHOSSPLAT\000"
  /* 17021 */ "EVLHHOUSPLAT\000"
  /* 17034 */ "EVLWWSPLAT\000"
  /* 17045 */ "G_SSUBSAT\000"
  /* 17055 */ "G_USUBSAT\000"
  /* 17065 */ "G_SADDSAT\000"
  /* 17075 */ "G_UADDSAT\000"
  /* 17085 */ "G_SSHLSAT\000"
  /* 17095 */ "G_USHLSAT\000"
  /* 17105 */ "G_SMULFIXSAT\000"
  /* 17118 */ "G_UMULFIXSAT\000"
  /* 17131 */ "G_SDIVFIXSAT\000"
  /* 17144 */ "G_UDIVFIXSAT\000"
  /* 17157 */ "G_ATOMICRMW_USUB_SAT\000"
  /* 17178 */ "G_FPTOSI_SAT\000"
  /* 17191 */ "G_FPTOUI_SAT\000"
  /* 17204 */ "LWAT\000"
  /* 17209 */ "STWAT\000"
  /* 17215 */ "DCBT\000"
  /* 17220 */ "ICBT\000"
  /* 17225 */ "G_EXTRACT\000"
  /* 17235 */ "G_SELECT\000"
  /* 17244 */ "G_BRINDIRECT\000"
  /* 17257 */ "DCBTCT\000"
  /* 17264 */ "DCBTSTCT\000"
  /* 17273 */ "PATCHABLE_RET\000"
  /* 17287 */ "TCHECK_RET\000"
  /* 17298 */ "TBEGIN_RET\000"
  /* 17309 */ "CR6SET\000"
  /* 17316 */ "DYNAREAOFFSET\000"
  /* 17330 */ "G_MEMSET\000"
  /* 17339 */ "CR6UNSET\000"
  /* 17348 */ "CRUNSET\000"
  /* 17356 */ "CRSET\000"
  /* 17362 */ "EFDCMPGT\000"
  /* 17371 */ "EFSCMPGT\000"
  /* 17380 */ "EVFSCMPGT\000"
  /* 17390 */ "EFDTSTGT\000"
  /* 17399 */ "EFSTSTGT\000"
  /* 17408 */ "EVFSTSTGT\000"
  /* 17418 */ "WAIT\000"
  /* 17423 */ "RESTORE_CRBIT\000"
  /* 17437 */ "SPILL_CRBIT\000"
  /* 17449 */ "ANDI_rec_1_EQ_BIT\000"
  /* 17467 */ "ANDI_rec_1_GT_BIT\000"
  /* 17485 */ "PATCHABLE_FUNCTION_EXIT\000"
  /* 17509 */ "G_BRJT\000"
  /* 17516 */ "G_EXTRACT_VECTOR_ELT\000"
  /* 17537 */ "G_INSERT_VECTOR_ELT\000"
  /* 17557 */ "EFDCMPLT\000"
  /* 17566 */ "EFSCMPLT\000"
  /* 17575 */ "EVFSCMPLT\000"
  /* 17585 */ "EFDTSTLT\000"
  /* 17594 */ "EFSTSTLT\000"
  /* 17603 */ "EVFSTSTLT\000"
  /* 17613 */ "G_FCONSTANT\000"
  /* 17625 */ "G_CONSTANT\000"
  /* 17636 */ "G_INTRINSIC_CONVERGENT\000"
  /* 17659 */ "STATEPOINT\000"
  /* 17670 */ "PATCHPOINT\000"
  /* 17681 */ "G_PTRTOINT\000"
  /* 17692 */ "G_FRINT\000"
  /* 17700 */ "G_INTRINSIC_LLRINT\000"
  /* 17719 */ "G_INTRINSIC_LRINT\000"
  /* 17737 */ "G_FNEARBYINT\000"
  /* 17750 */ "PPC32GOT\000"
  /* 17759 */ "PPC32PICGOT\000"
  /* 17771 */ "CRNOT\000"
  /* 17777 */ "LDtocCPT\000"
  /* 17786 */ "TRECHKPT\000"
  /* 17795 */ "G_VASTART\000"
  /* 17805 */ "LIFETIME_START\000"
  /* 17820 */ "G_INVOKE_REGION_START\000"
  /* 17842 */ "G_INSERT\000"
  /* 17851 */ "TABORT\000"
  /* 17858 */ "CP_ABORT\000"
  /* 17867 */ "G_FSQRT\000"
  /* 17875 */ "G_STRICT_FSQRT\000"
  /* 17890 */ "FTSQRT\000"
  /* 17897 */ "G_BITCAST\000"
  /* 17907 */ "G_ADDRSPACE_CAST\000"
  /* 17924 */ "VNCIPHERLAST\000"
  /* 17937 */ "VCIPHERLAST\000"
  /* 17949 */ "DCBST\000"
  /* 17955 */ "DST\000"
  /* 17959 */ "HASHST\000"
  /* 17966 */ "DBG_VALUE_LIST\000"
  /* 17981 */ "DCBTST\000"
  /* 17988 */ "DSTST\000"
  /* 17994 */ "SPILLTOVSR_ST\000"
  /* 18008 */ "DCBTT\000"
  /* 18014 */ "DSTT\000"
  /* 18019 */ "DCBTSTT\000"
  /* 18027 */ "DSTSTT\000"
  /* 18034 */ "XXSSUMUDMCEXT\000"
  /* 18048 */ "G_FPEXT\000"
  /* 18056 */ "G_SEXT\000"
  /* 18063 */ "G_ASSERT_SEXT\000"
  /* 18077 */ "G_ANYEXT\000"
  /* 18086 */ "G_ZEXT\000"
  /* 18093 */ "G_ASSERT_ZEXT\000"
  /* 18107 */ "LHAU\000"
  /* 18112 */ "STBU\000"
  /* 18117 */ "G_ABDU\000"
  /* 18124 */ "LFDU\000"
  /* 18129 */ "STFDU\000"
  /* 18135 */ "MADDHDU\000"
  /* 18143 */ "MULHDU\000"
  /* 18150 */ "FCFIDU\000"
  /* 18157 */ "FCTIDU\000"
  /* 18164 */ "LDU\000"
  /* 18168 */ "STDU\000"
  /* 18173 */ "DIVDU\000"
  /* 18179 */ "DIVDEU\000"
  /* 18186 */ "DIVWEU\000"
  /* 18193 */ "STHU\000"
  /* 18198 */ "EVSRWIU\000"
  /* 18206 */ "EVLWHOU\000"
  /* 18214 */ "DCMPU\000"
  /* 18220 */ "LFSU\000"
  /* 18225 */ "STFSU\000"
  /* 18231 */ "EVCMPGTU\000"
  /* 18240 */ "EVCMPLTU\000"
  /* 18249 */ "MULHWU\000"
  /* 18256 */ "FCTIWU\000"
  /* 18263 */ "EVSRWU\000"
  /* 18270 */ "STWU\000"
  /* 18275 */ "EVDIVWU\000"
  /* 18283 */ "LBZU\000"
  /* 18288 */ "LHZU\000"
  /* 18293 */ "LWZU\000"
  /* 18298 */ "G_TRUNC_SSAT_U\000"
  /* 18313 */ "G_TRUNC_USAT_U\000"
  /* 18328 */ "SCV\000"
  /* 18332 */ "SLBMFEV\000"
  /* 18340 */ "EFDDIV\000"
  /* 18347 */ "G_FDIV\000"
  /* 18354 */ "G_STRICT_FDIV\000"
  /* 18368 */ "EFSDIV\000"
  /* 18375 */ "EVFSDIV\000"
  /* 18383 */ "G_SDIV\000"
  /* 18390 */ "FTDIV\000"
  /* 18396 */ "G_UDIV\000"
  /* 18403 */ "VSLV\000"
  /* 18408 */ "G_GET_FPENV\000"
  /* 18420 */ "G_RESET_FPENV\000"
  /* 18434 */ "G_SET_FPENV\000"
  /* 18446 */ "XXLEQV\000"
  /* 18453 */ "CREQV\000"
  /* 18459 */ "EVEQV\000"
  /* 18465 */ "VSRV\000"
  /* 18470 */ "PLXV\000"
  /* 18475 */ "PSTXV\000"
  /* 18481 */ "VEXTSB2W\000"
  /* 18490 */ "VEXTSH2W\000"
  /* 18499 */ "PMXVBF16GER2W\000"
  /* 18513 */ "PMXVF16GER2W\000"
  /* 18526 */ "PMXVI16GER2W\000"
  /* 18539 */ "PMXVI8GER4W\000"
  /* 18551 */ "PMXVI4GER8W\000"
  /* 18563 */ "EVMHESMFAAW\000"
  /* 18575 */ "EVMHOSMFAAW\000"
  /* 18587 */ "EVMHESSFAAW\000"
  /* 18599 */ "EVMHOSSFAAW\000"
  /* 18611 */ "EVADDSMIAAW\000"
  /* 18623 */ "EVMHESMIAAW\000"
  /* 18635 */ "EVSUBFSMIAAW\000"
  /* 18648 */ "EVMWLSMIAAW\000"
  /* 18660 */ "EVMHOSMIAAW\000"
  /* 18672 */ "EVADDUMIAAW\000"
  /* 18684 */ "EVMHEUMIAAW\000"
  /* 18696 */ "EVSUBFUMIAAW\000"
  /* 18709 */ "EVMWLUMIAAW\000"
  /* 18721 */ "EVMHOUMIAAW\000"
  /* 18733 */ "EVADDSSIAAW\000"
  /* 18745 */ "EVMHESSIAAW\000"
  /* 18757 */ "EVSUBFSSIAAW\000"
  /* 18770 */ "EVMWLSSIAAW\000"
  /* 18782 */ "EVMHOSSIAAW\000"
  /* 18794 */ "EVADDUSIAAW\000"
  /* 18806 */ "EVMHEUSIAAW\000"
  /* 18818 */ "EVSUBFUSIAAW\000"
  /* 18831 */ "EVMWLUSIAAW\000"
  /* 18843 */ "EVMHOUSIAAW\000"
  /* 18855 */ "VSHASIGMAW\000"
  /* 18866 */ "VSRAW\000"
  /* 18872 */ "VCNTMBW\000"
  /* 18880 */ "VPRTYBW\000"
  /* 18888 */ "XXMFACCW\000"
  /* 18897 */ "XXMTACCW\000"
  /* 18906 */ "EVADDW\000"
  /* 18913 */ "EVLDW\000"
  /* 18919 */ "EVRNDW\000"
  /* 18926 */ "EVSTDW\000"
  /* 18933 */ "VMRGEW\000"
  /* 18940 */ "VCMPNEW\000"
  /* 18948 */ "EVSUBFW\000"
  /* 18956 */ "EVSUBIFW\000"
  /* 18965 */ "VNEGW\000"
  /* 18971 */ "VMRGHW\000"
  /* 18978 */ "XXMRGHW\000"
  /* 18986 */ "MULHW\000"
  /* 18992 */ "EVADDIW\000"
  /* 19000 */ "FCTIW\000"
  /* 19006 */ "XXSPLTIW\000"
  /* 19015 */ "VMRGLW\000"
  /* 19022 */ "XXMRGLW\000"
  /* 19030 */ "MULLW\000"
  /* 19036 */ "CMPLW\000"
  /* 19042 */ "EVRLW\000"
  /* 19048 */ "XVRLW\000"
  /* 19054 */ "EVSLW\000"
  /* 19060 */ "LMW\000"
  /* 19064 */ "STMW\000"
  /* 19069 */ "VPMSUMW\000"
  /* 19077 */ "EVMHESMFANW\000"
  /* 19089 */ "EVMHOSMFANW\000"
  /* 19101 */ "EVMHESSFANW\000"
  /* 19113 */ "EVMHOSSFANW\000"
  /* 19125 */ "EVMHESMIANW\000"
  /* 19137 */ "EVMWLSMIANW\000"
  /* 19149 */ "EVMHOSMIANW\000"
  /* 19161 */ "EVMHEUMIANW\000"
  /* 19173 */ "EVMWLUMIANW\000"
  /* 19185 */ "EVMHOUMIANW\000"
  /* 19197 */ "EVMHESSIANW\000"
  /* 19209 */ "EVMWLSSIANW\000"
  /* 19221 */ "EVMHOSSIANW\000"
  /* 19233 */ "EVMHEUSIANW\000"
  /* 19245 */ "EVMWLUSIANW\000"
  /* 19257 */ "EVMHOUSIANW\000"
  /* 19269 */ "VMRGOW\000"
  /* 19276 */ "G_FPOW\000"
  /* 19283 */ "CMPW\000"
  /* 19288 */ "XXBRW\000"
  /* 19294 */ "PMXVF32GERW\000"
  /* 19306 */ "PMXVF64GERW\000"
  /* 19318 */ "VSRW\000"
  /* 19323 */ "PMXVI16GER2SW\000"
  /* 19337 */ "VMODSW\000"
  /* 19344 */ "VMULESW\000"
  /* 19352 */ "VDIVESW\000"
  /* 19360 */ "VAVGSW\000"
  /* 19367 */ "VUPKHSW\000"
  /* 19375 */ "XVMULHSW\000"
  /* 19384 */ "VSPLTISW\000"
  /* 19393 */ "VUPKLSW\000"
  /* 19401 */ "EVCNTLSW\000"
  /* 19410 */ "VMINSW\000"
  /* 19417 */ "VINSW\000"
  /* 19423 */ "VMULOSW\000"
  /* 19431 */ "VCMPGTSW\000"
  /* 19440 */ "EXTSW\000"
  /* 19446 */ "VDIVSW\000"
  /* 19453 */ "VMAXSW\000"
  /* 19460 */ "VSPLTW\000"
  /* 19467 */ "XXSPLTW\000"
  /* 19475 */ "VPOPCNTW\000"
  /* 19484 */ "VINSERTW\000"
  /* 19493 */ "XXINSERTW\000"
  /* 19503 */ "SPESTW\000"
  /* 19510 */ "PSTW\000"
  /* 19515 */ "VSUBCUW\000"
  /* 19523 */ "VADDCUW\000"
  /* 19531 */ "VMODUW\000"
  /* 19538 */ "VABSDUW\000"
  /* 19546 */ "VMULEUW\000"
  /* 19554 */ "VDIVEUW\000"
  /* 19562 */ "VAVGUW\000"
  /* 19569 */ "XVMULHUW\000"
  /* 19578 */ "VMINUW\000"
  /* 19585 */ "VMULOUW\000"
  /* 19593 */ "VCMPEQUW\000"
  /* 19602 */ "VEXTRACTUW\000"
  /* 19613 */ "XXEXTRACTUW\000"
  /* 19625 */ "VCMPGTUW\000"
  /* 19634 */ "VDIVUW\000"
  /* 19641 */ "VMAXUW\000"
  /* 19648 */ "XXBLENDVW\000"
  /* 19658 */ "DIVW\000"
  /* 19663 */ "VCMPNEZW\000"
  /* 19672 */ "VCLZW\000"
  /* 19678 */ "EVCNTLZW\000"
  /* 19687 */ "VCTZW\000"
  /* 19693 */ "CNTTZW\000"
  /* 19700 */ "LXVPB32X\000"
  /* 19709 */ "STXVPB32X\000"
  /* 19719 */ "LXVD2X\000"
  /* 19726 */ "STXVD2X\000"
  /* 19734 */ "LXVW4X\000"
  /* 19741 */ "STXVW4X\000"
  /* 19749 */ "LXVB16X\000"
  /* 19757 */ "STXVB16X\000"
  /* 19766 */ "LXVH8X\000"
  /* 19773 */ "STXVH8X\000"
  /* 19781 */ "LHAX\000"
  /* 19786 */ "G_VECREDUCE_FMAX\000"
  /* 19803 */ "G_ATOMICRMW_FMAX\000"
  /* 19820 */ "G_VECREDUCE_SMAX\000"
  /* 19837 */ "G_SMAX\000"
  /* 19844 */ "G_VECREDUCE_UMAX\000"
  /* 19861 */ "G_UMAX\000"
  /* 19868 */ "G_ATOMICRMW_UMAX\000"
  /* 19885 */ "G_ATOMICRMW_MAX\000"
  /* 19901 */ "TLBIVAX\000"
  /* 19909 */ "LFIWAX\000"
  /* 19916 */ "LIWAX\000"
  /* 19922 */ "LXSIWAX\000"
  /* 19930 */ "LWAX\000"
  /* 19935 */ "LVEBX\000"
  /* 19941 */ "STVEBX\000"
  /* 19948 */ "STXSIBX\000"
  /* 19956 */ "LXVRBX\000"
  /* 19963 */ "STXVRBX\000"
  /* 19971 */ "STBX\000"
  /* 19976 */ "STBCX\000"
  /* 19982 */ "STDCX\000"
  /* 19988 */ "STHCX\000"
  /* 19994 */ "STQCX\000"
  /* 20000 */ "STWCX\000"
  /* 20006 */ "XXSPLTI32DX\000"
  /* 20018 */ "EVLDDX\000"
  /* 20025 */ "EVSTDDX\000"
  /* 20033 */ "LFDX\000"
  /* 20038 */ "STFDX\000"
  /* 20044 */ "SPILLTOVSR_LDX\000"
  /* 20059 */ "LXVRDX\000"
  /* 20066 */ "STXVRDX\000"
  /* 20074 */ "LXSDX\000"
  /* 20080 */ "STXSDX\000"
  /* 20087 */ "STDX\000"
  /* 20092 */ "ADDEX\000"
  /* 20098 */ "G_FRAME_INDEX\000"
  /* 20112 */ "EVLWHEX\000"
  /* 20120 */ "EVSTWHEX\000"
  /* 20129 */ "DIEX\000"
  /* 20134 */ "DTSTEX\000"
  /* 20141 */ "EVSTWWEX\000"
  /* 20150 */ "DXEX\000"
  /* 20155 */ "G_SBFX\000"
  /* 20162 */ "G_UBFX\000"
  /* 20169 */ "EVLDHX\000"
  /* 20176 */ "EVSTDHX\000"
  /* 20184 */ "LVEHX\000"
  /* 20190 */ "STVEHX\000"
  /* 20197 */ "STXSIHX\000"
  /* 20205 */ "LXVRHX\000"
  /* 20212 */ "STXVRHX\000"
  /* 20220 */ "STHX\000"
  /* 20225 */ "GETtlsMOD32AIX\000"
  /* 20240 */ "GETtlsADDR32AIX\000"
  /* 20256 */ "GETtlsTpointer32AIX\000"
  /* 20276 */ "GETtlsMOD64AIX\000"
  /* 20291 */ "GETtlsADDR64AIX\000"
  /* 20307 */ "TLSGDAIX\000"
  /* 20316 */ "TLSLDAIX\000"
  /* 20325 */ "STBCIX\000"
  /* 20332 */ "LDCIX\000"
  /* 20338 */ "STDCIX\000"
  /* 20345 */ "STHCIX\000"
  /* 20352 */ "STWCIX\000"
  /* 20359 */ "LBZCIX\000"
  /* 20366 */ "LHZCIX\000"
  /* 20373 */ "LWZCIX\000"
  /* 20380 */ "DCFFIX\000"
  /* 20387 */ "G_SMULFIX\000"
  /* 20397 */ "G_UMULFIX\000"
  /* 20407 */ "DCTFIX\000"
  /* 20414 */ "G_SDIVFIX\000"
  /* 20424 */ "G_UDIVFIX\000"
  /* 20434 */ "XSRQPIX\000"
  /* 20442 */ "VINSBLX\000"
  /* 20450 */ "VEXTUBLX\000"
  /* 20459 */ "VINSDLX\000"
  /* 20467 */ "VINSHLX\000"
  /* 20475 */ "VEXTUHLX\000"
  /* 20484 */ "TLBILX\000"
  /* 20491 */ "VINSBVLX\000"
  /* 20500 */ "VEXTDUBVLX\000"
  /* 20511 */ "VEXTDDVLX\000"
  /* 20521 */ "VINSHVLX\000"
  /* 20530 */ "VEXTDUHVLX\000"
  /* 20541 */ "VINSWVLX\000"
  /* 20550 */ "VEXTDUWVLX\000"
  /* 20561 */ "VINSWLX\000"
  /* 20569 */ "VEXTUWLX\000"
  /* 20578 */ "XXPERMX\000"
  /* 20586 */ "VSBOX\000"
  /* 20592 */ "EVSTWHOX\000"
  /* 20601 */ "EVSTWWOX\000"
  /* 20610 */ "LBEPX\000"
  /* 20616 */ "STBEPX\000"
  /* 20623 */ "LFDEPX\000"
  /* 20630 */ "STFDEPX\000"
  /* 20638 */ "LHEPX\000"
  /* 20644 */ "STHEPX\000"
  /* 20651 */ "LWEPX\000"
  /* 20657 */ "STWEPX\000"
  /* 20664 */ "VUPKHPX\000"
  /* 20672 */ "VPKPX\000"
  /* 20678 */ "VUPKLPX\000"
  /* 20686 */ "LXSSPX\000"
  /* 20693 */ "STXSSPX\000"
  /* 20701 */ "LXVPX\000"
  /* 20707 */ "STXVPX\000"
  /* 20714 */ "LBARX\000"
  /* 20720 */ "LDARX\000"
  /* 20726 */ "LHARX\000"
  /* 20732 */ "LQARX\000"
  /* 20738 */ "LWARX\000"
  /* 20744 */ "LDBRX\000"
  /* 20750 */ "STDBRX\000"
  /* 20757 */ "LHBRX\000"
  /* 20763 */ "STHBRX\000"
  /* 20770 */ "VINSBRX\000"
  /* 20778 */ "VEXTUBRX\000"
  /* 20787 */ "LWBRX\000"
  /* 20793 */ "STWBRX\000"
  /* 20800 */ "VINSDRX\000"
  /* 20808 */ "VINSHRX\000"
  /* 20816 */ "VEXTUHRX\000"
  /* 20825 */ "VINSBVRX\000"
  /* 20834 */ "VEXTDUBVRX\000"
  /* 20845 */ "VEXTDDVRX\000"
  /* 20855 */ "VINSHVRX\000"
  /* 20864 */ "VEXTDUHVRX\000"
  /* 20875 */ "VINSWVRX\000"
  /* 20884 */ "VEXTDUWVRX\000"
  /* 20895 */ "VINSWRX\000"
  /* 20903 */ "VEXTUWRX\000"
  /* 20912 */ "MCRXRX\000"
  /* 20919 */ "TLBSX\000"
  /* 20925 */ "LXVDSX\000"
  /* 20932 */ "VCFSX\000"
  /* 20938 */ "LFSX\000"
  /* 20943 */ "STFSX\000"
  /* 20949 */ "EVLWHOSX\000"
  /* 20958 */ "LXVWSX\000"
  /* 20965 */ "EVLHHESPLATX\000"
  /* 20978 */ "EVLWHSPLATX\000"
  /* 20990 */ "EVLHHOSSPLATX\000"
  /* 21004 */ "EVLHHOUSPLATX\000"
  /* 21018 */ "EVLWWSPLATX\000"
  /* 21030 */ "DRINTX\000"
  /* 21037 */ "SPILLTOVSR_STX\000"
  /* 21052 */ "LHAUX\000"
  /* 21058 */ "LWAUX\000"
  /* 21064 */ "STBUX\000"
  /* 21070 */ "LFDUX\000"
  /* 21076 */ "STFDUX\000"
  /* 21083 */ "LDUX\000"
  /* 21088 */ "STDUX\000"
  /* 21094 */ "VCFUX\000"
  /* 21100 */ "STHUX\000"
  /* 21106 */ "EVLWHOUX\000"
  /* 21115 */ "LFSUX\000"
  /* 21121 */ "STFSUX\000"
  /* 21128 */ "STWUX\000"
  /* 21134 */ "LBZUX\000"
  /* 21140 */ "LHZUX\000"
  /* 21146 */ "LWZUX\000"
  /* 21152 */ "LVX\000"
  /* 21156 */ "STVX\000"
  /* 21161 */ "LXVX\000"
  /* 21166 */ "STXVX\000"
  /* 21172 */ "EVLDWX\000"
  /* 21179 */ "EVSTDWX\000"
  /* 21187 */ "LVEWX\000"
  /* 21193 */ "STVEWX\000"
  /* 21200 */ "STFIWX\000"
  /* 21207 */ "STXSIWX\000"
  /* 21215 */ "STIWX\000"
  /* 21221 */ "LXVRWX\000"
  /* 21228 */ "STXVRWX\000"
  /* 21236 */ "SPESTWX\000"
  /* 21244 */ "LXSIBZX\000"
  /* 21252 */ "LBZX\000"
  /* 21257 */ "LXSIHZX\000"
  /* 21265 */ "LHZX\000"
  /* 21270 */ "LFIWZX\000"
  /* 21277 */ "LIWZX\000"
  /* 21283 */ "LXSIWZX\000"
  /* 21291 */ "SPELWZX\000"
  /* 21299 */ "G_MEMCPY\000"
  /* 21308 */ "CP_COPY\000"
  /* 21316 */ "CONVERGENCECTRL_ENTRY\000"
  /* 21338 */ "DCBZ\000"
  /* 21343 */ "PLBZ\000"
  /* 21348 */ "DMXXSETACCZ\000"
  /* 21360 */ "BDZ\000"
  /* 21364 */ "EFDCTSIDZ\000"
  /* 21374 */ "FCTIDZ\000"
  /* 21381 */ "EFDCTUIDZ\000"
  /* 21391 */ "XSCVQPSDZ\000"
  /* 21401 */ "XSCVQPUDZ\000"
  /* 21411 */ "PLHZ\000"
  /* 21416 */ "VRFIZ\000"
  /* 21422 */ "XSRDPIZ\000"
  /* 21430 */ "XVRDPIZ\000"
  /* 21438 */ "XVRSPIZ\000"
  /* 21446 */ "EFDCTSIZ\000"
  /* 21455 */ "EFSCTSIZ\000"
  /* 21464 */ "EVFSCTSIZ\000"
  /* 21474 */ "EFDCTUIZ\000"
  /* 21483 */ "EFSCTUIZ\000"
  /* 21492 */ "EVFSCTUIZ\000"
  /* 21502 */ "G_CTLZ\000"
  /* 21509 */ "BDNZ\000"
  /* 21514 */ "XSCVQPSQZ\000"
  /* 21524 */ "XSCVQPUQZ\000"
  /* 21534 */ "DMSETDMRZ\000"
  /* 21544 */ "G_CTTZ\000"
  /* 21551 */ "FCTIDUZ\000"
  /* 21559 */ "FCTIWUZ\000"
  /* 21567 */ "FCTIWZ\000"
  /* 21574 */ "SPELWZ\000"
  /* 21581 */ "PLWZ\000"
  /* 21586 */ "MFVSRWZ\000"
  /* 21594 */ "MTVSRWZ\000"
  /* 21602 */ "MFVRWZ\000"
  /* 21609 */ "MTVRWZ\000"
  /* 21616 */ "XSCVQPSWZ\000"
  /* 21626 */ "XSCVQPUWZ\000"
  /* 21636 */ "ADD8TLS_\000"
  /* 21645 */ "LHAXTLS_\000"
  /* 21654 */ "LWAXTLS_\000"
  /* 21663 */ "STBXTLS_\000"
  /* 21672 */ "LFDXTLS_\000"
  /* 21681 */ "STFDXTLS_\000"
  /* 21691 */ "LDXTLS_\000"
  /* 21699 */ "STDXTLS_\000"
  /* 21708 */ "STHXTLS_\000"
  /* 21717 */ "LFSXTLS_\000"
  /* 21726 */ "STFSXTLS_\000"
  /* 21736 */ "STWXTLS_\000"
  /* 21745 */ "LBZXTLS_\000"
  /* 21754 */ "LHZXTLS_\000"
  /* 21763 */ "LWZXTLS_\000"
  /* 21772 */ "BL8_TLS_\000"
  /* 21781 */ "MTFSFb\000"
  /* 21788 */ "MTFSFIb\000"
  /* 21796 */ "RLDICL_32_rec\000"
  /* 21810 */ "EXTSWSLI_32_64_rec\000"
  /* 21829 */ "EXTSW_32_64_rec\000"
  /* 21845 */ "ADD4_rec\000"
  /* 21854 */ "EXTSB8_rec\000"
  /* 21865 */ "ADDC8_rec\000"
  /* 21875 */ "ANDC8_rec\000"
  /* 21885 */ "SUBFC8_rec\000"
  /* 21896 */ "ORC8_rec\000"
  /* 21905 */ "ADD8_rec\000"
  /* 21914 */ "NAND8_rec\000"
  /* 21924 */ "ADDE8_rec\000"
  /* 21934 */ "SUBFE8_rec\000"
  /* 21945 */ "ADDME8_rec\000"
  /* 21956 */ "SUBFME8_rec\000"
  /* 21968 */ "CP_PASTE8_rec\000"
  /* 21982 */ "ADDZE8_rec\000"
  /* 21993 */ "SUBFZE8_rec\000"
  /* 22005 */ "SUBF8_rec\000"
  /* 22015 */ "NEG8_rec\000"
  /* 22024 */ "EXTSH8_rec\000"
  /* 22035 */ "ANDI8_rec\000"
  /* 22045 */ "RLWIMI8_rec\000"
  /* 22057 */ "SRAWI8_rec\000"
  /* 22068 */ "RLWINM8_rec\000"
  /* 22080 */ "RLWNM8_rec\000"
  /* 22091 */ "NOR8_rec\000"
  /* 22100 */ "XOR8_rec\000"
  /* 22109 */ "ANDIS8_rec\000"
  /* 22120 */ "EQV8_rec\000"
  /* 22129 */ "SRAW8_rec\000"
  /* 22139 */ "SLW8_rec\000"
  /* 22148 */ "SRW8_rec\000"
  /* 22157 */ "CNTLZW8_rec\000"
  /* 22169 */ "CNTTZW8_rec\000"
  /* 22181 */ "DQUA_rec\000"
  /* 22190 */ "VCMPNEB_rec\000"
  /* 22202 */ "VCMPGTSB_rec\000"
  /* 22215 */ "EXTSB_rec\000"
  /* 22225 */ "VCMPEQUB_rec\000"
  /* 22238 */ "BCDSUB_rec\000"
  /* 22249 */ "FSUB_rec\000"
  /* 22258 */ "FMSUB_rec\000"
  /* 22268 */ "FNMSUB_rec\000"
  /* 22279 */ "VCMPGTUB_rec\000"
  /* 22292 */ "VCMPNEZB_rec\000"
  /* 22305 */ "ADDC_rec\000"
  /* 22314 */ "ANDC_rec\000"
  /* 22323 */ "SUBFC_rec\000"
  /* 22333 */ "SUBIC_rec\000"
  /* 22343 */ "ADDIC_rec\000"
  /* 22353 */ "RLDIC_rec\000"
  /* 22363 */ "BCDTRUNC_rec\000"
  /* 22376 */ "BCDUTRUNC_rec\000"
  /* 22390 */ "ORC_rec\000"
  /* 22398 */ "SRAD_rec\000"
  /* 22407 */ "DENBCD_rec\000"
  /* 22418 */ "BCDADD_rec\000"
  /* 22429 */ "FADD_rec\000"
  /* 22438 */ "FMADD_rec\000"
  /* 22448 */ "FNMADD_rec\000"
  /* 22459 */ "FNEGD_rec\000"
  /* 22469 */ "MULHD_rec\000"
  /* 22479 */ "FCFID_rec\000"
  /* 22489 */ "FCTID_rec\000"
  /* 22499 */ "FSELD_rec\000"
  /* 22509 */ "MULLD_rec\000"
  /* 22519 */ "SLD_rec\000"
  /* 22527 */ "FRIMD_rec\000"
  /* 22537 */ "NAND_rec\000"
  /* 22546 */ "FCPSGND_rec\000"
  /* 22558 */ "FRIND_rec\000"
  /* 22568 */ "DRRND_rec\000"
  /* 22578 */ "DDEDPD_rec\000"
  /* 22589 */ "FRIPD_rec\000"
  /* 22599 */ "SRD_rec\000"
  /* 22607 */ "FABSD_rec\000"
  /* 22617 */ "FNABSD_rec\000"
  /* 22628 */ "VCMPGTSD_rec\000"
  /* 22641 */ "VCMPEQUD_rec\000"
  /* 22654 */ "VCMPGTUD_rec\000"
  /* 22667 */ "DIVD_rec\000"
  /* 22676 */ "FRIZD_rec\000"
  /* 22686 */ "CNTLZD_rec\000"
  /* 22697 */ "CNTTZD_rec\000"
  /* 22708 */ "ADDE_rec\000"
  /* 22717 */ "DIVDE_rec\000"
  /* 22727 */ "SLBFEE_rec\000"
  /* 22738 */ "SUBFE_rec\000"
  /* 22748 */ "ADDME_rec\000"
  /* 22758 */ "SUBFME_rec\000"
  /* 22769 */ "FRE_rec\000"
  /* 22777 */ "FRSQRTE_rec\000"
  /* 22789 */ "CP_PASTE_rec\000"
  /* 22802 */ "DIVWE_rec\000"
  /* 22812 */ "ADDZE_rec\000"
  /* 22822 */ "SUBFZE_rec\000"
  /* 22833 */ "SUBF_rec\000"
  /* 22842 */ "MTFSF_rec\000"
  /* 22852 */ "NEG_rec\000"
  /* 22860 */ "VCMPNEH_rec\000"
  /* 22872 */ "VCMPGTSH_rec\000"
  /* 22885 */ "EXTSH_rec\000"
  /* 22895 */ "VCMPEQUH_rec\000"
  /* 22908 */ "VCMPGTUH_rec\000"
  /* 22921 */ "VCMPNEZH_rec\000"
  /* 22934 */ "DQUAI_rec\000"
  /* 22944 */ "SRADI_rec\000"
  /* 22954 */ "CLRLSLDI_rec\000"
  /* 22967 */ "EXTLDI_rec\000"
  /* 22978 */ "ANDI_rec\000"
  /* 22987 */ "CLRRDI_rec\000"
  /* 22998 */ "INSRDI_rec\000"
  /* 23009 */ "ROTRDI_rec\000"
  /* 23020 */ "EXTRDI_rec\000"
  /* 23031 */ "MTFSFI_rec\000"
  /* 23042 */ "DSCLI_rec\000"
  /* 23052 */ "EXTSWSLI_rec\000"
  /* 23065 */ "RLDIMI_rec\000"
  /* 23076 */ "RLWIMI_rec\000"
  /* 23087 */ "DSCRI_rec\000"
  /* 23097 */ "SRAWI_rec\000"
  /* 23107 */ "CLRLSLWI_rec\000"
  /* 23120 */ "INSLWI_rec\000"
  /* 23131 */ "EXTLWI_rec\000"
  /* 23142 */ "CLRRWI_rec\000"
  /* 23153 */ "INSRWI_rec\000"
  /* 23164 */ "ROTRWI_rec\000"
  /* 23175 */ "EXTRWI_rec\000"
  /* 23186 */ "VSTRIBL_rec\000"
  /* 23198 */ "RLDCL_rec\000"
  /* 23208 */ "RLDICL_rec\000"
  /* 23219 */ "VSTRIHL_rec\000"
  /* 23231 */ "DMUL_rec\000"
  /* 23240 */ "FMUL_rec\000"
  /* 23249 */ "RLWINM_rec\000"
  /* 23260 */ "RLWNM_rec\000"
  /* 23270 */ "BCDCFN_rec\000"
  /* 23281 */ "BCDCPSGN_rec\000"
  /* 23294 */ "BCDSETSGN_rec\000"
  /* 23308 */ "BCDCTN_rec\000"
  /* 23319 */ "DRINTN_rec\000"
  /* 23330 */ "ADD4O_rec\000"
  /* 23340 */ "ADDC8O_rec\000"
  /* 23351 */ "SUBFC8O_rec\000"
  /* 23363 */ "ADD8O_rec\000"
  /* 23373 */ "ADDE8O_rec\000"
  /* 23384 */ "SUBFE8O_rec\000"
  /* 23396 */ "ADDME8O_rec\000"
  /* 23408 */ "SUBFME8O_rec\000"
  /* 23421 */ "ADDZE8O_rec\000"
  /* 23433 */ "SUBFZE8O_rec\000"
  /* 23446 */ "SUBF8O_rec\000"
  /* 23457 */ "NEG8O_rec\000"
  /* 23467 */ "ADDCO_rec\000"
  /* 23477 */ "SUBFCO_rec\000"
  /* 23488 */ "MULLDO_rec\000"
  /* 23499 */ "DIVDO_rec\000"
  /* 23509 */ "ADDEO_rec\000"
  /* 23519 */ "DIVDEO_rec\000"
  /* 23530 */ "SUBFEO_rec\000"
  /* 23541 */ "ADDMEO_rec\000"
  /* 23552 */ "SUBFMEO_rec\000"
  /* 23564 */ "DIVWEO_rec\000"
  /* 23575 */ "ADDZEO_rec\000"
  /* 23586 */ "SUBFZEO_rec\000"
  /* 23598 */ "SUBFO_rec\000"
  /* 23608 */ "NEGO_rec\000"
  /* 23617 */ "DIVDUO_rec\000"
  /* 23628 */ "DIVDEUO_rec\000"
  /* 23640 */ "DIVWEUO_rec\000"
  /* 23652 */ "DIVWUO_rec\000"
  /* 23663 */ "MULLWO_rec\000"
  /* 23674 */ "DIVWO_rec\000"
  /* 23684 */ "XVCMPGEDP_rec\000"
  /* 23698 */ "XVCMPEQDP_rec\000"
  /* 23712 */ "DCTDP_rec\000"
  /* 23722 */ "XVCMPGTDP_rec\000"
  /* 23736 */ "VCMPBFP_rec\000"
  /* 23748 */ "VCMPGEFP_rec\000"
  /* 23761 */ "VCMPEQFP_rec\000"
  /* 23774 */ "VCMPGTFP_rec\000"
  /* 23787 */ "XVCMPGESP_rec\000"
  /* 23801 */ "XVCMPEQSP_rec\000"
  /* 23815 */ "DRSP_rec\000"
  /* 23824 */ "FRSP_rec\000"
  /* 23833 */ "XVCMPGTSP_rec\000"
  /* 23847 */ "DQUAQ_rec\000"
  /* 23857 */ "DSUBQ_rec\000"
  /* 23867 */ "DENBCDQ_rec\000"
  /* 23879 */ "DADDQ_rec\000"
  /* 23889 */ "DRRNDQ_rec\000"
  /* 23900 */ "DDEDPDQ_rec\000"
  /* 23912 */ "DQUAIQ_rec\000"
  /* 23923 */ "DSCLIQ_rec\000"
  /* 23934 */ "DSCRIQ_rec\000"
  /* 23945 */ "DMULQ_rec\000"
  /* 23955 */ "DRINTNQ_rec\000"
  /* 23967 */ "DRDPQ_rec\000"
  /* 23977 */ "DCTQPQ_rec\000"
  /* 23988 */ "BCDCFSQ_rec\000"
  /* 24000 */ "BCDCTSQ_rec\000"
  /* 24012 */ "VCMPGTSQ_rec\000"
  /* 24025 */ "VCMPEQUQ_rec\000"
  /* 24038 */ "VCMPGTUQ_rec\000"
  /* 24051 */ "DDIVQ_rec\000"
  /* 24061 */ "DIEXQ_rec\000"
  /* 24071 */ "DXEXQ_rec\000"
  /* 24081 */ "DCFFIXQ_rec\000"
  /* 24093 */ "DCTFIXQ_rec\000"
  /* 24105 */ "DRINTXQ_rec\000"
  /* 24117 */ "VSTRIBR_rec\000"
  /* 24129 */ "RLDCR_rec\000"
  /* 24139 */ "RLDICR_rec\000"
  /* 24150 */ "VSTRIHR_rec\000"
  /* 24162 */ "FMR_rec\000"
  /* 24170 */ "NOR_rec\000"
  /* 24178 */ "XOR_rec\000"
  /* 24186 */ "BCDSR_rec\000"
  /* 24196 */ "FSUBS_rec\000"
  /* 24206 */ "FMSUBS_rec\000"
  /* 24217 */ "FNMSUBS_rec\000"
  /* 24229 */ "BCDS_rec\000"
  /* 24238 */ "FADDS_rec\000"
  /* 24248 */ "FMADDS_rec\000"
  /* 24259 */ "FNMADDS_rec\000"
  /* 24271 */ "FCFIDS_rec\000"
  /* 24282 */ "FRES_rec\000"
  /* 24291 */ "FRSQRTES_rec\000"
  /* 24304 */ "MFFS_rec\000"
  /* 24313 */ "FNEGS_rec\000"
  /* 24323 */ "ANDIS_rec\000"
  /* 24333 */ "FSELS_rec\000"
  /* 24343 */ "FMULS_rec\000"
  /* 24353 */ "FRIMS_rec\000"
  /* 24363 */ "FCPSGNS_rec\000"
  /* 24375 */ "FRINS_rec\000"
  /* 24385 */ "FRIPS_rec\000"
  /* 24395 */ "FABSS_rec\000"
  /* 24405 */ "FNABSS_rec\000"
  /* 24416 */ "FSQRTS_rec\000"
  /* 24427 */ "BCDUS_rec\000"
  /* 24437 */ "FCFIDUS_rec\000"
  /* 24449 */ "SUBFUS_rec\000"
  /* 24460 */ "FDIVS_rec\000"
  /* 24470 */ "FRIZS_rec\000"
  /* 24480 */ "FSQRT_rec\000"
  /* 24490 */ "MULHDU_rec\000"
  /* 24501 */ "FCFIDU_rec\000"
  /* 24512 */ "FCTIDU_rec\000"
  /* 24523 */ "DIVDU_rec\000"
  /* 24533 */ "DIVDEU_rec\000"
  /* 24544 */ "DIVWEU_rec\000"
  /* 24555 */ "MULHWU_rec\000"
  /* 24566 */ "FCTIWU_rec\000"
  /* 24577 */ "DIVWU_rec\000"
  /* 24587 */ "DDIV_rec\000"
  /* 24596 */ "FDIV_rec\000"
  /* 24605 */ "EQV_rec\000"
  /* 24613 */ "SRAW_rec\000"
  /* 24622 */ "VCMPNEW_rec\000"
  /* 24634 */ "MULHW_rec\000"
  /* 24644 */ "FCTIW_rec\000"
  /* 24654 */ "MULLW_rec\000"
  /* 24664 */ "SLW_rec\000"
  /* 24672 */ "SRW_rec\000"
  /* 24680 */ "VCMPGTSW_rec\000"
  /* 24693 */ "EXTSW_rec\000"
  /* 24703 */ "VCMPEQUW_rec\000"
  /* 24716 */ "VCMPGTUW_rec\000"
  /* 24729 */ "DIVW_rec\000"
  /* 24738 */ "VCMPNEZW_rec\000"
  /* 24751 */ "CNTLZW_rec\000"
  /* 24762 */ "CNTTZW_rec\000"
  /* 24773 */ "DIEX_rec\000"
  /* 24782 */ "DXEX_rec\000"
  /* 24791 */ "DCFFIX_rec\000"
  /* 24802 */ "DCTFIX_rec\000"
  /* 24813 */ "DRINTX_rec\000"
  /* 24824 */ "FCTIDZ_rec\000"
  /* 24835 */ "BCDCFZ_rec\000"
  /* 24846 */ "BCDCTZ_rec\000"
  /* 24857 */ "FCTIDUZ_rec\000"
  /* 24869 */ "FCTIWUZ_rec\000"
  /* 24881 */ "FCTIWZ_rec\000"
  /* 24892 */ "RLWIMIbm_rec\000"
  /* 24905 */ "RLWINMbm_rec\000"
  /* 24918 */ "RLWNMbm_rec\000"
  /* 24930 */ "LDtoc\000"
  /* 24936 */ "ADDItoc\000"
  /* 24944 */ "LWZtoc\000"
  /* 24951 */ "BCTRL8_LDinto_toc\000"
  /* 24969 */ "BCTRL_LWZinto_toc\000"
  /* 24987 */ "PLHA8pc\000"
  /* 24995 */ "PLA8pc\000"
  /* 25002 */ "PLWA8pc\000"
  /* 25010 */ "PSTB8pc\000"
  /* 25018 */ "PSTH8pc\000"
  /* 25026 */ "PADDI8pc\000"
  /* 25035 */ "PADDIS8pc\000"
  /* 25045 */ "PSTW8pc\000"
  /* 25053 */ "PLBZ8pc\000"
  /* 25061 */ "PLHZ8pc\000"
  /* 25069 */ "PLWZ8pc\000"
  /* 25077 */ "PLHApc\000"
  /* 25084 */ "PLApc\000"
  /* 25090 */ "PLWApc\000"
  /* 25097 */ "PSTBpc\000"
  /* 25104 */ "PLFDpc\000"
  /* 25111 */ "PSTFDpc\000"
  /* 25119 */ "PLDpc\000"
  /* 25125 */ "PLXSDpc\000"
  /* 25133 */ "PSTXSDpc\000"
  /* 25142 */ "PSTDpc\000"
  /* 25149 */ "PSTHpc\000"
  /* 25156 */ "PADDIpc\000"
  /* 25164 */ "PLXSSPpc\000"
  /* 25173 */ "PSTXSSPpc\000"
  /* 25183 */ "PLXVPpc\000"
  /* 25191 */ "PSTXVPpc\000"
  /* 25200 */ "PLFSpc\000"
  /* 25207 */ "PSTFSpc\000"
  /* 25215 */ "PADDISpc\000"
  /* 25224 */ "PLXVpc\000"
  /* 25231 */ "PSTXVpc\000"
  /* 25239 */ "PSTWpc\000"
  /* 25246 */ "PLBZpc\000"
  /* 25253 */ "PLHZpc\000"
  /* 25260 */ "PLWZpc\000"
  /* 25267 */ "PLHA8nopc\000"
  /* 25277 */ "PLWA8nopc\000"
  /* 25287 */ "PSTB8nopc\000"
  /* 25297 */ "PSTH8nopc\000"
  /* 25307 */ "PSTW8nopc\000"
  /* 25317 */ "PLBZ8nopc\000"
  /* 25327 */ "PLHZ8nopc\000"
  /* 25337 */ "PLWZ8nopc\000"
  /* 25347 */ "PLHAnopc\000"
  /* 25356 */ "PLWAnopc\000"
  /* 25365 */ "PSTBnopc\000"
  /* 25374 */ "PLFDnopc\000"
  /* 25383 */ "PSTFDnopc\000"
  /* 25393 */ "PLDnopc\000"
  /* 25401 */ "PLXSDnopc\000"
  /* 25411 */ "PSTXSDnopc\000"
  /* 25422 */ "PSTDnopc\000"
  /* 25431 */ "PSTHnopc\000"
  /* 25440 */ "PLXSSPnopc\000"
  /* 25451 */ "PSTXSSPnopc\000"
  /* 25463 */ "PLXVPnopc\000"
  /* 25473 */ "PSTXVPnopc\000"
  /* 25484 */ "PLFSnopc\000"
  /* 25493 */ "PSTFSnopc\000"
  /* 25503 */ "PLXVnopc\000"
  /* 25512 */ "PSTXVnopc\000"
  /* 25522 */ "PSTWnopc\000"
  /* 25531 */ "PLBZnopc\000"
  /* 25540 */ "PLHZnopc\000"
  /* 25549 */ "PLWZnopc\000"
  /* 25558 */ "PLHA8onlypc\000"
  /* 25570 */ "PLWA8onlypc\000"
  /* 25582 */ "PSTB8onlypc\000"
  /* 25594 */ "PSTH8onlypc\000"
  /* 25606 */ "PSTW8onlypc\000"
  /* 25618 */ "PLBZ8onlypc\000"
  /* 25630 */ "PLHZ8onlypc\000"
  /* 25642 */ "PLWZ8onlypc\000"
  /* 25654 */ "PLHAonlypc\000"
  /* 25665 */ "PLWAonlypc\000"
  /* 25676 */ "PSTBonlypc\000"
  /* 25687 */ "PLFDonlypc\000"
  /* 25698 */ "PSTFDonlypc\000"
  /* 25710 */ "PLDonlypc\000"
  /* 25720 */ "PLXSDonlypc\000"
  /* 25732 */ "PSTXSDonlypc\000"
  /* 25745 */ "PSTDonlypc\000"
  /* 25756 */ "PSTHonlypc\000"
  /* 25767 */ "PLXSSPonlypc\000"
  /* 25780 */ "PSTXSSPonlypc\000"
  /* 25794 */ "PLXVPonlypc\000"
  /* 25806 */ "PSTXVPonlypc\000"
  /* 25819 */ "PLFSonlypc\000"
  /* 25830 */ "PSTFSonlypc\000"
  /* 25842 */ "PLXVonlypc\000"
  /* 25853 */ "PSTXVonlypc\000"
  /* 25865 */ "PSTWonlypc\000"
  /* 25876 */ "PLBZonlypc\000"
  /* 25887 */ "PLHZonlypc\000"
  /* 25898 */ "PLWZonlypc\000"
  /* 25909 */ "XXLORf\000"
  /* 25916 */ "SETRNDi\000"
  /* 25924 */ "TCRETURNai\000"
  /* 25935 */ "TCRETURNdi\000"
  /* 25946 */ "TCRETURNri\000"
  /* 25957 */ "PADDIdtprel\000"
  /* 25969 */ "BDZLAm\000"
  /* 25976 */ "BDNZLAm\000"
  /* 25984 */ "BDZAm\000"
  /* 25990 */ "BDNZAm\000"
  /* 25997 */ "BDZLRLm\000"
  /* 26005 */ "BDNZLRLm\000"
  /* 26014 */ "BDZLm\000"
  /* 26020 */ "BDNZLm\000"
  /* 26027 */ "BDZLRm\000"
  /* 26034 */ "BDNZLRm\000"
  /* 26042 */ "BDZm\000"
  /* 26047 */ "BDNZm\000"
  /* 26053 */ "RLWIMIbm\000"
  /* 26062 */ "RLWINMbm\000"
  /* 26071 */ "RLWNMbm\000"
  /* 26079 */ "BCCTRL8n\000"
  /* 26088 */ "BCCTR8n\000"
  /* 26096 */ "BCn\000"
  /* 26100 */ "BCLn\000"
  /* 26105 */ "BCLRLn\000"
  /* 26112 */ "BCCTRLn\000"
  /* 26120 */ "BCLRn\000"
  /* 26126 */ "BCCTRn\000"
  /* 26133 */ "BDZLAp\000"
  /* 26140 */ "BDNZLAp\000"
  /* 26148 */ "BDZAp\000"
  /* 26154 */ "BDNZAp\000"
  /* 26161 */ "BDZLRLp\000"
  /* 26169 */ "BDNZLRLp\000"
  /* 26178 */ "BDZLp\000"
  /* 26184 */ "BDNZLp\000"
  /* 26191 */ "BDZLRp\000"
  /* 26198 */ "BDNZLRp\000"
  /* 26206 */ "BDZp\000"
  /* 26211 */ "BDNZp\000"
  /* 26217 */ "MTCTR8loop\000"
  /* 26228 */ "DecreaseCTR8loop\000"
  /* 26245 */ "MTCTRloop\000"
  /* 26255 */ "DecreaseCTRloop\000"
  /* 26271 */ "EH_SjLj_Setup\000"
  /* 26285 */ "PPCLdFixedAddr\000"
  /* 26300 */ "VSPLTBs\000"
  /* 26308 */ "VEXTSB2Ds\000"
  /* 26318 */ "VEXTSH2Ds\000"
  /* 26328 */ "VEXTSW2Ds\000"
  /* 26338 */ "VSPLTHs\000"
  /* 26346 */ "XXPERMDIs\000"
  /* 26356 */ "XXSLDWIs\000"
  /* 26365 */ "XSNABSDPs\000"
  /* 26375 */ "XSCVDPSXDSs\000"
  /* 26387 */ "XSCVDPUXDSs\000"
  /* 26399 */ "XSCVDPSXWSs\000"
  /* 26411 */ "XSCVDPUXWSs\000"
  /* 26423 */ "VEXTSB2Ws\000"
  /* 26433 */ "VEXTSH2Ws\000"
  /* 26443 */ "XXSPLTWs\000"
  /* 26452 */ "XXLEQVOnes\000"
  /* 26463 */ "BCLalways\000"
  /* 26473 */ "gBCAat\000"
  /* 26480 */ "gBCLAat\000"
  /* 26488 */ "gBCat\000"
  /* 26494 */ "gBCLat\000"
  /* 26501 */ "MFVRSAVEv\000"
  /* 26511 */ "MTVRSAVEv\000"
  /* 26521 */ "STXSIBXv\000"
  /* 26530 */ "STXSIHXv\000"
  /* 26539 */ "LAx\000"
  /* 26543 */ "DCBFx\000"
  /* 26549 */ "DCBTx\000"
  /* 26555 */ "DCBTSTx\000"
  /* 26563 */ "XXLXORz\000"
  /* 26571 */ "XXLXORdpz\000"
  /* 26581 */ "XXLXORspz\000"
  /* 26591 */ "FADDrtz\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const unsigned PPCInstrNameIndices[] = {
    7876U, 9985U, 14836U, 10788U, 8482U, 8463U, 8491U, 8730U, 
    7073U, 7088U, 6789U, 6776U, 7115U, 16520U, 6555U, 17966U, 
    6802U, 7872U, 8472U, 6202U, 21311U, 8401U, 6384U, 17805U, 
    5565U, 6138U, 6190U, 11625U, 8711U, 17670U, 5731U, 14232U, 
    7208U, 17659U, 6431U, 13024U, 13011U, 15085U, 17273U, 17485U, 
    8643U, 8690U, 8663U, 8515U, 6531U, 15050U, 11327U, 6420U, 
    21316U, 15341U, 12977U, 6603U, 18063U, 18093U, 10437U, 5238U, 
    4292U, 9010U, 18383U, 18396U, 9360U, 9367U, 9374U, 9384U, 
    5538U, 15619U, 15582U, 15888U, 18117U, 15410U, 8632U, 15398U, 
    8621U, 6787U, 7874U, 20098U, 6565U, 6580U, 8780U, 17225U, 
    16032U, 17842U, 16049U, 15466U, 4659U, 16503U, 17681U, 15720U, 
    17897U, 6690U, 15061U, 5673U, 4633U, 5655U, 17719U, 17700U, 
    10415U, 15110U, 15129U, 5023U, 4967U, 4997U, 5008U, 4948U, 
    4978U, 6510U, 6494U, 16571U, 7129U, 7146U, 5254U, 4298U, 
    5544U, 5493U, 15624U, 15588U, 19885U, 10585U, 19868U, 10568U, 
    5149U, 4247U, 19803U, 10503U, 10096U, 10043U, 10169U, 10131U, 
    11691U, 11669U, 5601U, 17157U, 6182U, 7247U, 5592U, 17244U, 
    17820U, 4588U, 16635U, 17636U, 16662U, 18077U, 4651U, 16959U, 
    18298U, 18313U, 17625U, 17613U, 17795U, 7200U, 18056U, 7102U, 
    18086U, 8607U, 15204U, 15190U, 8600U, 15197U, 15713U, 8897U, 
    12769U, 12762U, 12776U, 12783U, 17235U, 11162U, 6230U, 11133U, 
    6167U, 11154U, 6222U, 11125U, 6159U, 11449U, 11441U, 7329U, 
    7321U, 17075U, 17065U, 17055U, 17045U, 17095U, 17085U, 20387U, 
    20397U, 17105U, 17118U, 20414U, 20424U, 17131U, 17144U, 5107U, 
    4226U, 8928U, 3772U, 4930U, 18347U, 9339U, 6732U, 19276U, 
    8329U, 14289U, 856U, 25U, 7193U, 839U, 0U, 14264U, 
    14296U, 7045U, 18048U, 4623U, 8160U, 8237U, 12643U, 12652U, 
    17178U, 17191U, 15758U, 10452U, 16537U, 6706U, 10193U, 10203U, 
    6285U, 6300U, 10032U, 10085U, 10117U, 10155U, 18408U, 18434U, 
    18420U, 6238U, 6266U, 6251U, 7163U, 7178U, 5244U, 8415U, 
    10537U, 19837U, 10561U, 19861U, 15811U, 5646U, 5636U, 14831U, 
    17509U, 6362U, 15447U, 15427U, 17537U, 17516U, 15481U, 15512U, 
    15498U, 16601U, 21544U, 6758U, 21502U, 6740U, 16255U, 12998U, 
    11713U, 6518U, 8613U, 16450U, 10623U, 16457U, 10408U, 16442U, 
    10615U, 10400U, 847U, 7464U, 7353U, 7345U, 17867U, 15389U, 
    17692U, 17737U, 17907U, 14974U, 6371U, 4716U, 6624U, 6479U, 
    5135U, 4233U, 8956U, 18354U, 9346U, 3778U, 17875U, 14273U, 
    15149U, 15165U, 21299U, 6404U, 6654U, 17330U, 11561U, 11662U, 
    11638U, 11650U, 5114U, 8935U, 5090U, 8911U, 19786U, 10486U, 
    10064U, 10011U, 5222U, 8994U, 5522U, 15604U, 15566U, 19820U, 
    10520U, 19844U, 10544U, 20155U, 20162U, 2001U, 1920U, 1963U, 
    1941U, 2043U, 1899U, 2022U, 1984U, 5754U, 4405U, 6175U, 
    2269U, 7751U, 22954U, 8299U, 23107U, 7782U, 22987U, 8343U, 
    23142U, 8586U, 12755U, 16482U, 26543U, 16495U, 17257U, 15923U, 
    17264U, 15930U, 18019U, 26555U, 18008U, 26549U, 748U, 1361U, 
    768U, 1381U, 7760U, 22967U, 8322U, 23131U, 7803U, 23020U, 
    8364U, 23175U, 8308U, 23120U, 7789U, 22998U, 8350U, 23153U, 
    15211U, 26539U, 19916U, 21277U, 26285U, 7678U, 26053U, 24892U, 
    26062U, 24905U, 26071U, 24918U, 7796U, 23009U, 8357U, 23164U, 
    7755U, 22958U, 8303U, 23111U, 5428U, 20044U, 17994U, 21037U, 
    7791U, 23000U, 8352U, 23155U, 21215U, 7679U, 4539U, 22333U, 
    16179U, 16185U, 758U, 1371U, 779U, 1392U, 1438U, 11036U, 
    23330U, 16232U, 21845U, 2242U, 11057U, 23363U, 16240U, 21636U, 
    21905U, 4490U, 2185U, 11042U, 23340U, 21865U, 11141U, 23467U, 
    22305U, 6225U, 2277U, 11063U, 23373U, 21924U, 11264U, 23509U, 
    20092U, 3127U, 22708U, 15744U, 2936U, 7734U, 2396U, 4545U, 
    2204U, 22343U, 16202U, 2945U, 3625U, 119U, 3609U, 3583U, 
    3596U, 3572U, 2088U, 9148U, 413U, 9114U, 373U, 14944U, 
    457U, 9125U, 386U, 14959U, 474U, 24936U, 3285U, 9097U, 
    2734U, 6391U, 2290U, 11078U, 23396U, 21945U, 11284U, 23541U, 
    22748U, 16193U, 6684U, 2305U, 11095U, 23421U, 21982U, 11306U, 
    23575U, 22812U, 11019U, 14217U, 5467U, 2256U, 21915U, 4498U, 
    2191U, 21875U, 22314U, 22035U, 22109U, 24323U, 22978U, 17449U, 
    2979U, 17467U, 2998U, 22538U, 1745U, 273U, 1077U, 2579U, 
    1627U, 155U, 959U, 2467U, 1668U, 196U, 1000U, 2506U, 
    1825U, 353U, 1157U, 2665U, 1709U, 237U, 1041U, 2545U, 
    1647U, 175U, 979U, 2486U, 1785U, 313U, 1117U, 2617U, 
    1607U, 135U, 939U, 2435U, 1804U, 332U, 1136U, 2645U, 
    1688U, 216U, 1020U, 2525U, 1765U, 293U, 1097U, 2598U, 
    1729U, 257U, 1061U, 2564U, 11014U, 3839U, 3461U, 4376U, 
    4486U, 3484U, 15694U, 2914U, 8865U, 2725U, 8445U, 3749U, 
    15231U, 8814U, 15688U, 2907U, 26088U, 8858U, 2717U, 26079U, 
    26112U, 26126U, 22418U, 23270U, 23988U, 24835U, 23281U, 23308U, 
    24000U, 24846U, 23294U, 24186U, 22238U, 24229U, 22363U, 24427U, 
    22376U, 8441U, 15226U, 8808U, 26105U, 26120U, 26463U, 26100U, 
    15682U, 2901U, 8851U, 2710U, 24951U, 9943U, 9865U, 24969U, 
    9964U, 9901U, 26096U, 21509U, 3273U, 3827U, 25990U, 26154U, 
    9084U, 3765U, 25976U, 26140U, 15253U, 2853U, 8828U, 26005U, 
    26169U, 26034U, 26198U, 26020U, 26184U, 26047U, 26211U, 21360U, 
    3262U, 3822U, 25984U, 26148U, 9079U, 3759U, 25969U, 26133U, 
    15247U, 2846U, 8821U, 25997U, 26161U, 26027U, 26191U, 26014U, 
    26178U, 26042U, 26206U, 8437U, 2693U, 12948U, 9922U, 16404U, 
    4742U, 9882U, 16383U, 9858U, 16375U, 21772U, 3739U, 2100U, 
    12939U, 9910U, 9850U, 9875U, 15221U, 2829U, 8802U, 12970U, 
    9933U, 9895U, 16397U, 5449U, 5750U, 7363U, 2377U, 4617U, 
    19290U, 3083U, 5960U, 2261U, 5076U, 2234U, 5292U, 4006U, 
    3994U, 2123U, 5726U, 7776U, 3999U, 5404U, 7744U, 19036U, 
    8285U, 4014U, 2129U, 19283U, 8337U, 6118U, 9316U, 22686U, 
    19680U, 3099U, 22157U, 24751U, 6131U, 9331U, 22697U, 19693U, 
    3107U, 22169U, 24762U, 17858U, 21308U, 3247U, 21968U, 22789U, 
    17309U, 17339U, 5510U, 4503U, 18453U, 5479U, 15377U, 17771U, 
    15422U, 4788U, 17356U, 17348U, 15554U, 12486U, 5085U, 14364U, 
    23879U, 22420U, 10985U, 3459U, 6722U, 12495U, 7654U, 17949U, 
    12531U, 17215U, 12524U, 17981U, 12539U, 21338U, 12548U, 9073U, 
    12516U, 7684U, 20380U, 14784U, 14559U, 24081U, 24791U, 11467U, 
    14539U, 18214U, 14719U, 12343U, 23712U, 20407U, 14792U, 14568U, 
    24093U, 24802U, 14552U, 23977U, 5706U, 14377U, 23900U, 22578U, 
    18342U, 14758U, 24051U, 24587U, 5069U, 14356U, 23867U, 22407U, 
    20129U, 14764U, 24061U, 24773U, 6101U, 6279U, 11270U, 23519U, 
    18179U, 11581U, 23628U, 24533U, 22717U, 11258U, 23499U, 18173U, 
    11574U, 23617U, 24523U, 22667U, 19658U, 6670U, 11299U, 23564U, 
    18186U, 11589U, 23640U, 24544U, 22802U, 11611U, 23674U, 18277U, 
    11597U, 23652U, 24577U, 24729U, 15309U, 21534U, 7372U, 7383U, 
    8906U, 14517U, 23945U, 23231U, 15539U, 903U, 10670U, 12821U, 
    10835U, 13081U, 919U, 10688U, 12839U, 10853U, 13099U, 1529U, 
    13129U, 13213U, 1845U, 89U, 7880U, 1860U, 104U, 7898U, 
    21348U, 5030U, 3797U, 7648U, 14465U, 23912U, 22934U, 14328U, 
    23847U, 22181U, 14546U, 23967U, 11007U, 14531U, 23955U, 23319U, 
    21030U, 14800U, 24105U, 24813U, 5623U, 14370U, 23889U, 22568U, 
    14070U, 23815U, 7922U, 14481U, 23923U, 23042U, 8124U, 14488U, 
    23934U, 23087U, 16567U, 8723U, 17955U, 1177U, 17988U, 1183U, 
    18027U, 1198U, 18014U, 1191U, 4221U, 14334U, 23857U, 22240U, 
    4526U, 14348U, 7024U, 14457U, 20134U, 14770U, 6967U, 7832U, 
    14472U, 14449U, 20150U, 14778U, 24071U, 24782U, 4733U, 2219U, 
    17316U, 2964U, 26228U, 26255U, 15751U, 5083U, 16064U, 6876U, 
    8135U, 5354U, 6974U, 8212U, 5369U, 14385U, 17362U, 17557U, 
    6942U, 8169U, 21364U, 21446U, 6999U, 8246U, 21381U, 21474U, 
    18340U, 8904U, 15765U, 7038U, 4219U, 14421U, 17390U, 17585U, 
    15790U, 5207U, 5299U, 6884U, 8143U, 6982U, 8220U, 14394U, 
    17371U, 17566U, 6950U, 8177U, 21455U, 7007U, 8254U, 21483U, 
    18368U, 8979U, 15773U, 7052U, 4277U, 14430U, 17399U, 17594U, 
    790U, 1403U, 808U, 1421U, 26271U, 18449U, 3067U, 22120U, 
    24605U, 15805U, 18992U, 18611U, 18733U, 18672U, 18794U, 18906U, 
    5516U, 4510U, 14413U, 16700U, 18231U, 16709U, 18240U, 19401U, 
    19678U, 16865U, 18275U, 18459U, 4110U, 7489U, 15797U, 5214U, 
    6892U, 8151U, 6990U, 8228U, 14403U, 17380U, 17575U, 6958U, 
    8185U, 21464U, 7015U, 8262U, 21492U, 18375U, 8986U, 15781U, 
    7059U, 4284U, 14439U, 17408U, 17603U, 5270U, 20018U, 7258U, 
    20169U, 18913U, 21172U, 16985U, 20965U, 17008U, 20990U, 17021U, 
    21004U, 6335U, 20112U, 16467U, 20949U, 18206U, 21106U, 16997U, 
    20978U, 17034U, 21018U, 7850U, 11424U, 11414U, 7860U, 3347U, 
    10288U, 3391U, 10332U, 3425U, 10366U, 6816U, 3489U, 18563U, 
    19077U, 7984U, 3651U, 18623U, 19125U, 6907U, 3528U, 18587U, 
    19101U, 18745U, 19197U, 8019U, 3690U, 18684U, 19161U, 18806U, 
    19233U, 3359U, 10300U, 3403U, 10344U, 3437U, 10378U, 6834U, 
    3509U, 18575U, 19089U, 8002U, 3671U, 18660U, 19149U, 6925U, 
    3548U, 18599U, 19113U, 18782U, 19221U, 8046U, 3720U, 18721U, 
    19185U, 18843U, 19257U, 3791U, 6825U, 3499U, 7993U, 3661U, 
    6916U, 3538U, 8028U, 3700U, 18648U, 19137U, 18770U, 19209U, 
    8037U, 3710U, 18709U, 19173U, 18831U, 19245U, 6843U, 3519U, 
    3371U, 10312U, 8011U, 3681U, 3415U, 10356U, 6934U, 3558U, 
    3381U, 10322U, 8055U, 3730U, 3449U, 10390U, 5486U, 7067U, 
    15383U, 15527U, 4794U, 19042U, 8292U, 18919U, 8574U, 19054U, 
    8315U, 7840U, 8194U, 16218U, 18198U, 16801U, 18263U, 5284U, 
    20025U, 7264U, 20176U, 18926U, 21179U, 6342U, 20120U, 11354U, 
    20592U, 6676U, 20141U, 11617U, 20601U, 18635U, 18757U, 18696U, 
    18818U, 18948U, 18956U, 15560U, 4112U, 2136U, 1207U, 21854U, 
    22215U, 7491U, 2382U, 1220U, 22024U, 22885U, 19440U, 7938U, 
    1233U, 21810U, 23052U, 731U, 1261U, 21829U, 24693U, 11402U, 
    5849U, 22607U, 16550U, 24395U, 5102U, 15895U, 24238U, 22429U, 
    26591U, 5342U, 15916U, 24271U, 18150U, 16725U, 24437U, 24501U, 
    22479U, 5699U, 16475U, 6052U, 16772U, 5578U, 22546U, 16428U, 
    24363U, 5363U, 18157U, 21551U, 24857U, 24512U, 21374U, 24824U, 
    22489U, 19000U, 18256U, 21559U, 24869U, 24566U, 21567U, 24881U, 
    24644U, 18349U, 16795U, 24460U, 24596U, 6176U, 5180U, 15901U, 
    24248U, 22438U, 15305U, 24162U, 4264U, 15873U, 24206U, 22258U, 
    8923U, 16416U, 24343U, 23240U, 5855U, 22617U, 16556U, 24405U, 
    5317U, 22459U, 16093U, 24313U, 5186U, 15908U, 24259U, 22448U, 
    4270U, 15880U, 24217U, 22268U, 6475U, 16018U, 24282U, 22769U, 
    5442U, 22527U, 16422U, 24353U, 5586U, 22558U, 16436U, 24375U, 
    5720U, 22589U, 16489U, 24385U, 6106U, 22676U, 16953U, 24470U, 
    14075U, 23824U, 6547U, 16023U, 24291U, 22777U, 5391U, 22499U, 
    16226U, 24333U, 17869U, 16718U, 24416U, 24480U, 4228U, 15867U, 
    24196U, 22249U, 18390U, 17890U, 15000U, 506U, 20240U, 20291U, 
    8553U, 20225U, 20276U, 20256U, 14987U, 491U, 8535U, 8393U, 
    2684U, 12734U, 2776U, 17959U, 3017U, 14209U, 2786U, 5348U, 
    7659U, 12502U, 4600U, 14501U, 17220U, 16248U, 7690U, 8569U, 
    2697U, 4704U, 3740U, 2101U, 20714U, 9027U, 20610U, 21344U, 
    3257U, 20359U, 18283U, 3049U, 21134U, 3202U, 21252U, 3229U, 
    16351U, 21745U, 698U, 5381U, 20720U, 9034U, 16974U, 11177U, 
    11211U, 20744U, 20332U, 18164U, 21083U, 20055U, 16303U, 21691U, 
    9136U, 399U, 24930U, 3471U, 17777U, 8203U, 9090U, 5307U, 
    20623U, 18124U, 21070U, 20033U, 16286U, 21672U, 19909U, 21270U, 
    16077U, 18220U, 21115U, 20938U, 16326U, 21717U, 3568U, 2083U, 
    20726U, 9041U, 18107U, 3025U, 21052U, 3174U, 19781U, 3115U, 
    16262U, 21645U, 643U, 20757U, 3160U, 20638U, 21412U, 3268U, 
    20366U, 18288U, 3055U, 21140U, 3209U, 21265U, 3235U, 16359U, 
    21754U, 709U, 7919U, 2405U, 16208U, 2952U, 19060U, 14504U, 
    20732U, 9048U, 11235U, 8371U, 19935U, 20184U, 21187U, 8892U, 
    15673U, 21152U, 9062U, 3803U, 20738U, 9055U, 17204U, 11194U, 
    11223U, 21058U, 19930U, 16270U, 21654U, 654U, 740U, 544U, 
    20787U, 3167U, 20651U, 21577U, 3280U, 20373U, 18293U, 3061U, 
    21146U, 3216U, 21294U, 3241U, 16367U, 21763U, 720U, 24944U, 
    9106U, 5938U, 20074U, 21244U, 21257U, 19922U, 21283U, 14104U, 
    20686U, 18471U, 19749U, 19719U, 20925U, 19766U, 14495U, 9016U, 
    8767U, 14252U, 19700U, 8836U, 8735U, 20701U, 19956U, 20059U, 
    20205U, 8873U, 8752U, 21221U, 19734U, 20958U, 21161U, 5329U, 
    18135U, 5384U, 2247U, 14808U, 6851U, 16081U, 20912U, 6151U, 
    14882U, 2812U, 15701U, 2922U, 14864U, 16071U, 10998U, 8079U, 
    6215U, 10990U, 8070U, 8886U, 24304U, 15237U, 2834U, 15656U, 
    6856U, 2326U, 15314U, 15639U, 2883U, 15651U, 10601U, 4130U, 
    2149U, 14894U, 5837U, 6636U, 26501U, 21602U, 14910U, 5823U, 
    5410U, 21586U, 5863U, 19338U, 6007U, 19532U, 12189U, 2759U, 
    4696U, 4710U, 6870U, 2342U, 15707U, 2929U, 26217U, 26245U, 
    14876U, 34U, 82U, 6901U, 7825U, 23031U, 21788U, 22842U, 
    21781U, 8796U, 2703U, 15242U, 2840U, 15662U, 5816U, 6863U, 
    2334U, 15320U, 15645U, 2890U, 15668U, 10608U, 14902U, 5843U, 
    6645U, 26511U, 3815U, 21609U, 14917U, 9179U, 7947U, 5830U, 
    5276U, 9244U, 9404U, 9573U, 3807U, 10231U, 16808U, 21594U, 
    5336U, 18143U, 24490U, 22469U, 18986U, 18249U, 24555U, 24634U, 
    5398U, 11170U, 23488U, 22509U, 7928U, 2402U, 19030U, 11604U, 
    23663U, 24654U, 15271U, 15260U, 2861U, 5474U, 2255U, 21914U, 
    22537U, 11634U, 7041U, 2372U, 11119U, 23457U, 22015U, 11349U, 
    23608U, 22852U, 12944U, 1875U, 1887U, 15373U, 2873U, 22091U, 
    24170U, 15361U, 2874U, 22092U, 4784U, 2229U, 21896U, 22390U, 
    8131U, 2423U, 16213U, 2958U, 24171U, 7733U, 2395U, 25026U, 
    16201U, 2944U, 25035U, 25215U, 25957U, 25156U, 5714U, 5991U, 
    3755U, 2105U, 24995U, 25084U, 21343U, 3256U, 25317U, 25618U, 
    25053U, 25531U, 25876U, 25246U, 5406U, 25393U, 25710U, 25119U, 
    5306U, 25374U, 25687U, 25104U, 16076U, 25484U, 25819U, 25200U, 
    3567U, 2082U, 25267U, 25558U, 24987U, 25347U, 25654U, 25077U, 
    21411U, 3267U, 25327U, 25630U, 25061U, 25540U, 25887U, 25253U, 
    7934U, 2409U, 3802U, 2110U, 25277U, 25570U, 25002U, 25356U, 
    25665U, 25090U, 21581U, 3279U, 25337U, 25642U, 25069U, 25549U, 
    25898U, 25260U, 5937U, 25401U, 25720U, 25125U, 14103U, 25440U, 
    25767U, 25164U, 18470U, 14251U, 25463U, 25794U, 25183U, 25503U, 
    25842U, 25224U, 901U, 10668U, 12819U, 10833U, 13079U, 917U, 
    10686U, 12837U, 10851U, 13097U, 1527U, 13127U, 13211U, 864U, 
    10639U, 12790U, 10804U, 13036U, 18499U, 10729U, 12880U, 10926U, 
    13243U, 877U, 10654U, 12805U, 10819U, 13051U, 18513U, 10745U, 
    12896U, 10942U, 13259U, 15011U, 10703U, 12854U, 10878U, 13156U, 
    19294U, 10760U, 12911U, 10957U, 13317U, 15022U, 10716U, 12867U, 
    10891U, 13169U, 19306U, 10774U, 12925U, 10971U, 13331U, 889U, 
    13065U, 15731U, 13182U, 19323U, 13345U, 18526U, 13274U, 2818U, 
    13143U, 18551U, 13303U, 1516U, 13114U, 13197U, 18539U, 13289U, 
    13228U, 4143U, 2155U, 5968U, 19476U, 17750U, 17759U, 519U, 
    1273U, 572U, 1319U, 527U, 1281U, 551U, 1298U, 4160U, 
    2164U, 25287U, 25582U, 25010U, 25365U, 25676U, 25097U, 5985U, 
    25422U, 25745U, 25142U, 5311U, 25383U, 25698U, 25111U, 16087U, 
    25493U, 25830U, 25207U, 7529U, 2389U, 25297U, 25594U, 25018U, 
    25431U, 25756U, 25149U, 19510U, 3093U, 25307U, 25606U, 25045U, 
    25522U, 25865U, 25239U, 5943U, 25411U, 25732U, 25133U, 14110U, 
    25451U, 25780U, 25173U, 18475U, 14257U, 25473U, 25806U, 25191U, 
    25512U, 25853U, 25231U, 11372U, 11390U, 4464U, 14924U, 17423U, 
    15283U, 13634U, 5769U, 4416U, 4440U, 7706U, 7739U, 3847U, 
    7821U, 5349U, 7711U, 8450U, 23198U, 14870U, 24129U, 4551U, 
    8456U, 623U, 1248U, 21796U, 23208U, 14887U, 633U, 24139U, 
    22353U, 7963U, 23065U, 7970U, 2414U, 22045U, 23076U, 9542U, 
    2744U, 22068U, 23249U, 9557U, 2752U, 22080U, 23260U, 4165U, 
    4883U, 18328U, 1582U, 1470U, 2349U, 1493U, 2454U, 6444U, 
    1443U, 4800U, 4752U, 4856U, 4827U, 1596U, 1483U, 2362U, 
    1506U, 2635U, 6458U, 1458U, 4815U, 4768U, 4871U, 4843U, 
    4125U, 2143U, 4379U, 2178U, 14857U, 2804U, 9528U, 4372U, 
    2170U, 14849U, 2795U, 5629U, 25916U, 22727U, 3639U, 6350U, 
    7031U, 6315U, 18332U, 6540U, 4680U, 5424U, 22519U, 19056U, 
    3078U, 22139U, 24664U, 21574U, 21291U, 19503U, 21236U, 4476U, 
    14935U, 17437U, 15295U, 13647U, 5786U, 4429U, 4453U, 5801U, 
    5042U, 7727U, 614U, 22944U, 22398U, 18867U, 3072U, 22129U, 
    8271U, 2428U, 22057U, 23097U, 24613U, 5819U, 22599U, 19319U, 
    3088U, 22148U, 24672U, 4161U, 2165U, 20325U, 19976U, 20616U, 
    18112U, 3031U, 21064U, 3181U, 19971U, 3121U, 16278U, 21663U, 
    665U, 5986U, 16979U, 20750U, 20338U, 19982U, 18168U, 21088U, 
    20087U, 16310U, 21699U, 5312U, 20630U, 18129U, 21076U, 20038U, 
    16294U, 21681U, 21200U, 16088U, 18225U, 21121U, 20943U, 16334U, 
    21726U, 7530U, 2390U, 20763U, 20345U, 19988U, 20644U, 18193U, 
    3037U, 21100U, 3188U, 20220U, 3134U, 16318U, 21708U, 676U, 
    19064U, 13006U, 14626U, 19994U, 11246U, 8376U, 19941U, 20190U, 
    21193U, 21156U, 9067U, 19506U, 3094U, 17209U, 20793U, 20352U, 
    20000U, 20657U, 18270U, 3043U, 21128U, 3195U, 21239U, 3223U, 
    16343U, 21736U, 687U, 5944U, 20080U, 19948U, 26521U, 20197U, 
    26530U, 21207U, 14111U, 20693U, 18476U, 19757U, 19726U, 19773U, 
    9021U, 8773U, 14258U, 19709U, 8843U, 8743U, 20707U, 19963U, 
    20066U, 20212U, 8879U, 8759U, 21228U, 19741U, 21166U, 6727U, 
    2320U, 11112U, 23446U, 22005U, 4533U, 2197U, 11049U, 23351U, 
    21885U, 11147U, 23477U, 22323U, 6329U, 2283U, 11070U, 23384U, 
    21934U, 11277U, 23530U, 22738U, 4557U, 2211U, 6397U, 2297U, 
    11086U, 23408U, 21956U, 11291U, 23552U, 22758U, 11321U, 23598U, 
    16749U, 24449U, 6699U, 2312U, 11103U, 23433U, 21993U, 11313U, 
    23586U, 22822U, 22833U, 4683U, 9U, 17851U, 4517U, 7696U, 
    4886U, 7717U, 3927U, 2116U, 3464U, 2074U, 15678U, 2897U, 
    10479U, 17298U, 8386U, 17287U, 25924U, 3294U, 25935U, 3306U, 
    25946U, 3318U, 5957U, 7810U, 5560U, 3645U, 6356U, 3330U, 
    11382U, 8508U, 12509U, 2768U, 3339U, 20484U, 19901U, 5378U, 
    7916U, 6469U, 825U, 20919U, 932U, 4922U, 4688U, 11362U, 
    6664U, 832U, 20307U, 3140U, 20316U, 3150U, 11645U, 17786U, 
    9489U, 15669U, 19464U, 8382U, 12956U, 14813U, 4172U, 7534U, 
    19538U, 14657U, 19523U, 14685U, 9802U, 12587U, 15834U, 16137U, 
    16833U, 9206U, 15859U, 9271U, 9452U, 16162U, 9785U, 10260U, 
    16857U, 5517U, 4511U, 4054U, 7416U, 19360U, 4188U, 7550U, 
    19562U, 5448U, 14523U, 20932U, 66U, 5291U, 21094U, 74U, 
    15042U, 17937U, 3933U, 4020U, 4360U, 6112U, 9309U, 7636U, 
    3869U, 19672U, 12555U, 23736U, 12661U, 23761U, 4210U, 22225U, 
    6059U, 22641U, 7581U, 22895U, 14733U, 24025U, 19593U, 24703U, 
    12602U, 23748U, 12670U, 23774U, 4101U, 22202U, 5914U, 22628U, 
    7480U, 22872U, 14610U, 24012U, 19431U, 24680U, 4325U, 22279U, 
    6068U, 22654U, 7601U, 22908U, 14742U, 24038U, 19625U, 24716U, 
    3887U, 22190U, 7271U, 22860U, 18940U, 24622U, 4351U, 22292U, 
    7627U, 22921U, 19663U, 24738U, 14603U, 14726U, 3853U, 5053U, 
    7239U, 18872U, 16939U, 48U, 16946U, 57U, 4366U, 6125U, 
    9324U, 7642U, 3878U, 19687U, 5877U, 14595U, 19352U, 6021U, 
    14711U, 19554U, 5923U, 14619U, 19446U, 6077U, 14751U, 19634U, 
    18460U, 9160U, 9234U, 9394U, 9563U, 10221U, 12617U, 20511U, 
    20845U, 20500U, 20834U, 20530U, 20864U, 20550U, 20884U, 9187U, 
    5950U, 9252U, 9421U, 9581U, 4314U, 7590U, 19602U, 10239U, 
    4895U, 26308U, 18481U, 26423U, 14313U, 4904U, 26318U, 18490U, 
    26433U, 4913U, 26328U, 20450U, 20778U, 20475U, 20816U, 20569U, 
    20903U, 5047U, 3967U, 20442U, 20770U, 20491U, 20825U, 5900U, 
    20459U, 20800U, 4151U, 5976U, 7520U, 19484U, 20467U, 20808U, 
    20521U, 20855U, 19417U, 20561U, 20895U, 20541U, 20875U, 12594U, 
    12579U, 12679U, 4118U, 5930U, 7497U, 19453U, 4334U, 6084U, 
    7610U, 19641U, 16116U, 16126U, 12636U, 4086U, 5893U, 7457U, 
    19410U, 4195U, 6037U, 7566U, 19578U, 9441U, 5862U, 14588U, 
    19337U, 6006U, 14694U, 19531U, 18933U, 3895U, 7279U, 18971U, 
    3920U, 7295U, 19015U, 19269U, 5997U, 9170U, 9412U, 16145U, 
    9214U, 9279U, 9469U, 16170U, 14639U, 14665U, 14701U, 14630U, 
    4032U, 5869U, 7394U, 19344U, 4180U, 6013U, 7542U, 19546U, 
    5885U, 19376U, 6029U, 19570U, 5397U, 4093U, 5906U, 7472U, 
    19423U, 4202U, 6044U, 7573U, 19585U, 10269U, 5487U, 15033U, 
    17924U, 5323U, 18965U, 12563U, 15384U, 15528U, 4795U, 5713U, 
    9837U, 15326U, 15545U, 5990U, 20672U, 16563U, 16733U, 16619U, 
    16756U, 16627U, 16779U, 9995U, 16741U, 10003U, 16764U, 10213U, 
    16787U, 3959U, 5456U, 7337U, 19069U, 4142U, 5967U, 7511U, 
    19475U, 5061U, 14340U, 18880U, 12611U, 9498U, 10473U, 12704U, 
    21416U, 3949U, 5418U, 7956U, 9535U, 7311U, 14507U, 7977U, 
    9549U, 19043U, 8063U, 9556U, 12626U, 20586U, 8575U, 4937U, 
    18855U, 8893U, 3954U, 5423U, 7664U, 8089U, 7316U, 11436U, 
    14512U, 18403U, 19055U, 4135U, 26300U, 7504U, 26338U, 4069U, 
    7440U, 19384U, 19460U, 15674U, 3841U, 5041U, 7233U, 14322U, 
    18866U, 4027U, 5825U, 7671U, 7367U, 11569U, 14583U, 18465U, 
    19318U, 8432U, 23186U, 14823U, 24117U, 8592U, 23219U, 15182U, 
    24150U, 14649U, 19515U, 14676U, 9793U, 12572U, 15826U, 16108U, 
    16825U, 9198U, 15851U, 9263U, 9433U, 16154U, 9765U, 10251U, 
    16849U, 16816U, 15817U, 16099U, 15842U, 16841U, 3902U, 7286U, 
    10464U, 3940U, 7302U, 10630U, 20664U, 4061U, 7423U, 3972U, 
    19367U, 1541U, 427U, 1556U, 442U, 20678U, 4078U, 7449U, 
    3983U, 19393U, 15561U, 41U, 3833U, 7225U, 16005U, 4040U, 
    7402U, 17418U, 17U, 6323U, 7814U, 15535U, 2878U, 22100U, 
    8130U, 2422U, 16212U, 2957U, 24178U, 12327U, 13590U, 9824U, 
    9773U, 11879U, 13435U, 11524U, 13778U, 9811U, 9753U, 12289U, 
    13553U, 12260U, 13533U, 11935U, 13461U, 12349U, 13598U, 12197U, 
    13506U, 12407U, 13617U, 12153U, 13496U, 12686U, 13515U, 14015U, 
    10916U, 15939U, 26375U, 16873U, 26399U, 15972U, 26387U, 16906U, 
    26411U, 12206U, 12215U, 11457U, 21391U, 21514U, 21616U, 21401U, 
    21524U, 21626U, 13443U, 12224U, 10868U, 13563U, 11895U, 13794U, 
    13452U, 13572U, 11915U, 13814U, 12416U, 13626U, 11552U, 14156U, 
    12242U, 13524U, 11805U, 13722U, 12133U, 13977U, 13426U, 11514U, 
    11870U, 13407U, 12470U, 12044U, 9592U, 9650U, 9694U, 9621U, 
    11861U, 13398U, 12173U, 12035U, 11763U, 13680U, 12091U, 13935U, 
    13371U, 11484U, 12053U, 13488U, 11533U, 13897U, 12309U, 26365U, 
    13581U, 11991U, 13471U, 11783U, 13700U, 12111U, 13955U, 13416U, 
    11503U, 11741U, 13658U, 12069U, 13913U, 13361U, 11473U, 8096U, 
    4564U, 9504U, 12710U, 21422U, 9606U, 9664U, 9708U, 9738U, 
    9635U, 9679U, 9723U, 11955U, 13844U, 8110U, 20434U, 14305U, 
    14080U, 11969U, 13858U, 12369U, 13608U, 11542U, 14128U, 11825U, 
    13380U, 11494U, 13742U, 12424U, 12378U, 11841U, 13388U, 13758U, 
    12271U, 13544U, 12007U, 13479U, 12335U, 14095U, 11887U, 13786U, 
    9451U, 10259U, 866U, 10641U, 12792U, 10806U, 13038U, 18501U, 
    10731U, 12882U, 10928U, 13245U, 12299U, 23698U, 14060U, 23801U, 
    11945U, 23684U, 13834U, 23787U, 12359U, 23722U, 14118U, 23833U, 
    12163U, 13997U, 10904U, 14024U, 15950U, 16884U, 15983U, 16917U, 
    14033U, 1571U, 12233U, 12695U, 15961U, 16895U, 15994U, 16928U, 
    11905U, 13804U, 12450U, 14181U, 11925U, 13824U, 12460U, 14191U, 
    12442U, 14173U, 879U, 10656U, 12807U, 10821U, 13053U, 18515U, 
    10747U, 12898U, 10944U, 13261U, 15013U, 10705U, 12856U, 10880U, 
    13158U, 19296U, 10762U, 12913U, 10959U, 13319U, 15024U, 10718U, 
    12869U, 10893U, 13171U, 19308U, 10776U, 12927U, 10973U, 13333U, 
    891U, 13067U, 15733U, 13184U, 19325U, 13347U, 18528U, 13276U, 
    2820U, 13145U, 18553U, 13305U, 1518U, 13116U, 13199U, 18541U, 
    13291U, 13230U, 12251U, 14042U, 11815U, 13732U, 12143U, 13987U, 
    12478U, 14201U, 12181U, 14007U, 11773U, 13690U, 12101U, 13945U, 
    12061U, 7431U, 19375U, 7557U, 19569U, 13905U, 9460U, 10268U, 
    12318U, 14086U, 11999U, 13880U, 11794U, 13711U, 12122U, 13966U, 
    11752U, 13669U, 12080U, 13924U, 8103U, 4572U, 9512U, 12718U, 
    21430U, 11962U, 13851U, 19048U, 8117U, 4580U, 9520U, 12726U, 
    21438U, 11980U, 13869U, 12398U, 14147U, 11833U, 13750U, 9432U, 
    10250U, 12433U, 14164U, 3861U, 12388U, 14137U, 11851U, 13768U, 
    12280U, 14051U, 12016U, 13888U, 11721U, 11731U, 12743U, 4341U, 
    6091U, 7617U, 19648U, 5748U, 7361U, 14577U, 19288U, 8425U, 
    19613U, 9223U, 9298U, 9478U, 10277U, 2063U, 19493U, 5464U, 
    4495U, 18446U, 26452U, 5471U, 15370U, 15364U, 4781U, 25909U, 
    15532U, 26571U, 26581U, 26563U, 4389U, 18888U, 18978U, 19022U, 
    4397U, 18897U, 8970U, 5166U, 5193U, 9843U, 7767U, 26346U, 
    15333U, 20578U, 8580U, 21350U, 8277U, 26356U, 20006U, 3911U, 
    12025U, 19006U, 19467U, 26443U, 9288U, 4606U, 18034U, 4385U, 
    3479U, 26473U, 15687U, 8857U, 8440U, 3743U, 26480U, 15225U, 
    8807U, 26494U, 26488U, 
};

extern const uint8_t PPCInstrDeprecationFeatures[] = {
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), PPC::DeprecatedDST, PPC::DeprecatedDST, PPC::DeprecatedDST, PPC::DeprecatedDST, PPC::DeprecatedDST, PPC::DeprecatedDST, 
    PPC::DeprecatedDST, PPC::DeprecatedDST, PPC::DeprecatedDST, PPC::DeprecatedDST, uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), uint8_t(-1), 
    uint8_t(-1), uint8_t(-1), uint8_t(-1), 
};

extern const int16_t PPCRegClassByHwModeTables[2][3] = {
  { // DefaultMode
    PPC::GPRCRegClassID, // ppc_ptr_rc
    PPC::GPRCRegClassID, // ptr_rc_idx_by_hwmode
    PPC::GPRC_NOR0RegClassID, // ptr_rc_nor0_by_hwmode
  },
  { // PPC64
    PPC::G8RCRegClassID, // ppc_ptr_rc
    PPC::G8RCRegClassID, // ptr_rc_idx_by_hwmode
    PPC::G8RC_NOX0RegClassID, // ptr_rc_nor0_by_hwmode
  },
};

static inline void InitPPCMCInstrInfo(MCInstrInfo *II) {
  II->InitMCInstrInfo(PPCDescs.Insts, PPCInstrNameIndices, PPCInstrNameData, PPCInstrDeprecationFeatures, nullptr, 3003, &PPCRegClassByHwModeTables[0][0], 3);
}


} // namespace llvm

#endif // GET_INSTRINFO_MC_DESC

#ifdef GET_INSTRINFO_HEADER
#undef GET_INSTRINFO_HEADER

namespace llvm {

struct PPCGenInstrInfo : public TargetInstrInfo {
  explicit PPCGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode = ~0u, unsigned CFDestroyOpcode = ~0u, unsigned CatchRetOpcode = ~0u, unsigned ReturnOpcode = ~0u);
  ~PPCGenInstrInfo() override = default;
};
extern const int16_t PPCRegClassByHwModeTables[2][3];

} // namespace llvm

namespace llvm::PPC {

constexpr unsigned SUBOP_memr_ptrreg = 0;
constexpr unsigned SUBOP_memri_imm = 0;
constexpr unsigned SUBOP_memri_reg = 1;
constexpr unsigned SUBOP_memri34_imm = 0;
constexpr unsigned SUBOP_memri34_reg = 1;
constexpr unsigned SUBOP_memri34_pcrel_imm = 0;
constexpr unsigned SUBOP_memri34_pcrel_reg = 1;
constexpr unsigned SUBOP_memrihash_imm = 0;
constexpr unsigned SUBOP_memrihash_reg = 1;
constexpr unsigned SUBOP_memrix_imm = 0;
constexpr unsigned SUBOP_memrix_reg = 1;
constexpr unsigned SUBOP_memrix16_imm = 0;
constexpr unsigned SUBOP_memrix16_reg = 1;
constexpr unsigned SUBOP_memrr_ptrreg = 0;
constexpr unsigned SUBOP_memrr_offreg = 1;
constexpr unsigned SUBOP_pred_bibo = 0;
constexpr unsigned SUBOP_pred_reg = 1;
constexpr unsigned SUBOP_spe2dis_imm = 0;
constexpr unsigned SUBOP_spe2dis_reg = 1;
constexpr unsigned SUBOP_spe4dis_imm = 0;
constexpr unsigned SUBOP_spe4dis_reg = 1;
constexpr unsigned SUBOP_spe8dis_imm = 0;
constexpr unsigned SUBOP_spe8dis_reg = 1;
constexpr unsigned SUBOP_tlscall_func = 0;
constexpr unsigned SUBOP_tlscall_sym = 1;
constexpr unsigned SUBOP_tlscall32_func = 0;
constexpr unsigned SUBOP_tlscall32_sym = 1;
constexpr unsigned SUBOP_tocentry_imm = 0;
constexpr unsigned SUBOP_tocentry32_imm = 0;

} // namespace llvm::PPC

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

extern const PPCInstrTable PPCDescs;
extern const unsigned PPCInstrNameIndices[];
extern const char PPCInstrNameData[];
extern const uint8_t PPCInstrDeprecationFeatures[];
PPCGenInstrInfo::PPCGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode, unsigned CFDestroyOpcode, unsigned CatchRetOpcode, unsigned ReturnOpcode)
  : TargetInstrInfo(TRI, CFSetupOpcode, CFDestroyOpcode, CatchRetOpcode, ReturnOpcode, PPCRegClassByHwModeTables[STI.getHwMode(MCSubtargetInfo::HwMode_RegInfo)]) {
  InitMCInstrInfo(PPCDescs.Insts, PPCInstrNameIndices, PPCInstrNameData, PPCInstrDeprecationFeatures, nullptr, 3003, &PPCRegClassByHwModeTables[0][0], 3);
}

} // namespace llvm

#endif // GET_INSTRINFO_CTOR_DTOR

#ifdef GET_INSTRINFO_MC_HELPER_DECLS
#undef GET_INSTRINFO_MC_HELPER_DECLS

namespace llvm {

class MCInst;
class FeatureBitset;

namespace PPC_MC {

void verifyInstructionPredicates(unsigned Opcode, const FeatureBitset &Features);

} // namespace PPC_MC

} // namespace llvm

#endif // GET_INSTRINFO_MC_HELPER_DECLS

#ifdef GET_INSTRINFO_MC_HELPERS
#undef GET_INSTRINFO_MC_HELPERS

namespace llvm::PPC_MC {


} // namespace llvm::PPC_MC

#endif // GET_INSTRINFO_MC_HELPERS

#if (defined(ENABLE_INSTR_PREDICATE_VERIFIER) && !defined(NDEBUG)) ||\
    defined(GET_AVAILABLE_OPCODE_CHECKER)
#define GET_COMPUTE_FEATURES
#endif
#ifdef GET_COMPUTE_FEATURES
#undef GET_COMPUTE_FEATURES

namespace llvm::PPC_MC {

// Bits for subtarget features that participate in instruction matching.
enum SubtargetFeatureBits : uint8_t {
  Feature_ModernAsBit = 0,
};

inline FeatureBitset computeAvailableFeatures(const FeatureBitset &FB) {
  FeatureBitset Features;
  if (!FB[PPC::AIXOS] || FB[PPC::FeatureModernAIXAs])
    Features.set(Feature_ModernAsBit);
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
    CEFBS_None, // ATOMIC_CMP_SWAP_I128
    CEFBS_None, // ATOMIC_LOAD_ADD_I128
    CEFBS_None, // ATOMIC_LOAD_AND_I128
    CEFBS_None, // ATOMIC_LOAD_NAND_I128
    CEFBS_None, // ATOMIC_LOAD_OR_I128
    CEFBS_None, // ATOMIC_LOAD_SUB_I128
    CEFBS_None, // ATOMIC_LOAD_XOR_I128
    CEFBS_None, // ATOMIC_SWAP_I128
    CEFBS_None, // BUILD_QUADWORD
    CEFBS_None, // BUILD_UACC
    CEFBS_None, // CFENCE
    CEFBS_None, // CFENCE8
    CEFBS_None, // CLRLSLDI
    CEFBS_None, // CLRLSLDI_rec
    CEFBS_None, // CLRLSLWI
    CEFBS_None, // CLRLSLWI_rec
    CEFBS_None, // CLRRDI
    CEFBS_None, // CLRRDI_rec
    CEFBS_None, // CLRRWI
    CEFBS_None, // CLRRWI_rec
    CEFBS_None, // DCBFL
    CEFBS_None, // DCBFLP
    CEFBS_None, // DCBFPS
    CEFBS_None, // DCBFx
    CEFBS_None, // DCBSTPS
    CEFBS_None, // DCBTCT
    CEFBS_None, // DCBTDS
    CEFBS_None, // DCBTSTCT
    CEFBS_None, // DCBTSTDS
    CEFBS_None, // DCBTSTT
    CEFBS_None, // DCBTSTx
    CEFBS_None, // DCBTT
    CEFBS_None, // DCBTx
    CEFBS_None, // DFLOADf32
    CEFBS_None, // DFLOADf64
    CEFBS_None, // DFSTOREf32
    CEFBS_None, // DFSTOREf64
    CEFBS_None, // EXTLDI
    CEFBS_None, // EXTLDI_rec
    CEFBS_None, // EXTLWI
    CEFBS_None, // EXTLWI_rec
    CEFBS_None, // EXTRDI
    CEFBS_None, // EXTRDI_rec
    CEFBS_None, // EXTRWI
    CEFBS_None, // EXTRWI_rec
    CEFBS_None, // INSLWI
    CEFBS_None, // INSLWI_rec
    CEFBS_None, // INSRDI
    CEFBS_None, // INSRDI_rec
    CEFBS_None, // INSRWI
    CEFBS_None, // INSRWI_rec
    CEFBS_None, // KILL_PAIR
    CEFBS_None, // LAx
    CEFBS_None, // LIWAX
    CEFBS_None, // LIWZX
    CEFBS_None, // PPCLdFixedAddr
    CEFBS_None, // PSUBI
    CEFBS_None, // RLWIMIbm
    CEFBS_None, // RLWIMIbm_rec
    CEFBS_None, // RLWINMbm
    CEFBS_None, // RLWINMbm_rec
    CEFBS_None, // RLWNMbm
    CEFBS_None, // RLWNMbm_rec
    CEFBS_None, // ROTRDI
    CEFBS_None, // ROTRDI_rec
    CEFBS_None, // ROTRWI
    CEFBS_None, // ROTRWI_rec
    CEFBS_None, // SLDI
    CEFBS_None, // SLDI_rec
    CEFBS_None, // SLWI
    CEFBS_None, // SLWI_rec
    CEFBS_None, // SPILLTOVSR_LD
    CEFBS_None, // SPILLTOVSR_LDX
    CEFBS_None, // SPILLTOVSR_ST
    CEFBS_None, // SPILLTOVSR_STX
    CEFBS_None, // SRDI
    CEFBS_None, // SRDI_rec
    CEFBS_None, // SRWI
    CEFBS_None, // SRWI_rec
    CEFBS_None, // STIWX
    CEFBS_None, // SUBI
    CEFBS_None, // SUBIC
    CEFBS_None, // SUBIC_rec
    CEFBS_None, // SUBIS
    CEFBS_None, // SUBPCIS
    CEFBS_None, // XFLOADf32
    CEFBS_None, // XFLOADf64
    CEFBS_None, // XFSTOREf32
    CEFBS_None, // XFSTOREf64
    CEFBS_None, // ADD4
    CEFBS_None, // ADD4O
    CEFBS_None, // ADD4O_rec
    CEFBS_None, // ADD4TLS
    CEFBS_None, // ADD4_rec
    CEFBS_None, // ADD8
    CEFBS_None, // ADD8O
    CEFBS_None, // ADD8O_rec
    CEFBS_None, // ADD8TLS
    CEFBS_None, // ADD8TLS_
    CEFBS_None, // ADD8_rec
    CEFBS_None, // ADDC
    CEFBS_None, // ADDC8
    CEFBS_None, // ADDC8O
    CEFBS_None, // ADDC8O_rec
    CEFBS_None, // ADDC8_rec
    CEFBS_None, // ADDCO
    CEFBS_None, // ADDCO_rec
    CEFBS_None, // ADDC_rec
    CEFBS_None, // ADDE
    CEFBS_None, // ADDE8
    CEFBS_None, // ADDE8O
    CEFBS_None, // ADDE8O_rec
    CEFBS_None, // ADDE8_rec
    CEFBS_None, // ADDEO
    CEFBS_None, // ADDEO_rec
    CEFBS_None, // ADDEX
    CEFBS_None, // ADDEX8
    CEFBS_None, // ADDE_rec
    CEFBS_None, // ADDG6S
    CEFBS_None, // ADDG6S8
    CEFBS_None, // ADDI
    CEFBS_None, // ADDI8
    CEFBS_None, // ADDIC
    CEFBS_None, // ADDIC8
    CEFBS_None, // ADDIC_rec
    CEFBS_None, // ADDIS
    CEFBS_None, // ADDIS8
    CEFBS_None, // ADDISdtprelHA
    CEFBS_None, // ADDISdtprelHA32
    CEFBS_None, // ADDISgotTprelHA
    CEFBS_None, // ADDIStlsgdHA
    CEFBS_None, // ADDIStlsldHA
    CEFBS_None, // ADDIStocHA
    CEFBS_None, // ADDIStocHA8
    CEFBS_None, // ADDIdtprelL
    CEFBS_None, // ADDIdtprelL32
    CEFBS_None, // ADDItlsgdL
    CEFBS_None, // ADDItlsgdL32
    CEFBS_None, // ADDItlsgdLADDR
    CEFBS_None, // ADDItlsgdLADDR32
    CEFBS_None, // ADDItlsldL
    CEFBS_None, // ADDItlsldL32
    CEFBS_None, // ADDItlsldLADDR
    CEFBS_None, // ADDItlsldLADDR32
    CEFBS_None, // ADDItoc
    CEFBS_None, // ADDItoc8
    CEFBS_None, // ADDItocL
    CEFBS_None, // ADDItocL8
    CEFBS_None, // ADDME
    CEFBS_None, // ADDME8
    CEFBS_None, // ADDME8O
    CEFBS_None, // ADDME8O_rec
    CEFBS_None, // ADDME8_rec
    CEFBS_None, // ADDMEO
    CEFBS_None, // ADDMEO_rec
    CEFBS_None, // ADDME_rec
    CEFBS_None, // ADDPCIS
    CEFBS_None, // ADDZE
    CEFBS_None, // ADDZE8
    CEFBS_None, // ADDZE8O
    CEFBS_None, // ADDZE8O_rec
    CEFBS_None, // ADDZE8_rec
    CEFBS_None, // ADDZEO
    CEFBS_None, // ADDZEO_rec
    CEFBS_None, // ADDZE_rec
    CEFBS_None, // ADJCALLSTACKDOWN
    CEFBS_None, // ADJCALLSTACKUP
    CEFBS_None, // AND
    CEFBS_None, // AND8
    CEFBS_None, // AND8_rec
    CEFBS_None, // ANDC
    CEFBS_None, // ANDC8
    CEFBS_None, // ANDC8_rec
    CEFBS_None, // ANDC_rec
    CEFBS_None, // ANDI8_rec
    CEFBS_None, // ANDIS8_rec
    CEFBS_None, // ANDIS_rec
    CEFBS_None, // ANDI_rec
    CEFBS_None, // ANDI_rec_1_EQ_BIT
    CEFBS_None, // ANDI_rec_1_EQ_BIT8
    CEFBS_None, // ANDI_rec_1_GT_BIT
    CEFBS_None, // ANDI_rec_1_GT_BIT8
    CEFBS_None, // AND_rec
    CEFBS_None, // ATOMIC_CMP_SWAP_I16
    CEFBS_None, // ATOMIC_CMP_SWAP_I32
    CEFBS_None, // ATOMIC_CMP_SWAP_I64
    CEFBS_None, // ATOMIC_CMP_SWAP_I8
    CEFBS_None, // ATOMIC_LOAD_ADD_I16
    CEFBS_None, // ATOMIC_LOAD_ADD_I32
    CEFBS_None, // ATOMIC_LOAD_ADD_I64
    CEFBS_None, // ATOMIC_LOAD_ADD_I8
    CEFBS_None, // ATOMIC_LOAD_AND_I16
    CEFBS_None, // ATOMIC_LOAD_AND_I32
    CEFBS_None, // ATOMIC_LOAD_AND_I64
    CEFBS_None, // ATOMIC_LOAD_AND_I8
    CEFBS_None, // ATOMIC_LOAD_MAX_I16
    CEFBS_None, // ATOMIC_LOAD_MAX_I32
    CEFBS_None, // ATOMIC_LOAD_MAX_I64
    CEFBS_None, // ATOMIC_LOAD_MAX_I8
    CEFBS_None, // ATOMIC_LOAD_MIN_I16
    CEFBS_None, // ATOMIC_LOAD_MIN_I32
    CEFBS_None, // ATOMIC_LOAD_MIN_I64
    CEFBS_None, // ATOMIC_LOAD_MIN_I8
    CEFBS_None, // ATOMIC_LOAD_NAND_I16
    CEFBS_None, // ATOMIC_LOAD_NAND_I32
    CEFBS_None, // ATOMIC_LOAD_NAND_I64
    CEFBS_None, // ATOMIC_LOAD_NAND_I8
    CEFBS_None, // ATOMIC_LOAD_OR_I16
    CEFBS_None, // ATOMIC_LOAD_OR_I32
    CEFBS_None, // ATOMIC_LOAD_OR_I64
    CEFBS_None, // ATOMIC_LOAD_OR_I8
    CEFBS_None, // ATOMIC_LOAD_SUB_I16
    CEFBS_None, // ATOMIC_LOAD_SUB_I32
    CEFBS_None, // ATOMIC_LOAD_SUB_I64
    CEFBS_None, // ATOMIC_LOAD_SUB_I8
    CEFBS_None, // ATOMIC_LOAD_UMAX_I16
    CEFBS_None, // ATOMIC_LOAD_UMAX_I32
    CEFBS_None, // ATOMIC_LOAD_UMAX_I64
    CEFBS_None, // ATOMIC_LOAD_UMAX_I8
    CEFBS_None, // ATOMIC_LOAD_UMIN_I16
    CEFBS_None, // ATOMIC_LOAD_UMIN_I32
    CEFBS_None, // ATOMIC_LOAD_UMIN_I64
    CEFBS_None, // ATOMIC_LOAD_UMIN_I8
    CEFBS_None, // ATOMIC_LOAD_XOR_I16
    CEFBS_None, // ATOMIC_LOAD_XOR_I32
    CEFBS_None, // ATOMIC_LOAD_XOR_I64
    CEFBS_None, // ATOMIC_LOAD_XOR_I8
    CEFBS_None, // ATOMIC_SWAP_I16
    CEFBS_None, // ATOMIC_SWAP_I32
    CEFBS_None, // ATOMIC_SWAP_I64
    CEFBS_None, // ATOMIC_SWAP_I8
    CEFBS_None, // ATTN
    CEFBS_None, // B
    CEFBS_None, // BA
    CEFBS_None, // BC
    CEFBS_None, // BCC
    CEFBS_None, // BCCA
    CEFBS_None, // BCCCTR
    CEFBS_None, // BCCCTR8
    CEFBS_None, // BCCCTRL
    CEFBS_None, // BCCCTRL8
    CEFBS_None, // BCCL
    CEFBS_None, // BCCLA
    CEFBS_None, // BCCLR
    CEFBS_None, // BCCLRL
    CEFBS_None, // BCCTR
    CEFBS_None, // BCCTR8
    CEFBS_None, // BCCTR8n
    CEFBS_None, // BCCTRL
    CEFBS_None, // BCCTRL8
    CEFBS_None, // BCCTRL8n
    CEFBS_None, // BCCTRLn
    CEFBS_None, // BCCTRn
    CEFBS_None, // BCDADD_rec
    CEFBS_None, // BCDCFN_rec
    CEFBS_None, // BCDCFSQ_rec
    CEFBS_None, // BCDCFZ_rec
    CEFBS_None, // BCDCPSGN_rec
    CEFBS_None, // BCDCTN_rec
    CEFBS_None, // BCDCTSQ_rec
    CEFBS_None, // BCDCTZ_rec
    CEFBS_None, // BCDSETSGN_rec
    CEFBS_None, // BCDSR_rec
    CEFBS_None, // BCDSUB_rec
    CEFBS_None, // BCDS_rec
    CEFBS_None, // BCDTRUNC_rec
    CEFBS_None, // BCDUS_rec
    CEFBS_None, // BCDUTRUNC_rec
    CEFBS_None, // BCL
    CEFBS_None, // BCLR
    CEFBS_None, // BCLRL
    CEFBS_None, // BCLRLn
    CEFBS_None, // BCLRn
    CEFBS_None, // BCLalways
    CEFBS_None, // BCLn
    CEFBS_None, // BCTR
    CEFBS_None, // BCTR8
    CEFBS_None, // BCTRL
    CEFBS_None, // BCTRL8
    CEFBS_None, // BCTRL8_LDinto_toc
    CEFBS_None, // BCTRL8_LDinto_toc_RM
    CEFBS_None, // BCTRL8_RM
    CEFBS_None, // BCTRL_LWZinto_toc
    CEFBS_None, // BCTRL_LWZinto_toc_RM
    CEFBS_None, // BCTRL_RM
    CEFBS_None, // BCn
    CEFBS_None, // BDNZ
    CEFBS_None, // BDNZ8
    CEFBS_None, // BDNZA
    CEFBS_None, // BDNZAm
    CEFBS_None, // BDNZAp
    CEFBS_None, // BDNZL
    CEFBS_None, // BDNZLA
    CEFBS_None, // BDNZLAm
    CEFBS_None, // BDNZLAp
    CEFBS_None, // BDNZLR
    CEFBS_None, // BDNZLR8
    CEFBS_None, // BDNZLRL
    CEFBS_None, // BDNZLRLm
    CEFBS_None, // BDNZLRLp
    CEFBS_None, // BDNZLRm
    CEFBS_None, // BDNZLRp
    CEFBS_None, // BDNZLm
    CEFBS_None, // BDNZLp
    CEFBS_None, // BDNZm
    CEFBS_None, // BDNZp
    CEFBS_None, // BDZ
    CEFBS_None, // BDZ8
    CEFBS_None, // BDZA
    CEFBS_None, // BDZAm
    CEFBS_None, // BDZAp
    CEFBS_None, // BDZL
    CEFBS_None, // BDZLA
    CEFBS_None, // BDZLAm
    CEFBS_None, // BDZLAp
    CEFBS_None, // BDZLR
    CEFBS_None, // BDZLR8
    CEFBS_None, // BDZLRL
    CEFBS_None, // BDZLRLm
    CEFBS_None, // BDZLRLp
    CEFBS_None, // BDZLRm
    CEFBS_None, // BDZLRp
    CEFBS_None, // BDZLm
    CEFBS_None, // BDZLp
    CEFBS_None, // BDZm
    CEFBS_None, // BDZp
    CEFBS_None, // BL
    CEFBS_None, // BL8
    CEFBS_None, // BL8_NOP
    CEFBS_None, // BL8_NOP_RM
    CEFBS_None, // BL8_NOP_TLS
    CEFBS_None, // BL8_NOTOC
    CEFBS_None, // BL8_NOTOC_RM
    CEFBS_None, // BL8_NOTOC_TLS
    CEFBS_None, // BL8_RM
    CEFBS_None, // BL8_TLS
    CEFBS_None, // BL8_TLS_
    CEFBS_None, // BLA
    CEFBS_None, // BLA8
    CEFBS_None, // BLA8_NOP
    CEFBS_None, // BLA8_NOP_RM
    CEFBS_None, // BLA8_RM
    CEFBS_None, // BLA_RM
    CEFBS_None, // BLR
    CEFBS_None, // BLR8
    CEFBS_None, // BLRL
    CEFBS_None, // BL_NOP
    CEFBS_None, // BL_NOP_RM
    CEFBS_None, // BL_RM
    CEFBS_None, // BL_TLS
    CEFBS_None, // BPERMD
    CEFBS_None, // BRD
    CEFBS_None, // BRH
    CEFBS_None, // BRH8
    CEFBS_None, // BRINC
    CEFBS_None, // BRW
    CEFBS_None, // BRW8
    CEFBS_None, // CBCDTD
    CEFBS_None, // CBCDTD8
    CEFBS_None, // CDTBCD
    CEFBS_None, // CDTBCD8
    CEFBS_None, // CFUGED
    CEFBS_None, // CLRBHRB
    CEFBS_None, // CMPB
    CEFBS_None, // CMPB8
    CEFBS_None, // CMPD
    CEFBS_None, // CMPDI
    CEFBS_None, // CMPEQB
    CEFBS_None, // CMPLD
    CEFBS_None, // CMPLDI
    CEFBS_None, // CMPLW
    CEFBS_None, // CMPLWI
    CEFBS_None, // CMPRB
    CEFBS_None, // CMPRB8
    CEFBS_None, // CMPW
    CEFBS_None, // CMPWI
    CEFBS_None, // CNTLZD
    CEFBS_None, // CNTLZDM
    CEFBS_None, // CNTLZD_rec
    CEFBS_None, // CNTLZW
    CEFBS_None, // CNTLZW8
    CEFBS_None, // CNTLZW8_rec
    CEFBS_None, // CNTLZW_rec
    CEFBS_None, // CNTTZD
    CEFBS_None, // CNTTZDM
    CEFBS_None, // CNTTZD_rec
    CEFBS_None, // CNTTZW
    CEFBS_None, // CNTTZW8
    CEFBS_None, // CNTTZW8_rec
    CEFBS_None, // CNTTZW_rec
    CEFBS_None, // CP_ABORT
    CEFBS_None, // CP_COPY
    CEFBS_None, // CP_COPY8
    CEFBS_None, // CP_PASTE8_rec
    CEFBS_None, // CP_PASTE_rec
    CEFBS_None, // CR6SET
    CEFBS_None, // CR6UNSET
    CEFBS_None, // CRAND
    CEFBS_None, // CRANDC
    CEFBS_None, // CREQV
    CEFBS_None, // CRNAND
    CEFBS_None, // CRNOR
    CEFBS_None, // CRNOT
    CEFBS_None, // CROR
    CEFBS_None, // CRORC
    CEFBS_None, // CRSET
    CEFBS_None, // CRUNSET
    CEFBS_None, // CRXOR
    CEFBS_None, // CTRL_DEP
    CEFBS_None, // DADD
    CEFBS_None, // DADDQ
    CEFBS_None, // DADDQ_rec
    CEFBS_None, // DADD_rec
    CEFBS_None, // DARN
    CEFBS_None, // DCBA
    CEFBS_None, // DCBF
    CEFBS_None, // DCBFEP
    CEFBS_None, // DCBI
    CEFBS_None, // DCBST
    CEFBS_None, // DCBSTEP
    CEFBS_None, // DCBT
    CEFBS_None, // DCBTEP
    CEFBS_None, // DCBTST
    CEFBS_None, // DCBTSTEP
    CEFBS_None, // DCBZ
    CEFBS_None, // DCBZEP
    CEFBS_None, // DCBZL
    CEFBS_None, // DCBZLEP
    CEFBS_None, // DCCCI
    CEFBS_None, // DCFFIX
    CEFBS_None, // DCFFIXQ
    CEFBS_None, // DCFFIXQQ
    CEFBS_None, // DCFFIXQ_rec
    CEFBS_None, // DCFFIX_rec
    CEFBS_None, // DCMPO
    CEFBS_None, // DCMPOQ
    CEFBS_None, // DCMPU
    CEFBS_None, // DCMPUQ
    CEFBS_None, // DCTDP
    CEFBS_None, // DCTDP_rec
    CEFBS_None, // DCTFIX
    CEFBS_None, // DCTFIXQ
    CEFBS_None, // DCTFIXQQ
    CEFBS_None, // DCTFIXQ_rec
    CEFBS_None, // DCTFIX_rec
    CEFBS_None, // DCTQPQ
    CEFBS_None, // DCTQPQ_rec
    CEFBS_None, // DDEDPD
    CEFBS_None, // DDEDPDQ
    CEFBS_None, // DDEDPDQ_rec
    CEFBS_None, // DDEDPD_rec
    CEFBS_None, // DDIV
    CEFBS_None, // DDIVQ
    CEFBS_None, // DDIVQ_rec
    CEFBS_None, // DDIV_rec
    CEFBS_None, // DENBCD
    CEFBS_None, // DENBCDQ
    CEFBS_None, // DENBCDQ_rec
    CEFBS_None, // DENBCD_rec
    CEFBS_None, // DIEX
    CEFBS_None, // DIEXQ
    CEFBS_None, // DIEXQ_rec
    CEFBS_None, // DIEX_rec
    CEFBS_None, // DIVD
    CEFBS_None, // DIVDE
    CEFBS_None, // DIVDEO
    CEFBS_None, // DIVDEO_rec
    CEFBS_None, // DIVDEU
    CEFBS_None, // DIVDEUO
    CEFBS_None, // DIVDEUO_rec
    CEFBS_None, // DIVDEU_rec
    CEFBS_None, // DIVDE_rec
    CEFBS_None, // DIVDO
    CEFBS_None, // DIVDO_rec
    CEFBS_None, // DIVDU
    CEFBS_None, // DIVDUO
    CEFBS_None, // DIVDUO_rec
    CEFBS_None, // DIVDU_rec
    CEFBS_None, // DIVD_rec
    CEFBS_None, // DIVW
    CEFBS_None, // DIVWE
    CEFBS_None, // DIVWEO
    CEFBS_None, // DIVWEO_rec
    CEFBS_None, // DIVWEU
    CEFBS_None, // DIVWEUO
    CEFBS_None, // DIVWEUO_rec
    CEFBS_None, // DIVWEU_rec
    CEFBS_None, // DIVWE_rec
    CEFBS_None, // DIVWO
    CEFBS_None, // DIVWO_rec
    CEFBS_None, // DIVWU
    CEFBS_None, // DIVWUO
    CEFBS_None, // DIVWUO_rec
    CEFBS_None, // DIVWU_rec
    CEFBS_None, // DIVW_rec
    CEFBS_None, // DMMR
    CEFBS_None, // DMSETDMRZ
    CEFBS_None, // DMSHA2HASH
    CEFBS_None, // DMSHA3HASH
    CEFBS_None, // DMUL
    CEFBS_None, // DMULQ
    CEFBS_None, // DMULQ_rec
    CEFBS_None, // DMUL_rec
    CEFBS_None, // DMXOR
    CEFBS_None, // DMXVBF16GERX2
    CEFBS_None, // DMXVBF16GERX2NN
    CEFBS_None, // DMXVBF16GERX2NP
    CEFBS_None, // DMXVBF16GERX2PN
    CEFBS_None, // DMXVBF16GERX2PP
    CEFBS_None, // DMXVF16GERX2
    CEFBS_None, // DMXVF16GERX2NN
    CEFBS_None, // DMXVF16GERX2NP
    CEFBS_None, // DMXVF16GERX2PN
    CEFBS_None, // DMXVF16GERX2PP
    CEFBS_None, // DMXVI8GERX4
    CEFBS_None, // DMXVI8GERX4PP
    CEFBS_None, // DMXVI8GERX4SPP
    CEFBS_None, // DMXXEXTFDMR256
    CEFBS_None, // DMXXEXTFDMR512
    CEFBS_None, // DMXXEXTFDMR512_HI
    CEFBS_None, // DMXXINSTDMR256
    CEFBS_None, // DMXXINSTDMR512
    CEFBS_None, // DMXXINSTDMR512_HI
    CEFBS_None, // DMXXSETACCZ
    CEFBS_None, // DMXXSHAPAD
    CEFBS_None, // DQUA
    CEFBS_None, // DQUAI
    CEFBS_None, // DQUAIQ
    CEFBS_None, // DQUAIQ_rec
    CEFBS_None, // DQUAI_rec
    CEFBS_None, // DQUAQ
    CEFBS_None, // DQUAQ_rec
    CEFBS_None, // DQUA_rec
    CEFBS_None, // DRDPQ
    CEFBS_None, // DRDPQ_rec
    CEFBS_None, // DRINTN
    CEFBS_None, // DRINTNQ
    CEFBS_None, // DRINTNQ_rec
    CEFBS_None, // DRINTN_rec
    CEFBS_None, // DRINTX
    CEFBS_None, // DRINTXQ
    CEFBS_None, // DRINTXQ_rec
    CEFBS_None, // DRINTX_rec
    CEFBS_None, // DRRND
    CEFBS_None, // DRRNDQ
    CEFBS_None, // DRRNDQ_rec
    CEFBS_None, // DRRND_rec
    CEFBS_None, // DRSP
    CEFBS_None, // DRSP_rec
    CEFBS_None, // DSCLI
    CEFBS_None, // DSCLIQ
    CEFBS_None, // DSCLIQ_rec
    CEFBS_None, // DSCLI_rec
    CEFBS_None, // DSCRI
    CEFBS_None, // DSCRIQ
    CEFBS_None, // DSCRIQ_rec
    CEFBS_None, // DSCRI_rec
    CEFBS_None, // DSS
    CEFBS_None, // DSSALL
    CEFBS_None, // DST
    CEFBS_None, // DST64
    CEFBS_None, // DSTST
    CEFBS_None, // DSTST64
    CEFBS_None, // DSTSTT
    CEFBS_None, // DSTSTT64
    CEFBS_None, // DSTT
    CEFBS_None, // DSTT64
    CEFBS_None, // DSUB
    CEFBS_None, // DSUBQ
    CEFBS_None, // DSUBQ_rec
    CEFBS_None, // DSUB_rec
    CEFBS_None, // DTSTDC
    CEFBS_None, // DTSTDCQ
    CEFBS_None, // DTSTDG
    CEFBS_None, // DTSTDGQ
    CEFBS_None, // DTSTEX
    CEFBS_None, // DTSTEXQ
    CEFBS_None, // DTSTSF
    CEFBS_None, // DTSTSFI
    CEFBS_None, // DTSTSFIQ
    CEFBS_None, // DTSTSFQ
    CEFBS_None, // DXEX
    CEFBS_None, // DXEXQ
    CEFBS_None, // DXEXQ_rec
    CEFBS_None, // DXEX_rec
    CEFBS_None, // DYNALLOC
    CEFBS_None, // DYNALLOC8
    CEFBS_None, // DYNAREAOFFSET
    CEFBS_None, // DYNAREAOFFSET8
    CEFBS_None, // DecreaseCTR8loop
    CEFBS_None, // DecreaseCTRloop
    CEFBS_None, // EFDABS
    CEFBS_None, // EFDADD
    CEFBS_None, // EFDCFS
    CEFBS_None, // EFDCFSF
    CEFBS_None, // EFDCFSI
    CEFBS_None, // EFDCFSID
    CEFBS_None, // EFDCFUF
    CEFBS_None, // EFDCFUI
    CEFBS_None, // EFDCFUID
    CEFBS_None, // EFDCMPEQ
    CEFBS_None, // EFDCMPGT
    CEFBS_None, // EFDCMPLT
    CEFBS_None, // EFDCTSF
    CEFBS_None, // EFDCTSI
    CEFBS_None, // EFDCTSIDZ
    CEFBS_None, // EFDCTSIZ
    CEFBS_None, // EFDCTUF
    CEFBS_None, // EFDCTUI
    CEFBS_None, // EFDCTUIDZ
    CEFBS_None, // EFDCTUIZ
    CEFBS_None, // EFDDIV
    CEFBS_None, // EFDMUL
    CEFBS_None, // EFDNABS
    CEFBS_None, // EFDNEG
    CEFBS_None, // EFDSUB
    CEFBS_None, // EFDTSTEQ
    CEFBS_None, // EFDTSTGT
    CEFBS_None, // EFDTSTLT
    CEFBS_None, // EFSABS
    CEFBS_None, // EFSADD
    CEFBS_None, // EFSCFD
    CEFBS_None, // EFSCFSF
    CEFBS_None, // EFSCFSI
    CEFBS_None, // EFSCFUF
    CEFBS_None, // EFSCFUI
    CEFBS_None, // EFSCMPEQ
    CEFBS_None, // EFSCMPGT
    CEFBS_None, // EFSCMPLT
    CEFBS_None, // EFSCTSF
    CEFBS_None, // EFSCTSI
    CEFBS_None, // EFSCTSIZ
    CEFBS_None, // EFSCTUF
    CEFBS_None, // EFSCTUI
    CEFBS_None, // EFSCTUIZ
    CEFBS_None, // EFSDIV
    CEFBS_None, // EFSMUL
    CEFBS_None, // EFSNABS
    CEFBS_None, // EFSNEG
    CEFBS_None, // EFSSUB
    CEFBS_None, // EFSTSTEQ
    CEFBS_None, // EFSTSTGT
    CEFBS_None, // EFSTSTLT
    CEFBS_None, // EH_SjLj_LongJmp32
    CEFBS_None, // EH_SjLj_LongJmp64
    CEFBS_None, // EH_SjLj_SetJmp32
    CEFBS_None, // EH_SjLj_SetJmp64
    CEFBS_None, // EH_SjLj_Setup
    CEFBS_None, // EQV
    CEFBS_None, // EQV8
    CEFBS_None, // EQV8_rec
    CEFBS_None, // EQV_rec
    CEFBS_None, // EVABS
    CEFBS_None, // EVADDIW
    CEFBS_None, // EVADDSMIAAW
    CEFBS_None, // EVADDSSIAAW
    CEFBS_None, // EVADDUMIAAW
    CEFBS_None, // EVADDUSIAAW
    CEFBS_None, // EVADDW
    CEFBS_None, // EVAND
    CEFBS_None, // EVANDC
    CEFBS_None, // EVCMPEQ
    CEFBS_None, // EVCMPGTS
    CEFBS_None, // EVCMPGTU
    CEFBS_None, // EVCMPLTS
    CEFBS_None, // EVCMPLTU
    CEFBS_None, // EVCNTLSW
    CEFBS_None, // EVCNTLZW
    CEFBS_None, // EVDIVWS
    CEFBS_None, // EVDIVWU
    CEFBS_None, // EVEQV
    CEFBS_None, // EVEXTSB
    CEFBS_None, // EVEXTSH
    CEFBS_None, // EVFSABS
    CEFBS_None, // EVFSADD
    CEFBS_None, // EVFSCFSF
    CEFBS_None, // EVFSCFSI
    CEFBS_None, // EVFSCFUF
    CEFBS_None, // EVFSCFUI
    CEFBS_None, // EVFSCMPEQ
    CEFBS_None, // EVFSCMPGT
    CEFBS_None, // EVFSCMPLT
    CEFBS_None, // EVFSCTSF
    CEFBS_None, // EVFSCTSI
    CEFBS_None, // EVFSCTSIZ
    CEFBS_None, // EVFSCTUF
    CEFBS_None, // EVFSCTUI
    CEFBS_None, // EVFSCTUIZ
    CEFBS_None, // EVFSDIV
    CEFBS_None, // EVFSMUL
    CEFBS_None, // EVFSNABS
    CEFBS_None, // EVFSNEG
    CEFBS_None, // EVFSSUB
    CEFBS_None, // EVFSTSTEQ
    CEFBS_None, // EVFSTSTGT
    CEFBS_None, // EVFSTSTLT
    CEFBS_None, // EVLDD
    CEFBS_None, // EVLDDX
    CEFBS_None, // EVLDH
    CEFBS_None, // EVLDHX
    CEFBS_None, // EVLDW
    CEFBS_None, // EVLDWX
    CEFBS_None, // EVLHHESPLAT
    CEFBS_None, // EVLHHESPLATX
    CEFBS_None, // EVLHHOSSPLAT
    CEFBS_None, // EVLHHOSSPLATX
    CEFBS_None, // EVLHHOUSPLAT
    CEFBS_None, // EVLHHOUSPLATX
    CEFBS_None, // EVLWHE
    CEFBS_None, // EVLWHEX
    CEFBS_None, // EVLWHOS
    CEFBS_None, // EVLWHOSX
    CEFBS_None, // EVLWHOU
    CEFBS_None, // EVLWHOUX
    CEFBS_None, // EVLWHSPLAT
    CEFBS_None, // EVLWHSPLATX
    CEFBS_None, // EVLWWSPLAT
    CEFBS_None, // EVLWWSPLATX
    CEFBS_None, // EVMERGEHI
    CEFBS_None, // EVMERGEHILO
    CEFBS_None, // EVMERGELO
    CEFBS_None, // EVMERGELOHI
    CEFBS_None, // EVMHEGSMFAA
    CEFBS_None, // EVMHEGSMFAN
    CEFBS_None, // EVMHEGSMIAA
    CEFBS_None, // EVMHEGSMIAN
    CEFBS_None, // EVMHEGUMIAA
    CEFBS_None, // EVMHEGUMIAN
    CEFBS_None, // EVMHESMF
    CEFBS_None, // EVMHESMFA
    CEFBS_None, // EVMHESMFAAW
    CEFBS_None, // EVMHESMFANW
    CEFBS_None, // EVMHESMI
    CEFBS_None, // EVMHESMIA
    CEFBS_None, // EVMHESMIAAW
    CEFBS_None, // EVMHESMIANW
    CEFBS_None, // EVMHESSF
    CEFBS_None, // EVMHESSFA
    CEFBS_None, // EVMHESSFAAW
    CEFBS_None, // EVMHESSFANW
    CEFBS_None, // EVMHESSIAAW
    CEFBS_None, // EVMHESSIANW
    CEFBS_None, // EVMHEUMI
    CEFBS_None, // EVMHEUMIA
    CEFBS_None, // EVMHEUMIAAW
    CEFBS_None, // EVMHEUMIANW
    CEFBS_None, // EVMHEUSIAAW
    CEFBS_None, // EVMHEUSIANW
    CEFBS_None, // EVMHOGSMFAA
    CEFBS_None, // EVMHOGSMFAN
    CEFBS_None, // EVMHOGSMIAA
    CEFBS_None, // EVMHOGSMIAN
    CEFBS_None, // EVMHOGUMIAA
    CEFBS_None, // EVMHOGUMIAN
    CEFBS_None, // EVMHOSMF
    CEFBS_None, // EVMHOSMFA
    CEFBS_None, // EVMHOSMFAAW
    CEFBS_None, // EVMHOSMFANW
    CEFBS_None, // EVMHOSMI
    CEFBS_None, // EVMHOSMIA
    CEFBS_None, // EVMHOSMIAAW
    CEFBS_None, // EVMHOSMIANW
    CEFBS_None, // EVMHOSSF
    CEFBS_None, // EVMHOSSFA
    CEFBS_None, // EVMHOSSFAAW
    CEFBS_None, // EVMHOSSFANW
    CEFBS_None, // EVMHOSSIAAW
    CEFBS_None, // EVMHOSSIANW
    CEFBS_None, // EVMHOUMI
    CEFBS_None, // EVMHOUMIA
    CEFBS_None, // EVMHOUMIAAW
    CEFBS_None, // EVMHOUMIANW
    CEFBS_None, // EVMHOUSIAAW
    CEFBS_None, // EVMHOUSIANW
    CEFBS_None, // EVMRA
    CEFBS_None, // EVMWHSMF
    CEFBS_None, // EVMWHSMFA
    CEFBS_None, // EVMWHSMI
    CEFBS_None, // EVMWHSMIA
    CEFBS_None, // EVMWHSSF
    CEFBS_None, // EVMWHSSFA
    CEFBS_None, // EVMWHUMI
    CEFBS_None, // EVMWHUMIA
    CEFBS_None, // EVMWLSMIAAW
    CEFBS_None, // EVMWLSMIANW
    CEFBS_None, // EVMWLSSIAAW
    CEFBS_None, // EVMWLSSIANW
    CEFBS_None, // EVMWLUMI
    CEFBS_None, // EVMWLUMIA
    CEFBS_None, // EVMWLUMIAAW
    CEFBS_None, // EVMWLUMIANW
    CEFBS_None, // EVMWLUSIAAW
    CEFBS_None, // EVMWLUSIANW
    CEFBS_None, // EVMWSMF
    CEFBS_None, // EVMWSMFA
    CEFBS_None, // EVMWSMFAA
    CEFBS_None, // EVMWSMFAN
    CEFBS_None, // EVMWSMI
    CEFBS_None, // EVMWSMIA
    CEFBS_None, // EVMWSMIAA
    CEFBS_None, // EVMWSMIAN
    CEFBS_None, // EVMWSSF
    CEFBS_None, // EVMWSSFA
    CEFBS_None, // EVMWSSFAA
    CEFBS_None, // EVMWSSFAN
    CEFBS_None, // EVMWUMI
    CEFBS_None, // EVMWUMIA
    CEFBS_None, // EVMWUMIAA
    CEFBS_None, // EVMWUMIAN
    CEFBS_None, // EVNAND
    CEFBS_None, // EVNEG
    CEFBS_None, // EVNOR
    CEFBS_None, // EVOR
    CEFBS_None, // EVORC
    CEFBS_None, // EVRLW
    CEFBS_None, // EVRLWI
    CEFBS_None, // EVRNDW
    CEFBS_None, // EVSEL
    CEFBS_None, // EVSLW
    CEFBS_None, // EVSLWI
    CEFBS_None, // EVSPLATFI
    CEFBS_None, // EVSPLATI
    CEFBS_None, // EVSRWIS
    CEFBS_None, // EVSRWIU
    CEFBS_None, // EVSRWS
    CEFBS_None, // EVSRWU
    CEFBS_None, // EVSTDD
    CEFBS_None, // EVSTDDX
    CEFBS_None, // EVSTDH
    CEFBS_None, // EVSTDHX
    CEFBS_None, // EVSTDW
    CEFBS_None, // EVSTDWX
    CEFBS_None, // EVSTWHE
    CEFBS_None, // EVSTWHEX
    CEFBS_None, // EVSTWHO
    CEFBS_None, // EVSTWHOX
    CEFBS_None, // EVSTWWE
    CEFBS_None, // EVSTWWEX
    CEFBS_None, // EVSTWWO
    CEFBS_None, // EVSTWWOX
    CEFBS_None, // EVSUBFSMIAAW
    CEFBS_None, // EVSUBFSSIAAW
    CEFBS_None, // EVSUBFUMIAAW
    CEFBS_None, // EVSUBFUSIAAW
    CEFBS_None, // EVSUBFW
    CEFBS_None, // EVSUBIFW
    CEFBS_None, // EVXOR
    CEFBS_None, // EXTSB
    CEFBS_None, // EXTSB8
    CEFBS_None, // EXTSB8_32_64
    CEFBS_None, // EXTSB8_rec
    CEFBS_None, // EXTSB_rec
    CEFBS_None, // EXTSH
    CEFBS_None, // EXTSH8
    CEFBS_None, // EXTSH8_32_64
    CEFBS_None, // EXTSH8_rec
    CEFBS_None, // EXTSH_rec
    CEFBS_None, // EXTSW
    CEFBS_None, // EXTSWSLI
    CEFBS_None, // EXTSWSLI_32_64
    CEFBS_None, // EXTSWSLI_32_64_rec
    CEFBS_None, // EXTSWSLI_rec
    CEFBS_None, // EXTSW_32
    CEFBS_None, // EXTSW_32_64
    CEFBS_None, // EXTSW_32_64_rec
    CEFBS_None, // EXTSW_rec
    CEFBS_None, // EnforceIEIO
    CEFBS_None, // FABSD
    CEFBS_None, // FABSD_rec
    CEFBS_None, // FABSS
    CEFBS_None, // FABSS_rec
    CEFBS_None, // FADD
    CEFBS_None, // FADDS
    CEFBS_None, // FADDS_rec
    CEFBS_None, // FADD_rec
    CEFBS_None, // FADDrtz
    CEFBS_None, // FCFID
    CEFBS_None, // FCFIDS
    CEFBS_None, // FCFIDS_rec
    CEFBS_None, // FCFIDU
    CEFBS_None, // FCFIDUS
    CEFBS_None, // FCFIDUS_rec
    CEFBS_None, // FCFIDU_rec
    CEFBS_None, // FCFID_rec
    CEFBS_None, // FCMPOD
    CEFBS_None, // FCMPOS
    CEFBS_None, // FCMPUD
    CEFBS_None, // FCMPUS
    CEFBS_None, // FCPSGND
    CEFBS_None, // FCPSGND_rec
    CEFBS_None, // FCPSGNS
    CEFBS_None, // FCPSGNS_rec
    CEFBS_None, // FCTID
    CEFBS_None, // FCTIDU
    CEFBS_None, // FCTIDUZ
    CEFBS_None, // FCTIDUZ_rec
    CEFBS_None, // FCTIDU_rec
    CEFBS_None, // FCTIDZ
    CEFBS_None, // FCTIDZ_rec
    CEFBS_None, // FCTID_rec
    CEFBS_None, // FCTIW
    CEFBS_None, // FCTIWU
    CEFBS_None, // FCTIWUZ
    CEFBS_None, // FCTIWUZ_rec
    CEFBS_None, // FCTIWU_rec
    CEFBS_None, // FCTIWZ
    CEFBS_None, // FCTIWZ_rec
    CEFBS_None, // FCTIW_rec
    CEFBS_None, // FDIV
    CEFBS_None, // FDIVS
    CEFBS_None, // FDIVS_rec
    CEFBS_None, // FDIV_rec
    CEFBS_None, // FENCE
    CEFBS_None, // FMADD
    CEFBS_None, // FMADDS
    CEFBS_None, // FMADDS_rec
    CEFBS_None, // FMADD_rec
    CEFBS_None, // FMR
    CEFBS_None, // FMR_rec
    CEFBS_None, // FMSUB
    CEFBS_None, // FMSUBS
    CEFBS_None, // FMSUBS_rec
    CEFBS_None, // FMSUB_rec
    CEFBS_None, // FMUL
    CEFBS_None, // FMULS
    CEFBS_None, // FMULS_rec
    CEFBS_None, // FMUL_rec
    CEFBS_None, // FNABSD
    CEFBS_None, // FNABSD_rec
    CEFBS_None, // FNABSS
    CEFBS_None, // FNABSS_rec
    CEFBS_None, // FNEGD
    CEFBS_None, // FNEGD_rec
    CEFBS_None, // FNEGS
    CEFBS_None, // FNEGS_rec
    CEFBS_None, // FNMADD
    CEFBS_None, // FNMADDS
    CEFBS_None, // FNMADDS_rec
    CEFBS_None, // FNMADD_rec
    CEFBS_None, // FNMSUB
    CEFBS_None, // FNMSUBS
    CEFBS_None, // FNMSUBS_rec
    CEFBS_None, // FNMSUB_rec
    CEFBS_None, // FRE
    CEFBS_None, // FRES
    CEFBS_None, // FRES_rec
    CEFBS_None, // FRE_rec
    CEFBS_None, // FRIMD
    CEFBS_None, // FRIMD_rec
    CEFBS_None, // FRIMS
    CEFBS_None, // FRIMS_rec
    CEFBS_None, // FRIND
    CEFBS_None, // FRIND_rec
    CEFBS_None, // FRINS
    CEFBS_None, // FRINS_rec
    CEFBS_None, // FRIPD
    CEFBS_None, // FRIPD_rec
    CEFBS_None, // FRIPS
    CEFBS_None, // FRIPS_rec
    CEFBS_None, // FRIZD
    CEFBS_None, // FRIZD_rec
    CEFBS_None, // FRIZS
    CEFBS_None, // FRIZS_rec
    CEFBS_None, // FRSP
    CEFBS_None, // FRSP_rec
    CEFBS_None, // FRSQRTE
    CEFBS_None, // FRSQRTES
    CEFBS_None, // FRSQRTES_rec
    CEFBS_None, // FRSQRTE_rec
    CEFBS_None, // FSELD
    CEFBS_None, // FSELD_rec
    CEFBS_None, // FSELS
    CEFBS_None, // FSELS_rec
    CEFBS_None, // FSQRT
    CEFBS_None, // FSQRTS
    CEFBS_None, // FSQRTS_rec
    CEFBS_None, // FSQRT_rec
    CEFBS_None, // FSUB
    CEFBS_None, // FSUBS
    CEFBS_None, // FSUBS_rec
    CEFBS_None, // FSUB_rec
    CEFBS_None, // FTDIV
    CEFBS_None, // FTSQRT
    CEFBS_None, // GETtlsADDR
    CEFBS_None, // GETtlsADDR32
    CEFBS_None, // GETtlsADDR32AIX
    CEFBS_None, // GETtlsADDR64AIX
    CEFBS_None, // GETtlsADDRPCREL
    CEFBS_None, // GETtlsMOD32AIX
    CEFBS_None, // GETtlsMOD64AIX
    CEFBS_None, // GETtlsTpointer32AIX
    CEFBS_None, // GETtlsldADDR
    CEFBS_None, // GETtlsldADDR32
    CEFBS_None, // GETtlsldADDRPCREL
    CEFBS_None, // HASHCHK
    CEFBS_None, // HASHCHK8
    CEFBS_None, // HASHCHKP
    CEFBS_None, // HASHCHKP8
    CEFBS_None, // HASHST
    CEFBS_None, // HASHST8
    CEFBS_None, // HASHSTP
    CEFBS_None, // HASHSTP8
    CEFBS_None, // HRFID
    CEFBS_None, // ICBI
    CEFBS_None, // ICBIEP
    CEFBS_None, // ICBLC
    CEFBS_None, // ICBLQ
    CEFBS_None, // ICBT
    CEFBS_None, // ICBTLS
    CEFBS_None, // ICCCI
    CEFBS_None, // ISEL
    CEFBS_None, // ISEL8
    CEFBS_None, // ISYNC
    CEFBS_None, // LA
    CEFBS_None, // LA8
    CEFBS_None, // LBARX
    CEFBS_None, // LBARXL
    CEFBS_None, // LBEPX
    CEFBS_None, // LBZ
    CEFBS_None, // LBZ8
    CEFBS_None, // LBZCIX
    CEFBS_None, // LBZU
    CEFBS_None, // LBZU8
    CEFBS_None, // LBZUX
    CEFBS_None, // LBZUX8
    CEFBS_None, // LBZX
    CEFBS_None, // LBZX8
    CEFBS_None, // LBZXTLS
    CEFBS_None, // LBZXTLS_
    CEFBS_None, // LBZXTLS_32
    CEFBS_None, // LD
    CEFBS_None, // LDARX
    CEFBS_None, // LDARXL
    CEFBS_None, // LDAT
    CEFBS_None, // LDAT_COND_PSEUDO
    CEFBS_None, // LDAT_PSEUDO
    CEFBS_None, // LDBRX
    CEFBS_None, // LDCIX
    CEFBS_None, // LDU
    CEFBS_None, // LDUX
    CEFBS_None, // LDX
    CEFBS_None, // LDXTLS
    CEFBS_None, // LDXTLS_
    CEFBS_None, // LDgotTprelL
    CEFBS_None, // LDgotTprelL32
    CEFBS_None, // LDtoc
    CEFBS_None, // LDtocBA
    CEFBS_None, // LDtocCPT
    CEFBS_None, // LDtocJTI
    CEFBS_None, // LDtocL
    CEFBS_None, // LFD
    CEFBS_None, // LFDEPX
    CEFBS_None, // LFDU
    CEFBS_None, // LFDUX
    CEFBS_None, // LFDX
    CEFBS_None, // LFDXTLS
    CEFBS_None, // LFDXTLS_
    CEFBS_None, // LFIWAX
    CEFBS_None, // LFIWZX
    CEFBS_None, // LFS
    CEFBS_None, // LFSU
    CEFBS_None, // LFSUX
    CEFBS_None, // LFSX
    CEFBS_None, // LFSXTLS
    CEFBS_None, // LFSXTLS_
    CEFBS_None, // LHA
    CEFBS_None, // LHA8
    CEFBS_None, // LHARX
    CEFBS_None, // LHARXL
    CEFBS_None, // LHAU
    CEFBS_None, // LHAU8
    CEFBS_None, // LHAUX
    CEFBS_None, // LHAUX8
    CEFBS_None, // LHAX
    CEFBS_None, // LHAX8
    CEFBS_None, // LHAXTLS
    CEFBS_None, // LHAXTLS_
    CEFBS_None, // LHAXTLS_32
    CEFBS_None, // LHBRX
    CEFBS_None, // LHBRX8
    CEFBS_None, // LHEPX
    CEFBS_None, // LHZ
    CEFBS_None, // LHZ8
    CEFBS_None, // LHZCIX
    CEFBS_None, // LHZU
    CEFBS_None, // LHZU8
    CEFBS_None, // LHZUX
    CEFBS_None, // LHZUX8
    CEFBS_None, // LHZX
    CEFBS_None, // LHZX8
    CEFBS_None, // LHZXTLS
    CEFBS_None, // LHZXTLS_
    CEFBS_None, // LHZXTLS_32
    CEFBS_None, // LI
    CEFBS_None, // LI8
    CEFBS_None, // LIS
    CEFBS_None, // LIS8
    CEFBS_None, // LMW
    CEFBS_None, // LQ
    CEFBS_None, // LQARX
    CEFBS_None, // LQARXL
    CEFBS_None, // LQX_PSEUDO
    CEFBS_None, // LSWI
    CEFBS_None, // LVEBX
    CEFBS_None, // LVEHX
    CEFBS_None, // LVEWX
    CEFBS_None, // LVSL
    CEFBS_None, // LVSR
    CEFBS_None, // LVX
    CEFBS_None, // LVXL
    CEFBS_None, // LWA
    CEFBS_None, // LWARX
    CEFBS_None, // LWARXL
    CEFBS_None, // LWAT
    CEFBS_None, // LWAT_COND_PSEUDO
    CEFBS_None, // LWAT_PSEUDO
    CEFBS_None, // LWAUX
    CEFBS_None, // LWAX
    CEFBS_None, // LWAXTLS
    CEFBS_None, // LWAXTLS_
    CEFBS_None, // LWAXTLS_32
    CEFBS_None, // LWAX_32
    CEFBS_None, // LWA_32
    CEFBS_None, // LWBRX
    CEFBS_None, // LWBRX8
    CEFBS_None, // LWEPX
    CEFBS_None, // LWZ
    CEFBS_None, // LWZ8
    CEFBS_None, // LWZCIX
    CEFBS_None, // LWZU
    CEFBS_None, // LWZU8
    CEFBS_None, // LWZUX
    CEFBS_None, // LWZUX8
    CEFBS_None, // LWZX
    CEFBS_None, // LWZX8
    CEFBS_None, // LWZXTLS
    CEFBS_None, // LWZXTLS_
    CEFBS_None, // LWZXTLS_32
    CEFBS_None, // LWZtoc
    CEFBS_None, // LWZtocL
    CEFBS_None, // LXSD
    CEFBS_None, // LXSDX
    CEFBS_None, // LXSIBZX
    CEFBS_None, // LXSIHZX
    CEFBS_None, // LXSIWAX
    CEFBS_None, // LXSIWZX
    CEFBS_None, // LXSSP
    CEFBS_None, // LXSSPX
    CEFBS_None, // LXV
    CEFBS_None, // LXVB16X
    CEFBS_None, // LXVD2X
    CEFBS_None, // LXVDSX
    CEFBS_None, // LXVH8X
    CEFBS_None, // LXVKQ
    CEFBS_None, // LXVL
    CEFBS_None, // LXVLL
    CEFBS_None, // LXVP
    CEFBS_None, // LXVPB32X
    CEFBS_None, // LXVPRL
    CEFBS_None, // LXVPRLL
    CEFBS_None, // LXVPX
    CEFBS_None, // LXVRBX
    CEFBS_None, // LXVRDX
    CEFBS_None, // LXVRHX
    CEFBS_None, // LXVRL
    CEFBS_None, // LXVRLL
    CEFBS_None, // LXVRWX
    CEFBS_None, // LXVW4X
    CEFBS_None, // LXVWSX
    CEFBS_None, // LXVX
    CEFBS_None, // MADDHD
    CEFBS_None, // MADDHDU
    CEFBS_None, // MADDLD
    CEFBS_None, // MADDLD8
    CEFBS_None, // MBAR
    CEFBS_None, // MCRF
    CEFBS_None, // MCRFS
    CEFBS_None, // MCRXRX
    CEFBS_None, // MFBHRBE
    CEFBS_None, // MFCR
    CEFBS_None, // MFCR8
    CEFBS_None, // MFCTR
    CEFBS_None, // MFCTR8
    CEFBS_None, // MFDCR
    CEFBS_None, // MFFS
    CEFBS_None, // MFFSCDRN
    CEFBS_None, // MFFSCDRNI
    CEFBS_None, // MFFSCE
    CEFBS_None, // MFFSCRN
    CEFBS_None, // MFFSCRNI
    CEFBS_None, // MFFSL
    CEFBS_None, // MFFS_rec
    CEFBS_None, // MFLR
    CEFBS_None, // MFLR8
    CEFBS_None, // MFMSR
    CEFBS_None, // MFOCRF
    CEFBS_None, // MFOCRF8
    CEFBS_None, // MFPMR
    CEFBS_None, // MFSPR
    CEFBS_None, // MFSPR8
    CEFBS_None, // MFSR
    CEFBS_None, // MFSRIN
    CEFBS_None, // MFTB
    CEFBS_None, // MFTB8
    CEFBS_None, // MFUDSCR
    CEFBS_None, // MFVRD
    CEFBS_None, // MFVRSAVE
    CEFBS_None, // MFVRSAVEv
    CEFBS_None, // MFVRWZ
    CEFBS_None, // MFVSCR
    CEFBS_None, // MFVSRD
    CEFBS_None, // MFVSRLD
    CEFBS_None, // MFVSRWZ
    CEFBS_None, // MODSD
    CEFBS_None, // MODSW
    CEFBS_None, // MODUD
    CEFBS_None, // MODUW
    CEFBS_None, // MSGSNDP
    CEFBS_None, // MSGSNDP8
    CEFBS_None, // MSGSYNC
    CEFBS_None, // MSYNC
    CEFBS_None, // MTCRF
    CEFBS_None, // MTCRF8
    CEFBS_None, // MTCTR
    CEFBS_None, // MTCTR8
    CEFBS_None, // MTCTR8loop
    CEFBS_None, // MTCTRloop
    CEFBS_None, // MTDCR
    CEFBS_None, // MTFSB0
    CEFBS_None, // MTFSB1
    CEFBS_None, // MTFSF
    CEFBS_None, // MTFSFI
    CEFBS_None, // MTFSFI_rec
    CEFBS_None, // MTFSFIb
    CEFBS_None, // MTFSF_rec
    CEFBS_None, // MTFSFb
    CEFBS_None, // MTLPL
    CEFBS_None, // MTLPL8
    CEFBS_None, // MTLR
    CEFBS_None, // MTLR8
    CEFBS_None, // MTMSR
    CEFBS_None, // MTMSRD
    CEFBS_None, // MTOCRF
    CEFBS_None, // MTOCRF8
    CEFBS_None, // MTPMR
    CEFBS_None, // MTSPR
    CEFBS_None, // MTSPR8
    CEFBS_None, // MTSR
    CEFBS_None, // MTSRIN
    CEFBS_None, // MTUDSCR
    CEFBS_None, // MTVRD
    CEFBS_None, // MTVRSAVE
    CEFBS_None, // MTVRSAVEv
    CEFBS_None, // MTVRWA
    CEFBS_None, // MTVRWZ
    CEFBS_None, // MTVSCR
    CEFBS_None, // MTVSRBM
    CEFBS_None, // MTVSRBMI
    CEFBS_None, // MTVSRD
    CEFBS_None, // MTVSRDD
    CEFBS_None, // MTVSRDM
    CEFBS_None, // MTVSRHM
    CEFBS_None, // MTVSRQM
    CEFBS_None, // MTVSRWA
    CEFBS_None, // MTVSRWM
    CEFBS_None, // MTVSRWS
    CEFBS_None, // MTVSRWZ
    CEFBS_None, // MULHD
    CEFBS_None, // MULHDU
    CEFBS_None, // MULHDU_rec
    CEFBS_None, // MULHD_rec
    CEFBS_None, // MULHW
    CEFBS_None, // MULHWU
    CEFBS_None, // MULHWU_rec
    CEFBS_None, // MULHW_rec
    CEFBS_None, // MULLD
    CEFBS_None, // MULLDO
    CEFBS_None, // MULLDO_rec
    CEFBS_None, // MULLD_rec
    CEFBS_None, // MULLI
    CEFBS_None, // MULLI8
    CEFBS_None, // MULLW
    CEFBS_None, // MULLWO
    CEFBS_None, // MULLWO_rec
    CEFBS_None, // MULLW_rec
    CEFBS_None, // MoveGOTtoLR
    CEFBS_None, // MovePCtoLR
    CEFBS_None, // MovePCtoLR8
    CEFBS_None, // NAND
    CEFBS_None, // NAND8
    CEFBS_None, // NAND8_rec
    CEFBS_None, // NAND_rec
    CEFBS_None, // NAP
    CEFBS_None, // NEG
    CEFBS_None, // NEG8
    CEFBS_None, // NEG8O
    CEFBS_None, // NEG8O_rec
    CEFBS_None, // NEG8_rec
    CEFBS_None, // NEGO
    CEFBS_None, // NEGO_rec
    CEFBS_None, // NEG_rec
    CEFBS_None, // NOP
    CEFBS_None, // NOP_GT_PWR6
    CEFBS_None, // NOP_GT_PWR7
    CEFBS_None, // NOR
    CEFBS_None, // NOR8
    CEFBS_None, // NOR8_rec
    CEFBS_None, // NOR_rec
    CEFBS_None, // OR
    CEFBS_None, // OR8
    CEFBS_None, // OR8_rec
    CEFBS_None, // ORC
    CEFBS_None, // ORC8
    CEFBS_None, // ORC8_rec
    CEFBS_None, // ORC_rec
    CEFBS_None, // ORI
    CEFBS_None, // ORI8
    CEFBS_None, // ORIS
    CEFBS_None, // ORIS8
    CEFBS_None, // OR_rec
    CEFBS_None, // PADDI
    CEFBS_None, // PADDI8
    CEFBS_None, // PADDI8pc
    CEFBS_None, // PADDIS
    CEFBS_None, // PADDIS8
    CEFBS_None, // PADDIS8pc
    CEFBS_None, // PADDISpc
    CEFBS_None, // PADDIdtprel
    CEFBS_None, // PADDIpc
    CEFBS_None, // PDEPD
    CEFBS_None, // PEXTD
    CEFBS_None, // PLA
    CEFBS_None, // PLA8
    CEFBS_None, // PLA8pc
    CEFBS_None, // PLApc
    CEFBS_None, // PLBZ
    CEFBS_None, // PLBZ8
    CEFBS_None, // PLBZ8nopc
    CEFBS_None, // PLBZ8onlypc
    CEFBS_None, // PLBZ8pc
    CEFBS_None, // PLBZnopc
    CEFBS_None, // PLBZonlypc
    CEFBS_None, // PLBZpc
    CEFBS_None, // PLD
    CEFBS_None, // PLDnopc
    CEFBS_None, // PLDonlypc
    CEFBS_None, // PLDpc
    CEFBS_None, // PLFD
    CEFBS_None, // PLFDnopc
    CEFBS_None, // PLFDonlypc
    CEFBS_None, // PLFDpc
    CEFBS_None, // PLFS
    CEFBS_None, // PLFSnopc
    CEFBS_None, // PLFSonlypc
    CEFBS_None, // PLFSpc
    CEFBS_None, // PLHA
    CEFBS_None, // PLHA8
    CEFBS_None, // PLHA8nopc
    CEFBS_None, // PLHA8onlypc
    CEFBS_None, // PLHA8pc
    CEFBS_None, // PLHAnopc
    CEFBS_None, // PLHAonlypc
    CEFBS_None, // PLHApc
    CEFBS_None, // PLHZ
    CEFBS_None, // PLHZ8
    CEFBS_None, // PLHZ8nopc
    CEFBS_None, // PLHZ8onlypc
    CEFBS_None, // PLHZ8pc
    CEFBS_None, // PLHZnopc
    CEFBS_None, // PLHZonlypc
    CEFBS_None, // PLHZpc
    CEFBS_None, // PLI
    CEFBS_None, // PLI8
    CEFBS_None, // PLWA
    CEFBS_None, // PLWA8
    CEFBS_None, // PLWA8nopc
    CEFBS_None, // PLWA8onlypc
    CEFBS_None, // PLWA8pc
    CEFBS_None, // PLWAnopc
    CEFBS_None, // PLWAonlypc
    CEFBS_None, // PLWApc
    CEFBS_None, // PLWZ
    CEFBS_None, // PLWZ8
    CEFBS_None, // PLWZ8nopc
    CEFBS_None, // PLWZ8onlypc
    CEFBS_None, // PLWZ8pc
    CEFBS_None, // PLWZnopc
    CEFBS_None, // PLWZonlypc
    CEFBS_None, // PLWZpc
    CEFBS_None, // PLXSD
    CEFBS_None, // PLXSDnopc
    CEFBS_None, // PLXSDonlypc
    CEFBS_None, // PLXSDpc
    CEFBS_None, // PLXSSP
    CEFBS_None, // PLXSSPnopc
    CEFBS_None, // PLXSSPonlypc
    CEFBS_None, // PLXSSPpc
    CEFBS_None, // PLXV
    CEFBS_None, // PLXVP
    CEFBS_None, // PLXVPnopc
    CEFBS_None, // PLXVPonlypc
    CEFBS_None, // PLXVPpc
    CEFBS_None, // PLXVnopc
    CEFBS_None, // PLXVonlypc
    CEFBS_None, // PLXVpc
    CEFBS_None, // PMDMXVBF16GERX2
    CEFBS_None, // PMDMXVBF16GERX2NN
    CEFBS_None, // PMDMXVBF16GERX2NP
    CEFBS_None, // PMDMXVBF16GERX2PN
    CEFBS_None, // PMDMXVBF16GERX2PP
    CEFBS_None, // PMDMXVF16GERX2
    CEFBS_None, // PMDMXVF16GERX2NN
    CEFBS_None, // PMDMXVF16GERX2NP
    CEFBS_None, // PMDMXVF16GERX2PN
    CEFBS_None, // PMDMXVF16GERX2PP
    CEFBS_None, // PMDMXVI8GERX4
    CEFBS_None, // PMDMXVI8GERX4PP
    CEFBS_None, // PMDMXVI8GERX4SPP
    CEFBS_None, // PMXVBF16GER2
    CEFBS_None, // PMXVBF16GER2NN
    CEFBS_None, // PMXVBF16GER2NP
    CEFBS_None, // PMXVBF16GER2PN
    CEFBS_None, // PMXVBF16GER2PP
    CEFBS_None, // PMXVBF16GER2W
    CEFBS_None, // PMXVBF16GER2WNN
    CEFBS_None, // PMXVBF16GER2WNP
    CEFBS_None, // PMXVBF16GER2WPN
    CEFBS_None, // PMXVBF16GER2WPP
    CEFBS_None, // PMXVF16GER2
    CEFBS_None, // PMXVF16GER2NN
    CEFBS_None, // PMXVF16GER2NP
    CEFBS_None, // PMXVF16GER2PN
    CEFBS_None, // PMXVF16GER2PP
    CEFBS_None, // PMXVF16GER2W
    CEFBS_None, // PMXVF16GER2WNN
    CEFBS_None, // PMXVF16GER2WNP
    CEFBS_None, // PMXVF16GER2WPN
    CEFBS_None, // PMXVF16GER2WPP
    CEFBS_None, // PMXVF32GER
    CEFBS_None, // PMXVF32GERNN
    CEFBS_None, // PMXVF32GERNP
    CEFBS_None, // PMXVF32GERPN
    CEFBS_None, // PMXVF32GERPP
    CEFBS_None, // PMXVF32GERW
    CEFBS_None, // PMXVF32GERWNN
    CEFBS_None, // PMXVF32GERWNP
    CEFBS_None, // PMXVF32GERWPN
    CEFBS_None, // PMXVF32GERWPP
    CEFBS_None, // PMXVF64GER
    CEFBS_None, // PMXVF64GERNN
    CEFBS_None, // PMXVF64GERNP
    CEFBS_None, // PMXVF64GERPN
    CEFBS_None, // PMXVF64GERPP
    CEFBS_None, // PMXVF64GERW
    CEFBS_None, // PMXVF64GERWNN
    CEFBS_None, // PMXVF64GERWNP
    CEFBS_None, // PMXVF64GERWPN
    CEFBS_None, // PMXVF64GERWPP
    CEFBS_None, // PMXVI16GER2
    CEFBS_None, // PMXVI16GER2PP
    CEFBS_None, // PMXVI16GER2S
    CEFBS_None, // PMXVI16GER2SPP
    CEFBS_None, // PMXVI16GER2SW
    CEFBS_None, // PMXVI16GER2SWPP
    CEFBS_None, // PMXVI16GER2W
    CEFBS_None, // PMXVI16GER2WPP
    CEFBS_None, // PMXVI4GER8
    CEFBS_None, // PMXVI4GER8PP
    CEFBS_None, // PMXVI4GER8W
    CEFBS_None, // PMXVI4GER8WPP
    CEFBS_None, // PMXVI8GER4
    CEFBS_None, // PMXVI8GER4PP
    CEFBS_None, // PMXVI8GER4SPP
    CEFBS_None, // PMXVI8GER4W
    CEFBS_None, // PMXVI8GER4WPP
    CEFBS_None, // PMXVI8GER4WSPP
    CEFBS_None, // POPCNTB
    CEFBS_None, // POPCNTB8
    CEFBS_None, // POPCNTD
    CEFBS_None, // POPCNTW
    CEFBS_None, // PPC32GOT
    CEFBS_None, // PPC32PICGOT
    CEFBS_None, // PREPARE_PROBED_ALLOCA_32
    CEFBS_None, // PREPARE_PROBED_ALLOCA_64
    CEFBS_None, // PREPARE_PROBED_ALLOCA_NEGSIZE_SAME_REG_32
    CEFBS_None, // PREPARE_PROBED_ALLOCA_NEGSIZE_SAME_REG_64
    CEFBS_None, // PROBED_ALLOCA_32
    CEFBS_None, // PROBED_ALLOCA_64
    CEFBS_None, // PROBED_STACKALLOC_32
    CEFBS_None, // PROBED_STACKALLOC_64
    CEFBS_None, // PSTB
    CEFBS_None, // PSTB8
    CEFBS_None, // PSTB8nopc
    CEFBS_None, // PSTB8onlypc
    CEFBS_None, // PSTB8pc
    CEFBS_None, // PSTBnopc
    CEFBS_None, // PSTBonlypc
    CEFBS_None, // PSTBpc
    CEFBS_None, // PSTD
    CEFBS_None, // PSTDnopc
    CEFBS_None, // PSTDonlypc
    CEFBS_None, // PSTDpc
    CEFBS_None, // PSTFD
    CEFBS_None, // PSTFDnopc
    CEFBS_None, // PSTFDonlypc
    CEFBS_None, // PSTFDpc
    CEFBS_None, // PSTFS
    CEFBS_None, // PSTFSnopc
    CEFBS_None, // PSTFSonlypc
    CEFBS_None, // PSTFSpc
    CEFBS_None, // PSTH
    CEFBS_None, // PSTH8
    CEFBS_None, // PSTH8nopc
    CEFBS_None, // PSTH8onlypc
    CEFBS_None, // PSTH8pc
    CEFBS_None, // PSTHnopc
    CEFBS_None, // PSTHonlypc
    CEFBS_None, // PSTHpc
    CEFBS_None, // PSTW
    CEFBS_None, // PSTW8
    CEFBS_None, // PSTW8nopc
    CEFBS_None, // PSTW8onlypc
    CEFBS_None, // PSTW8pc
    CEFBS_None, // PSTWnopc
    CEFBS_None, // PSTWonlypc
    CEFBS_None, // PSTWpc
    CEFBS_None, // PSTXSD
    CEFBS_None, // PSTXSDnopc
    CEFBS_None, // PSTXSDonlypc
    CEFBS_None, // PSTXSDpc
    CEFBS_None, // PSTXSSP
    CEFBS_None, // PSTXSSPnopc
    CEFBS_None, // PSTXSSPonlypc
    CEFBS_None, // PSTXSSPpc
    CEFBS_None, // PSTXV
    CEFBS_None, // PSTXVP
    CEFBS_None, // PSTXVPnopc
    CEFBS_None, // PSTXVPonlypc
    CEFBS_None, // PSTXVPpc
    CEFBS_None, // PSTXVnopc
    CEFBS_None, // PSTXVonlypc
    CEFBS_None, // PSTXVpc
    CEFBS_None, // PTESYNCIO
    CEFBS_None, // PseudoEIEIO
    CEFBS_None, // RESTORE_ACC
    CEFBS_None, // RESTORE_CR
    CEFBS_None, // RESTORE_CRBIT
    CEFBS_None, // RESTORE_DMR
    CEFBS_None, // RESTORE_DMRP
    CEFBS_None, // RESTORE_QUADWORD
    CEFBS_None, // RESTORE_UACC
    CEFBS_None, // RESTORE_WACC
    CEFBS_None, // RFCI
    CEFBS_None, // RFDI
    CEFBS_None, // RFEBB
    CEFBS_None, // RFI
    CEFBS_None, // RFID
    CEFBS_None, // RFMCI
    CEFBS_None, // RLDCL
    CEFBS_None, // RLDCL_rec
    CEFBS_None, // RLDCR
    CEFBS_None, // RLDCR_rec
    CEFBS_None, // RLDIC
    CEFBS_None, // RLDICL
    CEFBS_None, // RLDICL_32
    CEFBS_None, // RLDICL_32_64
    CEFBS_None, // RLDICL_32_rec
    CEFBS_None, // RLDICL_rec
    CEFBS_None, // RLDICR
    CEFBS_None, // RLDICR_32
    CEFBS_None, // RLDICR_rec
    CEFBS_None, // RLDIC_rec
    CEFBS_None, // RLDIMI
    CEFBS_None, // RLDIMI_rec
    CEFBS_None, // RLWIMI
    CEFBS_None, // RLWIMI8
    CEFBS_None, // RLWIMI8_rec
    CEFBS_None, // RLWIMI_rec
    CEFBS_None, // RLWINM
    CEFBS_None, // RLWINM8
    CEFBS_None, // RLWINM8_rec
    CEFBS_None, // RLWINM_rec
    CEFBS_None, // RLWNM
    CEFBS_None, // RLWNM8
    CEFBS_None, // RLWNM8_rec
    CEFBS_None, // RLWNM_rec
    CEFBS_None, // ReadTB
    CEFBS_None, // SC
    CEFBS_None, // SCV
    CEFBS_None, // SELECT_CC_F16
    CEFBS_None, // SELECT_CC_F4
    CEFBS_None, // SELECT_CC_F8
    CEFBS_None, // SELECT_CC_I4
    CEFBS_None, // SELECT_CC_I8
    CEFBS_None, // SELECT_CC_SPE
    CEFBS_None, // SELECT_CC_SPE4
    CEFBS_None, // SELECT_CC_VRRC
    CEFBS_None, // SELECT_CC_VSFRC
    CEFBS_None, // SELECT_CC_VSRC
    CEFBS_None, // SELECT_CC_VSSRC
    CEFBS_None, // SELECT_F16
    CEFBS_None, // SELECT_F4
    CEFBS_None, // SELECT_F8
    CEFBS_None, // SELECT_I4
    CEFBS_None, // SELECT_I8
    CEFBS_None, // SELECT_SPE
    CEFBS_None, // SELECT_SPE4
    CEFBS_None, // SELECT_VRRC
    CEFBS_None, // SELECT_VSFRC
    CEFBS_None, // SELECT_VSRC
    CEFBS_None, // SELECT_VSSRC
    CEFBS_None, // SETB
    CEFBS_None, // SETB8
    CEFBS_None, // SETBC
    CEFBS_None, // SETBC8
    CEFBS_None, // SETBCR
    CEFBS_None, // SETBCR8
    CEFBS_None, // SETFLM
    CEFBS_None, // SETNBC
    CEFBS_None, // SETNBC8
    CEFBS_None, // SETNBCR
    CEFBS_None, // SETNBCR8
    CEFBS_None, // SETRND
    CEFBS_None, // SETRNDi
    CEFBS_None, // SLBFEE_rec
    CEFBS_None, // SLBIA
    CEFBS_None, // SLBIE
    CEFBS_None, // SLBIEG
    CEFBS_None, // SLBMFEE
    CEFBS_None, // SLBMFEV
    CEFBS_None, // SLBMTE
    CEFBS_None, // SLBSYNC
    CEFBS_None, // SLD
    CEFBS_None, // SLD_rec
    CEFBS_None, // SLW
    CEFBS_None, // SLW8
    CEFBS_None, // SLW8_rec
    CEFBS_None, // SLW_rec
    CEFBS_None, // SPELWZ
    CEFBS_None, // SPELWZX
    CEFBS_None, // SPESTW
    CEFBS_None, // SPESTWX
    CEFBS_None, // SPILL_ACC
    CEFBS_None, // SPILL_CR
    CEFBS_None, // SPILL_CRBIT
    CEFBS_None, // SPILL_DMR
    CEFBS_None, // SPILL_DMRP
    CEFBS_None, // SPILL_QUADWORD
    CEFBS_None, // SPILL_UACC
    CEFBS_None, // SPILL_WACC
    CEFBS_None, // SPLIT_QUADWORD
    CEFBS_None, // SRAD
    CEFBS_None, // SRADI
    CEFBS_None, // SRADI_32
    CEFBS_None, // SRADI_rec
    CEFBS_None, // SRAD_rec
    CEFBS_None, // SRAW
    CEFBS_None, // SRAW8
    CEFBS_None, // SRAW8_rec
    CEFBS_None, // SRAWI
    CEFBS_None, // SRAWI8
    CEFBS_None, // SRAWI8_rec
    CEFBS_None, // SRAWI_rec
    CEFBS_None, // SRAW_rec
    CEFBS_None, // SRD
    CEFBS_None, // SRD_rec
    CEFBS_None, // SRW
    CEFBS_None, // SRW8
    CEFBS_None, // SRW8_rec
    CEFBS_None, // SRW_rec
    CEFBS_None, // STB
    CEFBS_None, // STB8
    CEFBS_None, // STBCIX
    CEFBS_None, // STBCX
    CEFBS_None, // STBEPX
    CEFBS_None, // STBU
    CEFBS_None, // STBU8
    CEFBS_None, // STBUX
    CEFBS_None, // STBUX8
    CEFBS_None, // STBX
    CEFBS_None, // STBX8
    CEFBS_None, // STBXTLS
    CEFBS_None, // STBXTLS_
    CEFBS_None, // STBXTLS_32
    CEFBS_None, // STD
    CEFBS_None, // STDAT
    CEFBS_None, // STDBRX
    CEFBS_None, // STDCIX
    CEFBS_None, // STDCX
    CEFBS_None, // STDU
    CEFBS_None, // STDUX
    CEFBS_None, // STDX
    CEFBS_None, // STDXTLS
    CEFBS_None, // STDXTLS_
    CEFBS_None, // STFD
    CEFBS_None, // STFDEPX
    CEFBS_None, // STFDU
    CEFBS_None, // STFDUX
    CEFBS_None, // STFDX
    CEFBS_None, // STFDXTLS
    CEFBS_None, // STFDXTLS_
    CEFBS_None, // STFIWX
    CEFBS_None, // STFS
    CEFBS_None, // STFSU
    CEFBS_None, // STFSUX
    CEFBS_None, // STFSX
    CEFBS_None, // STFSXTLS
    CEFBS_None, // STFSXTLS_
    CEFBS_None, // STH
    CEFBS_None, // STH8
    CEFBS_None, // STHBRX
    CEFBS_None, // STHCIX
    CEFBS_None, // STHCX
    CEFBS_None, // STHEPX
    CEFBS_None, // STHU
    CEFBS_None, // STHU8
    CEFBS_None, // STHUX
    CEFBS_None, // STHUX8
    CEFBS_None, // STHX
    CEFBS_None, // STHX8
    CEFBS_None, // STHXTLS
    CEFBS_None, // STHXTLS_
    CEFBS_None, // STHXTLS_32
    CEFBS_None, // STMW
    CEFBS_None, // STOP
    CEFBS_None, // STQ
    CEFBS_None, // STQCX
    CEFBS_None, // STQX_PSEUDO
    CEFBS_None, // STSWI
    CEFBS_None, // STVEBX
    CEFBS_None, // STVEHX
    CEFBS_None, // STVEWX
    CEFBS_None, // STVX
    CEFBS_None, // STVXL
    CEFBS_None, // STW
    CEFBS_None, // STW8
    CEFBS_None, // STWAT
    CEFBS_None, // STWBRX
    CEFBS_None, // STWCIX
    CEFBS_None, // STWCX
    CEFBS_None, // STWEPX
    CEFBS_None, // STWU
    CEFBS_None, // STWU8
    CEFBS_None, // STWUX
    CEFBS_None, // STWUX8
    CEFBS_None, // STWX
    CEFBS_None, // STWX8
    CEFBS_None, // STWXTLS
    CEFBS_None, // STWXTLS_
    CEFBS_None, // STWXTLS_32
    CEFBS_None, // STXSD
    CEFBS_None, // STXSDX
    CEFBS_None, // STXSIBX
    CEFBS_None, // STXSIBXv
    CEFBS_None, // STXSIHX
    CEFBS_None, // STXSIHXv
    CEFBS_None, // STXSIWX
    CEFBS_None, // STXSSP
    CEFBS_None, // STXSSPX
    CEFBS_None, // STXV
    CEFBS_None, // STXVB16X
    CEFBS_None, // STXVD2X
    CEFBS_None, // STXVH8X
    CEFBS_None, // STXVL
    CEFBS_None, // STXVLL
    CEFBS_None, // STXVP
    CEFBS_None, // STXVPB32X
    CEFBS_None, // STXVPRL
    CEFBS_None, // STXVPRLL
    CEFBS_None, // STXVPX
    CEFBS_None, // STXVRBX
    CEFBS_None, // STXVRDX
    CEFBS_None, // STXVRHX
    CEFBS_None, // STXVRL
    CEFBS_None, // STXVRLL
    CEFBS_None, // STXVRWX
    CEFBS_None, // STXVW4X
    CEFBS_None, // STXVX
    CEFBS_None, // SUBF
    CEFBS_None, // SUBF8
    CEFBS_None, // SUBF8O
    CEFBS_None, // SUBF8O_rec
    CEFBS_None, // SUBF8_rec
    CEFBS_None, // SUBFC
    CEFBS_None, // SUBFC8
    CEFBS_None, // SUBFC8O
    CEFBS_None, // SUBFC8O_rec
    CEFBS_None, // SUBFC8_rec
    CEFBS_None, // SUBFCO
    CEFBS_None, // SUBFCO_rec
    CEFBS_None, // SUBFC_rec
    CEFBS_None, // SUBFE
    CEFBS_None, // SUBFE8
    CEFBS_None, // SUBFE8O
    CEFBS_None, // SUBFE8O_rec
    CEFBS_None, // SUBFE8_rec
    CEFBS_None, // SUBFEO
    CEFBS_None, // SUBFEO_rec
    CEFBS_None, // SUBFE_rec
    CEFBS_None, // SUBFIC
    CEFBS_None, // SUBFIC8
    CEFBS_None, // SUBFME
    CEFBS_None, // SUBFME8
    CEFBS_None, // SUBFME8O
    CEFBS_None, // SUBFME8O_rec
    CEFBS_None, // SUBFME8_rec
    CEFBS_None, // SUBFMEO
    CEFBS_None, // SUBFMEO_rec
    CEFBS_None, // SUBFME_rec
    CEFBS_None, // SUBFO
    CEFBS_None, // SUBFO_rec
    CEFBS_None, // SUBFUS
    CEFBS_None, // SUBFUS_rec
    CEFBS_None, // SUBFZE
    CEFBS_None, // SUBFZE8
    CEFBS_None, // SUBFZE8O
    CEFBS_None, // SUBFZE8O_rec
    CEFBS_None, // SUBFZE8_rec
    CEFBS_None, // SUBFZEO
    CEFBS_None, // SUBFZEO_rec
    CEFBS_None, // SUBFZE_rec
    CEFBS_None, // SUBF_rec
    CEFBS_None, // SYNC
    CEFBS_None, // SYNCP10
    CEFBS_None, // TABORT
    CEFBS_None, // TABORTDC
    CEFBS_None, // TABORTDCI
    CEFBS_None, // TABORTWC
    CEFBS_None, // TABORTWCI
    CEFBS_None, // TAILB
    CEFBS_None, // TAILB8
    CEFBS_None, // TAILBA
    CEFBS_None, // TAILBA8
    CEFBS_None, // TAILBCTR
    CEFBS_None, // TAILBCTR8
    CEFBS_None, // TBEGIN
    CEFBS_None, // TBEGIN_RET
    CEFBS_None, // TCHECK
    CEFBS_None, // TCHECK_RET
    CEFBS_None, // TCRETURNai
    CEFBS_None, // TCRETURNai8
    CEFBS_None, // TCRETURNdi
    CEFBS_None, // TCRETURNdi8
    CEFBS_None, // TCRETURNri
    CEFBS_None, // TCRETURNri8
    CEFBS_None, // TD
    CEFBS_None, // TDI
    CEFBS_None, // TEND
    CEFBS_None, // TLBIA
    CEFBS_None, // TLBIE
    CEFBS_None, // TLBIE8P9
    CEFBS_None, // TLBIEIO
    CEFBS_None, // TLBIEL
    CEFBS_None, // TLBIEP
    CEFBS_None, // TLBIEP8
    CEFBS_None, // TLBIEP9
    CEFBS_None, // TLBILX
    CEFBS_None, // TLBIVAX
    CEFBS_None, // TLBLD
    CEFBS_None, // TLBLI
    CEFBS_None, // TLBRE
    CEFBS_None, // TLBRE2
    CEFBS_None, // TLBSX
    CEFBS_None, // TLBSX2
    CEFBS_None, // TLBSX2D
    CEFBS_None, // TLBSYNC
    CEFBS_None, // TLBSYNCIO
    CEFBS_None, // TLBWE
    CEFBS_None, // TLBWE2
    CEFBS_None, // TLSGDAIX
    CEFBS_None, // TLSGDAIX8
    CEFBS_None, // TLSLDAIX
    CEFBS_None, // TLSLDAIX8
    CEFBS_None, // TRAP
    CEFBS_None, // TRECHKPT
    CEFBS_None, // TRECLAIM
    CEFBS_None, // TSR
    CEFBS_None, // TW
    CEFBS_None, // TWI
    CEFBS_None, // UNENCODED_NOP
    CEFBS_None, // UpdateGBR
    CEFBS_None, // VABSDUB
    CEFBS_None, // VABSDUH
    CEFBS_None, // VABSDUW
    CEFBS_None, // VADDCUQ
    CEFBS_None, // VADDCUW
    CEFBS_None, // VADDECUQ
    CEFBS_None, // VADDEUQM
    CEFBS_None, // VADDFP
    CEFBS_None, // VADDSBS
    CEFBS_None, // VADDSHS
    CEFBS_None, // VADDSWS
    CEFBS_None, // VADDUBM
    CEFBS_None, // VADDUBS
    CEFBS_None, // VADDUDM
    CEFBS_None, // VADDUHM
    CEFBS_None, // VADDUHS
    CEFBS_None, // VADDUQM
    CEFBS_None, // VADDUWM
    CEFBS_None, // VADDUWS
    CEFBS_None, // VAND
    CEFBS_None, // VANDC
    CEFBS_None, // VAVGSB
    CEFBS_None, // VAVGSH
    CEFBS_None, // VAVGSW
    CEFBS_None, // VAVGUB
    CEFBS_None, // VAVGUH
    CEFBS_None, // VAVGUW
    CEFBS_None, // VBPERMD
    CEFBS_None, // VBPERMQ
    CEFBS_None, // VCFSX
    CEFBS_None, // VCFSX_0
    CEFBS_None, // VCFUGED
    CEFBS_None, // VCFUX
    CEFBS_None, // VCFUX_0
    CEFBS_None, // VCIPHER
    CEFBS_None, // VCIPHERLAST
    CEFBS_None, // VCLRLB
    CEFBS_None, // VCLRRB
    CEFBS_None, // VCLZB
    CEFBS_None, // VCLZD
    CEFBS_None, // VCLZDM
    CEFBS_None, // VCLZH
    CEFBS_None, // VCLZLSBB
    CEFBS_None, // VCLZW
    CEFBS_None, // VCMPBFP
    CEFBS_None, // VCMPBFP_rec
    CEFBS_None, // VCMPEQFP
    CEFBS_None, // VCMPEQFP_rec
    CEFBS_None, // VCMPEQUB
    CEFBS_None, // VCMPEQUB_rec
    CEFBS_None, // VCMPEQUD
    CEFBS_None, // VCMPEQUD_rec
    CEFBS_None, // VCMPEQUH
    CEFBS_None, // VCMPEQUH_rec
    CEFBS_None, // VCMPEQUQ
    CEFBS_None, // VCMPEQUQ_rec
    CEFBS_None, // VCMPEQUW
    CEFBS_None, // VCMPEQUW_rec
    CEFBS_None, // VCMPGEFP
    CEFBS_None, // VCMPGEFP_rec
    CEFBS_None, // VCMPGTFP
    CEFBS_None, // VCMPGTFP_rec
    CEFBS_None, // VCMPGTSB
    CEFBS_None, // VCMPGTSB_rec
    CEFBS_None, // VCMPGTSD
    CEFBS_None, // VCMPGTSD_rec
    CEFBS_None, // VCMPGTSH
    CEFBS_None, // VCMPGTSH_rec
    CEFBS_None, // VCMPGTSQ
    CEFBS_None, // VCMPGTSQ_rec
    CEFBS_None, // VCMPGTSW
    CEFBS_None, // VCMPGTSW_rec
    CEFBS_None, // VCMPGTUB
    CEFBS_None, // VCMPGTUB_rec
    CEFBS_None, // VCMPGTUD
    CEFBS_None, // VCMPGTUD_rec
    CEFBS_None, // VCMPGTUH
    CEFBS_None, // VCMPGTUH_rec
    CEFBS_None, // VCMPGTUQ
    CEFBS_None, // VCMPGTUQ_rec
    CEFBS_None, // VCMPGTUW
    CEFBS_None, // VCMPGTUW_rec
    CEFBS_None, // VCMPNEB
    CEFBS_None, // VCMPNEB_rec
    CEFBS_None, // VCMPNEH
    CEFBS_None, // VCMPNEH_rec
    CEFBS_None, // VCMPNEW
    CEFBS_None, // VCMPNEW_rec
    CEFBS_None, // VCMPNEZB
    CEFBS_None, // VCMPNEZB_rec
    CEFBS_None, // VCMPNEZH
    CEFBS_None, // VCMPNEZH_rec
    CEFBS_None, // VCMPNEZW
    CEFBS_None, // VCMPNEZW_rec
    CEFBS_None, // VCMPSQ
    CEFBS_None, // VCMPUQ
    CEFBS_None, // VCNTMBB
    CEFBS_None, // VCNTMBD
    CEFBS_None, // VCNTMBH
    CEFBS_None, // VCNTMBW
    CEFBS_None, // VCTSXS
    CEFBS_None, // VCTSXS_0
    CEFBS_None, // VCTUXS
    CEFBS_None, // VCTUXS_0
    CEFBS_None, // VCTZB
    CEFBS_None, // VCTZD
    CEFBS_None, // VCTZDM
    CEFBS_None, // VCTZH
    CEFBS_None, // VCTZLSBB
    CEFBS_None, // VCTZW
    CEFBS_None, // VDIVESD
    CEFBS_None, // VDIVESQ
    CEFBS_None, // VDIVESW
    CEFBS_None, // VDIVEUD
    CEFBS_None, // VDIVEUQ
    CEFBS_None, // VDIVEUW
    CEFBS_None, // VDIVSD
    CEFBS_None, // VDIVSQ
    CEFBS_None, // VDIVSW
    CEFBS_None, // VDIVUD
    CEFBS_None, // VDIVUQ
    CEFBS_None, // VDIVUW
    CEFBS_None, // VEQV
    CEFBS_None, // VEXPANDBM
    CEFBS_None, // VEXPANDDM
    CEFBS_None, // VEXPANDHM
    CEFBS_None, // VEXPANDQM
    CEFBS_None, // VEXPANDWM
    CEFBS_None, // VEXPTEFP
    CEFBS_None, // VEXTDDVLX
    CEFBS_None, // VEXTDDVRX
    CEFBS_None, // VEXTDUBVLX
    CEFBS_None, // VEXTDUBVRX
    CEFBS_None, // VEXTDUHVLX
    CEFBS_None, // VEXTDUHVRX
    CEFBS_None, // VEXTDUWVLX
    CEFBS_None, // VEXTDUWVRX
    CEFBS_None, // VEXTRACTBM
    CEFBS_None, // VEXTRACTD
    CEFBS_None, // VEXTRACTDM
    CEFBS_None, // VEXTRACTHM
    CEFBS_None, // VEXTRACTQM
    CEFBS_None, // VEXTRACTUB
    CEFBS_None, // VEXTRACTUH
    CEFBS_None, // VEXTRACTUW
    CEFBS_None, // VEXTRACTWM
    CEFBS_None, // VEXTSB2D
    CEFBS_None, // VEXTSB2Ds
    CEFBS_None, // VEXTSB2W
    CEFBS_None, // VEXTSB2Ws
    CEFBS_None, // VEXTSD2Q
    CEFBS_None, // VEXTSH2D
    CEFBS_None, // VEXTSH2Ds
    CEFBS_None, // VEXTSH2W
    CEFBS_None, // VEXTSH2Ws
    CEFBS_None, // VEXTSW2D
    CEFBS_None, // VEXTSW2Ds
    CEFBS_None, // VEXTUBLX
    CEFBS_None, // VEXTUBRX
    CEFBS_None, // VEXTUHLX
    CEFBS_None, // VEXTUHRX
    CEFBS_None, // VEXTUWLX
    CEFBS_None, // VEXTUWRX
    CEFBS_None, // VGBBD
    CEFBS_None, // VGNB
    CEFBS_None, // VINSBLX
    CEFBS_None, // VINSBRX
    CEFBS_None, // VINSBVLX
    CEFBS_None, // VINSBVRX
    CEFBS_None, // VINSD
    CEFBS_None, // VINSDLX
    CEFBS_None, // VINSDRX
    CEFBS_None, // VINSERTB
    CEFBS_None, // VINSERTD
    CEFBS_None, // VINSERTH
    CEFBS_None, // VINSERTW
    CEFBS_None, // VINSHLX
    CEFBS_None, // VINSHRX
    CEFBS_None, // VINSHVLX
    CEFBS_None, // VINSHVRX
    CEFBS_None, // VINSW
    CEFBS_None, // VINSWLX
    CEFBS_None, // VINSWRX
    CEFBS_None, // VINSWVLX
    CEFBS_None, // VINSWVRX
    CEFBS_None, // VLOGEFP
    CEFBS_None, // VMADDFP
    CEFBS_None, // VMAXFP
    CEFBS_None, // VMAXSB
    CEFBS_None, // VMAXSD
    CEFBS_None, // VMAXSH
    CEFBS_None, // VMAXSW
    CEFBS_None, // VMAXUB
    CEFBS_None, // VMAXUD
    CEFBS_None, // VMAXUH
    CEFBS_None, // VMAXUW
    CEFBS_None, // VMHADDSHS
    CEFBS_None, // VMHRADDSHS
    CEFBS_None, // VMINFP
    CEFBS_None, // VMINSB
    CEFBS_None, // VMINSD
    CEFBS_None, // VMINSH
    CEFBS_None, // VMINSW
    CEFBS_None, // VMINUB
    CEFBS_None, // VMINUD
    CEFBS_None, // VMINUH
    CEFBS_None, // VMINUW
    CEFBS_None, // VMLADDUHM
    CEFBS_None, // VMODSD
    CEFBS_None, // VMODSQ
    CEFBS_None, // VMODSW
    CEFBS_None, // VMODUD
    CEFBS_None, // VMODUQ
    CEFBS_None, // VMODUW
    CEFBS_None, // VMRGEW
    CEFBS_None, // VMRGHB
    CEFBS_None, // VMRGHH
    CEFBS_None, // VMRGHW
    CEFBS_None, // VMRGLB
    CEFBS_None, // VMRGLH
    CEFBS_None, // VMRGLW
    CEFBS_None, // VMRGOW
    CEFBS_None, // VMSUMCUD
    CEFBS_None, // VMSUMMBM
    CEFBS_None, // VMSUMSHM
    CEFBS_None, // VMSUMSHS
    CEFBS_None, // VMSUMUBM
    CEFBS_None, // VMSUMUDM
    CEFBS_None, // VMSUMUHM
    CEFBS_None, // VMSUMUHS
    CEFBS_None, // VMUL10CUQ
    CEFBS_None, // VMUL10ECUQ
    CEFBS_None, // VMUL10EUQ
    CEFBS_None, // VMUL10UQ
    CEFBS_None, // VMULESB
    CEFBS_None, // VMULESD
    CEFBS_None, // VMULESH
    CEFBS_None, // VMULESW
    CEFBS_None, // VMULEUB
    CEFBS_None, // VMULEUD
    CEFBS_None, // VMULEUH
    CEFBS_None, // VMULEUW
    CEFBS_None, // VMULHSD
    CEFBS_None, // VMULHSW
    CEFBS_None, // VMULHUD
    CEFBS_None, // VMULHUW
    CEFBS_None, // VMULLD
    CEFBS_None, // VMULOSB
    CEFBS_None, // VMULOSD
    CEFBS_None, // VMULOSH
    CEFBS_None, // VMULOSW
    CEFBS_None, // VMULOUB
    CEFBS_None, // VMULOUD
    CEFBS_None, // VMULOUH
    CEFBS_None, // VMULOUW
    CEFBS_None, // VMULUWM
    CEFBS_None, // VNAND
    CEFBS_None, // VNCIPHER
    CEFBS_None, // VNCIPHERLAST
    CEFBS_None, // VNEGD
    CEFBS_None, // VNEGW
    CEFBS_None, // VNMSUBFP
    CEFBS_None, // VNOR
    CEFBS_None, // VOR
    CEFBS_None, // VORC
    CEFBS_None, // VPDEPD
    CEFBS_None, // VPERM
    CEFBS_None, // VPERMR
    CEFBS_None, // VPERMXOR
    CEFBS_None, // VPEXTD
    CEFBS_None, // VPKPX
    CEFBS_None, // VPKSDSS
    CEFBS_None, // VPKSDUS
    CEFBS_None, // VPKSHSS
    CEFBS_None, // VPKSHUS
    CEFBS_None, // VPKSWSS
    CEFBS_None, // VPKSWUS
    CEFBS_None, // VPKUDUM
    CEFBS_None, // VPKUDUS
    CEFBS_None, // VPKUHUM
    CEFBS_None, // VPKUHUS
    CEFBS_None, // VPKUWUM
    CEFBS_None, // VPKUWUS
    CEFBS_None, // VPMSUMB
    CEFBS_None, // VPMSUMD
    CEFBS_None, // VPMSUMH
    CEFBS_None, // VPMSUMW
    CEFBS_None, // VPOPCNTB
    CEFBS_None, // VPOPCNTD
    CEFBS_None, // VPOPCNTH
    CEFBS_None, // VPOPCNTW
    CEFBS_None, // VPRTYBD
    CEFBS_None, // VPRTYBQ
    CEFBS_None, // VPRTYBW
    CEFBS_None, // VREFP
    CEFBS_None, // VRFIM
    CEFBS_None, // VRFIN
    CEFBS_None, // VRFIP
    CEFBS_None, // VRFIZ
    CEFBS_None, // VRLB
    CEFBS_None, // VRLD
    CEFBS_None, // VRLDMI
    CEFBS_None, // VRLDNM
    CEFBS_None, // VRLH
    CEFBS_None, // VRLQ
    CEFBS_None, // VRLQMI
    CEFBS_None, // VRLQNM
    CEFBS_None, // VRLW
    CEFBS_None, // VRLWMI
    CEFBS_None, // VRLWNM
    CEFBS_None, // VRSQRTEFP
    CEFBS_None, // VSBOX
    CEFBS_None, // VSEL
    CEFBS_None, // VSHASIGMAD
    CEFBS_None, // VSHASIGMAW
    CEFBS_None, // VSL
    CEFBS_None, // VSLB
    CEFBS_None, // VSLD
    CEFBS_None, // VSLDBI
    CEFBS_None, // VSLDOI
    CEFBS_None, // VSLH
    CEFBS_None, // VSLO
    CEFBS_None, // VSLQ
    CEFBS_None, // VSLV
    CEFBS_None, // VSLW
    CEFBS_None, // VSPLTB
    CEFBS_None, // VSPLTBs
    CEFBS_None, // VSPLTH
    CEFBS_None, // VSPLTHs
    CEFBS_None, // VSPLTISB
    CEFBS_None, // VSPLTISH
    CEFBS_None, // VSPLTISW
    CEFBS_None, // VSPLTW
    CEFBS_None, // VSR
    CEFBS_None, // VSRAB
    CEFBS_None, // VSRAD
    CEFBS_None, // VSRAH
    CEFBS_None, // VSRAQ
    CEFBS_None, // VSRAW
    CEFBS_None, // VSRB
    CEFBS_None, // VSRD
    CEFBS_None, // VSRDBI
    CEFBS_None, // VSRH
    CEFBS_None, // VSRO
    CEFBS_None, // VSRQ
    CEFBS_None, // VSRV
    CEFBS_None, // VSRW
    CEFBS_None, // VSTRIBL
    CEFBS_None, // VSTRIBL_rec
    CEFBS_None, // VSTRIBR
    CEFBS_None, // VSTRIBR_rec
    CEFBS_None, // VSTRIHL
    CEFBS_None, // VSTRIHL_rec
    CEFBS_None, // VSTRIHR
    CEFBS_None, // VSTRIHR_rec
    CEFBS_None, // VSUBCUQ
    CEFBS_None, // VSUBCUW
    CEFBS_None, // VSUBECUQ
    CEFBS_None, // VSUBEUQM
    CEFBS_None, // VSUBFP
    CEFBS_None, // VSUBSBS
    CEFBS_None, // VSUBSHS
    CEFBS_None, // VSUBSWS
    CEFBS_None, // VSUBUBM
    CEFBS_None, // VSUBUBS
    CEFBS_None, // VSUBUDM
    CEFBS_None, // VSUBUHM
    CEFBS_None, // VSUBUHS
    CEFBS_None, // VSUBUQM
    CEFBS_None, // VSUBUWM
    CEFBS_None, // VSUBUWS
    CEFBS_None, // VSUM2SWS
    CEFBS_None, // VSUM4SBS
    CEFBS_None, // VSUM4SHS
    CEFBS_None, // VSUM4UBS
    CEFBS_None, // VSUMSWS
    CEFBS_None, // VUCMPRHB
    CEFBS_None, // VUCMPRHH
    CEFBS_None, // VUCMPRHN
    CEFBS_None, // VUCMPRLB
    CEFBS_None, // VUCMPRLH
    CEFBS_None, // VUCMPRLN
    CEFBS_None, // VUPKHPX
    CEFBS_None, // VUPKHSB
    CEFBS_None, // VUPKHSH
    CEFBS_None, // VUPKHSNTOB
    CEFBS_None, // VUPKHSW
    CEFBS_None, // VUPKINT4TOBF16
    CEFBS_None, // VUPKINT4TOFP32
    CEFBS_None, // VUPKINT8TOBF16
    CEFBS_None, // VUPKINT8TOFP32
    CEFBS_None, // VUPKLPX
    CEFBS_None, // VUPKLSB
    CEFBS_None, // VUPKLSH
    CEFBS_None, // VUPKLSNTOB
    CEFBS_None, // VUPKLSW
    CEFBS_None, // VXOR
    CEFBS_None, // V_SET0
    CEFBS_None, // V_SET0B
    CEFBS_None, // V_SET0H
    CEFBS_None, // V_SETALLONES
    CEFBS_None, // V_SETALLONESB
    CEFBS_None, // V_SETALLONESH
    CEFBS_None, // WAIT
    CEFBS_None, // WAITP10
    CEFBS_None, // WRTEE
    CEFBS_None, // WRTEEI
    CEFBS_None, // XOR
    CEFBS_None, // XOR8
    CEFBS_None, // XOR8_rec
    CEFBS_None, // XORI
    CEFBS_None, // XORI8
    CEFBS_None, // XORIS
    CEFBS_None, // XORIS8
    CEFBS_None, // XOR_rec
    CEFBS_None, // XSABSDP
    CEFBS_None, // XSABSQP
    CEFBS_None, // XSADDADDSUQM
    CEFBS_None, // XSADDADDUQM
    CEFBS_None, // XSADDDP
    CEFBS_None, // XSADDQP
    CEFBS_None, // XSADDQPO
    CEFBS_None, // XSADDSP
    CEFBS_None, // XSADDSUBSUQM
    CEFBS_None, // XSADDSUBUQM
    CEFBS_None, // XSCMPEQDP
    CEFBS_None, // XSCMPEQQP
    CEFBS_None, // XSCMPEXPDP
    CEFBS_None, // XSCMPEXPQP
    CEFBS_None, // XSCMPGEDP
    CEFBS_None, // XSCMPGEQP
    CEFBS_None, // XSCMPGTDP
    CEFBS_None, // XSCMPGTQP
    CEFBS_None, // XSCMPODP
    CEFBS_None, // XSCMPOQP
    CEFBS_None, // XSCMPUDP
    CEFBS_None, // XSCMPUQP
    CEFBS_None, // XSCPSGNDP
    CEFBS_None, // XSCPSGNQP
    CEFBS_None, // XSCVDPHP
    CEFBS_None, // XSCVDPQP
    CEFBS_None, // XSCVDPSP
    CEFBS_None, // XSCVDPSPN
    CEFBS_None, // XSCVDPSXDS
    CEFBS_None, // XSCVDPSXDSs
    CEFBS_None, // XSCVDPSXWS
    CEFBS_None, // XSCVDPSXWSs
    CEFBS_None, // XSCVDPUXDS
    CEFBS_None, // XSCVDPUXDSs
    CEFBS_None, // XSCVDPUXWS
    CEFBS_None, // XSCVDPUXWSs
    CEFBS_None, // XSCVHPDP
    CEFBS_None, // XSCVQPDP
    CEFBS_None, // XSCVQPDPO
    CEFBS_None, // XSCVQPSDZ
    CEFBS_None, // XSCVQPSQZ
    CEFBS_None, // XSCVQPSWZ
    CEFBS_None, // XSCVQPUDZ
    CEFBS_None, // XSCVQPUQZ
    CEFBS_None, // XSCVQPUWZ
    CEFBS_None, // XSCVSDQP
    CEFBS_None, // XSCVSPDP
    CEFBS_None, // XSCVSPDPN
    CEFBS_None, // XSCVSQQP
    CEFBS_None, // XSCVSXDDP
    CEFBS_None, // XSCVSXDSP
    CEFBS_None, // XSCVUDQP
    CEFBS_None, // XSCVUQQP
    CEFBS_None, // XSCVUXDDP
    CEFBS_None, // XSCVUXDSP
    CEFBS_None, // XSDIVDP
    CEFBS_None, // XSDIVQP
    CEFBS_None, // XSDIVQPO
    CEFBS_None, // XSDIVSP
    CEFBS_None, // XSIEXPDP
    CEFBS_None, // XSIEXPQP
    CEFBS_None, // XSMADDADP
    CEFBS_None, // XSMADDASP
    CEFBS_None, // XSMADDMDP
    CEFBS_None, // XSMADDMSP
    CEFBS_None, // XSMADDQP
    CEFBS_None, // XSMADDQPO
    CEFBS_None, // XSMAXCDP
    CEFBS_None, // XSMAXCQP
    CEFBS_None, // XSMAXDP
    CEFBS_None, // XSMAXJDP
    CEFBS_None, // XSMERGE2T1UQM
    CEFBS_None, // XSMERGE2T2UQM
    CEFBS_None, // XSMERGE2T3UQM
    CEFBS_None, // XSMERGE3T1UQM
    CEFBS_None, // XSMINCDP
    CEFBS_None, // XSMINCQP
    CEFBS_None, // XSMINDP
    CEFBS_None, // XSMINJDP
    CEFBS_None, // XSMSUBADP
    CEFBS_None, // XSMSUBASP
    CEFBS_None, // XSMSUBMDP
    CEFBS_None, // XSMSUBMSP
    CEFBS_None, // XSMSUBQP
    CEFBS_None, // XSMSUBQPO
    CEFBS_None, // XSMULDP
    CEFBS_None, // XSMULQP
    CEFBS_None, // XSMULQPO
    CEFBS_None, // XSMULSP
    CEFBS_None, // XSNABSDP
    CEFBS_None, // XSNABSDPs
    CEFBS_None, // XSNABSQP
    CEFBS_None, // XSNEGDP
    CEFBS_None, // XSNEGQP
    CEFBS_None, // XSNMADDADP
    CEFBS_None, // XSNMADDASP
    CEFBS_None, // XSNMADDMDP
    CEFBS_None, // XSNMADDMSP
    CEFBS_None, // XSNMADDQP
    CEFBS_None, // XSNMADDQPO
    CEFBS_None, // XSNMSUBADP
    CEFBS_None, // XSNMSUBASP
    CEFBS_None, // XSNMSUBMDP
    CEFBS_None, // XSNMSUBMSP
    CEFBS_None, // XSNMSUBQP
    CEFBS_None, // XSNMSUBQPO
    CEFBS_None, // XSRDPI
    CEFBS_None, // XSRDPIC
    CEFBS_None, // XSRDPIM
    CEFBS_None, // XSRDPIP
    CEFBS_None, // XSRDPIZ
    CEFBS_None, // XSREBASE2T1UQM
    CEFBS_None, // XSREBASE2T2UQM
    CEFBS_None, // XSREBASE2T3UQM
    CEFBS_None, // XSREBASE2T4UQM
    CEFBS_None, // XSREBASE3T1UQM
    CEFBS_None, // XSREBASE3T2UQM
    CEFBS_None, // XSREBASE3T3UQM
    CEFBS_None, // XSREDP
    CEFBS_None, // XSRESP
    CEFBS_None, // XSRQPI
    CEFBS_None, // XSRQPIX
    CEFBS_None, // XSRQPXP
    CEFBS_None, // XSRSP
    CEFBS_None, // XSRSQRTEDP
    CEFBS_None, // XSRSQRTESP
    CEFBS_None, // XSSQRTDP
    CEFBS_None, // XSSQRTQP
    CEFBS_None, // XSSQRTQPO
    CEFBS_None, // XSSQRTSP
    CEFBS_None, // XSSUBDP
    CEFBS_None, // XSSUBQP
    CEFBS_None, // XSSUBQPO
    CEFBS_None, // XSSUBSP
    CEFBS_None, // XSTDIVDP
    CEFBS_None, // XSTSQRTDP
    CEFBS_None, // XSTSTDCDP
    CEFBS_None, // XSTSTDCQP
    CEFBS_None, // XSTSTDCSP
    CEFBS_None, // XSXEXPDP
    CEFBS_None, // XSXEXPQP
    CEFBS_None, // XSXSIGDP
    CEFBS_None, // XSXSIGQP
    CEFBS_None, // XVABSDP
    CEFBS_None, // XVABSSP
    CEFBS_None, // XVADDDP
    CEFBS_None, // XVADDSP
    CEFBS_None, // XVADDUHM
    CEFBS_None, // XVADDUWM
    CEFBS_None, // XVBF16GER2
    CEFBS_None, // XVBF16GER2NN
    CEFBS_None, // XVBF16GER2NP
    CEFBS_None, // XVBF16GER2PN
    CEFBS_None, // XVBF16GER2PP
    CEFBS_None, // XVBF16GER2W
    CEFBS_None, // XVBF16GER2WNN
    CEFBS_None, // XVBF16GER2WNP
    CEFBS_None, // XVBF16GER2WPN
    CEFBS_None, // XVBF16GER2WPP
    CEFBS_None, // XVCMPEQDP
    CEFBS_None, // XVCMPEQDP_rec
    CEFBS_None, // XVCMPEQSP
    CEFBS_None, // XVCMPEQSP_rec
    CEFBS_None, // XVCMPGEDP
    CEFBS_None, // XVCMPGEDP_rec
    CEFBS_None, // XVCMPGESP
    CEFBS_None, // XVCMPGESP_rec
    CEFBS_None, // XVCMPGTDP
    CEFBS_None, // XVCMPGTDP_rec
    CEFBS_None, // XVCMPGTSP
    CEFBS_None, // XVCMPGTSP_rec
    CEFBS_None, // XVCPSGNDP
    CEFBS_None, // XVCPSGNSP
    CEFBS_None, // XVCVBF16SPN
    CEFBS_None, // XVCVDPSP
    CEFBS_None, // XVCVDPSXDS
    CEFBS_None, // XVCVDPSXWS
    CEFBS_None, // XVCVDPUXDS
    CEFBS_None, // XVCVDPUXWS
    CEFBS_None, // XVCVHPSP
    CEFBS_None, // XVCVSPBF16
    CEFBS_None, // XVCVSPDP
    CEFBS_None, // XVCVSPHP
    CEFBS_None, // XVCVSPSXDS
    CEFBS_None, // XVCVSPSXWS
    CEFBS_None, // XVCVSPUXDS
    CEFBS_None, // XVCVSPUXWS
    CEFBS_None, // XVCVSXDDP
    CEFBS_None, // XVCVSXDSP
    CEFBS_None, // XVCVSXWDP
    CEFBS_None, // XVCVSXWSP
    CEFBS_None, // XVCVUXDDP
    CEFBS_None, // XVCVUXDSP
    CEFBS_None, // XVCVUXWDP
    CEFBS_None, // XVCVUXWSP
    CEFBS_None, // XVDIVDP
    CEFBS_None, // XVDIVSP
    CEFBS_None, // XVF16GER2
    CEFBS_None, // XVF16GER2NN
    CEFBS_None, // XVF16GER2NP
    CEFBS_None, // XVF16GER2PN
    CEFBS_None, // XVF16GER2PP
    CEFBS_None, // XVF16GER2W
    CEFBS_None, // XVF16GER2WNN
    CEFBS_None, // XVF16GER2WNP
    CEFBS_None, // XVF16GER2WPN
    CEFBS_None, // XVF16GER2WPP
    CEFBS_None, // XVF32GER
    CEFBS_None, // XVF32GERNN
    CEFBS_None, // XVF32GERNP
    CEFBS_None, // XVF32GERPN
    CEFBS_None, // XVF32GERPP
    CEFBS_None, // XVF32GERW
    CEFBS_None, // XVF32GERWNN
    CEFBS_None, // XVF32GERWNP
    CEFBS_None, // XVF32GERWPN
    CEFBS_None, // XVF32GERWPP
    CEFBS_None, // XVF64GER
    CEFBS_None, // XVF64GERNN
    CEFBS_None, // XVF64GERNP
    CEFBS_None, // XVF64GERPN
    CEFBS_None, // XVF64GERPP
    CEFBS_None, // XVF64GERW
    CEFBS_None, // XVF64GERWNN
    CEFBS_None, // XVF64GERWNP
    CEFBS_None, // XVF64GERWPN
    CEFBS_None, // XVF64GERWPP
    CEFBS_None, // XVI16GER2
    CEFBS_None, // XVI16GER2PP
    CEFBS_None, // XVI16GER2S
    CEFBS_None, // XVI16GER2SPP
    CEFBS_None, // XVI16GER2SW
    CEFBS_None, // XVI16GER2SWPP
    CEFBS_None, // XVI16GER2W
    CEFBS_None, // XVI16GER2WPP
    CEFBS_None, // XVI4GER8
    CEFBS_None, // XVI4GER8PP
    CEFBS_None, // XVI4GER8W
    CEFBS_None, // XVI4GER8WPP
    CEFBS_None, // XVI8GER4
    CEFBS_None, // XVI8GER4PP
    CEFBS_None, // XVI8GER4SPP
    CEFBS_None, // XVI8GER4W
    CEFBS_None, // XVI8GER4WPP
    CEFBS_None, // XVI8GER4WSPP
    CEFBS_None, // XVIEXPDP
    CEFBS_None, // XVIEXPSP
    CEFBS_None, // XVMADDADP
    CEFBS_None, // XVMADDASP
    CEFBS_None, // XVMADDMDP
    CEFBS_None, // XVMADDMSP
    CEFBS_None, // XVMAXDP
    CEFBS_None, // XVMAXSP
    CEFBS_None, // XVMINDP
    CEFBS_None, // XVMINSP
    CEFBS_None, // XVMSUBADP
    CEFBS_None, // XVMSUBASP
    CEFBS_None, // XVMSUBMDP
    CEFBS_None, // XVMSUBMSP
    CEFBS_None, // XVMULDP
    CEFBS_None, // XVMULHSH
    CEFBS_None, // XVMULHSW
    CEFBS_None, // XVMULHUH
    CEFBS_None, // XVMULHUW
    CEFBS_None, // XVMULSP
    CEFBS_None, // XVMULUHM
    CEFBS_None, // XVMULUWM
    CEFBS_None, // XVNABSDP
    CEFBS_None, // XVNABSSP
    CEFBS_None, // XVNEGDP
    CEFBS_None, // XVNEGSP
    CEFBS_None, // XVNMADDADP
    CEFBS_None, // XVNMADDASP
    CEFBS_None, // XVNMADDMDP
    CEFBS_None, // XVNMADDMSP
    CEFBS_None, // XVNMSUBADP
    CEFBS_None, // XVNMSUBASP
    CEFBS_None, // XVNMSUBMDP
    CEFBS_None, // XVNMSUBMSP
    CEFBS_None, // XVRDPI
    CEFBS_None, // XVRDPIC
    CEFBS_None, // XVRDPIM
    CEFBS_None, // XVRDPIP
    CEFBS_None, // XVRDPIZ
    CEFBS_None, // XVREDP
    CEFBS_None, // XVRESP
    CEFBS_None, // XVRLW
    CEFBS_None, // XVRSPI
    CEFBS_None, // XVRSPIC
    CEFBS_None, // XVRSPIM
    CEFBS_None, // XVRSPIP
    CEFBS_None, // XVRSPIZ
    CEFBS_None, // XVRSQRTEDP
    CEFBS_None, // XVRSQRTESP
    CEFBS_None, // XVSQRTDP
    CEFBS_None, // XVSQRTSP
    CEFBS_None, // XVSUBDP
    CEFBS_None, // XVSUBSP
    CEFBS_None, // XVSUBUHM
    CEFBS_None, // XVSUBUWM
    CEFBS_None, // XVTDIVDP
    CEFBS_None, // XVTDIVSP
    CEFBS_None, // XVTLSBB
    CEFBS_None, // XVTSQRTDP
    CEFBS_None, // XVTSQRTSP
    CEFBS_None, // XVTSTDCDP
    CEFBS_None, // XVTSTDCSP
    CEFBS_None, // XVXEXPDP
    CEFBS_None, // XVXEXPSP
    CEFBS_None, // XVXSIGDP
    CEFBS_None, // XVXSIGSP
    CEFBS_None, // XXAESDECP
    CEFBS_None, // XXAESENCP
    CEFBS_None, // XXAESGENLKP
    CEFBS_None, // XXBLENDVB
    CEFBS_None, // XXBLENDVD
    CEFBS_None, // XXBLENDVH
    CEFBS_None, // XXBLENDVW
    CEFBS_None, // XXBRD
    CEFBS_None, // XXBRH
    CEFBS_None, // XXBRQ
    CEFBS_None, // XXBRW
    CEFBS_None, // XXEVAL
    CEFBS_None, // XXEXTRACTUW
    CEFBS_None, // XXGENPCVBM
    CEFBS_None, // XXGENPCVDM
    CEFBS_None, // XXGENPCVHM
    CEFBS_None, // XXGENPCVWM
    CEFBS_None, // XXGFMUL128
    CEFBS_None, // XXINSERTW
    CEFBS_None, // XXLAND
    CEFBS_None, // XXLANDC
    CEFBS_None, // XXLEQV
    CEFBS_None, // XXLEQVOnes
    CEFBS_None, // XXLNAND
    CEFBS_None, // XXLNOR
    CEFBS_None, // XXLOR
    CEFBS_None, // XXLORC
    CEFBS_None, // XXLORf
    CEFBS_None, // XXLXOR
    CEFBS_None, // XXLXORdpz
    CEFBS_None, // XXLXORspz
    CEFBS_None, // XXLXORz
    CEFBS_None, // XXMFACC
    CEFBS_None, // XXMFACCW
    CEFBS_None, // XXMRGHW
    CEFBS_None, // XXMRGLW
    CEFBS_None, // XXMTACC
    CEFBS_None, // XXMTACCW
    CEFBS_None, // XXMULMUL
    CEFBS_None, // XXMULMULHIADD
    CEFBS_None, // XXMULMULLOADD
    CEFBS_None, // XXPERM
    CEFBS_None, // XXPERMDI
    CEFBS_None, // XXPERMDIs
    CEFBS_None, // XXPERMR
    CEFBS_None, // XXPERMX
    CEFBS_None, // XXSEL
    CEFBS_None, // XXSETACCZ
    CEFBS_None, // XXSLDWI
    CEFBS_None, // XXSLDWIs
    CEFBS_None, // XXSPLTI32DX
    CEFBS_None, // XXSPLTIB
    CEFBS_None, // XXSPLTIDP
    CEFBS_None, // XXSPLTIW
    CEFBS_None, // XXSPLTW
    CEFBS_None, // XXSPLTWs
    CEFBS_None, // XXSSUMUDM
    CEFBS_None, // XXSSUMUDMC
    CEFBS_None, // XXSSUMUDMCEXT
    CEFBS_None, // gBC
    CEFBS_None, // gBCA
    CEFBS_None, // gBCAat
    CEFBS_None, // gBCCTR
    CEFBS_None, // gBCCTRL
    CEFBS_None, // gBCL
    CEFBS_None, // gBCLA
    CEFBS_None, // gBCLAat
    CEFBS_None, // gBCLR
    CEFBS_None, // gBCLRL
    CEFBS_None, // gBCLat
    CEFBS_None, // gBCat
  };

  assert(Opcode < 3003);
  return FeatureBitsets[RequiredFeaturesRefs[Opcode]];
}


} // namespace llvm::PPC_MC

#endif // GET_COMPUTE_FEATURES

#ifdef GET_AVAILABLE_OPCODE_CHECKER
#undef GET_AVAILABLE_OPCODE_CHECKER

namespace llvm::PPC_MC {

bool isOpcodeAvailable(unsigned Opcode, const FeatureBitset &Features) {
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  return !MissingFeatures.any();
}

} // namespace llvm::PPC_MC

#endif // GET_AVAILABLE_OPCODE_CHECKER

#ifdef ENABLE_INSTR_PREDICATE_VERIFIER
#undef ENABLE_INSTR_PREDICATE_VERIFIER

#include <sstream>

namespace llvm::PPC_MC {

#ifndef NDEBUG
static const char *SubtargetFeatureNames[] = {
  "Feature_ModernAs",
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
    Msg << "Attempting to emit " << &PPCInstrNameData[PPCInstrNameIndices[Opcode]]
        << " instruction but the ";
    for (unsigned i = 0, e = MissingFeatures.size(); i != e; ++i)
      if (MissingFeatures.test(i))
        Msg << SubtargetFeatureNames[i] << " ";
    Msg << "predicate(s) are not met";
    report_fatal_error(Msg.str().c_str());
  }
#endif // NDEBUG
}

} // namespace llvm::PPC_MC

#endif // ENABLE_INSTR_PREDICATE_VERIFIER

#ifdef GET_INSTRMAP_INFO
#undef GET_INSTRMAP_INFO

namespace llvm::PPC {

enum Interpretation64Bit {
  Interpretation64Bit_1
};

enum IsVSXFMAAlt {
  IsVSXFMAAlt_1
};

enum RC {
  RC_0,
  RC_1
};

// get64BitInstrFromSignedExt32BitInstr
LLVM_READONLY
int32_t get64BitInstrFromSignedExt32BitInstr(uint32_t Opcode) {
  using namespace PPC;
  static constexpr uint32_t Table[][2] = {
    { ANDI_rec, ANDI8_rec },
    { EXTSB, EXTSB8 },
    { EXTSB8_32_64, EXTSB8 },
    { EXTSB_rec, EXTSB8_rec },
    { EXTSH, EXTSH8 },
    { EXTSH8_32_64, EXTSH8 },
    { EXTSH_rec, EXTSH8_rec },
    { EXTSW, EXTSW_32_64 },
    { EXTSW_rec, EXTSW_32_64_rec },
    { LBZ, LBZ8 },
    { LBZX, LBZX8 },
    { LHA, LHA8 },
    { LHAX, LHAX8 },
    { LHZ, LHZ8 },
    { LHZX, LHZX8 },
    { LI, LI8 },
    { LIS, LIS8 },
    { SETB, SETB8 },
    { SETBC, SETBC8 },
    { SETBCR, SETBCR8 },
    { SETNBC, SETNBC8 },
    { SETNBCR, SETNBCR8 },
    { SRAW, SRAW8 },
    { SRAWI, SRAWI8 },
    { SRAWI_rec, SRAWI8_rec },
    { SRAW_rec, SRAW8_rec },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 26;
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

// getAltVSXFMAOpcode
LLVM_READONLY
int32_t getAltVSXFMAOpcode(uint32_t Opcode) {
  using namespace PPC;
  static constexpr uint32_t Table[][2] = {
    { XSMADDADP, XSMADDMDP },
    { XSMADDASP, XSMADDMSP },
    { XSMSUBADP, XSMSUBMDP },
    { XSMSUBASP, XSMSUBMSP },
    { XSNMADDADP, XSNMADDMDP },
    { XSNMADDASP, XSNMADDMSP },
    { XSNMSUBADP, XSNMSUBMDP },
    { XSNMSUBASP, XSNMSUBMSP },
    { XVMADDADP, XVMADDMDP },
    { XVMADDASP, XVMADDMSP },
    { XVMSUBADP, XVMSUBMDP },
    { XVMSUBASP, XVMSUBMSP },
    { XVNMADDADP, XVNMADDMDP },
    { XVNMADDASP, XVNMADDMSP },
    { XVNMSUBADP, XVNMSUBMDP },
    { XVNMSUBASP, XVNMSUBMSP },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 16;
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

// getNonRecordFormOpcode
LLVM_READONLY
int32_t getNonRecordFormOpcode(uint32_t Opcode) {
  using namespace PPC;
  static constexpr uint32_t Table[][2] = {
    { ADD4O_rec, ADD4O },
    { ADD4_rec, ADD4 },
    { ADD8O_rec, ADD8O },
    { ADD8_rec, ADD8 },
    { ADDC8O_rec, ADDC8O },
    { ADDC8_rec, ADDC8 },
    { ADDCO_rec, ADDCO },
    { ADDC_rec, ADDC },
    { ADDE8O_rec, ADDE8O },
    { ADDE8_rec, ADDE8 },
    { ADDEO_rec, ADDEO },
    { ADDE_rec, ADDE },
    { ADDIC_rec, ADDIC },
    { ADDME8O_rec, ADDME8O },
    { ADDME8_rec, ADDME8 },
    { ADDMEO_rec, ADDMEO },
    { ADDME_rec, ADDME },
    { ADDZE8O_rec, ADDZE8O },
    { ADDZE8_rec, ADDZE8 },
    { ADDZEO_rec, ADDZEO },
    { ADDZE_rec, ADDZE },
    { AND8_rec, AND8 },
    { ANDC8_rec, ANDC8 },
    { ANDC_rec, ANDC },
    { AND_rec, AND },
    { CNTLZD_rec, CNTLZD },
    { CNTLZW8_rec, CNTLZW8 },
    { CNTLZW_rec, CNTLZW },
    { CNTTZD_rec, CNTTZD },
    { CNTTZW8_rec, CNTTZW8 },
    { CNTTZW_rec, CNTTZW },
    { DADDQ_rec, DADDQ },
    { DADD_rec, DADD },
    { DCFFIXQ_rec, DCFFIXQ },
    { DCFFIX_rec, DCFFIX },
    { DCTDP_rec, DCTDP },
    { DCTFIXQ_rec, DCTFIXQ },
    { DCTFIX_rec, DCTFIX },
    { DCTQPQ_rec, DCTQPQ },
    { DDEDPDQ_rec, DDEDPDQ },
    { DDEDPD_rec, DDEDPD },
    { DDIVQ_rec, DDIVQ },
    { DDIV_rec, DDIV },
    { DENBCDQ_rec, DENBCDQ },
    { DENBCD_rec, DENBCD },
    { DIEXQ_rec, DIEXQ },
    { DIEX_rec, DIEX },
    { DIVDEO_rec, DIVDEO },
    { DIVDEUO_rec, DIVDEUO },
    { DIVDEU_rec, DIVDEU },
    { DIVDE_rec, DIVDE },
    { DIVDO_rec, DIVDO },
    { DIVDUO_rec, DIVDUO },
    { DIVDU_rec, DIVDU },
    { DIVD_rec, DIVD },
    { DIVWEO_rec, DIVWEO },
    { DIVWEUO_rec, DIVWEUO },
    { DIVWEU_rec, DIVWEU },
    { DIVWE_rec, DIVWE },
    { DIVWO_rec, DIVWO },
    { DIVWUO_rec, DIVWUO },
    { DIVWU_rec, DIVWU },
    { DIVW_rec, DIVW },
    { DMULQ_rec, DMULQ },
    { DMUL_rec, DMUL },
    { DQUAIQ_rec, DQUAIQ },
    { DQUAI_rec, DQUAI },
    { DQUAQ_rec, DQUAQ },
    { DQUA_rec, DQUA },
    { DRDPQ_rec, DRDPQ },
    { DRINTNQ_rec, DRINTNQ },
    { DRINTN_rec, DRINTN },
    { DRINTXQ_rec, DRINTXQ },
    { DRINTX_rec, DRINTX },
    { DRRNDQ_rec, DRRNDQ },
    { DRRND_rec, DRRND },
    { DRSP_rec, DRSP },
    { DSCLIQ_rec, DSCLIQ },
    { DSCLI_rec, DSCLI },
    { DSCRIQ_rec, DSCRIQ },
    { DSCRI_rec, DSCRI },
    { DSUBQ_rec, DSUBQ },
    { DSUB_rec, DSUB },
    { DXEXQ_rec, DXEXQ },
    { DXEX_rec, DXEX },
    { EQV8_rec, EQV8 },
    { EQV_rec, EQV },
    { EXTSB8_rec, EXTSB8 },
    { EXTSB_rec, EXTSB },
    { EXTSH8_rec, EXTSH8 },
    { EXTSH_rec, EXTSH },
    { EXTSWSLI_32_64_rec, EXTSWSLI_32_64 },
    { EXTSWSLI_rec, EXTSWSLI },
    { EXTSW_32_64_rec, EXTSW_32_64 },
    { EXTSW_rec, EXTSW },
    { FABSD_rec, FABSD },
    { FABSS_rec, FABSS },
    { FADDS_rec, FADDS },
    { FADD_rec, FADD },
    { FCFIDS_rec, FCFIDS },
    { FCFIDUS_rec, FCFIDUS },
    { FCFIDU_rec, FCFIDU },
    { FCFID_rec, FCFID },
    { FCPSGND_rec, FCPSGND },
    { FCPSGNS_rec, FCPSGNS },
    { FCTIDUZ_rec, FCTIDUZ },
    { FCTIDU_rec, FCTIDU },
    { FCTIDZ_rec, FCTIDZ },
    { FCTID_rec, FCTID },
    { FCTIWUZ_rec, FCTIWUZ },
    { FCTIWU_rec, FCTIWU },
    { FCTIWZ_rec, FCTIWZ },
    { FCTIW_rec, FCTIW },
    { FDIVS_rec, FDIVS },
    { FDIV_rec, FDIV },
    { FMADDS_rec, FMADDS },
    { FMADD_rec, FMADD },
    { FMR_rec, FMR },
    { FMSUBS_rec, FMSUBS },
    { FMSUB_rec, FMSUB },
    { FMULS_rec, FMULS },
    { FMUL_rec, FMUL },
    { FNABSD_rec, FNABSD },
    { FNABSS_rec, FNABSS },
    { FNEGD_rec, FNEGD },
    { FNEGS_rec, FNEGS },
    { FNMADDS_rec, FNMADDS },
    { FNMADD_rec, FNMADD },
    { FNMSUBS_rec, FNMSUBS },
    { FNMSUB_rec, FNMSUB },
    { FRES_rec, FRES },
    { FRE_rec, FRE },
    { FRIMD_rec, FRIMD },
    { FRIMS_rec, FRIMS },
    { FRIND_rec, FRIND },
    { FRINS_rec, FRINS },
    { FRIPD_rec, FRIPD },
    { FRIPS_rec, FRIPS },
    { FRIZD_rec, FRIZD },
    { FRIZS_rec, FRIZS },
    { FRSP_rec, FRSP },
    { FRSQRTES_rec, FRSQRTES },
    { FRSQRTE_rec, FRSQRTE },
    { FSELD_rec, FSELD },
    { FSELS_rec, FSELS },
    { FSQRTS_rec, FSQRTS },
    { FSQRT_rec, FSQRT },
    { FSUBS_rec, FSUBS },
    { FSUB_rec, FSUB },
    { MULHDU_rec, MULHDU },
    { MULHD_rec, MULHD },
    { MULHWU_rec, MULHWU },
    { MULHW_rec, MULHW },
    { MULLDO_rec, MULLDO },
    { MULLD_rec, MULLD },
    { MULLWO_rec, MULLWO },
    { MULLW_rec, MULLW },
    { NAND8_rec, NAND8 },
    { NAND_rec, NAND },
    { NEG8O_rec, NEG8O },
    { NEG8_rec, NEG8 },
    { NEGO_rec, NEGO },
    { NEG_rec, NEG },
    { NOR8_rec, NOR8 },
    { NOR_rec, NOR },
    { OR8_rec, OR8 },
    { ORC8_rec, ORC8 },
    { ORC_rec, ORC },
    { OR_rec, OR },
    { RLDCL_rec, RLDCL },
    { RLDCR_rec, RLDCR },
    { RLDICL_32_rec, RLDICL_32 },
    { RLDICL_rec, RLDICL },
    { RLDICR_rec, RLDICR },
    { RLDIC_rec, RLDIC },
    { RLDIMI_rec, RLDIMI },
    { RLWIMI8_rec, RLWIMI8 },
    { RLWIMI_rec, RLWIMI },
    { RLWINM8_rec, RLWINM8 },
    { RLWINM_rec, RLWINM },
    { RLWNM8_rec, RLWNM8 },
    { RLWNM_rec, RLWNM },
    { SLD_rec, SLD },
    { SLW8_rec, SLW8 },
    { SLW_rec, SLW },
    { SRADI_rec, SRADI },
    { SRAD_rec, SRAD },
    { SRAW8_rec, SRAW8 },
    { SRAWI8_rec, SRAWI8 },
    { SRAWI_rec, SRAWI },
    { SRAW_rec, SRAW },
    { SRD_rec, SRD },
    { SRW8_rec, SRW8 },
    { SRW_rec, SRW },
    { SUBF8O_rec, SUBF8O },
    { SUBF8_rec, SUBF8 },
    { SUBFC8O_rec, SUBFC8O },
    { SUBFC8_rec, SUBFC8 },
    { SUBFCO_rec, SUBFCO },
    { SUBFC_rec, SUBFC },
    { SUBFE8O_rec, SUBFE8O },
    { SUBFE8_rec, SUBFE8 },
    { SUBFEO_rec, SUBFEO },
    { SUBFE_rec, SUBFE },
    { SUBFME8O_rec, SUBFME8O },
    { SUBFME8_rec, SUBFME8 },
    { SUBFMEO_rec, SUBFMEO },
    { SUBFME_rec, SUBFME },
    { SUBFO_rec, SUBFO },
    { SUBFUS_rec, SUBFUS },
    { SUBFZE8O_rec, SUBFZE8O },
    { SUBFZE8_rec, SUBFZE8 },
    { SUBFZEO_rec, SUBFZEO },
    { SUBFZE_rec, SUBFZE },
    { SUBF_rec, SUBF },
    { VSTRIBL_rec, VSTRIBL },
    { VSTRIBR_rec, VSTRIBR },
    { VSTRIHL_rec, VSTRIHL },
    { VSTRIHR_rec, VSTRIHR },
    { XOR8_rec, XOR8 },
    { XOR_rec, XOR },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 221;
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

// getRecordFormOpcode
LLVM_READONLY
int32_t getRecordFormOpcode(uint32_t Opcode) {
  using namespace PPC;
  static constexpr uint32_t Table[][2] = {
    { ADD4, ADD4_rec },
    { ADD4O, ADD4O_rec },
    { ADD8, ADD8_rec },
    { ADD8O, ADD8O_rec },
    { ADDC, ADDC_rec },
    { ADDC8, ADDC8_rec },
    { ADDC8O, ADDC8O_rec },
    { ADDCO, ADDCO_rec },
    { ADDE, ADDE_rec },
    { ADDE8, ADDE8_rec },
    { ADDE8O, ADDE8O_rec },
    { ADDEO, ADDEO_rec },
    { ADDIC, ADDIC_rec },
    { ADDME, ADDME_rec },
    { ADDME8, ADDME8_rec },
    { ADDME8O, ADDME8O_rec },
    { ADDMEO, ADDMEO_rec },
    { ADDZE, ADDZE_rec },
    { ADDZE8, ADDZE8_rec },
    { ADDZE8O, ADDZE8O_rec },
    { ADDZEO, ADDZEO_rec },
    { AND, AND_rec },
    { AND8, AND8_rec },
    { ANDC, ANDC_rec },
    { ANDC8, ANDC8_rec },
    { CNTLZD, CNTLZD_rec },
    { CNTLZW, CNTLZW_rec },
    { CNTLZW8, CNTLZW8_rec },
    { CNTTZD, CNTTZD_rec },
    { CNTTZW, CNTTZW_rec },
    { CNTTZW8, CNTTZW8_rec },
    { DADD, DADD_rec },
    { DADDQ, DADDQ_rec },
    { DCFFIX, DCFFIX_rec },
    { DCFFIXQ, DCFFIXQ_rec },
    { DCTDP, DCTDP_rec },
    { DCTFIX, DCTFIX_rec },
    { DCTFIXQ, DCTFIXQ_rec },
    { DCTQPQ, DCTQPQ_rec },
    { DDEDPD, DDEDPD_rec },
    { DDEDPDQ, DDEDPDQ_rec },
    { DDIV, DDIV_rec },
    { DDIVQ, DDIVQ_rec },
    { DENBCD, DENBCD_rec },
    { DENBCDQ, DENBCDQ_rec },
    { DIEX, DIEX_rec },
    { DIEXQ, DIEXQ_rec },
    { DIVD, DIVD_rec },
    { DIVDE, DIVDE_rec },
    { DIVDEO, DIVDEO_rec },
    { DIVDEU, DIVDEU_rec },
    { DIVDEUO, DIVDEUO_rec },
    { DIVDO, DIVDO_rec },
    { DIVDU, DIVDU_rec },
    { DIVDUO, DIVDUO_rec },
    { DIVW, DIVW_rec },
    { DIVWE, DIVWE_rec },
    { DIVWEO, DIVWEO_rec },
    { DIVWEU, DIVWEU_rec },
    { DIVWEUO, DIVWEUO_rec },
    { DIVWO, DIVWO_rec },
    { DIVWU, DIVWU_rec },
    { DIVWUO, DIVWUO_rec },
    { DMUL, DMUL_rec },
    { DMULQ, DMULQ_rec },
    { DQUA, DQUA_rec },
    { DQUAI, DQUAI_rec },
    { DQUAIQ, DQUAIQ_rec },
    { DQUAQ, DQUAQ_rec },
    { DRDPQ, DRDPQ_rec },
    { DRINTN, DRINTN_rec },
    { DRINTNQ, DRINTNQ_rec },
    { DRINTX, DRINTX_rec },
    { DRINTXQ, DRINTXQ_rec },
    { DRRND, DRRND_rec },
    { DRRNDQ, DRRNDQ_rec },
    { DRSP, DRSP_rec },
    { DSCLI, DSCLI_rec },
    { DSCLIQ, DSCLIQ_rec },
    { DSCRI, DSCRI_rec },
    { DSCRIQ, DSCRIQ_rec },
    { DSUB, DSUB_rec },
    { DSUBQ, DSUBQ_rec },
    { DXEX, DXEX_rec },
    { DXEXQ, DXEXQ_rec },
    { EQV, EQV_rec },
    { EQV8, EQV8_rec },
    { EXTSB, EXTSB_rec },
    { EXTSB8, EXTSB8_rec },
    { EXTSH, EXTSH_rec },
    { EXTSH8, EXTSH8_rec },
    { EXTSW, EXTSW_rec },
    { EXTSWSLI, EXTSWSLI_rec },
    { EXTSWSLI_32_64, EXTSWSLI_32_64_rec },
    { EXTSW_32_64, EXTSW_32_64_rec },
    { FABSD, FABSD_rec },
    { FABSS, FABSS_rec },
    { FADD, FADD_rec },
    { FADDS, FADDS_rec },
    { FCFID, FCFID_rec },
    { FCFIDS, FCFIDS_rec },
    { FCFIDU, FCFIDU_rec },
    { FCFIDUS, FCFIDUS_rec },
    { FCPSGND, FCPSGND_rec },
    { FCPSGNS, FCPSGNS_rec },
    { FCTID, FCTID_rec },
    { FCTIDU, FCTIDU_rec },
    { FCTIDUZ, FCTIDUZ_rec },
    { FCTIDZ, FCTIDZ_rec },
    { FCTIW, FCTIW_rec },
    { FCTIWU, FCTIWU_rec },
    { FCTIWUZ, FCTIWUZ_rec },
    { FCTIWZ, FCTIWZ_rec },
    { FDIV, FDIV_rec },
    { FDIVS, FDIVS_rec },
    { FMADD, FMADD_rec },
    { FMADDS, FMADDS_rec },
    { FMR, FMR_rec },
    { FMSUB, FMSUB_rec },
    { FMSUBS, FMSUBS_rec },
    { FMUL, FMUL_rec },
    { FMULS, FMULS_rec },
    { FNABSD, FNABSD_rec },
    { FNABSS, FNABSS_rec },
    { FNEGD, FNEGD_rec },
    { FNEGS, FNEGS_rec },
    { FNMADD, FNMADD_rec },
    { FNMADDS, FNMADDS_rec },
    { FNMSUB, FNMSUB_rec },
    { FNMSUBS, FNMSUBS_rec },
    { FRE, FRE_rec },
    { FRES, FRES_rec },
    { FRIMD, FRIMD_rec },
    { FRIMS, FRIMS_rec },
    { FRIND, FRIND_rec },
    { FRINS, FRINS_rec },
    { FRIPD, FRIPD_rec },
    { FRIPS, FRIPS_rec },
    { FRIZD, FRIZD_rec },
    { FRIZS, FRIZS_rec },
    { FRSP, FRSP_rec },
    { FRSQRTE, FRSQRTE_rec },
    { FRSQRTES, FRSQRTES_rec },
    { FSELD, FSELD_rec },
    { FSELS, FSELS_rec },
    { FSQRT, FSQRT_rec },
    { FSQRTS, FSQRTS_rec },
    { FSUB, FSUB_rec },
    { FSUBS, FSUBS_rec },
    { MULHD, MULHD_rec },
    { MULHDU, MULHDU_rec },
    { MULHW, MULHW_rec },
    { MULHWU, MULHWU_rec },
    { MULLD, MULLD_rec },
    { MULLDO, MULLDO_rec },
    { MULLW, MULLW_rec },
    { MULLWO, MULLWO_rec },
    { NAND, NAND_rec },
    { NAND8, NAND8_rec },
    { NEG, NEG_rec },
    { NEG8, NEG8_rec },
    { NEG8O, NEG8O_rec },
    { NEGO, NEGO_rec },
    { NOR, NOR_rec },
    { NOR8, NOR8_rec },
    { OR, OR_rec },
    { OR8, OR8_rec },
    { ORC, ORC_rec },
    { ORC8, ORC8_rec },
    { RLDCL, RLDCL_rec },
    { RLDCR, RLDCR_rec },
    { RLDIC, RLDIC_rec },
    { RLDICL, RLDICL_rec },
    { RLDICL_32, RLDICL_32_rec },
    { RLDICR, RLDICR_rec },
    { RLDIMI, RLDIMI_rec },
    { RLWIMI, RLWIMI_rec },
    { RLWIMI8, RLWIMI8_rec },
    { RLWINM, RLWINM_rec },
    { RLWINM8, RLWINM8_rec },
    { RLWNM, RLWNM_rec },
    { RLWNM8, RLWNM8_rec },
    { SLD, SLD_rec },
    { SLW, SLW_rec },
    { SLW8, SLW8_rec },
    { SRAD, SRAD_rec },
    { SRADI, SRADI_rec },
    { SRAW, SRAW_rec },
    { SRAW8, SRAW8_rec },
    { SRAWI, SRAWI_rec },
    { SRAWI8, SRAWI8_rec },
    { SRD, SRD_rec },
    { SRW, SRW_rec },
    { SRW8, SRW8_rec },
    { SUBF, SUBF_rec },
    { SUBF8, SUBF8_rec },
    { SUBF8O, SUBF8O_rec },
    { SUBFC, SUBFC_rec },
    { SUBFC8, SUBFC8_rec },
    { SUBFC8O, SUBFC8O_rec },
    { SUBFCO, SUBFCO_rec },
    { SUBFE, SUBFE_rec },
    { SUBFE8, SUBFE8_rec },
    { SUBFE8O, SUBFE8O_rec },
    { SUBFEO, SUBFEO_rec },
    { SUBFME, SUBFME_rec },
    { SUBFME8, SUBFME8_rec },
    { SUBFME8O, SUBFME8O_rec },
    { SUBFMEO, SUBFMEO_rec },
    { SUBFO, SUBFO_rec },
    { SUBFUS, SUBFUS_rec },
    { SUBFZE, SUBFZE_rec },
    { SUBFZE8, SUBFZE8_rec },
    { SUBFZE8O, SUBFZE8O_rec },
    { SUBFZEO, SUBFZEO_rec },
    { VSTRIBL, VSTRIBL_rec },
    { VSTRIBR, VSTRIBR_rec },
    { VSTRIHL, VSTRIHL_rec },
    { VSTRIHR, VSTRIHR_rec },
    { XOR, XOR_rec },
    { XOR8, XOR8_rec },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 221;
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


} // namespace llvm::PPC

#endif // GET_INSTRMAP_INFO

