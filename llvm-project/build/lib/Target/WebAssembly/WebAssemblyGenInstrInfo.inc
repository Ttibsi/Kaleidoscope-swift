/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Instruction Enum Values and Descriptors                             *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

#ifdef GET_INSTRINFO_ENUM
#undef GET_INSTRINFO_ENUM

namespace llvm::WebAssembly {

  enum {
    PHI                                          = 0, // Target.td:1301
    INLINEASM                                    = 1, // Target.td:1307
    INLINEASM_BR                                 = 2, // Target.td:1313
    CFI_INSTRUCTION                              = 3, // Target.td:1322
    EH_LABEL                                     = 4, // Target.td:1331
    GC_LABEL                                     = 5, // Target.td:1340
    ANNOTATION_LABEL                             = 6, // Target.td:1349
    KILL                                         = 7, // Target.td:1357
    EXTRACT_SUBREG                               = 8, // Target.td:1364
    INSERT_SUBREG                                = 9, // Target.td:1370
    IMPLICIT_DEF                                 = 10, // Target.td:1377
    INIT_UNDEF                                   = 11, // Target.td:1386
    SUBREG_TO_REG                                = 12, // Target.td:1393
    COPY_TO_REGCLASS                             = 13, // Target.td:1399
    DBG_VALUE                                    = 14, // Target.td:1406
    DBG_VALUE_LIST                               = 15, // Target.td:1413
    DBG_INSTR_REF                                = 16, // Target.td:1420
    DBG_PHI                                      = 17, // Target.td:1427
    DBG_LABEL                                    = 18, // Target.td:1434
    REG_SEQUENCE                                 = 19, // Target.td:1441
    COPY                                         = 20, // Target.td:1448
    COPY_LANEMASK                                = 21, // Target.td:1456
    BUNDLE                                       = 22, // Target.td:1463
    LIFETIME_START                               = 23, // Target.td:1469
    LIFETIME_END                                 = 24, // Target.td:1476
    PSEUDO_PROBE                                 = 25, // Target.td:1483
    ARITH_FENCE                                  = 26, // Target.td:1490
    STACKMAP                                     = 27, // Target.td:1499
    FENTRY_CALL                                  = 28, // Target.td:1634
    PATCHPOINT                                   = 29, // Target.td:1507
    LOAD_STACK_GUARD                             = 30, // Target.td:1525
    PREALLOCATED_SETUP                           = 31, // Target.td:1533
    PREALLOCATED_ARG                             = 32, // Target.td:1539
    STATEPOINT                                   = 33, // Target.td:1516
    LOCAL_ESCAPE                                 = 34, // Target.td:1545
    FAULTING_OP                                  = 35, // Target.td:1554
    PATCHABLE_OP                                 = 36, // Target.td:1574
    PATCHABLE_FUNCTION_ENTER                     = 37, // Target.td:1582
    PATCHABLE_RET                                = 38, // Target.td:1589
    PATCHABLE_FUNCTION_EXIT                      = 39, // Target.td:1598
    PATCHABLE_TAIL_CALL                          = 40, // Target.td:1606
    PATCHABLE_EVENT_CALL                         = 41, // Target.td:1614
    PATCHABLE_TYPED_EVENT_CALL                   = 42, // Target.td:1624
    ICALL_BRANCH_FUNNEL                          = 43, // Target.td:1644
    FAKE_USE                                     = 44, // Target.td:1564
    MEMBARRIER                                   = 45, // Target.td:1650
    JUMP_TABLE_DEBUG_INFO                        = 46, // Target.td:1658
    RELOC_NONE                                   = 47, // Target.td:1666
    CONVERGENCECTRL_ENTRY                        = 48, // Target.td:1677
    CONVERGENCECTRL_ANCHOR                       = 49, // Target.td:1673
    CONVERGENCECTRL_LOOP                         = 50, // Target.td:1681
    CONVERGENCECTRL_GLUE                         = 51, // Target.td:1685
    G_ASSERT_SEXT                                = 52, // GenericOpcodes.td:1867
    G_ASSERT_ZEXT                                = 53, // GenericOpcodes.td:1859
    G_ASSERT_ALIGN                               = 54, // GenericOpcodes.td:1874
    G_ADD                                        = 55, // GenericOpcodes.td:300
    G_SUB                                        = 56, // GenericOpcodes.td:308
    G_MUL                                        = 57, // GenericOpcodes.td:316
    G_SDIV                                       = 58, // GenericOpcodes.td:324
    G_UDIV                                       = 59, // GenericOpcodes.td:332
    G_SREM                                       = 60, // GenericOpcodes.td:340
    G_UREM                                       = 61, // GenericOpcodes.td:348
    G_SDIVREM                                    = 62, // GenericOpcodes.td:356
    G_UDIVREM                                    = 63, // GenericOpcodes.td:364
    G_AND                                        = 64, // GenericOpcodes.td:372
    G_OR                                         = 65, // GenericOpcodes.td:380
    G_XOR                                        = 66, // GenericOpcodes.td:388
    G_ABDS                                       = 67, // GenericOpcodes.td:417
    G_ABDU                                       = 68, // GenericOpcodes.td:425
    G_UAVGFLOOR                                  = 69, // GenericOpcodes.td:433
    G_UAVGCEIL                                   = 70, // GenericOpcodes.td:440
    G_SAVGFLOOR                                  = 71, // GenericOpcodes.td:447
    G_SAVGCEIL                                   = 72, // GenericOpcodes.td:454
    G_IMPLICIT_DEF                               = 73, // GenericOpcodes.td:110
    G_PHI                                        = 74, // GenericOpcodes.td:116
    G_FRAME_INDEX                                = 75, // GenericOpcodes.td:122
    G_GLOBAL_VALUE                               = 76, // GenericOpcodes.td:128
    G_PTRAUTH_GLOBAL_VALUE                       = 77, // GenericOpcodes.td:134
    G_CONSTANT_POOL                              = 78, // GenericOpcodes.td:140
    G_EXTRACT                                    = 79, // GenericOpcodes.td:1474
    G_UNMERGE_VALUES                             = 80, // GenericOpcodes.td:1486
    G_INSERT                                     = 81, // GenericOpcodes.td:1494
    G_MERGE_VALUES                               = 82, // GenericOpcodes.td:1504
    G_BUILD_VECTOR                               = 83, // GenericOpcodes.td:1523
    G_BUILD_VECTOR_TRUNC                         = 84, // GenericOpcodes.td:1532
    G_CONCAT_VECTORS                             = 85, // GenericOpcodes.td:1539
    G_PTRTOINT                                   = 86, // GenericOpcodes.td:152
    G_INTTOPTR                                   = 87, // GenericOpcodes.td:146
    G_BITCAST                                    = 88, // GenericOpcodes.td:158
    G_FREEZE                                     = 89, // GenericOpcodes.td:277
    G_CONSTANT_FOLD_BARRIER                      = 90, // GenericOpcodes.td:1881
    G_INTRINSIC_FPTRUNC_ROUND                    = 91, // GenericOpcodes.td:1263
    G_INTRINSIC_TRUNC                            = 92, // GenericOpcodes.td:1269
    G_INTRINSIC_ROUND                            = 93, // GenericOpcodes.td:1275
    G_INTRINSIC_LRINT                            = 94, // GenericOpcodes.td:1281
    G_INTRINSIC_LLRINT                           = 95, // GenericOpcodes.td:1287
    G_INTRINSIC_ROUNDEVEN                        = 96, // GenericOpcodes.td:1293
    G_READCYCLECOUNTER                           = 97, // GenericOpcodes.td:1299
    G_READSTEADYCOUNTER                          = 98, // GenericOpcodes.td:1305
    G_LOAD                                       = 99, // GenericOpcodes.td:1332
    G_SEXTLOAD                                   = 100, // GenericOpcodes.td:1340
    G_ZEXTLOAD                                   = 101, // GenericOpcodes.td:1348
    G_INDEXED_LOAD                               = 102, // GenericOpcodes.td:1358
    G_INDEXED_SEXTLOAD                           = 103, // GenericOpcodes.td:1366
    G_INDEXED_ZEXTLOAD                           = 104, // GenericOpcodes.td:1374
    G_STORE                                      = 105, // GenericOpcodes.td:1382
    G_INDEXED_STORE                              = 106, // GenericOpcodes.td:1390
    G_ATOMIC_CMPXCHG_WITH_SUCCESS                = 107, // GenericOpcodes.td:1400
    G_ATOMIC_CMPXCHG                             = 108, // GenericOpcodes.td:1410
    G_ATOMICRMW_XCHG                             = 109, // GenericOpcodes.td:1428
    G_ATOMICRMW_ADD                              = 110, // GenericOpcodes.td:1429
    G_ATOMICRMW_SUB                              = 111, // GenericOpcodes.td:1430
    G_ATOMICRMW_AND                              = 112, // GenericOpcodes.td:1431
    G_ATOMICRMW_NAND                             = 113, // GenericOpcodes.td:1432
    G_ATOMICRMW_OR                               = 114, // GenericOpcodes.td:1433
    G_ATOMICRMW_XOR                              = 115, // GenericOpcodes.td:1434
    G_ATOMICRMW_MAX                              = 116, // GenericOpcodes.td:1435
    G_ATOMICRMW_MIN                              = 117, // GenericOpcodes.td:1436
    G_ATOMICRMW_UMAX                             = 118, // GenericOpcodes.td:1437
    G_ATOMICRMW_UMIN                             = 119, // GenericOpcodes.td:1438
    G_ATOMICRMW_FADD                             = 120, // GenericOpcodes.td:1439
    G_ATOMICRMW_FSUB                             = 121, // GenericOpcodes.td:1440
    G_ATOMICRMW_FMAX                             = 122, // GenericOpcodes.td:1441
    G_ATOMICRMW_FMIN                             = 123, // GenericOpcodes.td:1442
    G_ATOMICRMW_FMAXIMUM                         = 124, // GenericOpcodes.td:1443
    G_ATOMICRMW_FMINIMUM                         = 125, // GenericOpcodes.td:1444
    G_ATOMICRMW_FMAXIMUMNUM                      = 126, // GenericOpcodes.td:1445
    G_ATOMICRMW_FMINIMUMNUM                      = 127, // GenericOpcodes.td:1446
    G_ATOMICRMW_UINC_WRAP                        = 128, // GenericOpcodes.td:1447
    G_ATOMICRMW_UDEC_WRAP                        = 129, // GenericOpcodes.td:1448
    G_ATOMICRMW_USUB_COND                        = 130, // GenericOpcodes.td:1449
    G_ATOMICRMW_USUB_SAT                         = 131, // GenericOpcodes.td:1450
    G_FENCE                                      = 132, // GenericOpcodes.td:1452
    G_PREFETCH                                   = 133, // GenericOpcodes.td:1459
    G_BRCOND                                     = 134, // GenericOpcodes.td:1594
    G_BRINDIRECT                                 = 135, // GenericOpcodes.td:1603
    G_INVOKE_REGION_START                        = 136, // GenericOpcodes.td:1626
    G_INTRINSIC                                  = 137, // GenericOpcodes.td:1546
    G_INTRINSIC_W_SIDE_EFFECTS                   = 138, // GenericOpcodes.td:1553
    G_INTRINSIC_CONVERGENT                       = 139, // GenericOpcodes.td:1562
    G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS        = 140, // GenericOpcodes.td:1570
    G_ANYEXT                                     = 141, // GenericOpcodes.td:44
    G_TRUNC                                      = 142, // GenericOpcodes.td:83
    G_TRUNC_SSAT_S                               = 143, // GenericOpcodes.td:90
    G_TRUNC_SSAT_U                               = 144, // GenericOpcodes.td:97
    G_TRUNC_USAT_U                               = 145, // GenericOpcodes.td:104
    G_CONSTANT                                   = 146, // GenericOpcodes.td:165
    G_FCONSTANT                                  = 147, // GenericOpcodes.td:172
    G_VASTART                                    = 148, // GenericOpcodes.td:178
    G_VAARG                                      = 149, // GenericOpcodes.td:185
    G_SEXT                                       = 150, // GenericOpcodes.td:52
    G_SEXT_INREG                                 = 151, // GenericOpcodes.td:66
    G_ZEXT                                       = 152, // GenericOpcodes.td:74
    G_SHL                                        = 153, // GenericOpcodes.td:396
    G_LSHR                                       = 154, // GenericOpcodes.td:403
    G_ASHR                                       = 155, // GenericOpcodes.td:410
    G_FSHL                                       = 156, // GenericOpcodes.td:462
    G_FSHR                                       = 157, // GenericOpcodes.td:470
    G_ROTR                                       = 158, // GenericOpcodes.td:477
    G_ROTL                                       = 159, // GenericOpcodes.td:484
    G_ICMP                                       = 160, // GenericOpcodes.td:491
    G_FCMP                                       = 161, // GenericOpcodes.td:498
    G_SCMP                                       = 162, // GenericOpcodes.td:505
    G_UCMP                                       = 163, // GenericOpcodes.td:512
    G_SELECT                                     = 164, // GenericOpcodes.td:519
    G_UADDO                                      = 165, // GenericOpcodes.td:584
    G_UADDE                                      = 166, // GenericOpcodes.td:592
    G_USUBO                                      = 167, // GenericOpcodes.td:614
    G_USUBE                                      = 168, // GenericOpcodes.td:620
    G_SADDO                                      = 169, // GenericOpcodes.td:599
    G_SADDE                                      = 170, // GenericOpcodes.td:607
    G_SSUBO                                      = 171, // GenericOpcodes.td:627
    G_SSUBE                                      = 172, // GenericOpcodes.td:634
    G_UMULO                                      = 173, // GenericOpcodes.td:641
    G_SMULO                                      = 174, // GenericOpcodes.td:649
    G_UMULH                                      = 175, // GenericOpcodes.td:658
    G_SMULH                                      = 176, // GenericOpcodes.td:667
    G_UADDSAT                                    = 177, // GenericOpcodes.td:679
    G_SADDSAT                                    = 178, // GenericOpcodes.td:687
    G_USUBSAT                                    = 179, // GenericOpcodes.td:695
    G_SSUBSAT                                    = 180, // GenericOpcodes.td:703
    G_USHLSAT                                    = 181, // GenericOpcodes.td:711
    G_SSHLSAT                                    = 182, // GenericOpcodes.td:719
    G_SMULFIX                                    = 183, // GenericOpcodes.td:731
    G_UMULFIX                                    = 184, // GenericOpcodes.td:738
    G_SMULFIXSAT                                 = 185, // GenericOpcodes.td:748
    G_UMULFIXSAT                                 = 186, // GenericOpcodes.td:755
    G_SDIVFIX                                    = 187, // GenericOpcodes.td:766
    G_UDIVFIX                                    = 188, // GenericOpcodes.td:773
    G_SDIVFIXSAT                                 = 189, // GenericOpcodes.td:783
    G_UDIVFIXSAT                                 = 190, // GenericOpcodes.td:790
    G_FADD                                       = 191, // GenericOpcodes.td:963
    G_FSUB                                       = 192, // GenericOpcodes.td:971
    G_FMUL                                       = 193, // GenericOpcodes.td:979
    G_FMA                                        = 194, // GenericOpcodes.td:988
    G_FMAD                                       = 195, // GenericOpcodes.td:997
    G_FDIV                                       = 196, // GenericOpcodes.td:1005
    G_FREM                                       = 197, // GenericOpcodes.td:1012
    G_FMODF                                      = 198, // GenericOpcodes.td:1019
    G_FPOW                                       = 199, // GenericOpcodes.td:1026
    G_FPOWI                                      = 200, // GenericOpcodes.td:1033
    G_FEXP                                       = 201, // GenericOpcodes.td:1040
    G_FEXP2                                      = 202, // GenericOpcodes.td:1047
    G_FEXP10                                     = 203, // GenericOpcodes.td:1054
    G_FLOG                                       = 204, // GenericOpcodes.td:1061
    G_FLOG2                                      = 205, // GenericOpcodes.td:1068
    G_FLOG10                                     = 206, // GenericOpcodes.td:1075
    G_FLDEXP                                     = 207, // GenericOpcodes.td:1082
    G_FFREXP                                     = 208, // GenericOpcodes.td:1089
    G_FNEG                                       = 209, // GenericOpcodes.td:801
    G_FPEXT                                      = 210, // GenericOpcodes.td:807
    G_FPTRUNC                                    = 211, // GenericOpcodes.td:813
    G_FPTOSI                                     = 212, // GenericOpcodes.td:819
    G_FPTOUI                                     = 213, // GenericOpcodes.td:825
    G_SITOFP                                     = 214, // GenericOpcodes.td:831
    G_UITOFP                                     = 215, // GenericOpcodes.td:837
    G_FPTOSI_SAT                                 = 216, // GenericOpcodes.td:843
    G_FPTOUI_SAT                                 = 217, // GenericOpcodes.td:849
    G_FABS                                       = 218, // GenericOpcodes.td:855
    G_FCOPYSIGN                                  = 219, // GenericOpcodes.td:861
    G_IS_FPCLASS                                 = 220, // GenericOpcodes.td:874
    G_FCANONICALIZE                              = 221, // GenericOpcodes.td:867
    G_FMINNUM                                    = 222, // GenericOpcodes.td:887
    G_FMAXNUM                                    = 223, // GenericOpcodes.td:894
    G_FMINNUM_IEEE                               = 224, // GenericOpcodes.td:912
    G_FMAXNUM_IEEE                               = 225, // GenericOpcodes.td:919
    G_FMINIMUM                                   = 226, // GenericOpcodes.td:929
    G_FMAXIMUM                                   = 227, // GenericOpcodes.td:936
    G_FMINIMUMNUM                                = 228, // GenericOpcodes.td:944
    G_FMAXIMUMNUM                                = 229, // GenericOpcodes.td:951
    G_GET_FPENV                                  = 230, // GenericOpcodes.td:1219
    G_SET_FPENV                                  = 231, // GenericOpcodes.td:1226
    G_RESET_FPENV                                = 232, // GenericOpcodes.td:1233
    G_GET_FPMODE                                 = 233, // GenericOpcodes.td:1240
    G_SET_FPMODE                                 = 234, // GenericOpcodes.td:1247
    G_RESET_FPMODE                               = 235, // GenericOpcodes.td:1254
    G_GET_ROUNDING                               = 236, // GenericOpcodes.td:1311
    G_SET_ROUNDING                               = 237, // GenericOpcodes.td:1317
    G_PTR_ADD                                    = 238, // GenericOpcodes.td:526
    G_PTRMASK                                    = 239, // GenericOpcodes.td:534
    G_SMIN                                       = 240, // GenericOpcodes.td:541
    G_SMAX                                       = 241, // GenericOpcodes.td:549
    G_UMIN                                       = 242, // GenericOpcodes.td:557
    G_UMAX                                       = 243, // GenericOpcodes.td:565
    G_ABS                                        = 244, // GenericOpcodes.td:573
    G_LROUND                                     = 245, // GenericOpcodes.td:283
    G_LLROUND                                    = 246, // GenericOpcodes.td:289
    G_BR                                         = 247, // GenericOpcodes.td:1584
    G_BRJT                                       = 248, // GenericOpcodes.td:1614
    G_VSCALE                                     = 249, // GenericOpcodes.td:1514
    G_INSERT_SUBVECTOR                           = 250, // GenericOpcodes.td:1658
    G_EXTRACT_SUBVECTOR                          = 251, // GenericOpcodes.td:1665
    G_INSERT_VECTOR_ELT                          = 252, // GenericOpcodes.td:1672
    G_EXTRACT_VECTOR_ELT                         = 253, // GenericOpcodes.td:1679
    G_SHUFFLE_VECTOR                             = 254, // GenericOpcodes.td:1689
    G_SPLAT_VECTOR                               = 255, // GenericOpcodes.td:1696
    G_STEP_VECTOR                                = 256, // GenericOpcodes.td:1703
    G_VECTOR_COMPRESS                            = 257, // GenericOpcodes.td:1710
    G_CTTZ                                       = 258, // GenericOpcodes.td:205
    G_CTTZ_ZERO_UNDEF                            = 259, // GenericOpcodes.td:211
    G_CTLZ                                       = 260, // GenericOpcodes.td:193
    G_CTLZ_ZERO_UNDEF                            = 261, // GenericOpcodes.td:199
    G_CTLS                                       = 262, // GenericOpcodes.td:217
    G_CTPOP                                      = 263, // GenericOpcodes.td:223
    G_BSWAP                                      = 264, // GenericOpcodes.td:229
    G_BITREVERSE                                 = 265, // GenericOpcodes.td:235
    G_FCEIL                                      = 266, // GenericOpcodes.td:1096
    G_FCOS                                       = 267, // GenericOpcodes.td:1103
    G_FSIN                                       = 268, // GenericOpcodes.td:1110
    G_FSINCOS                                    = 269, // GenericOpcodes.td:1117
    G_FTAN                                       = 270, // GenericOpcodes.td:1124
    G_FACOS                                      = 271, // GenericOpcodes.td:1131
    G_FASIN                                      = 272, // GenericOpcodes.td:1138
    G_FATAN                                      = 273, // GenericOpcodes.td:1145
    G_FATAN2                                     = 274, // GenericOpcodes.td:1152
    G_FCOSH                                      = 275, // GenericOpcodes.td:1159
    G_FSINH                                      = 276, // GenericOpcodes.td:1166
    G_FTANH                                      = 277, // GenericOpcodes.td:1173
    G_FSQRT                                      = 278, // GenericOpcodes.td:1183
    G_FFLOOR                                     = 279, // GenericOpcodes.td:1190
    G_FRINT                                      = 280, // GenericOpcodes.td:1197
    G_FNEARBYINT                                 = 281, // GenericOpcodes.td:1204
    G_ADDRSPACE_CAST                             = 282, // GenericOpcodes.td:241
    G_BLOCK_ADDR                                 = 283, // GenericOpcodes.td:247
    G_JUMP_TABLE                                 = 284, // GenericOpcodes.td:253
    G_DYN_STACKALLOC                             = 285, // GenericOpcodes.td:259
    G_STACKSAVE                                  = 286, // GenericOpcodes.td:265
    G_STACKRESTORE                               = 287, // GenericOpcodes.td:271
    G_STRICT_FADD                                = 288, // GenericOpcodes.td:1760
    G_STRICT_FSUB                                = 289, // GenericOpcodes.td:1761
    G_STRICT_FMUL                                = 290, // GenericOpcodes.td:1762
    G_STRICT_FDIV                                = 291, // GenericOpcodes.td:1763
    G_STRICT_FREM                                = 292, // GenericOpcodes.td:1764
    G_STRICT_FMA                                 = 293, // GenericOpcodes.td:1765
    G_STRICT_FSQRT                               = 294, // GenericOpcodes.td:1766
    G_STRICT_FLDEXP                              = 295, // GenericOpcodes.td:1767
    G_READ_REGISTER                              = 296, // GenericOpcodes.td:1633
    G_WRITE_REGISTER                             = 297, // GenericOpcodes.td:1643
    G_MEMCPY                                     = 298, // GenericOpcodes.td:1773
    G_MEMCPY_INLINE                              = 299, // GenericOpcodes.td:1781
    G_MEMMOVE                                    = 300, // GenericOpcodes.td:1789
    G_MEMSET                                     = 301, // GenericOpcodes.td:1797
    G_BZERO                                      = 302, // GenericOpcodes.td:1804
    G_TRAP                                       = 303, // GenericOpcodes.td:1814
    G_DEBUGTRAP                                  = 304, // GenericOpcodes.td:1821
    G_UBSANTRAP                                  = 305, // GenericOpcodes.td:1827
    G_VECREDUCE_SEQ_FADD                         = 306, // GenericOpcodes.td:1726
    G_VECREDUCE_SEQ_FMUL                         = 307, // GenericOpcodes.td:1732
    G_VECREDUCE_FADD                             = 308, // GenericOpcodes.td:1738
    G_VECREDUCE_FMUL                             = 309, // GenericOpcodes.td:1739
    G_VECREDUCE_FMAX                             = 310, // GenericOpcodes.td:1741
    G_VECREDUCE_FMIN                             = 311, // GenericOpcodes.td:1742
    G_VECREDUCE_FMAXIMUM                         = 312, // GenericOpcodes.td:1743
    G_VECREDUCE_FMINIMUM                         = 313, // GenericOpcodes.td:1744
    G_VECREDUCE_ADD                              = 314, // GenericOpcodes.td:1746
    G_VECREDUCE_MUL                              = 315, // GenericOpcodes.td:1747
    G_VECREDUCE_AND                              = 316, // GenericOpcodes.td:1748
    G_VECREDUCE_OR                               = 317, // GenericOpcodes.td:1749
    G_VECREDUCE_XOR                              = 318, // GenericOpcodes.td:1750
    G_VECREDUCE_SMAX                             = 319, // GenericOpcodes.td:1751
    G_VECREDUCE_SMIN                             = 320, // GenericOpcodes.td:1752
    G_VECREDUCE_UMAX                             = 321, // GenericOpcodes.td:1753
    G_VECREDUCE_UMIN                             = 322, // GenericOpcodes.td:1754
    G_SBFX                                       = 323, // GenericOpcodes.td:1839
    G_UBFX                                       = 324, // GenericOpcodes.td:1847
    CALL_PARAMS                                  = 325, // WebAssemblyInstrFormats.td:59
    CALL_PARAMS_S                                = 326, // WebAssemblyInstrFormats.td:61
    CALL_RESULTS                                 = 327, // WebAssemblyInstrFormats.td:59
    CALL_RESULTS_S                               = 328, // WebAssemblyInstrFormats.td:61
    CATCHRET                                     = 329, // WebAssemblyInstrFormats.td:59
    CATCHRET_S                                   = 330, // WebAssemblyInstrFormats.td:61
    CLEANUPRET                                   = 331, // WebAssemblyInstrFormats.td:59
    CLEANUPRET_S                                 = 332, // WebAssemblyInstrFormats.td:61
    COMPILER_FENCE                               = 333, // WebAssemblyInstrFormats.td:59
    COMPILER_FENCE_S                             = 334, // WebAssemblyInstrFormats.td:61
    RET_CALL_RESULTS                             = 335, // WebAssemblyInstrFormats.td:59
    RET_CALL_RESULTS_S                           = 336, // WebAssemblyInstrFormats.td:61
    ABS_F16x8                                    = 337, // WebAssemblyInstrFormats.td:59
    ABS_F16x8_S                                  = 338, // WebAssemblyInstrFormats.td:61
    ABS_F32                                      = 339, // WebAssemblyInstrFormats.td:59
    ABS_F32_S                                    = 340, // WebAssemblyInstrFormats.td:61
    ABS_F32x4                                    = 341, // WebAssemblyInstrFormats.td:59
    ABS_F32x4_S                                  = 342, // WebAssemblyInstrFormats.td:61
    ABS_F64                                      = 343, // WebAssemblyInstrFormats.td:59
    ABS_F64_S                                    = 344, // WebAssemblyInstrFormats.td:61
    ABS_F64x2                                    = 345, // WebAssemblyInstrFormats.td:59
    ABS_F64x2_S                                  = 346, // WebAssemblyInstrFormats.td:61
    ABS_I16x8                                    = 347, // WebAssemblyInstrFormats.td:59
    ABS_I16x8_S                                  = 348, // WebAssemblyInstrFormats.td:61
    ABS_I32x4                                    = 349, // WebAssemblyInstrFormats.td:59
    ABS_I32x4_S                                  = 350, // WebAssemblyInstrFormats.td:61
    ABS_I64x2                                    = 351, // WebAssemblyInstrFormats.td:59
    ABS_I64x2_S                                  = 352, // WebAssemblyInstrFormats.td:61
    ABS_I8x16                                    = 353, // WebAssemblyInstrFormats.td:59
    ABS_I8x16_S                                  = 354, // WebAssemblyInstrFormats.td:61
    ADD_F16x8                                    = 355, // WebAssemblyInstrFormats.td:59
    ADD_F16x8_S                                  = 356, // WebAssemblyInstrFormats.td:61
    ADD_F32                                      = 357, // WebAssemblyInstrFormats.td:59
    ADD_F32_S                                    = 358, // WebAssemblyInstrFormats.td:61
    ADD_F32x4                                    = 359, // WebAssemblyInstrFormats.td:59
    ADD_F32x4_S                                  = 360, // WebAssemblyInstrFormats.td:61
    ADD_F64                                      = 361, // WebAssemblyInstrFormats.td:59
    ADD_F64_S                                    = 362, // WebAssemblyInstrFormats.td:61
    ADD_F64x2                                    = 363, // WebAssemblyInstrFormats.td:59
    ADD_F64x2_S                                  = 364, // WebAssemblyInstrFormats.td:61
    ADD_I16x8                                    = 365, // WebAssemblyInstrFormats.td:59
    ADD_I16x8_S                                  = 366, // WebAssemblyInstrFormats.td:61
    ADD_I32                                      = 367, // WebAssemblyInstrFormats.td:59
    ADD_I32_S                                    = 368, // WebAssemblyInstrFormats.td:61
    ADD_I32x4                                    = 369, // WebAssemblyInstrFormats.td:59
    ADD_I32x4_S                                  = 370, // WebAssemblyInstrFormats.td:61
    ADD_I64                                      = 371, // WebAssemblyInstrFormats.td:59
    ADD_I64_S                                    = 372, // WebAssemblyInstrFormats.td:61
    ADD_I64x2                                    = 373, // WebAssemblyInstrFormats.td:59
    ADD_I64x2_S                                  = 374, // WebAssemblyInstrFormats.td:61
    ADD_I8x16                                    = 375, // WebAssemblyInstrFormats.td:59
    ADD_I8x16_S                                  = 376, // WebAssemblyInstrFormats.td:61
    ADD_SAT_S_I16x8                              = 377, // WebAssemblyInstrFormats.td:59
    ADD_SAT_S_I16x8_S                            = 378, // WebAssemblyInstrFormats.td:61
    ADD_SAT_S_I8x16                              = 379, // WebAssemblyInstrFormats.td:59
    ADD_SAT_S_I8x16_S                            = 380, // WebAssemblyInstrFormats.td:61
    ADD_SAT_U_I16x8                              = 381, // WebAssemblyInstrFormats.td:59
    ADD_SAT_U_I16x8_S                            = 382, // WebAssemblyInstrFormats.td:61
    ADD_SAT_U_I8x16                              = 383, // WebAssemblyInstrFormats.td:59
    ADD_SAT_U_I8x16_S                            = 384, // WebAssemblyInstrFormats.td:61
    ADJCALLSTACKDOWN                             = 385, // WebAssemblyInstrFormats.td:59
    ADJCALLSTACKDOWN_S                           = 386, // WebAssemblyInstrFormats.td:61
    ADJCALLSTACKUP                               = 387, // WebAssemblyInstrFormats.td:59
    ADJCALLSTACKUP_S                             = 388, // WebAssemblyInstrFormats.td:61
    ALLTRUE_I16x8                                = 389, // WebAssemblyInstrFormats.td:59
    ALLTRUE_I16x8_S                              = 390, // WebAssemblyInstrFormats.td:61
    ALLTRUE_I32x4                                = 391, // WebAssemblyInstrFormats.td:59
    ALLTRUE_I32x4_S                              = 392, // WebAssemblyInstrFormats.td:61
    ALLTRUE_I64x2                                = 393, // WebAssemblyInstrFormats.td:59
    ALLTRUE_I64x2_S                              = 394, // WebAssemblyInstrFormats.td:61
    ALLTRUE_I8x16                                = 395, // WebAssemblyInstrFormats.td:59
    ALLTRUE_I8x16_S                              = 396, // WebAssemblyInstrFormats.td:61
    AND                                          = 397, // WebAssemblyInstrFormats.td:59
    ANDNOT                                       = 398, // WebAssemblyInstrFormats.td:59
    ANDNOT_S                                     = 399, // WebAssemblyInstrFormats.td:61
    AND_I32                                      = 400, // WebAssemblyInstrFormats.td:59
    AND_I32_S                                    = 401, // WebAssemblyInstrFormats.td:61
    AND_I64                                      = 402, // WebAssemblyInstrFormats.td:59
    AND_I64_S                                    = 403, // WebAssemblyInstrFormats.td:61
    AND_S                                        = 404, // WebAssemblyInstrFormats.td:61
    ANYTRUE                                      = 405, // WebAssemblyInstrFormats.td:59
    ANYTRUE_S                                    = 406, // WebAssemblyInstrFormats.td:61
    ARGUMENT_exnref                              = 407, // WebAssemblyInstrFormats.td:59
    ARGUMENT_exnref_S                            = 408, // WebAssemblyInstrFormats.td:61
    ARGUMENT_externref                           = 409, // WebAssemblyInstrFormats.td:59
    ARGUMENT_externref_S                         = 410, // WebAssemblyInstrFormats.td:61
    ARGUMENT_f32                                 = 411, // WebAssemblyInstrFormats.td:59
    ARGUMENT_f32_S                               = 412, // WebAssemblyInstrFormats.td:61
    ARGUMENT_f64                                 = 413, // WebAssemblyInstrFormats.td:59
    ARGUMENT_f64_S                               = 414, // WebAssemblyInstrFormats.td:61
    ARGUMENT_funcref                             = 415, // WebAssemblyInstrFormats.td:59
    ARGUMENT_funcref_S                           = 416, // WebAssemblyInstrFormats.td:61
    ARGUMENT_i32                                 = 417, // WebAssemblyInstrFormats.td:59
    ARGUMENT_i32_S                               = 418, // WebAssemblyInstrFormats.td:61
    ARGUMENT_i64                                 = 419, // WebAssemblyInstrFormats.td:59
    ARGUMENT_i64_S                               = 420, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v16i8                               = 421, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v16i8_S                             = 422, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v2f64                               = 423, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v2f64_S                             = 424, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v2i64                               = 425, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v2i64_S                             = 426, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v4f32                               = 427, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v4f32_S                             = 428, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v4i32                               = 429, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v4i32_S                             = 430, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v8f16                               = 431, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v8f16_S                             = 432, // WebAssemblyInstrFormats.td:61
    ARGUMENT_v8i16                               = 433, // WebAssemblyInstrFormats.td:59
    ARGUMENT_v8i16_S                             = 434, // WebAssemblyInstrFormats.td:61
    ATOMIC_FENCE                                 = 435, // WebAssemblyInstrFormats.td:59
    ATOMIC_FENCE_S                               = 436, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD16_U_I32_A32                      = 437, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD16_U_I32_A32_S                    = 438, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD16_U_I32_A64                      = 439, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD16_U_I32_A64_S                    = 440, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD16_U_I64_A32                      = 441, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD16_U_I64_A32_S                    = 442, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD16_U_I64_A64                      = 443, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD16_U_I64_A64_S                    = 444, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD32_U_I64_A32                      = 445, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD32_U_I64_A32_S                    = 446, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD32_U_I64_A64                      = 447, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD32_U_I64_A64_S                    = 448, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD8_U_I32_A32                       = 449, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD8_U_I32_A32_S                     = 450, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD8_U_I32_A64                       = 451, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD8_U_I32_A64_S                     = 452, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD8_U_I64_A32                       = 453, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD8_U_I64_A32_S                     = 454, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD8_U_I64_A64                       = 455, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD8_U_I64_A64_S                     = 456, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD_I32_A32                          = 457, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD_I32_A32_S                        = 458, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD_I32_A64                          = 459, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD_I32_A64_S                        = 460, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD_I64_A32                          = 461, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD_I64_A32_S                        = 462, // WebAssemblyInstrFormats.td:61
    ATOMIC_LOAD_I64_A64                          = 463, // WebAssemblyInstrFormats.td:59
    ATOMIC_LOAD_I64_A64_S                        = 464, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_ADD_I32_A32                   = 465, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_ADD_I32_A32_S                 = 466, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_ADD_I32_A64                   = 467, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_ADD_I32_A64_S                 = 468, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_ADD_I64_A32                   = 469, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_ADD_I64_A32_S                 = 470, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_ADD_I64_A64                   = 471, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_ADD_I64_A64_S                 = 472, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_AND_I32_A32                   = 473, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_AND_I32_A32_S                 = 474, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_AND_I32_A64                   = 475, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_AND_I32_A64_S                 = 476, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_AND_I64_A32                   = 477, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_AND_I64_A32_S                 = 478, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_AND_I64_A64                   = 479, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_AND_I64_A64_S                 = 480, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_CMPXCHG_I32_A32               = 481, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_CMPXCHG_I32_A32_S             = 482, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_CMPXCHG_I32_A64               = 483, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_CMPXCHG_I32_A64_S             = 484, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_CMPXCHG_I64_A32               = 485, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_CMPXCHG_I64_A32_S             = 486, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_CMPXCHG_I64_A64               = 487, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_CMPXCHG_I64_A64_S             = 488, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_OR_I32_A32                    = 489, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_OR_I32_A32_S                  = 490, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_OR_I32_A64                    = 491, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_OR_I32_A64_S                  = 492, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_OR_I64_A32                    = 493, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_OR_I64_A32_S                  = 494, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_OR_I64_A64                    = 495, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_OR_I64_A64_S                  = 496, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_SUB_I32_A32                   = 497, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_SUB_I32_A32_S                 = 498, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_SUB_I32_A64                   = 499, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_SUB_I32_A64_S                 = 500, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_SUB_I64_A32                   = 501, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_SUB_I64_A32_S                 = 502, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_SUB_I64_A64                   = 503, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_SUB_I64_A64_S                 = 504, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XCHG_I32_A32                  = 505, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XCHG_I32_A32_S                = 506, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XCHG_I32_A64                  = 507, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XCHG_I32_A64_S                = 508, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XCHG_I64_A32                  = 509, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XCHG_I64_A32_S                = 510, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XCHG_I64_A64                  = 511, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XCHG_I64_A64_S                = 512, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XOR_I32_A32                   = 513, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XOR_I32_A32_S                 = 514, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XOR_I32_A64                   = 515, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XOR_I32_A64_S                 = 516, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XOR_I64_A32                   = 517, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XOR_I64_A32_S                 = 518, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW16_U_XOR_I64_A64                   = 519, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW16_U_XOR_I64_A64_S                 = 520, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_ADD_I64_A32                   = 521, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_ADD_I64_A32_S                 = 522, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_ADD_I64_A64                   = 523, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_ADD_I64_A64_S                 = 524, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_AND_I64_A32                   = 525, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_AND_I64_A32_S                 = 526, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_AND_I64_A64                   = 527, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_AND_I64_A64_S                 = 528, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_CMPXCHG_I64_A32               = 529, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_CMPXCHG_I64_A32_S             = 530, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_CMPXCHG_I64_A64               = 531, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_CMPXCHG_I64_A64_S             = 532, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_OR_I64_A32                    = 533, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_OR_I64_A32_S                  = 534, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_OR_I64_A64                    = 535, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_OR_I64_A64_S                  = 536, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_SUB_I64_A32                   = 537, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_SUB_I64_A32_S                 = 538, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_SUB_I64_A64                   = 539, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_SUB_I64_A64_S                 = 540, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_XCHG_I64_A32                  = 541, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_XCHG_I64_A32_S                = 542, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_XCHG_I64_A64                  = 543, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_XCHG_I64_A64_S                = 544, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_XOR_I64_A32                   = 545, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_XOR_I64_A32_S                 = 546, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW32_U_XOR_I64_A64                   = 547, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW32_U_XOR_I64_A64_S                 = 548, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_ADD_I32_A32                    = 549, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_ADD_I32_A32_S                  = 550, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_ADD_I32_A64                    = 551, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_ADD_I32_A64_S                  = 552, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_ADD_I64_A32                    = 553, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_ADD_I64_A32_S                  = 554, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_ADD_I64_A64                    = 555, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_ADD_I64_A64_S                  = 556, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_AND_I32_A32                    = 557, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_AND_I32_A32_S                  = 558, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_AND_I32_A64                    = 559, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_AND_I32_A64_S                  = 560, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_AND_I64_A32                    = 561, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_AND_I64_A32_S                  = 562, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_AND_I64_A64                    = 563, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_AND_I64_A64_S                  = 564, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_CMPXCHG_I32_A32                = 565, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_CMPXCHG_I32_A32_S              = 566, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_CMPXCHG_I32_A64                = 567, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_CMPXCHG_I32_A64_S              = 568, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_CMPXCHG_I64_A32                = 569, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_CMPXCHG_I64_A32_S              = 570, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_CMPXCHG_I64_A64                = 571, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_CMPXCHG_I64_A64_S              = 572, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_OR_I32_A32                     = 573, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_OR_I32_A32_S                   = 574, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_OR_I32_A64                     = 575, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_OR_I32_A64_S                   = 576, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_OR_I64_A32                     = 577, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_OR_I64_A32_S                   = 578, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_OR_I64_A64                     = 579, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_OR_I64_A64_S                   = 580, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_SUB_I32_A32                    = 581, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_SUB_I32_A32_S                  = 582, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_SUB_I32_A64                    = 583, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_SUB_I32_A64_S                  = 584, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_SUB_I64_A32                    = 585, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_SUB_I64_A32_S                  = 586, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_SUB_I64_A64                    = 587, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_SUB_I64_A64_S                  = 588, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XCHG_I32_A32                   = 589, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XCHG_I32_A32_S                 = 590, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XCHG_I32_A64                   = 591, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XCHG_I32_A64_S                 = 592, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XCHG_I64_A32                   = 593, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XCHG_I64_A32_S                 = 594, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XCHG_I64_A64                   = 595, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XCHG_I64_A64_S                 = 596, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XOR_I32_A32                    = 597, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XOR_I32_A32_S                  = 598, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XOR_I32_A64                    = 599, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XOR_I32_A64_S                  = 600, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XOR_I64_A32                    = 601, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XOR_I64_A32_S                  = 602, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW8_U_XOR_I64_A64                    = 603, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW8_U_XOR_I64_A64_S                  = 604, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_ADD_I32_A32                       = 605, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_ADD_I32_A32_S                     = 606, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_ADD_I32_A64                       = 607, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_ADD_I32_A64_S                     = 608, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_ADD_I64_A32                       = 609, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_ADD_I64_A32_S                     = 610, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_ADD_I64_A64                       = 611, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_ADD_I64_A64_S                     = 612, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_AND_I32_A32                       = 613, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_AND_I32_A32_S                     = 614, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_AND_I32_A64                       = 615, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_AND_I32_A64_S                     = 616, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_AND_I64_A32                       = 617, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_AND_I64_A32_S                     = 618, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_AND_I64_A64                       = 619, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_AND_I64_A64_S                     = 620, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_CMPXCHG_I32_A32                   = 621, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_CMPXCHG_I32_A32_S                 = 622, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_CMPXCHG_I32_A64                   = 623, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_CMPXCHG_I32_A64_S                 = 624, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_CMPXCHG_I64_A32                   = 625, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_CMPXCHG_I64_A32_S                 = 626, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_CMPXCHG_I64_A64                   = 627, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_CMPXCHG_I64_A64_S                 = 628, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_OR_I32_A32                        = 629, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_OR_I32_A32_S                      = 630, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_OR_I32_A64                        = 631, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_OR_I32_A64_S                      = 632, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_OR_I64_A32                        = 633, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_OR_I64_A32_S                      = 634, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_OR_I64_A64                        = 635, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_OR_I64_A64_S                      = 636, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_SUB_I32_A32                       = 637, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_SUB_I32_A32_S                     = 638, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_SUB_I32_A64                       = 639, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_SUB_I32_A64_S                     = 640, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_SUB_I64_A32                       = 641, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_SUB_I64_A32_S                     = 642, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_SUB_I64_A64                       = 643, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_SUB_I64_A64_S                     = 644, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XCHG_I32_A32                      = 645, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XCHG_I32_A32_S                    = 646, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XCHG_I32_A64                      = 647, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XCHG_I32_A64_S                    = 648, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XCHG_I64_A32                      = 649, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XCHG_I64_A32_S                    = 650, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XCHG_I64_A64                      = 651, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XCHG_I64_A64_S                    = 652, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XOR_I32_A32                       = 653, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XOR_I32_A32_S                     = 654, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XOR_I32_A64                       = 655, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XOR_I32_A64_S                     = 656, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XOR_I64_A32                       = 657, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XOR_I64_A32_S                     = 658, // WebAssemblyInstrFormats.td:61
    ATOMIC_RMW_XOR_I64_A64                       = 659, // WebAssemblyInstrFormats.td:59
    ATOMIC_RMW_XOR_I64_A64_S                     = 660, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE16_I32_A32                       = 661, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE16_I32_A32_S                     = 662, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE16_I32_A64                       = 663, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE16_I32_A64_S                     = 664, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE16_I64_A32                       = 665, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE16_I64_A32_S                     = 666, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE16_I64_A64                       = 667, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE16_I64_A64_S                     = 668, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE32_I64_A32                       = 669, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE32_I64_A32_S                     = 670, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE32_I64_A64                       = 671, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE32_I64_A64_S                     = 672, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE8_I32_A32                        = 673, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE8_I32_A32_S                      = 674, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE8_I32_A64                        = 675, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE8_I32_A64_S                      = 676, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE8_I64_A32                        = 677, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE8_I64_A32_S                      = 678, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE8_I64_A64                        = 679, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE8_I64_A64_S                      = 680, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE_I32_A32                         = 681, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE_I32_A32_S                       = 682, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE_I32_A64                         = 683, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE_I32_A64_S                       = 684, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE_I64_A32                         = 685, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE_I64_A32_S                       = 686, // WebAssemblyInstrFormats.td:61
    ATOMIC_STORE_I64_A64                         = 687, // WebAssemblyInstrFormats.td:59
    ATOMIC_STORE_I64_A64_S                       = 688, // WebAssemblyInstrFormats.td:61
    AVGR_U_I16x8                                 = 689, // WebAssemblyInstrFormats.td:59
    AVGR_U_I16x8_S                               = 690, // WebAssemblyInstrFormats.td:61
    AVGR_U_I8x16                                 = 691, // WebAssemblyInstrFormats.td:59
    AVGR_U_I8x16_S                               = 692, // WebAssemblyInstrFormats.td:61
    BITMASK_I16x8                                = 693, // WebAssemblyInstrFormats.td:59
    BITMASK_I16x8_S                              = 694, // WebAssemblyInstrFormats.td:61
    BITMASK_I32x4                                = 695, // WebAssemblyInstrFormats.td:59
    BITMASK_I32x4_S                              = 696, // WebAssemblyInstrFormats.td:61
    BITMASK_I64x2                                = 697, // WebAssemblyInstrFormats.td:59
    BITMASK_I64x2_S                              = 698, // WebAssemblyInstrFormats.td:61
    BITMASK_I8x16                                = 699, // WebAssemblyInstrFormats.td:59
    BITMASK_I8x16_S                              = 700, // WebAssemblyInstrFormats.td:61
    BITSELECT                                    = 701, // WebAssemblyInstrFormats.td:59
    BITSELECT_S                                  = 702, // WebAssemblyInstrFormats.td:61
    BLOCK                                        = 703, // WebAssemblyInstrFormats.td:59
    BLOCK_S                                      = 704, // WebAssemblyInstrFormats.td:61
    BR                                           = 705, // WebAssemblyInstrFormats.td:59
    BR_IF                                        = 706, // WebAssemblyInstrFormats.td:59
    BR_IF_S                                      = 707, // WebAssemblyInstrFormats.td:61
    BR_S                                         = 708, // WebAssemblyInstrFormats.td:61
    BR_TABLE_I32                                 = 709, // WebAssemblyInstrFormats.td:59
    BR_TABLE_I32_S                               = 710, // WebAssemblyInstrFormats.td:61
    BR_TABLE_I64                                 = 711, // WebAssemblyInstrFormats.td:59
    BR_TABLE_I64_S                               = 712, // WebAssemblyInstrFormats.td:61
    BR_UNLESS                                    = 713, // WebAssemblyInstrFormats.td:59
    BR_UNLESS_S                                  = 714, // WebAssemblyInstrFormats.td:61
    CALL                                         = 715, // WebAssemblyInstrFormats.td:59
    CALL_INDIRECT                                = 716, // WebAssemblyInstrFormats.td:59
    CALL_INDIRECT_S                              = 717, // WebAssemblyInstrFormats.td:61
    CALL_S                                       = 718, // WebAssemblyInstrFormats.td:61
    CATCH                                        = 719, // WebAssemblyInstrFormats.td:59
    CATCH_ALL                                    = 720, // WebAssemblyInstrFormats.td:59
    CATCH_ALL_LEGACY                             = 721, // WebAssemblyInstrFormats.td:59
    CATCH_ALL_LEGACY_S                           = 722, // WebAssemblyInstrFormats.td:61
    CATCH_ALL_REF                                = 723, // WebAssemblyInstrFormats.td:59
    CATCH_ALL_REF_S                              = 724, // WebAssemblyInstrFormats.td:61
    CATCH_ALL_S                                  = 725, // WebAssemblyInstrFormats.td:61
    CATCH_LEGACY                                 = 726, // WebAssemblyInstrFormats.td:59
    CATCH_LEGACY_S                               = 727, // WebAssemblyInstrFormats.td:61
    CATCH_REF                                    = 728, // WebAssemblyInstrFormats.td:59
    CATCH_REF_S                                  = 729, // WebAssemblyInstrFormats.td:61
    CATCH_S                                      = 730, // WebAssemblyInstrFormats.td:61
    CEIL_F16x8                                   = 731, // WebAssemblyInstrFormats.td:59
    CEIL_F16x8_S                                 = 732, // WebAssemblyInstrFormats.td:61
    CEIL_F32                                     = 733, // WebAssemblyInstrFormats.td:59
    CEIL_F32_S                                   = 734, // WebAssemblyInstrFormats.td:61
    CEIL_F32x4                                   = 735, // WebAssemblyInstrFormats.td:59
    CEIL_F32x4_S                                 = 736, // WebAssemblyInstrFormats.td:61
    CEIL_F64                                     = 737, // WebAssemblyInstrFormats.td:59
    CEIL_F64_S                                   = 738, // WebAssemblyInstrFormats.td:61
    CEIL_F64x2                                   = 739, // WebAssemblyInstrFormats.td:59
    CEIL_F64x2_S                                 = 740, // WebAssemblyInstrFormats.td:61
    CLZ_I32                                      = 741, // WebAssemblyInstrFormats.td:59
    CLZ_I32_S                                    = 742, // WebAssemblyInstrFormats.td:61
    CLZ_I64                                      = 743, // WebAssemblyInstrFormats.td:59
    CLZ_I64_S                                    = 744, // WebAssemblyInstrFormats.td:61
    CONST_F32                                    = 745, // WebAssemblyInstrFormats.td:59
    CONST_F32_S                                  = 746, // WebAssemblyInstrFormats.td:61
    CONST_F64                                    = 747, // WebAssemblyInstrFormats.td:59
    CONST_F64_S                                  = 748, // WebAssemblyInstrFormats.td:61
    CONST_I32                                    = 749, // WebAssemblyInstrFormats.td:59
    CONST_I32_S                                  = 750, // WebAssemblyInstrFormats.td:61
    CONST_I64                                    = 751, // WebAssemblyInstrFormats.td:59
    CONST_I64_S                                  = 752, // WebAssemblyInstrFormats.td:61
    CONST_V128_F32x4                             = 753, // WebAssemblyInstrFormats.td:59
    CONST_V128_F32x4_S                           = 754, // WebAssemblyInstrFormats.td:61
    CONST_V128_F64x2                             = 755, // WebAssemblyInstrFormats.td:59
    CONST_V128_F64x2_S                           = 756, // WebAssemblyInstrFormats.td:61
    CONST_V128_I16x8                             = 757, // WebAssemblyInstrFormats.td:59
    CONST_V128_I16x8_S                           = 758, // WebAssemblyInstrFormats.td:61
    CONST_V128_I32x4                             = 759, // WebAssemblyInstrFormats.td:59
    CONST_V128_I32x4_S                           = 760, // WebAssemblyInstrFormats.td:61
    CONST_V128_I64x2                             = 761, // WebAssemblyInstrFormats.td:59
    CONST_V128_I64x2_S                           = 762, // WebAssemblyInstrFormats.td:61
    CONST_V128_I8x16                             = 763, // WebAssemblyInstrFormats.td:59
    CONST_V128_I8x16_S                           = 764, // WebAssemblyInstrFormats.td:61
    COPYSIGN_F32                                 = 765, // WebAssemblyInstrFormats.td:59
    COPYSIGN_F32_S                               = 766, // WebAssemblyInstrFormats.td:61
    COPYSIGN_F64                                 = 767, // WebAssemblyInstrFormats.td:59
    COPYSIGN_F64_S                               = 768, // WebAssemblyInstrFormats.td:61
    COPY_EXNREF                                  = 769, // WebAssemblyInstrFormats.td:59
    COPY_EXNREF_S                                = 770, // WebAssemblyInstrFormats.td:61
    COPY_EXTERNREF                               = 771, // WebAssemblyInstrFormats.td:59
    COPY_EXTERNREF_S                             = 772, // WebAssemblyInstrFormats.td:61
    COPY_F32                                     = 773, // WebAssemblyInstrFormats.td:59
    COPY_F32_S                                   = 774, // WebAssemblyInstrFormats.td:61
    COPY_F64                                     = 775, // WebAssemblyInstrFormats.td:59
    COPY_F64_S                                   = 776, // WebAssemblyInstrFormats.td:61
    COPY_FUNCREF                                 = 777, // WebAssemblyInstrFormats.td:59
    COPY_FUNCREF_S                               = 778, // WebAssemblyInstrFormats.td:61
    COPY_I32                                     = 779, // WebAssemblyInstrFormats.td:59
    COPY_I32_S                                   = 780, // WebAssemblyInstrFormats.td:61
    COPY_I64                                     = 781, // WebAssemblyInstrFormats.td:59
    COPY_I64_S                                   = 782, // WebAssemblyInstrFormats.td:61
    COPY_V128                                    = 783, // WebAssemblyInstrFormats.td:59
    COPY_V128_S                                  = 784, // WebAssemblyInstrFormats.td:61
    CTZ_I32                                      = 785, // WebAssemblyInstrFormats.td:59
    CTZ_I32_S                                    = 786, // WebAssemblyInstrFormats.td:61
    CTZ_I64                                      = 787, // WebAssemblyInstrFormats.td:59
    CTZ_I64_S                                    = 788, // WebAssemblyInstrFormats.td:61
    DATA_DROP                                    = 789, // WebAssemblyInstrFormats.td:59
    DATA_DROP_S                                  = 790, // WebAssemblyInstrFormats.td:61
    DEBUG_UNREACHABLE                            = 791, // WebAssemblyInstrFormats.td:59
    DEBUG_UNREACHABLE_S                          = 792, // WebAssemblyInstrFormats.td:61
    DELEGATE                                     = 793, // WebAssemblyInstrFormats.td:59
    DELEGATE_S                                   = 794, // WebAssemblyInstrFormats.td:61
    DIV_F16x8                                    = 795, // WebAssemblyInstrFormats.td:59
    DIV_F16x8_S                                  = 796, // WebAssemblyInstrFormats.td:61
    DIV_F32                                      = 797, // WebAssemblyInstrFormats.td:59
    DIV_F32_S                                    = 798, // WebAssemblyInstrFormats.td:61
    DIV_F32x4                                    = 799, // WebAssemblyInstrFormats.td:59
    DIV_F32x4_S                                  = 800, // WebAssemblyInstrFormats.td:61
    DIV_F64                                      = 801, // WebAssemblyInstrFormats.td:59
    DIV_F64_S                                    = 802, // WebAssemblyInstrFormats.td:61
    DIV_F64x2                                    = 803, // WebAssemblyInstrFormats.td:59
    DIV_F64x2_S                                  = 804, // WebAssemblyInstrFormats.td:61
    DIV_S_I32                                    = 805, // WebAssemblyInstrFormats.td:59
    DIV_S_I32_S                                  = 806, // WebAssemblyInstrFormats.td:61
    DIV_S_I64                                    = 807, // WebAssemblyInstrFormats.td:59
    DIV_S_I64_S                                  = 808, // WebAssemblyInstrFormats.td:61
    DIV_U_I32                                    = 809, // WebAssemblyInstrFormats.td:59
    DIV_U_I32_S                                  = 810, // WebAssemblyInstrFormats.td:61
    DIV_U_I64                                    = 811, // WebAssemblyInstrFormats.td:59
    DIV_U_I64_S                                  = 812, // WebAssemblyInstrFormats.td:61
    DOT                                          = 813, // WebAssemblyInstrFormats.td:59
    DOT_S                                        = 814, // WebAssemblyInstrFormats.td:61
    DROP_EXNREF                                  = 815, // WebAssemblyInstrFormats.td:59
    DROP_EXNREF_S                                = 816, // WebAssemblyInstrFormats.td:61
    DROP_EXTERNREF                               = 817, // WebAssemblyInstrFormats.td:59
    DROP_EXTERNREF_S                             = 818, // WebAssemblyInstrFormats.td:61
    DROP_F32                                     = 819, // WebAssemblyInstrFormats.td:59
    DROP_F32_S                                   = 820, // WebAssemblyInstrFormats.td:61
    DROP_F64                                     = 821, // WebAssemblyInstrFormats.td:59
    DROP_F64_S                                   = 822, // WebAssemblyInstrFormats.td:61
    DROP_FUNCREF                                 = 823, // WebAssemblyInstrFormats.td:59
    DROP_FUNCREF_S                               = 824, // WebAssemblyInstrFormats.td:61
    DROP_I32                                     = 825, // WebAssemblyInstrFormats.td:59
    DROP_I32_S                                   = 826, // WebAssemblyInstrFormats.td:61
    DROP_I64                                     = 827, // WebAssemblyInstrFormats.td:59
    DROP_I64_S                                   = 828, // WebAssemblyInstrFormats.td:61
    DROP_V128                                    = 829, // WebAssemblyInstrFormats.td:59
    DROP_V128_S                                  = 830, // WebAssemblyInstrFormats.td:61
    ELSE                                         = 831, // WebAssemblyInstrFormats.td:59
    ELSE_S                                       = 832, // WebAssemblyInstrFormats.td:61
    END                                          = 833, // WebAssemblyInstrFormats.td:59
    END_BLOCK                                    = 834, // WebAssemblyInstrFormats.td:59
    END_BLOCK_S                                  = 835, // WebAssemblyInstrFormats.td:61
    END_FUNCTION                                 = 836, // WebAssemblyInstrFormats.td:59
    END_FUNCTION_S                               = 837, // WebAssemblyInstrFormats.td:61
    END_IF                                       = 838, // WebAssemblyInstrFormats.td:59
    END_IF_S                                     = 839, // WebAssemblyInstrFormats.td:61
    END_LOOP                                     = 840, // WebAssemblyInstrFormats.td:59
    END_LOOP_S                                   = 841, // WebAssemblyInstrFormats.td:61
    END_S                                        = 842, // WebAssemblyInstrFormats.td:61
    END_TRY                                      = 843, // WebAssemblyInstrFormats.td:59
    END_TRY_S                                    = 844, // WebAssemblyInstrFormats.td:61
    END_TRY_TABLE                                = 845, // WebAssemblyInstrFormats.td:59
    END_TRY_TABLE_S                              = 846, // WebAssemblyInstrFormats.td:61
    EQZ_I32                                      = 847, // WebAssemblyInstrFormats.td:59
    EQZ_I32_S                                    = 848, // WebAssemblyInstrFormats.td:61
    EQZ_I64                                      = 849, // WebAssemblyInstrFormats.td:59
    EQZ_I64_S                                    = 850, // WebAssemblyInstrFormats.td:61
    EQ_F16x8                                     = 851, // WebAssemblyInstrFormats.td:59
    EQ_F16x8_S                                   = 852, // WebAssemblyInstrFormats.td:61
    EQ_F32                                       = 853, // WebAssemblyInstrFormats.td:59
    EQ_F32_S                                     = 854, // WebAssemblyInstrFormats.td:61
    EQ_F32x4                                     = 855, // WebAssemblyInstrFormats.td:59
    EQ_F32x4_S                                   = 856, // WebAssemblyInstrFormats.td:61
    EQ_F64                                       = 857, // WebAssemblyInstrFormats.td:59
    EQ_F64_S                                     = 858, // WebAssemblyInstrFormats.td:61
    EQ_F64x2                                     = 859, // WebAssemblyInstrFormats.td:59
    EQ_F64x2_S                                   = 860, // WebAssemblyInstrFormats.td:61
    EQ_I16x8                                     = 861, // WebAssemblyInstrFormats.td:59
    EQ_I16x8_S                                   = 862, // WebAssemblyInstrFormats.td:61
    EQ_I32                                       = 863, // WebAssemblyInstrFormats.td:59
    EQ_I32_S                                     = 864, // WebAssemblyInstrFormats.td:61
    EQ_I32x4                                     = 865, // WebAssemblyInstrFormats.td:59
    EQ_I32x4_S                                   = 866, // WebAssemblyInstrFormats.td:61
    EQ_I64                                       = 867, // WebAssemblyInstrFormats.td:59
    EQ_I64_S                                     = 868, // WebAssemblyInstrFormats.td:61
    EQ_I64x2                                     = 869, // WebAssemblyInstrFormats.td:59
    EQ_I64x2_S                                   = 870, // WebAssemblyInstrFormats.td:61
    EQ_I8x16                                     = 871, // WebAssemblyInstrFormats.td:59
    EQ_I8x16_S                                   = 872, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_S_I16x8                          = 873, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_S_I16x8_S                        = 874, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_S_I32x4                          = 875, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_S_I32x4_S                        = 876, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_S_I64x2                          = 877, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_S_I64x2_S                        = 878, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_U_I16x8                          = 879, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_U_I16x8_S                        = 880, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_U_I32x4                          = 881, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_U_I32x4_S                        = 882, // WebAssemblyInstrFormats.td:61
    EXTMUL_HIGH_U_I64x2                          = 883, // WebAssemblyInstrFormats.td:59
    EXTMUL_HIGH_U_I64x2_S                        = 884, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_S_I16x8                           = 885, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_S_I16x8_S                         = 886, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_S_I32x4                           = 887, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_S_I32x4_S                         = 888, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_S_I64x2                           = 889, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_S_I64x2_S                         = 890, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_U_I16x8                           = 891, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_U_I16x8_S                         = 892, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_U_I32x4                           = 893, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_U_I32x4_S                         = 894, // WebAssemblyInstrFormats.td:61
    EXTMUL_LOW_U_I64x2                           = 895, // WebAssemblyInstrFormats.td:59
    EXTMUL_LOW_U_I64x2_S                         = 896, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_F16x8                           = 897, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_F16x8_S                         = 898, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_F32x4                           = 899, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_F32x4_S                         = 900, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_F64x2                           = 901, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_F64x2_S                         = 902, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I16x8_s                         = 903, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I16x8_s_S                       = 904, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I16x8_u                         = 905, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I16x8_u_S                       = 906, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I32x4                           = 907, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I32x4_S                         = 908, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I64x2                           = 909, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I64x2_S                         = 910, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I8x16_s                         = 911, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I8x16_s_S                       = 912, // WebAssemblyInstrFormats.td:61
    EXTRACT_LANE_I8x16_u                         = 913, // WebAssemblyInstrFormats.td:59
    EXTRACT_LANE_I8x16_u_S                       = 914, // WebAssemblyInstrFormats.td:61
    F32_CONVERT_S_I32                            = 915, // WebAssemblyInstrFormats.td:59
    F32_CONVERT_S_I32_S                          = 916, // WebAssemblyInstrFormats.td:61
    F32_CONVERT_S_I64                            = 917, // WebAssemblyInstrFormats.td:59
    F32_CONVERT_S_I64_S                          = 918, // WebAssemblyInstrFormats.td:61
    F32_CONVERT_U_I32                            = 919, // WebAssemblyInstrFormats.td:59
    F32_CONVERT_U_I32_S                          = 920, // WebAssemblyInstrFormats.td:61
    F32_CONVERT_U_I64                            = 921, // WebAssemblyInstrFormats.td:59
    F32_CONVERT_U_I64_S                          = 922, // WebAssemblyInstrFormats.td:61
    F32_DEMOTE_F64                               = 923, // WebAssemblyInstrFormats.td:59
    F32_DEMOTE_F64_S                             = 924, // WebAssemblyInstrFormats.td:61
    F32_REINTERPRET_I32                          = 925, // WebAssemblyInstrFormats.td:59
    F32_REINTERPRET_I32_S                        = 926, // WebAssemblyInstrFormats.td:61
    F64_CONVERT_S_I32                            = 927, // WebAssemblyInstrFormats.td:59
    F64_CONVERT_S_I32_S                          = 928, // WebAssemblyInstrFormats.td:61
    F64_CONVERT_S_I64                            = 929, // WebAssemblyInstrFormats.td:59
    F64_CONVERT_S_I64_S                          = 930, // WebAssemblyInstrFormats.td:61
    F64_CONVERT_U_I32                            = 931, // WebAssemblyInstrFormats.td:59
    F64_CONVERT_U_I32_S                          = 932, // WebAssemblyInstrFormats.td:61
    F64_CONVERT_U_I64                            = 933, // WebAssemblyInstrFormats.td:59
    F64_CONVERT_U_I64_S                          = 934, // WebAssemblyInstrFormats.td:61
    F64_PROMOTE_F32                              = 935, // WebAssemblyInstrFormats.td:59
    F64_PROMOTE_F32_S                            = 936, // WebAssemblyInstrFormats.td:61
    F64_REINTERPRET_I64                          = 937, // WebAssemblyInstrFormats.td:59
    F64_REINTERPRET_I64_S                        = 938, // WebAssemblyInstrFormats.td:61
    FALLTHROUGH_RETURN                           = 939, // WebAssemblyInstrFormats.td:59
    FALLTHROUGH_RETURN_S                         = 940, // WebAssemblyInstrFormats.td:61
    FLOOR_F16x8                                  = 941, // WebAssemblyInstrFormats.td:59
    FLOOR_F16x8_S                                = 942, // WebAssemblyInstrFormats.td:61
    FLOOR_F32                                    = 943, // WebAssemblyInstrFormats.td:59
    FLOOR_F32_S                                  = 944, // WebAssemblyInstrFormats.td:61
    FLOOR_F32x4                                  = 945, // WebAssemblyInstrFormats.td:59
    FLOOR_F32x4_S                                = 946, // WebAssemblyInstrFormats.td:61
    FLOOR_F64                                    = 947, // WebAssemblyInstrFormats.td:59
    FLOOR_F64_S                                  = 948, // WebAssemblyInstrFormats.td:61
    FLOOR_F64x2                                  = 949, // WebAssemblyInstrFormats.td:59
    FLOOR_F64x2_S                                = 950, // WebAssemblyInstrFormats.td:61
    FP_TO_SINT_I32_F32                           = 951, // WebAssemblyInstrFormats.td:59
    FP_TO_SINT_I32_F32_S                         = 952, // WebAssemblyInstrFormats.td:61
    FP_TO_SINT_I32_F64                           = 953, // WebAssemblyInstrFormats.td:59
    FP_TO_SINT_I32_F64_S                         = 954, // WebAssemblyInstrFormats.td:61
    FP_TO_SINT_I64_F32                           = 955, // WebAssemblyInstrFormats.td:59
    FP_TO_SINT_I64_F32_S                         = 956, // WebAssemblyInstrFormats.td:61
    FP_TO_SINT_I64_F64                           = 957, // WebAssemblyInstrFormats.td:59
    FP_TO_SINT_I64_F64_S                         = 958, // WebAssemblyInstrFormats.td:61
    FP_TO_UINT_I32_F32                           = 959, // WebAssemblyInstrFormats.td:59
    FP_TO_UINT_I32_F32_S                         = 960, // WebAssemblyInstrFormats.td:61
    FP_TO_UINT_I32_F64                           = 961, // WebAssemblyInstrFormats.td:59
    FP_TO_UINT_I32_F64_S                         = 962, // WebAssemblyInstrFormats.td:61
    FP_TO_UINT_I64_F32                           = 963, // WebAssemblyInstrFormats.td:59
    FP_TO_UINT_I64_F32_S                         = 964, // WebAssemblyInstrFormats.td:61
    FP_TO_UINT_I64_F64                           = 965, // WebAssemblyInstrFormats.td:59
    FP_TO_UINT_I64_F64_S                         = 966, // WebAssemblyInstrFormats.td:61
    GE_F16x8                                     = 967, // WebAssemblyInstrFormats.td:59
    GE_F16x8_S                                   = 968, // WebAssemblyInstrFormats.td:61
    GE_F32                                       = 969, // WebAssemblyInstrFormats.td:59
    GE_F32_S                                     = 970, // WebAssemblyInstrFormats.td:61
    GE_F32x4                                     = 971, // WebAssemblyInstrFormats.td:59
    GE_F32x4_S                                   = 972, // WebAssemblyInstrFormats.td:61
    GE_F64                                       = 973, // WebAssemblyInstrFormats.td:59
    GE_F64_S                                     = 974, // WebAssemblyInstrFormats.td:61
    GE_F64x2                                     = 975, // WebAssemblyInstrFormats.td:59
    GE_F64x2_S                                   = 976, // WebAssemblyInstrFormats.td:61
    GE_S_I16x8                                   = 977, // WebAssemblyInstrFormats.td:59
    GE_S_I16x8_S                                 = 978, // WebAssemblyInstrFormats.td:61
    GE_S_I32                                     = 979, // WebAssemblyInstrFormats.td:59
    GE_S_I32_S                                   = 980, // WebAssemblyInstrFormats.td:61
    GE_S_I32x4                                   = 981, // WebAssemblyInstrFormats.td:59
    GE_S_I32x4_S                                 = 982, // WebAssemblyInstrFormats.td:61
    GE_S_I64                                     = 983, // WebAssemblyInstrFormats.td:59
    GE_S_I64_S                                   = 984, // WebAssemblyInstrFormats.td:61
    GE_S_I64x2                                   = 985, // WebAssemblyInstrFormats.td:59
    GE_S_I64x2_S                                 = 986, // WebAssemblyInstrFormats.td:61
    GE_S_I8x16                                   = 987, // WebAssemblyInstrFormats.td:59
    GE_S_I8x16_S                                 = 988, // WebAssemblyInstrFormats.td:61
    GE_U_I16x8                                   = 989, // WebAssemblyInstrFormats.td:59
    GE_U_I16x8_S                                 = 990, // WebAssemblyInstrFormats.td:61
    GE_U_I32                                     = 991, // WebAssemblyInstrFormats.td:59
    GE_U_I32_S                                   = 992, // WebAssemblyInstrFormats.td:61
    GE_U_I32x4                                   = 993, // WebAssemblyInstrFormats.td:59
    GE_U_I32x4_S                                 = 994, // WebAssemblyInstrFormats.td:61
    GE_U_I64                                     = 995, // WebAssemblyInstrFormats.td:59
    GE_U_I64_S                                   = 996, // WebAssemblyInstrFormats.td:61
    GE_U_I8x16                                   = 997, // WebAssemblyInstrFormats.td:59
    GE_U_I8x16_S                                 = 998, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_EXNREF                            = 999, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_EXNREF_S                          = 1000, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_EXTERNREF                         = 1001, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_EXTERNREF_S                       = 1002, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_F32                               = 1003, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_F32_S                             = 1004, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_F64                               = 1005, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_F64_S                             = 1006, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_FUNCREF                           = 1007, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_FUNCREF_S                         = 1008, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_I32                               = 1009, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_I32_S                             = 1010, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_I64                               = 1011, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_I64_S                             = 1012, // WebAssemblyInstrFormats.td:61
    GLOBAL_GET_V128                              = 1013, // WebAssemblyInstrFormats.td:59
    GLOBAL_GET_V128_S                            = 1014, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_EXNREF                            = 1015, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_EXNREF_S                          = 1016, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_EXTERNREF                         = 1017, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_EXTERNREF_S                       = 1018, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_F32                               = 1019, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_F32_S                             = 1020, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_F64                               = 1021, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_F64_S                             = 1022, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_FUNCREF                           = 1023, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_FUNCREF_S                         = 1024, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_I32                               = 1025, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_I32_S                             = 1026, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_I64                               = 1027, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_I64_S                             = 1028, // WebAssemblyInstrFormats.td:61
    GLOBAL_SET_V128                              = 1029, // WebAssemblyInstrFormats.td:59
    GLOBAL_SET_V128_S                            = 1030, // WebAssemblyInstrFormats.td:61
    GT_F16x8                                     = 1031, // WebAssemblyInstrFormats.td:59
    GT_F16x8_S                                   = 1032, // WebAssemblyInstrFormats.td:61
    GT_F32                                       = 1033, // WebAssemblyInstrFormats.td:59
    GT_F32_S                                     = 1034, // WebAssemblyInstrFormats.td:61
    GT_F32x4                                     = 1035, // WebAssemblyInstrFormats.td:59
    GT_F32x4_S                                   = 1036, // WebAssemblyInstrFormats.td:61
    GT_F64                                       = 1037, // WebAssemblyInstrFormats.td:59
    GT_F64_S                                     = 1038, // WebAssemblyInstrFormats.td:61
    GT_F64x2                                     = 1039, // WebAssemblyInstrFormats.td:59
    GT_F64x2_S                                   = 1040, // WebAssemblyInstrFormats.td:61
    GT_S_I16x8                                   = 1041, // WebAssemblyInstrFormats.td:59
    GT_S_I16x8_S                                 = 1042, // WebAssemblyInstrFormats.td:61
    GT_S_I32                                     = 1043, // WebAssemblyInstrFormats.td:59
    GT_S_I32_S                                   = 1044, // WebAssemblyInstrFormats.td:61
    GT_S_I32x4                                   = 1045, // WebAssemblyInstrFormats.td:59
    GT_S_I32x4_S                                 = 1046, // WebAssemblyInstrFormats.td:61
    GT_S_I64                                     = 1047, // WebAssemblyInstrFormats.td:59
    GT_S_I64_S                                   = 1048, // WebAssemblyInstrFormats.td:61
    GT_S_I64x2                                   = 1049, // WebAssemblyInstrFormats.td:59
    GT_S_I64x2_S                                 = 1050, // WebAssemblyInstrFormats.td:61
    GT_S_I8x16                                   = 1051, // WebAssemblyInstrFormats.td:59
    GT_S_I8x16_S                                 = 1052, // WebAssemblyInstrFormats.td:61
    GT_U_I16x8                                   = 1053, // WebAssemblyInstrFormats.td:59
    GT_U_I16x8_S                                 = 1054, // WebAssemblyInstrFormats.td:61
    GT_U_I32                                     = 1055, // WebAssemblyInstrFormats.td:59
    GT_U_I32_S                                   = 1056, // WebAssemblyInstrFormats.td:61
    GT_U_I32x4                                   = 1057, // WebAssemblyInstrFormats.td:59
    GT_U_I32x4_S                                 = 1058, // WebAssemblyInstrFormats.td:61
    GT_U_I64                                     = 1059, // WebAssemblyInstrFormats.td:59
    GT_U_I64_S                                   = 1060, // WebAssemblyInstrFormats.td:61
    GT_U_I8x16                                   = 1061, // WebAssemblyInstrFormats.td:59
    GT_U_I8x16_S                                 = 1062, // WebAssemblyInstrFormats.td:61
    I32_EXTEND16_S_I32                           = 1063, // WebAssemblyInstrFormats.td:59
    I32_EXTEND16_S_I32_S                         = 1064, // WebAssemblyInstrFormats.td:61
    I32_EXTEND8_S_I32                            = 1065, // WebAssemblyInstrFormats.td:59
    I32_EXTEND8_S_I32_S                          = 1066, // WebAssemblyInstrFormats.td:61
    I32_REINTERPRET_F32                          = 1067, // WebAssemblyInstrFormats.td:59
    I32_REINTERPRET_F32_S                        = 1068, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_S_F32                              = 1069, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_S_F32_S                            = 1070, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_S_F64                              = 1071, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_S_F64_S                            = 1072, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_S_SAT_F32                          = 1073, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_S_SAT_F32_S                        = 1074, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_S_SAT_F64                          = 1075, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_S_SAT_F64_S                        = 1076, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_U_F32                              = 1077, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_U_F32_S                            = 1078, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_U_F64                              = 1079, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_U_F64_S                            = 1080, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_U_SAT_F32                          = 1081, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_U_SAT_F32_S                        = 1082, // WebAssemblyInstrFormats.td:61
    I32_TRUNC_U_SAT_F64                          = 1083, // WebAssemblyInstrFormats.td:59
    I32_TRUNC_U_SAT_F64_S                        = 1084, // WebAssemblyInstrFormats.td:61
    I32_WRAP_I64                                 = 1085, // WebAssemblyInstrFormats.td:59
    I32_WRAP_I64_S                               = 1086, // WebAssemblyInstrFormats.td:61
    I64_ADD128                                   = 1087, // WebAssemblyInstrFormats.td:59
    I64_ADD128_S                                 = 1088, // WebAssemblyInstrFormats.td:61
    I64_EXTEND16_S_I64                           = 1089, // WebAssemblyInstrFormats.td:59
    I64_EXTEND16_S_I64_S                         = 1090, // WebAssemblyInstrFormats.td:61
    I64_EXTEND32_S_I64                           = 1091, // WebAssemblyInstrFormats.td:59
    I64_EXTEND32_S_I64_S                         = 1092, // WebAssemblyInstrFormats.td:61
    I64_EXTEND8_S_I64                            = 1093, // WebAssemblyInstrFormats.td:59
    I64_EXTEND8_S_I64_S                          = 1094, // WebAssemblyInstrFormats.td:61
    I64_EXTEND_S_I32                             = 1095, // WebAssemblyInstrFormats.td:59
    I64_EXTEND_S_I32_S                           = 1096, // WebAssemblyInstrFormats.td:61
    I64_EXTEND_U_I32                             = 1097, // WebAssemblyInstrFormats.td:59
    I64_EXTEND_U_I32_S                           = 1098, // WebAssemblyInstrFormats.td:61
    I64_MUL_WIDE_S                               = 1099, // WebAssemblyInstrFormats.td:59
    I64_MUL_WIDE_S_S                             = 1100, // WebAssemblyInstrFormats.td:61
    I64_MUL_WIDE_U                               = 1101, // WebAssemblyInstrFormats.td:59
    I64_MUL_WIDE_U_S                             = 1102, // WebAssemblyInstrFormats.td:61
    I64_REINTERPRET_F64                          = 1103, // WebAssemblyInstrFormats.td:59
    I64_REINTERPRET_F64_S                        = 1104, // WebAssemblyInstrFormats.td:61
    I64_SUB128                                   = 1105, // WebAssemblyInstrFormats.td:59
    I64_SUB128_S                                 = 1106, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_S_F32                              = 1107, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_S_F32_S                            = 1108, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_S_F64                              = 1109, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_S_F64_S                            = 1110, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_S_SAT_F32                          = 1111, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_S_SAT_F32_S                        = 1112, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_S_SAT_F64                          = 1113, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_S_SAT_F64_S                        = 1114, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_U_F32                              = 1115, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_U_F32_S                            = 1116, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_U_F64                              = 1117, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_U_F64_S                            = 1118, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_U_SAT_F32                          = 1119, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_U_SAT_F32_S                        = 1120, // WebAssemblyInstrFormats.td:61
    I64_TRUNC_U_SAT_F64                          = 1121, // WebAssemblyInstrFormats.td:59
    I64_TRUNC_U_SAT_F64_S                        = 1122, // WebAssemblyInstrFormats.td:61
    IF                                           = 1123, // WebAssemblyInstrFormats.td:59
    IF_S                                         = 1124, // WebAssemblyInstrFormats.td:61
    LANESELECT_I16x8                             = 1125, // WebAssemblyInstrFormats.td:59
    LANESELECT_I16x8_S                           = 1126, // WebAssemblyInstrFormats.td:61
    LANESELECT_I32x4                             = 1127, // WebAssemblyInstrFormats.td:59
    LANESELECT_I32x4_S                           = 1128, // WebAssemblyInstrFormats.td:61
    LANESELECT_I64x2                             = 1129, // WebAssemblyInstrFormats.td:59
    LANESELECT_I64x2_S                           = 1130, // WebAssemblyInstrFormats.td:61
    LANESELECT_I8x16                             = 1131, // WebAssemblyInstrFormats.td:59
    LANESELECT_I8x16_S                           = 1132, // WebAssemblyInstrFormats.td:61
    LE_F16x8                                     = 1133, // WebAssemblyInstrFormats.td:59
    LE_F16x8_S                                   = 1134, // WebAssemblyInstrFormats.td:61
    LE_F32                                       = 1135, // WebAssemblyInstrFormats.td:59
    LE_F32_S                                     = 1136, // WebAssemblyInstrFormats.td:61
    LE_F32x4                                     = 1137, // WebAssemblyInstrFormats.td:59
    LE_F32x4_S                                   = 1138, // WebAssemblyInstrFormats.td:61
    LE_F64                                       = 1139, // WebAssemblyInstrFormats.td:59
    LE_F64_S                                     = 1140, // WebAssemblyInstrFormats.td:61
    LE_F64x2                                     = 1141, // WebAssemblyInstrFormats.td:59
    LE_F64x2_S                                   = 1142, // WebAssemblyInstrFormats.td:61
    LE_S_I16x8                                   = 1143, // WebAssemblyInstrFormats.td:59
    LE_S_I16x8_S                                 = 1144, // WebAssemblyInstrFormats.td:61
    LE_S_I32                                     = 1145, // WebAssemblyInstrFormats.td:59
    LE_S_I32_S                                   = 1146, // WebAssemblyInstrFormats.td:61
    LE_S_I32x4                                   = 1147, // WebAssemblyInstrFormats.td:59
    LE_S_I32x4_S                                 = 1148, // WebAssemblyInstrFormats.td:61
    LE_S_I64                                     = 1149, // WebAssemblyInstrFormats.td:59
    LE_S_I64_S                                   = 1150, // WebAssemblyInstrFormats.td:61
    LE_S_I64x2                                   = 1151, // WebAssemblyInstrFormats.td:59
    LE_S_I64x2_S                                 = 1152, // WebAssemblyInstrFormats.td:61
    LE_S_I8x16                                   = 1153, // WebAssemblyInstrFormats.td:59
    LE_S_I8x16_S                                 = 1154, // WebAssemblyInstrFormats.td:61
    LE_U_I16x8                                   = 1155, // WebAssemblyInstrFormats.td:59
    LE_U_I16x8_S                                 = 1156, // WebAssemblyInstrFormats.td:61
    LE_U_I32                                     = 1157, // WebAssemblyInstrFormats.td:59
    LE_U_I32_S                                   = 1158, // WebAssemblyInstrFormats.td:61
    LE_U_I32x4                                   = 1159, // WebAssemblyInstrFormats.td:59
    LE_U_I32x4_S                                 = 1160, // WebAssemblyInstrFormats.td:61
    LE_U_I64                                     = 1161, // WebAssemblyInstrFormats.td:59
    LE_U_I64_S                                   = 1162, // WebAssemblyInstrFormats.td:61
    LE_U_I8x16                                   = 1163, // WebAssemblyInstrFormats.td:59
    LE_U_I8x16_S                                 = 1164, // WebAssemblyInstrFormats.td:61
    LOAD16_SPLAT_A32                             = 1165, // WebAssemblyInstrFormats.td:59
    LOAD16_SPLAT_A32_S                           = 1166, // WebAssemblyInstrFormats.td:61
    LOAD16_SPLAT_A64                             = 1167, // WebAssemblyInstrFormats.td:59
    LOAD16_SPLAT_A64_S                           = 1168, // WebAssemblyInstrFormats.td:61
    LOAD16_S_I32_A32                             = 1169, // WebAssemblyInstrFormats.td:59
    LOAD16_S_I32_A32_S                           = 1170, // WebAssemblyInstrFormats.td:61
    LOAD16_S_I32_A64                             = 1171, // WebAssemblyInstrFormats.td:59
    LOAD16_S_I32_A64_S                           = 1172, // WebAssemblyInstrFormats.td:61
    LOAD16_S_I64_A32                             = 1173, // WebAssemblyInstrFormats.td:59
    LOAD16_S_I64_A32_S                           = 1174, // WebAssemblyInstrFormats.td:61
    LOAD16_S_I64_A64                             = 1175, // WebAssemblyInstrFormats.td:59
    LOAD16_S_I64_A64_S                           = 1176, // WebAssemblyInstrFormats.td:61
    LOAD16_U_I32_A32                             = 1177, // WebAssemblyInstrFormats.td:59
    LOAD16_U_I32_A32_S                           = 1178, // WebAssemblyInstrFormats.td:61
    LOAD16_U_I32_A64                             = 1179, // WebAssemblyInstrFormats.td:59
    LOAD16_U_I32_A64_S                           = 1180, // WebAssemblyInstrFormats.td:61
    LOAD16_U_I64_A32                             = 1181, // WebAssemblyInstrFormats.td:59
    LOAD16_U_I64_A32_S                           = 1182, // WebAssemblyInstrFormats.td:61
    LOAD16_U_I64_A64                             = 1183, // WebAssemblyInstrFormats.td:59
    LOAD16_U_I64_A64_S                           = 1184, // WebAssemblyInstrFormats.td:61
    LOAD32_SPLAT_A32                             = 1185, // WebAssemblyInstrFormats.td:59
    LOAD32_SPLAT_A32_S                           = 1186, // WebAssemblyInstrFormats.td:61
    LOAD32_SPLAT_A64                             = 1187, // WebAssemblyInstrFormats.td:59
    LOAD32_SPLAT_A64_S                           = 1188, // WebAssemblyInstrFormats.td:61
    LOAD32_S_I64_A32                             = 1189, // WebAssemblyInstrFormats.td:59
    LOAD32_S_I64_A32_S                           = 1190, // WebAssemblyInstrFormats.td:61
    LOAD32_S_I64_A64                             = 1191, // WebAssemblyInstrFormats.td:59
    LOAD32_S_I64_A64_S                           = 1192, // WebAssemblyInstrFormats.td:61
    LOAD32_U_I64_A32                             = 1193, // WebAssemblyInstrFormats.td:59
    LOAD32_U_I64_A32_S                           = 1194, // WebAssemblyInstrFormats.td:61
    LOAD32_U_I64_A64                             = 1195, // WebAssemblyInstrFormats.td:59
    LOAD32_U_I64_A64_S                           = 1196, // WebAssemblyInstrFormats.td:61
    LOAD64_SPLAT_A32                             = 1197, // WebAssemblyInstrFormats.td:59
    LOAD64_SPLAT_A32_S                           = 1198, // WebAssemblyInstrFormats.td:61
    LOAD64_SPLAT_A64                             = 1199, // WebAssemblyInstrFormats.td:59
    LOAD64_SPLAT_A64_S                           = 1200, // WebAssemblyInstrFormats.td:61
    LOAD8_SPLAT_A32                              = 1201, // WebAssemblyInstrFormats.td:59
    LOAD8_SPLAT_A32_S                            = 1202, // WebAssemblyInstrFormats.td:61
    LOAD8_SPLAT_A64                              = 1203, // WebAssemblyInstrFormats.td:59
    LOAD8_SPLAT_A64_S                            = 1204, // WebAssemblyInstrFormats.td:61
    LOAD8_S_I32_A32                              = 1205, // WebAssemblyInstrFormats.td:59
    LOAD8_S_I32_A32_S                            = 1206, // WebAssemblyInstrFormats.td:61
    LOAD8_S_I32_A64                              = 1207, // WebAssemblyInstrFormats.td:59
    LOAD8_S_I32_A64_S                            = 1208, // WebAssemblyInstrFormats.td:61
    LOAD8_S_I64_A32                              = 1209, // WebAssemblyInstrFormats.td:59
    LOAD8_S_I64_A32_S                            = 1210, // WebAssemblyInstrFormats.td:61
    LOAD8_S_I64_A64                              = 1211, // WebAssemblyInstrFormats.td:59
    LOAD8_S_I64_A64_S                            = 1212, // WebAssemblyInstrFormats.td:61
    LOAD8_U_I32_A32                              = 1213, // WebAssemblyInstrFormats.td:59
    LOAD8_U_I32_A32_S                            = 1214, // WebAssemblyInstrFormats.td:61
    LOAD8_U_I32_A64                              = 1215, // WebAssemblyInstrFormats.td:59
    LOAD8_U_I32_A64_S                            = 1216, // WebAssemblyInstrFormats.td:61
    LOAD8_U_I64_A32                              = 1217, // WebAssemblyInstrFormats.td:59
    LOAD8_U_I64_A32_S                            = 1218, // WebAssemblyInstrFormats.td:61
    LOAD8_U_I64_A64                              = 1219, // WebAssemblyInstrFormats.td:59
    LOAD8_U_I64_A64_S                            = 1220, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I16x8_A32                      = 1221, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I16x8_A32_S                    = 1222, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I16x8_A64                      = 1223, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I16x8_A64_S                    = 1224, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I32x4_A32                      = 1225, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I32x4_A32_S                    = 1226, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I32x4_A64                      = 1227, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I32x4_A64_S                    = 1228, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I64x2_A32                      = 1229, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I64x2_A32_S                    = 1230, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_S_I64x2_A64                      = 1231, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_S_I64x2_A64_S                    = 1232, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I16x8_A32                      = 1233, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I16x8_A32_S                    = 1234, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I16x8_A64                      = 1235, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I16x8_A64_S                    = 1236, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I32x4_A32                      = 1237, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I32x4_A32_S                    = 1238, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I32x4_A64                      = 1239, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I32x4_A64_S                    = 1240, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I64x2_A32                      = 1241, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I64x2_A32_S                    = 1242, // WebAssemblyInstrFormats.td:61
    LOAD_EXTEND_U_I64x2_A64                      = 1243, // WebAssemblyInstrFormats.td:59
    LOAD_EXTEND_U_I64x2_A64_S                    = 1244, // WebAssemblyInstrFormats.td:61
    LOAD_F16_F32_A32                             = 1245, // WebAssemblyInstrFormats.td:59
    LOAD_F16_F32_A32_S                           = 1246, // WebAssemblyInstrFormats.td:61
    LOAD_F16_F32_A64                             = 1247, // WebAssemblyInstrFormats.td:59
    LOAD_F16_F32_A64_S                           = 1248, // WebAssemblyInstrFormats.td:61
    LOAD_F32_A32                                 = 1249, // WebAssemblyInstrFormats.td:59
    LOAD_F32_A32_S                               = 1250, // WebAssemblyInstrFormats.td:61
    LOAD_F32_A64                                 = 1251, // WebAssemblyInstrFormats.td:59
    LOAD_F32_A64_S                               = 1252, // WebAssemblyInstrFormats.td:61
    LOAD_F64_A32                                 = 1253, // WebAssemblyInstrFormats.td:59
    LOAD_F64_A32_S                               = 1254, // WebAssemblyInstrFormats.td:61
    LOAD_F64_A64                                 = 1255, // WebAssemblyInstrFormats.td:59
    LOAD_F64_A64_S                               = 1256, // WebAssemblyInstrFormats.td:61
    LOAD_I32_A32                                 = 1257, // WebAssemblyInstrFormats.td:59
    LOAD_I32_A32_S                               = 1258, // WebAssemblyInstrFormats.td:61
    LOAD_I32_A64                                 = 1259, // WebAssemblyInstrFormats.td:59
    LOAD_I32_A64_S                               = 1260, // WebAssemblyInstrFormats.td:61
    LOAD_I64_A32                                 = 1261, // WebAssemblyInstrFormats.td:59
    LOAD_I64_A32_S                               = 1262, // WebAssemblyInstrFormats.td:61
    LOAD_I64_A64                                 = 1263, // WebAssemblyInstrFormats.td:59
    LOAD_I64_A64_S                               = 1264, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_16_A32                             = 1265, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_16_A32_S                           = 1266, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_16_A64                             = 1267, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_16_A64_S                           = 1268, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_32_A32                             = 1269, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_32_A32_S                           = 1270, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_32_A64                             = 1271, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_32_A64_S                           = 1272, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_64_A32                             = 1273, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_64_A32_S                           = 1274, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_64_A64                             = 1275, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_64_A64_S                           = 1276, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_8_A32                              = 1277, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_8_A32_S                            = 1278, // WebAssemblyInstrFormats.td:61
    LOAD_LANE_8_A64                              = 1279, // WebAssemblyInstrFormats.td:59
    LOAD_LANE_8_A64_S                            = 1280, // WebAssemblyInstrFormats.td:61
    LOAD_V128_A32                                = 1281, // WebAssemblyInstrFormats.td:59
    LOAD_V128_A32_S                              = 1282, // WebAssemblyInstrFormats.td:61
    LOAD_V128_A64                                = 1283, // WebAssemblyInstrFormats.td:59
    LOAD_V128_A64_S                              = 1284, // WebAssemblyInstrFormats.td:61
    LOAD_ZERO_32_A32                             = 1285, // WebAssemblyInstrFormats.td:59
    LOAD_ZERO_32_A32_S                           = 1286, // WebAssemblyInstrFormats.td:61
    LOAD_ZERO_32_A64                             = 1287, // WebAssemblyInstrFormats.td:59
    LOAD_ZERO_32_A64_S                           = 1288, // WebAssemblyInstrFormats.td:61
    LOAD_ZERO_64_A32                             = 1289, // WebAssemblyInstrFormats.td:59
    LOAD_ZERO_64_A32_S                           = 1290, // WebAssemblyInstrFormats.td:61
    LOAD_ZERO_64_A64                             = 1291, // WebAssemblyInstrFormats.td:59
    LOAD_ZERO_64_A64_S                           = 1292, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_EXNREF                             = 1293, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_EXNREF_S                           = 1294, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_EXTERNREF                          = 1295, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_EXTERNREF_S                        = 1296, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_F32                                = 1297, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_F32_S                              = 1298, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_F64                                = 1299, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_F64_S                              = 1300, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_FUNCREF                            = 1301, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_FUNCREF_S                          = 1302, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_I32                                = 1303, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_I32_S                              = 1304, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_I64                                = 1305, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_I64_S                              = 1306, // WebAssemblyInstrFormats.td:61
    LOCAL_GET_V128                               = 1307, // WebAssemblyInstrFormats.td:59
    LOCAL_GET_V128_S                             = 1308, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_EXNREF                             = 1309, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_EXNREF_S                           = 1310, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_EXTERNREF                          = 1311, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_EXTERNREF_S                        = 1312, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_F32                                = 1313, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_F32_S                              = 1314, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_F64                                = 1315, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_F64_S                              = 1316, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_FUNCREF                            = 1317, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_FUNCREF_S                          = 1318, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_I32                                = 1319, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_I32_S                              = 1320, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_I64                                = 1321, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_I64_S                              = 1322, // WebAssemblyInstrFormats.td:61
    LOCAL_SET_V128                               = 1323, // WebAssemblyInstrFormats.td:59
    LOCAL_SET_V128_S                             = 1324, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_EXNREF                             = 1325, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_EXNREF_S                           = 1326, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_EXTERNREF                          = 1327, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_EXTERNREF_S                        = 1328, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_F32                                = 1329, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_F32_S                              = 1330, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_F64                                = 1331, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_F64_S                              = 1332, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_FUNCREF                            = 1333, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_FUNCREF_S                          = 1334, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_I32                                = 1335, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_I32_S                              = 1336, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_I64                                = 1337, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_I64_S                              = 1338, // WebAssemblyInstrFormats.td:61
    LOCAL_TEE_V128                               = 1339, // WebAssemblyInstrFormats.td:59
    LOCAL_TEE_V128_S                             = 1340, // WebAssemblyInstrFormats.td:61
    LOOP                                         = 1341, // WebAssemblyInstrFormats.td:59
    LOOP_S                                       = 1342, // WebAssemblyInstrFormats.td:61
    LT_F16x8                                     = 1343, // WebAssemblyInstrFormats.td:59
    LT_F16x8_S                                   = 1344, // WebAssemblyInstrFormats.td:61
    LT_F32                                       = 1345, // WebAssemblyInstrFormats.td:59
    LT_F32_S                                     = 1346, // WebAssemblyInstrFormats.td:61
    LT_F32x4                                     = 1347, // WebAssemblyInstrFormats.td:59
    LT_F32x4_S                                   = 1348, // WebAssemblyInstrFormats.td:61
    LT_F64                                       = 1349, // WebAssemblyInstrFormats.td:59
    LT_F64_S                                     = 1350, // WebAssemblyInstrFormats.td:61
    LT_F64x2                                     = 1351, // WebAssemblyInstrFormats.td:59
    LT_F64x2_S                                   = 1352, // WebAssemblyInstrFormats.td:61
    LT_S_I16x8                                   = 1353, // WebAssemblyInstrFormats.td:59
    LT_S_I16x8_S                                 = 1354, // WebAssemblyInstrFormats.td:61
    LT_S_I32                                     = 1355, // WebAssemblyInstrFormats.td:59
    LT_S_I32_S                                   = 1356, // WebAssemblyInstrFormats.td:61
    LT_S_I32x4                                   = 1357, // WebAssemblyInstrFormats.td:59
    LT_S_I32x4_S                                 = 1358, // WebAssemblyInstrFormats.td:61
    LT_S_I64                                     = 1359, // WebAssemblyInstrFormats.td:59
    LT_S_I64_S                                   = 1360, // WebAssemblyInstrFormats.td:61
    LT_S_I64x2                                   = 1361, // WebAssemblyInstrFormats.td:59
    LT_S_I64x2_S                                 = 1362, // WebAssemblyInstrFormats.td:61
    LT_S_I8x16                                   = 1363, // WebAssemblyInstrFormats.td:59
    LT_S_I8x16_S                                 = 1364, // WebAssemblyInstrFormats.td:61
    LT_U_I16x8                                   = 1365, // WebAssemblyInstrFormats.td:59
    LT_U_I16x8_S                                 = 1366, // WebAssemblyInstrFormats.td:61
    LT_U_I32                                     = 1367, // WebAssemblyInstrFormats.td:59
    LT_U_I32_S                                   = 1368, // WebAssemblyInstrFormats.td:61
    LT_U_I32x4                                   = 1369, // WebAssemblyInstrFormats.td:59
    LT_U_I32x4_S                                 = 1370, // WebAssemblyInstrFormats.td:61
    LT_U_I64                                     = 1371, // WebAssemblyInstrFormats.td:59
    LT_U_I64_S                                   = 1372, // WebAssemblyInstrFormats.td:61
    LT_U_I8x16                                   = 1373, // WebAssemblyInstrFormats.td:59
    LT_U_I8x16_S                                 = 1374, // WebAssemblyInstrFormats.td:61
    MADD_F16x8                                   = 1375, // WebAssemblyInstrFormats.td:59
    MADD_F16x8_S                                 = 1376, // WebAssemblyInstrFormats.td:61
    MADD_F32x4                                   = 1377, // WebAssemblyInstrFormats.td:59
    MADD_F32x4_S                                 = 1378, // WebAssemblyInstrFormats.td:61
    MADD_F64x2                                   = 1379, // WebAssemblyInstrFormats.td:59
    MADD_F64x2_S                                 = 1380, // WebAssemblyInstrFormats.td:61
    MAX_F16x8                                    = 1381, // WebAssemblyInstrFormats.td:59
    MAX_F16x8_S                                  = 1382, // WebAssemblyInstrFormats.td:61
    MAX_F32                                      = 1383, // WebAssemblyInstrFormats.td:59
    MAX_F32_S                                    = 1384, // WebAssemblyInstrFormats.td:61
    MAX_F32x4                                    = 1385, // WebAssemblyInstrFormats.td:59
    MAX_F32x4_S                                  = 1386, // WebAssemblyInstrFormats.td:61
    MAX_F64                                      = 1387, // WebAssemblyInstrFormats.td:59
    MAX_F64_S                                    = 1388, // WebAssemblyInstrFormats.td:61
    MAX_F64x2                                    = 1389, // WebAssemblyInstrFormats.td:59
    MAX_F64x2_S                                  = 1390, // WebAssemblyInstrFormats.td:61
    MAX_S_I16x8                                  = 1391, // WebAssemblyInstrFormats.td:59
    MAX_S_I16x8_S                                = 1392, // WebAssemblyInstrFormats.td:61
    MAX_S_I32x4                                  = 1393, // WebAssemblyInstrFormats.td:59
    MAX_S_I32x4_S                                = 1394, // WebAssemblyInstrFormats.td:61
    MAX_S_I8x16                                  = 1395, // WebAssemblyInstrFormats.td:59
    MAX_S_I8x16_S                                = 1396, // WebAssemblyInstrFormats.td:61
    MAX_U_I16x8                                  = 1397, // WebAssemblyInstrFormats.td:59
    MAX_U_I16x8_S                                = 1398, // WebAssemblyInstrFormats.td:61
    MAX_U_I32x4                                  = 1399, // WebAssemblyInstrFormats.td:59
    MAX_U_I32x4_S                                = 1400, // WebAssemblyInstrFormats.td:61
    MAX_U_I8x16                                  = 1401, // WebAssemblyInstrFormats.td:59
    MAX_U_I8x16_S                                = 1402, // WebAssemblyInstrFormats.td:61
    MEMCPY_A32                                   = 1403, // WebAssemblyInstrFormats.td:59
    MEMCPY_A32_S                                 = 1404, // WebAssemblyInstrFormats.td:61
    MEMCPY_A64                                   = 1405, // WebAssemblyInstrFormats.td:59
    MEMCPY_A64_S                                 = 1406, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_NOTIFY_A32                     = 1407, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_NOTIFY_A32_S                   = 1408, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_NOTIFY_A64                     = 1409, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_NOTIFY_A64_S                   = 1410, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_WAIT32_A32                     = 1411, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_WAIT32_A32_S                   = 1412, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_WAIT32_A64                     = 1413, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_WAIT32_A64_S                   = 1414, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_WAIT64_A32                     = 1415, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_WAIT64_A32_S                   = 1416, // WebAssemblyInstrFormats.td:61
    MEMORY_ATOMIC_WAIT64_A64                     = 1417, // WebAssemblyInstrFormats.td:59
    MEMORY_ATOMIC_WAIT64_A64_S                   = 1418, // WebAssemblyInstrFormats.td:61
    MEMORY_COPY_A32                              = 1419, // WebAssemblyInstrFormats.td:59
    MEMORY_COPY_A32_S                            = 1420, // WebAssemblyInstrFormats.td:61
    MEMORY_COPY_A64                              = 1421, // WebAssemblyInstrFormats.td:59
    MEMORY_COPY_A64_S                            = 1422, // WebAssemblyInstrFormats.td:61
    MEMORY_FILL_A32                              = 1423, // WebAssemblyInstrFormats.td:59
    MEMORY_FILL_A32_S                            = 1424, // WebAssemblyInstrFormats.td:61
    MEMORY_FILL_A64                              = 1425, // WebAssemblyInstrFormats.td:59
    MEMORY_FILL_A64_S                            = 1426, // WebAssemblyInstrFormats.td:61
    MEMORY_INIT_A32                              = 1427, // WebAssemblyInstrFormats.td:59
    MEMORY_INIT_A32_S                            = 1428, // WebAssemblyInstrFormats.td:61
    MEMORY_INIT_A64                              = 1429, // WebAssemblyInstrFormats.td:59
    MEMORY_INIT_A64_S                            = 1430, // WebAssemblyInstrFormats.td:61
    MEMSET_A32                                   = 1431, // WebAssemblyInstrFormats.td:59
    MEMSET_A32_S                                 = 1432, // WebAssemblyInstrFormats.td:61
    MEMSET_A64                                   = 1433, // WebAssemblyInstrFormats.td:59
    MEMSET_A64_S                                 = 1434, // WebAssemblyInstrFormats.td:61
    MIN_F16x8                                    = 1435, // WebAssemblyInstrFormats.td:59
    MIN_F16x8_S                                  = 1436, // WebAssemblyInstrFormats.td:61
    MIN_F32                                      = 1437, // WebAssemblyInstrFormats.td:59
    MIN_F32_S                                    = 1438, // WebAssemblyInstrFormats.td:61
    MIN_F32x4                                    = 1439, // WebAssemblyInstrFormats.td:59
    MIN_F32x4_S                                  = 1440, // WebAssemblyInstrFormats.td:61
    MIN_F64                                      = 1441, // WebAssemblyInstrFormats.td:59
    MIN_F64_S                                    = 1442, // WebAssemblyInstrFormats.td:61
    MIN_F64x2                                    = 1443, // WebAssemblyInstrFormats.td:59
    MIN_F64x2_S                                  = 1444, // WebAssemblyInstrFormats.td:61
    MIN_S_I16x8                                  = 1445, // WebAssemblyInstrFormats.td:59
    MIN_S_I16x8_S                                = 1446, // WebAssemblyInstrFormats.td:61
    MIN_S_I32x4                                  = 1447, // WebAssemblyInstrFormats.td:59
    MIN_S_I32x4_S                                = 1448, // WebAssemblyInstrFormats.td:61
    MIN_S_I8x16                                  = 1449, // WebAssemblyInstrFormats.td:59
    MIN_S_I8x16_S                                = 1450, // WebAssemblyInstrFormats.td:61
    MIN_U_I16x8                                  = 1451, // WebAssemblyInstrFormats.td:59
    MIN_U_I16x8_S                                = 1452, // WebAssemblyInstrFormats.td:61
    MIN_U_I32x4                                  = 1453, // WebAssemblyInstrFormats.td:59
    MIN_U_I32x4_S                                = 1454, // WebAssemblyInstrFormats.td:61
    MIN_U_I8x16                                  = 1455, // WebAssemblyInstrFormats.td:59
    MIN_U_I8x16_S                                = 1456, // WebAssemblyInstrFormats.td:61
    MUL_F16x8                                    = 1457, // WebAssemblyInstrFormats.td:59
    MUL_F16x8_S                                  = 1458, // WebAssemblyInstrFormats.td:61
    MUL_F32                                      = 1459, // WebAssemblyInstrFormats.td:59
    MUL_F32_S                                    = 1460, // WebAssemblyInstrFormats.td:61
    MUL_F32x4                                    = 1461, // WebAssemblyInstrFormats.td:59
    MUL_F32x4_S                                  = 1462, // WebAssemblyInstrFormats.td:61
    MUL_F64                                      = 1463, // WebAssemblyInstrFormats.td:59
    MUL_F64_S                                    = 1464, // WebAssemblyInstrFormats.td:61
    MUL_F64x2                                    = 1465, // WebAssemblyInstrFormats.td:59
    MUL_F64x2_S                                  = 1466, // WebAssemblyInstrFormats.td:61
    MUL_I16x8                                    = 1467, // WebAssemblyInstrFormats.td:59
    MUL_I16x8_S                                  = 1468, // WebAssemblyInstrFormats.td:61
    MUL_I32                                      = 1469, // WebAssemblyInstrFormats.td:59
    MUL_I32_S                                    = 1470, // WebAssemblyInstrFormats.td:61
    MUL_I32x4                                    = 1471, // WebAssemblyInstrFormats.td:59
    MUL_I32x4_S                                  = 1472, // WebAssemblyInstrFormats.td:61
    MUL_I64                                      = 1473, // WebAssemblyInstrFormats.td:59
    MUL_I64_S                                    = 1474, // WebAssemblyInstrFormats.td:61
    MUL_I64x2                                    = 1475, // WebAssemblyInstrFormats.td:59
    MUL_I64x2_S                                  = 1476, // WebAssemblyInstrFormats.td:61
    NARROW_S_I16x8                               = 1477, // WebAssemblyInstrFormats.td:59
    NARROW_S_I16x8_S                             = 1478, // WebAssemblyInstrFormats.td:61
    NARROW_S_I8x16                               = 1479, // WebAssemblyInstrFormats.td:59
    NARROW_S_I8x16_S                             = 1480, // WebAssemblyInstrFormats.td:61
    NARROW_U_I16x8                               = 1481, // WebAssemblyInstrFormats.td:59
    NARROW_U_I16x8_S                             = 1482, // WebAssemblyInstrFormats.td:61
    NARROW_U_I8x16                               = 1483, // WebAssemblyInstrFormats.td:59
    NARROW_U_I8x16_S                             = 1484, // WebAssemblyInstrFormats.td:61
    NEAREST_F16x8                                = 1485, // WebAssemblyInstrFormats.td:59
    NEAREST_F16x8_S                              = 1486, // WebAssemblyInstrFormats.td:61
    NEAREST_F32                                  = 1487, // WebAssemblyInstrFormats.td:59
    NEAREST_F32_S                                = 1488, // WebAssemblyInstrFormats.td:61
    NEAREST_F32x4                                = 1489, // WebAssemblyInstrFormats.td:59
    NEAREST_F32x4_S                              = 1490, // WebAssemblyInstrFormats.td:61
    NEAREST_F64                                  = 1491, // WebAssemblyInstrFormats.td:59
    NEAREST_F64_S                                = 1492, // WebAssemblyInstrFormats.td:61
    NEAREST_F64x2                                = 1493, // WebAssemblyInstrFormats.td:59
    NEAREST_F64x2_S                              = 1494, // WebAssemblyInstrFormats.td:61
    NEG_F16x8                                    = 1495, // WebAssemblyInstrFormats.td:59
    NEG_F16x8_S                                  = 1496, // WebAssemblyInstrFormats.td:61
    NEG_F32                                      = 1497, // WebAssemblyInstrFormats.td:59
    NEG_F32_S                                    = 1498, // WebAssemblyInstrFormats.td:61
    NEG_F32x4                                    = 1499, // WebAssemblyInstrFormats.td:59
    NEG_F32x4_S                                  = 1500, // WebAssemblyInstrFormats.td:61
    NEG_F64                                      = 1501, // WebAssemblyInstrFormats.td:59
    NEG_F64_S                                    = 1502, // WebAssemblyInstrFormats.td:61
    NEG_F64x2                                    = 1503, // WebAssemblyInstrFormats.td:59
    NEG_F64x2_S                                  = 1504, // WebAssemblyInstrFormats.td:61
    NEG_I16x8                                    = 1505, // WebAssemblyInstrFormats.td:59
    NEG_I16x8_S                                  = 1506, // WebAssemblyInstrFormats.td:61
    NEG_I32x4                                    = 1507, // WebAssemblyInstrFormats.td:59
    NEG_I32x4_S                                  = 1508, // WebAssemblyInstrFormats.td:61
    NEG_I64x2                                    = 1509, // WebAssemblyInstrFormats.td:59
    NEG_I64x2_S                                  = 1510, // WebAssemblyInstrFormats.td:61
    NEG_I8x16                                    = 1511, // WebAssemblyInstrFormats.td:59
    NEG_I8x16_S                                  = 1512, // WebAssemblyInstrFormats.td:61
    NE_F16x8                                     = 1513, // WebAssemblyInstrFormats.td:59
    NE_F16x8_S                                   = 1514, // WebAssemblyInstrFormats.td:61
    NE_F32                                       = 1515, // WebAssemblyInstrFormats.td:59
    NE_F32_S                                     = 1516, // WebAssemblyInstrFormats.td:61
    NE_F32x4                                     = 1517, // WebAssemblyInstrFormats.td:59
    NE_F32x4_S                                   = 1518, // WebAssemblyInstrFormats.td:61
    NE_F64                                       = 1519, // WebAssemblyInstrFormats.td:59
    NE_F64_S                                     = 1520, // WebAssemblyInstrFormats.td:61
    NE_F64x2                                     = 1521, // WebAssemblyInstrFormats.td:59
    NE_F64x2_S                                   = 1522, // WebAssemblyInstrFormats.td:61
    NE_I16x8                                     = 1523, // WebAssemblyInstrFormats.td:59
    NE_I16x8_S                                   = 1524, // WebAssemblyInstrFormats.td:61
    NE_I32                                       = 1525, // WebAssemblyInstrFormats.td:59
    NE_I32_S                                     = 1526, // WebAssemblyInstrFormats.td:61
    NE_I32x4                                     = 1527, // WebAssemblyInstrFormats.td:59
    NE_I32x4_S                                   = 1528, // WebAssemblyInstrFormats.td:61
    NE_I64                                       = 1529, // WebAssemblyInstrFormats.td:59
    NE_I64_S                                     = 1530, // WebAssemblyInstrFormats.td:61
    NE_I64x2                                     = 1531, // WebAssemblyInstrFormats.td:59
    NE_I64x2_S                                   = 1532, // WebAssemblyInstrFormats.td:61
    NE_I8x16                                     = 1533, // WebAssemblyInstrFormats.td:59
    NE_I8x16_S                                   = 1534, // WebAssemblyInstrFormats.td:61
    NMADD_F16x8                                  = 1535, // WebAssemblyInstrFormats.td:59
    NMADD_F16x8_S                                = 1536, // WebAssemblyInstrFormats.td:61
    NMADD_F32x4                                  = 1537, // WebAssemblyInstrFormats.td:59
    NMADD_F32x4_S                                = 1538, // WebAssemblyInstrFormats.td:61
    NMADD_F64x2                                  = 1539, // WebAssemblyInstrFormats.td:59
    NMADD_F64x2_S                                = 1540, // WebAssemblyInstrFormats.td:61
    NOP                                          = 1541, // WebAssemblyInstrFormats.td:59
    NOP_S                                        = 1542, // WebAssemblyInstrFormats.td:61
    NOT                                          = 1543, // WebAssemblyInstrFormats.td:59
    NOT_S                                        = 1544, // WebAssemblyInstrFormats.td:61
    OR                                           = 1545, // WebAssemblyInstrFormats.td:59
    OR_I32                                       = 1546, // WebAssemblyInstrFormats.td:59
    OR_I32_S                                     = 1547, // WebAssemblyInstrFormats.td:61
    OR_I64                                       = 1548, // WebAssemblyInstrFormats.td:59
    OR_I64_S                                     = 1549, // WebAssemblyInstrFormats.td:61
    OR_S                                         = 1550, // WebAssemblyInstrFormats.td:61
    PMAX_F16x8                                   = 1551, // WebAssemblyInstrFormats.td:59
    PMAX_F16x8_S                                 = 1552, // WebAssemblyInstrFormats.td:61
    PMAX_F32x4                                   = 1553, // WebAssemblyInstrFormats.td:59
    PMAX_F32x4_S                                 = 1554, // WebAssemblyInstrFormats.td:61
    PMAX_F64x2                                   = 1555, // WebAssemblyInstrFormats.td:59
    PMAX_F64x2_S                                 = 1556, // WebAssemblyInstrFormats.td:61
    PMIN_F16x8                                   = 1557, // WebAssemblyInstrFormats.td:59
    PMIN_F16x8_S                                 = 1558, // WebAssemblyInstrFormats.td:61
    PMIN_F32x4                                   = 1559, // WebAssemblyInstrFormats.td:59
    PMIN_F32x4_S                                 = 1560, // WebAssemblyInstrFormats.td:61
    PMIN_F64x2                                   = 1561, // WebAssemblyInstrFormats.td:59
    PMIN_F64x2_S                                 = 1562, // WebAssemblyInstrFormats.td:61
    POPCNT_I32                                   = 1563, // WebAssemblyInstrFormats.td:59
    POPCNT_I32_S                                 = 1564, // WebAssemblyInstrFormats.td:61
    POPCNT_I64                                   = 1565, // WebAssemblyInstrFormats.td:59
    POPCNT_I64_S                                 = 1566, // WebAssemblyInstrFormats.td:61
    POPCNT_I8x16                                 = 1567, // WebAssemblyInstrFormats.td:59
    POPCNT_I8x16_S                               = 1568, // WebAssemblyInstrFormats.td:61
    Q15MULR_SAT_S_I16x8                          = 1569, // WebAssemblyInstrFormats.td:59
    Q15MULR_SAT_S_I16x8_S                        = 1570, // WebAssemblyInstrFormats.td:61
    REF_FUNC                                     = 1571, // WebAssemblyInstrFormats.td:59
    REF_FUNC_S                                   = 1572, // WebAssemblyInstrFormats.td:61
    REF_IS_NULL_EXNREF                           = 1573, // WebAssemblyInstrFormats.td:59
    REF_IS_NULL_EXNREF_S                         = 1574, // WebAssemblyInstrFormats.td:61
    REF_IS_NULL_EXTERNREF                        = 1575, // WebAssemblyInstrFormats.td:59
    REF_IS_NULL_EXTERNREF_S                      = 1576, // WebAssemblyInstrFormats.td:61
    REF_IS_NULL_FUNCREF                          = 1577, // WebAssemblyInstrFormats.td:59
    REF_IS_NULL_FUNCREF_S                        = 1578, // WebAssemblyInstrFormats.td:61
    REF_NULL_EXNREF                              = 1579, // WebAssemblyInstrFormats.td:59
    REF_NULL_EXNREF_S                            = 1580, // WebAssemblyInstrFormats.td:61
    REF_NULL_EXTERNREF                           = 1581, // WebAssemblyInstrFormats.td:59
    REF_NULL_EXTERNREF_S                         = 1582, // WebAssemblyInstrFormats.td:61
    REF_NULL_FUNCREF                             = 1583, // WebAssemblyInstrFormats.td:59
    REF_NULL_FUNCREF_S                           = 1584, // WebAssemblyInstrFormats.td:61
    REF_TEST_FUNCREF                             = 1585, // WebAssemblyInstrFormats.td:59
    REF_TEST_FUNCREF_S                           = 1586, // WebAssemblyInstrFormats.td:61
    RELAXED_DOT                                  = 1587, // WebAssemblyInstrFormats.td:59
    RELAXED_DOT_ADD                              = 1588, // WebAssemblyInstrFormats.td:59
    RELAXED_DOT_ADD_S                            = 1589, // WebAssemblyInstrFormats.td:61
    RELAXED_DOT_BFLOAT                           = 1590, // WebAssemblyInstrFormats.td:59
    RELAXED_DOT_BFLOAT_S                         = 1591, // WebAssemblyInstrFormats.td:61
    RELAXED_DOT_S                                = 1592, // WebAssemblyInstrFormats.td:61
    RELAXED_Q15MULR_S_I16x8                      = 1593, // WebAssemblyInstrFormats.td:59
    RELAXED_Q15MULR_S_I16x8_S                    = 1594, // WebAssemblyInstrFormats.td:61
    RELAXED_SWIZZLE                              = 1595, // WebAssemblyInstrFormats.td:59
    RELAXED_SWIZZLE_S                            = 1596, // WebAssemblyInstrFormats.td:61
    REM_S_I32                                    = 1597, // WebAssemblyInstrFormats.td:59
    REM_S_I32_S                                  = 1598, // WebAssemblyInstrFormats.td:61
    REM_S_I64                                    = 1599, // WebAssemblyInstrFormats.td:59
    REM_S_I64_S                                  = 1600, // WebAssemblyInstrFormats.td:61
    REM_U_I32                                    = 1601, // WebAssemblyInstrFormats.td:59
    REM_U_I32_S                                  = 1602, // WebAssemblyInstrFormats.td:61
    REM_U_I64                                    = 1603, // WebAssemblyInstrFormats.td:59
    REM_U_I64_S                                  = 1604, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_F16x8                           = 1605, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_F16x8_S                         = 1606, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_F32x4                           = 1607, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_F32x4_S                         = 1608, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_F64x2                           = 1609, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_F64x2_S                         = 1610, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_I16x8                           = 1611, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_I16x8_S                         = 1612, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_I32x4                           = 1613, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_I32x4_S                         = 1614, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_I64x2                           = 1615, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_I64x2_S                         = 1616, // WebAssemblyInstrFormats.td:61
    REPLACE_LANE_I8x16                           = 1617, // WebAssemblyInstrFormats.td:59
    REPLACE_LANE_I8x16_S                         = 1618, // WebAssemblyInstrFormats.td:61
    RETHROW                                      = 1619, // WebAssemblyInstrFormats.td:59
    RETHROW_S                                    = 1620, // WebAssemblyInstrFormats.td:61
    RETURN                                       = 1621, // WebAssemblyInstrFormats.td:59
    RETURN_S                                     = 1622, // WebAssemblyInstrFormats.td:61
    RET_CALL                                     = 1623, // WebAssemblyInstrFormats.td:59
    RET_CALL_INDIRECT                            = 1624, // WebAssemblyInstrFormats.td:59
    RET_CALL_INDIRECT_S                          = 1625, // WebAssemblyInstrFormats.td:61
    RET_CALL_S                                   = 1626, // WebAssemblyInstrFormats.td:61
    ROTL_I32                                     = 1627, // WebAssemblyInstrFormats.td:59
    ROTL_I32_S                                   = 1628, // WebAssemblyInstrFormats.td:61
    ROTL_I64                                     = 1629, // WebAssemblyInstrFormats.td:59
    ROTL_I64_S                                   = 1630, // WebAssemblyInstrFormats.td:61
    ROTR_I32                                     = 1631, // WebAssemblyInstrFormats.td:59
    ROTR_I32_S                                   = 1632, // WebAssemblyInstrFormats.td:61
    ROTR_I64                                     = 1633, // WebAssemblyInstrFormats.td:59
    ROTR_I64_S                                   = 1634, // WebAssemblyInstrFormats.td:61
    SELECT_EXNREF                                = 1635, // WebAssemblyInstrFormats.td:59
    SELECT_EXNREF_S                              = 1636, // WebAssemblyInstrFormats.td:61
    SELECT_EXTERNREF                             = 1637, // WebAssemblyInstrFormats.td:59
    SELECT_EXTERNREF_S                           = 1638, // WebAssemblyInstrFormats.td:61
    SELECT_F32                                   = 1639, // WebAssemblyInstrFormats.td:59
    SELECT_F32_S                                 = 1640, // WebAssemblyInstrFormats.td:61
    SELECT_F64                                   = 1641, // WebAssemblyInstrFormats.td:59
    SELECT_F64_S                                 = 1642, // WebAssemblyInstrFormats.td:61
    SELECT_FUNCREF                               = 1643, // WebAssemblyInstrFormats.td:59
    SELECT_FUNCREF_S                             = 1644, // WebAssemblyInstrFormats.td:61
    SELECT_I32                                   = 1645, // WebAssemblyInstrFormats.td:59
    SELECT_I32_S                                 = 1646, // WebAssemblyInstrFormats.td:61
    SELECT_I64                                   = 1647, // WebAssemblyInstrFormats.td:59
    SELECT_I64_S                                 = 1648, // WebAssemblyInstrFormats.td:61
    SELECT_V128                                  = 1649, // WebAssemblyInstrFormats.td:59
    SELECT_V128_S                                = 1650, // WebAssemblyInstrFormats.td:61
    SHL_I16x8                                    = 1651, // WebAssemblyInstrFormats.td:59
    SHL_I16x8_S                                  = 1652, // WebAssemblyInstrFormats.td:61
    SHL_I32                                      = 1653, // WebAssemblyInstrFormats.td:59
    SHL_I32_S                                    = 1654, // WebAssemblyInstrFormats.td:61
    SHL_I32x4                                    = 1655, // WebAssemblyInstrFormats.td:59
    SHL_I32x4_S                                  = 1656, // WebAssemblyInstrFormats.td:61
    SHL_I64                                      = 1657, // WebAssemblyInstrFormats.td:59
    SHL_I64_S                                    = 1658, // WebAssemblyInstrFormats.td:61
    SHL_I64x2                                    = 1659, // WebAssemblyInstrFormats.td:59
    SHL_I64x2_S                                  = 1660, // WebAssemblyInstrFormats.td:61
    SHL_I8x16                                    = 1661, // WebAssemblyInstrFormats.td:59
    SHL_I8x16_S                                  = 1662, // WebAssemblyInstrFormats.td:61
    SHR_S_I16x8                                  = 1663, // WebAssemblyInstrFormats.td:59
    SHR_S_I16x8_S                                = 1664, // WebAssemblyInstrFormats.td:61
    SHR_S_I32                                    = 1665, // WebAssemblyInstrFormats.td:59
    SHR_S_I32_S                                  = 1666, // WebAssemblyInstrFormats.td:61
    SHR_S_I32x4                                  = 1667, // WebAssemblyInstrFormats.td:59
    SHR_S_I32x4_S                                = 1668, // WebAssemblyInstrFormats.td:61
    SHR_S_I64                                    = 1669, // WebAssemblyInstrFormats.td:59
    SHR_S_I64_S                                  = 1670, // WebAssemblyInstrFormats.td:61
    SHR_S_I64x2                                  = 1671, // WebAssemblyInstrFormats.td:59
    SHR_S_I64x2_S                                = 1672, // WebAssemblyInstrFormats.td:61
    SHR_S_I8x16                                  = 1673, // WebAssemblyInstrFormats.td:59
    SHR_S_I8x16_S                                = 1674, // WebAssemblyInstrFormats.td:61
    SHR_U_I16x8                                  = 1675, // WebAssemblyInstrFormats.td:59
    SHR_U_I16x8_S                                = 1676, // WebAssemblyInstrFormats.td:61
    SHR_U_I32                                    = 1677, // WebAssemblyInstrFormats.td:59
    SHR_U_I32_S                                  = 1678, // WebAssemblyInstrFormats.td:61
    SHR_U_I32x4                                  = 1679, // WebAssemblyInstrFormats.td:59
    SHR_U_I32x4_S                                = 1680, // WebAssemblyInstrFormats.td:61
    SHR_U_I64                                    = 1681, // WebAssemblyInstrFormats.td:59
    SHR_U_I64_S                                  = 1682, // WebAssemblyInstrFormats.td:61
    SHR_U_I64x2                                  = 1683, // WebAssemblyInstrFormats.td:59
    SHR_U_I64x2_S                                = 1684, // WebAssemblyInstrFormats.td:61
    SHR_U_I8x16                                  = 1685, // WebAssemblyInstrFormats.td:59
    SHR_U_I8x16_S                                = 1686, // WebAssemblyInstrFormats.td:61
    SHUFFLE                                      = 1687, // WebAssemblyInstrFormats.td:59
    SHUFFLE_S                                    = 1688, // WebAssemblyInstrFormats.td:61
    SIMD_RELAXED_FMAX_F32x4                      = 1689, // WebAssemblyInstrFormats.td:59
    SIMD_RELAXED_FMAX_F32x4_S                    = 1690, // WebAssemblyInstrFormats.td:61
    SIMD_RELAXED_FMAX_F64x2                      = 1691, // WebAssemblyInstrFormats.td:59
    SIMD_RELAXED_FMAX_F64x2_S                    = 1692, // WebAssemblyInstrFormats.td:61
    SIMD_RELAXED_FMIN_F32x4                      = 1693, // WebAssemblyInstrFormats.td:59
    SIMD_RELAXED_FMIN_F32x4_S                    = 1694, // WebAssemblyInstrFormats.td:61
    SIMD_RELAXED_FMIN_F64x2                      = 1695, // WebAssemblyInstrFormats.td:59
    SIMD_RELAXED_FMIN_F64x2_S                    = 1696, // WebAssemblyInstrFormats.td:61
    SPLAT_F16x8                                  = 1697, // WebAssemblyInstrFormats.td:59
    SPLAT_F16x8_S                                = 1698, // WebAssemblyInstrFormats.td:61
    SPLAT_F32x4                                  = 1699, // WebAssemblyInstrFormats.td:59
    SPLAT_F32x4_S                                = 1700, // WebAssemblyInstrFormats.td:61
    SPLAT_F64x2                                  = 1701, // WebAssemblyInstrFormats.td:59
    SPLAT_F64x2_S                                = 1702, // WebAssemblyInstrFormats.td:61
    SPLAT_I16x8                                  = 1703, // WebAssemblyInstrFormats.td:59
    SPLAT_I16x8_S                                = 1704, // WebAssemblyInstrFormats.td:61
    SPLAT_I32x4                                  = 1705, // WebAssemblyInstrFormats.td:59
    SPLAT_I32x4_S                                = 1706, // WebAssemblyInstrFormats.td:61
    SPLAT_I64x2                                  = 1707, // WebAssemblyInstrFormats.td:59
    SPLAT_I64x2_S                                = 1708, // WebAssemblyInstrFormats.td:61
    SPLAT_I8x16                                  = 1709, // WebAssemblyInstrFormats.td:59
    SPLAT_I8x16_S                                = 1710, // WebAssemblyInstrFormats.td:61
    SQRT_F16x8                                   = 1711, // WebAssemblyInstrFormats.td:59
    SQRT_F16x8_S                                 = 1712, // WebAssemblyInstrFormats.td:61
    SQRT_F32                                     = 1713, // WebAssemblyInstrFormats.td:59
    SQRT_F32_S                                   = 1714, // WebAssemblyInstrFormats.td:61
    SQRT_F32x4                                   = 1715, // WebAssemblyInstrFormats.td:59
    SQRT_F32x4_S                                 = 1716, // WebAssemblyInstrFormats.td:61
    SQRT_F64                                     = 1717, // WebAssemblyInstrFormats.td:59
    SQRT_F64_S                                   = 1718, // WebAssemblyInstrFormats.td:61
    SQRT_F64x2                                   = 1719, // WebAssemblyInstrFormats.td:59
    SQRT_F64x2_S                                 = 1720, // WebAssemblyInstrFormats.td:61
    STORE16_I32_A32                              = 1721, // WebAssemblyInstrFormats.td:59
    STORE16_I32_A32_S                            = 1722, // WebAssemblyInstrFormats.td:61
    STORE16_I32_A64                              = 1723, // WebAssemblyInstrFormats.td:59
    STORE16_I32_A64_S                            = 1724, // WebAssemblyInstrFormats.td:61
    STORE16_I64_A32                              = 1725, // WebAssemblyInstrFormats.td:59
    STORE16_I64_A32_S                            = 1726, // WebAssemblyInstrFormats.td:61
    STORE16_I64_A64                              = 1727, // WebAssemblyInstrFormats.td:59
    STORE16_I64_A64_S                            = 1728, // WebAssemblyInstrFormats.td:61
    STORE32_I64_A32                              = 1729, // WebAssemblyInstrFormats.td:59
    STORE32_I64_A32_S                            = 1730, // WebAssemblyInstrFormats.td:61
    STORE32_I64_A64                              = 1731, // WebAssemblyInstrFormats.td:59
    STORE32_I64_A64_S                            = 1732, // WebAssemblyInstrFormats.td:61
    STORE8_I32_A32                               = 1733, // WebAssemblyInstrFormats.td:59
    STORE8_I32_A32_S                             = 1734, // WebAssemblyInstrFormats.td:61
    STORE8_I32_A64                               = 1735, // WebAssemblyInstrFormats.td:59
    STORE8_I32_A64_S                             = 1736, // WebAssemblyInstrFormats.td:61
    STORE8_I64_A32                               = 1737, // WebAssemblyInstrFormats.td:59
    STORE8_I64_A32_S                             = 1738, // WebAssemblyInstrFormats.td:61
    STORE8_I64_A64                               = 1739, // WebAssemblyInstrFormats.td:59
    STORE8_I64_A64_S                             = 1740, // WebAssemblyInstrFormats.td:61
    STORE_F16_F32_A32                            = 1741, // WebAssemblyInstrFormats.td:59
    STORE_F16_F32_A32_S                          = 1742, // WebAssemblyInstrFormats.td:61
    STORE_F16_F32_A64                            = 1743, // WebAssemblyInstrFormats.td:59
    STORE_F16_F32_A64_S                          = 1744, // WebAssemblyInstrFormats.td:61
    STORE_F32_A32                                = 1745, // WebAssemblyInstrFormats.td:59
    STORE_F32_A32_S                              = 1746, // WebAssemblyInstrFormats.td:61
    STORE_F32_A64                                = 1747, // WebAssemblyInstrFormats.td:59
    STORE_F32_A64_S                              = 1748, // WebAssemblyInstrFormats.td:61
    STORE_F64_A32                                = 1749, // WebAssemblyInstrFormats.td:59
    STORE_F64_A32_S                              = 1750, // WebAssemblyInstrFormats.td:61
    STORE_F64_A64                                = 1751, // WebAssemblyInstrFormats.td:59
    STORE_F64_A64_S                              = 1752, // WebAssemblyInstrFormats.td:61
    STORE_I32_A32                                = 1753, // WebAssemblyInstrFormats.td:59
    STORE_I32_A32_S                              = 1754, // WebAssemblyInstrFormats.td:61
    STORE_I32_A64                                = 1755, // WebAssemblyInstrFormats.td:59
    STORE_I32_A64_S                              = 1756, // WebAssemblyInstrFormats.td:61
    STORE_I64_A32                                = 1757, // WebAssemblyInstrFormats.td:59
    STORE_I64_A32_S                              = 1758, // WebAssemblyInstrFormats.td:61
    STORE_I64_A64                                = 1759, // WebAssemblyInstrFormats.td:59
    STORE_I64_A64_S                              = 1760, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I16x8_A32                         = 1761, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I16x8_A32_S                       = 1762, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I16x8_A64                         = 1763, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I16x8_A64_S                       = 1764, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I32x4_A32                         = 1765, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I32x4_A32_S                       = 1766, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I32x4_A64                         = 1767, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I32x4_A64_S                       = 1768, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I64x2_A32                         = 1769, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I64x2_A32_S                       = 1770, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I64x2_A64                         = 1771, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I64x2_A64_S                       = 1772, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I8x16_A32                         = 1773, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I8x16_A32_S                       = 1774, // WebAssemblyInstrFormats.td:61
    STORE_LANE_I8x16_A64                         = 1775, // WebAssemblyInstrFormats.td:59
    STORE_LANE_I8x16_A64_S                       = 1776, // WebAssemblyInstrFormats.td:61
    STORE_V128_A32                               = 1777, // WebAssemblyInstrFormats.td:59
    STORE_V128_A32_S                             = 1778, // WebAssemblyInstrFormats.td:61
    STORE_V128_A64                               = 1779, // WebAssemblyInstrFormats.td:59
    STORE_V128_A64_S                             = 1780, // WebAssemblyInstrFormats.td:61
    SUB_F16x8                                    = 1781, // WebAssemblyInstrFormats.td:59
    SUB_F16x8_S                                  = 1782, // WebAssemblyInstrFormats.td:61
    SUB_F32                                      = 1783, // WebAssemblyInstrFormats.td:59
    SUB_F32_S                                    = 1784, // WebAssemblyInstrFormats.td:61
    SUB_F32x4                                    = 1785, // WebAssemblyInstrFormats.td:59
    SUB_F32x4_S                                  = 1786, // WebAssemblyInstrFormats.td:61
    SUB_F64                                      = 1787, // WebAssemblyInstrFormats.td:59
    SUB_F64_S                                    = 1788, // WebAssemblyInstrFormats.td:61
    SUB_F64x2                                    = 1789, // WebAssemblyInstrFormats.td:59
    SUB_F64x2_S                                  = 1790, // WebAssemblyInstrFormats.td:61
    SUB_I16x8                                    = 1791, // WebAssemblyInstrFormats.td:59
    SUB_I16x8_S                                  = 1792, // WebAssemblyInstrFormats.td:61
    SUB_I32                                      = 1793, // WebAssemblyInstrFormats.td:59
    SUB_I32_S                                    = 1794, // WebAssemblyInstrFormats.td:61
    SUB_I32x4                                    = 1795, // WebAssemblyInstrFormats.td:59
    SUB_I32x4_S                                  = 1796, // WebAssemblyInstrFormats.td:61
    SUB_I64                                      = 1797, // WebAssemblyInstrFormats.td:59
    SUB_I64_S                                    = 1798, // WebAssemblyInstrFormats.td:61
    SUB_I64x2                                    = 1799, // WebAssemblyInstrFormats.td:59
    SUB_I64x2_S                                  = 1800, // WebAssemblyInstrFormats.td:61
    SUB_I8x16                                    = 1801, // WebAssemblyInstrFormats.td:59
    SUB_I8x16_S                                  = 1802, // WebAssemblyInstrFormats.td:61
    SUB_SAT_S_I16x8                              = 1803, // WebAssemblyInstrFormats.td:59
    SUB_SAT_S_I16x8_S                            = 1804, // WebAssemblyInstrFormats.td:61
    SUB_SAT_S_I8x16                              = 1805, // WebAssemblyInstrFormats.td:59
    SUB_SAT_S_I8x16_S                            = 1806, // WebAssemblyInstrFormats.td:61
    SUB_SAT_U_I16x8                              = 1807, // WebAssemblyInstrFormats.td:59
    SUB_SAT_U_I16x8_S                            = 1808, // WebAssemblyInstrFormats.td:61
    SUB_SAT_U_I8x16                              = 1809, // WebAssemblyInstrFormats.td:59
    SUB_SAT_U_I8x16_S                            = 1810, // WebAssemblyInstrFormats.td:61
    SWIZZLE                                      = 1811, // WebAssemblyInstrFormats.td:59
    SWIZZLE_S                                    = 1812, // WebAssemblyInstrFormats.td:61
    TABLE_COPY                                   = 1813, // WebAssemblyInstrFormats.td:59
    TABLE_COPY_S                                 = 1814, // WebAssemblyInstrFormats.td:61
    TABLE_FILL_EXNREF                            = 1815, // WebAssemblyInstrFormats.td:59
    TABLE_FILL_EXNREF_S                          = 1816, // WebAssemblyInstrFormats.td:61
    TABLE_FILL_EXTERNREF                         = 1817, // WebAssemblyInstrFormats.td:59
    TABLE_FILL_EXTERNREF_S                       = 1818, // WebAssemblyInstrFormats.td:61
    TABLE_FILL_FUNCREF                           = 1819, // WebAssemblyInstrFormats.td:59
    TABLE_FILL_FUNCREF_S                         = 1820, // WebAssemblyInstrFormats.td:61
    TABLE_GET_EXNREF                             = 1821, // WebAssemblyInstrFormats.td:59
    TABLE_GET_EXNREF_S                           = 1822, // WebAssemblyInstrFormats.td:61
    TABLE_GET_EXTERNREF                          = 1823, // WebAssemblyInstrFormats.td:59
    TABLE_GET_EXTERNREF_S                        = 1824, // WebAssemblyInstrFormats.td:61
    TABLE_GET_FUNCREF                            = 1825, // WebAssemblyInstrFormats.td:59
    TABLE_GET_FUNCREF_S                          = 1826, // WebAssemblyInstrFormats.td:61
    TABLE_GROW_EXNREF                            = 1827, // WebAssemblyInstrFormats.td:59
    TABLE_GROW_EXNREF_S                          = 1828, // WebAssemblyInstrFormats.td:61
    TABLE_GROW_EXTERNREF                         = 1829, // WebAssemblyInstrFormats.td:59
    TABLE_GROW_EXTERNREF_S                       = 1830, // WebAssemblyInstrFormats.td:61
    TABLE_GROW_FUNCREF                           = 1831, // WebAssemblyInstrFormats.td:59
    TABLE_GROW_FUNCREF_S                         = 1832, // WebAssemblyInstrFormats.td:61
    TABLE_SET_EXNREF                             = 1833, // WebAssemblyInstrFormats.td:59
    TABLE_SET_EXNREF_S                           = 1834, // WebAssemblyInstrFormats.td:61
    TABLE_SET_EXTERNREF                          = 1835, // WebAssemblyInstrFormats.td:59
    TABLE_SET_EXTERNREF_S                        = 1836, // WebAssemblyInstrFormats.td:61
    TABLE_SET_FUNCREF                            = 1837, // WebAssemblyInstrFormats.td:59
    TABLE_SET_FUNCREF_S                          = 1838, // WebAssemblyInstrFormats.td:61
    TABLE_SIZE                                   = 1839, // WebAssemblyInstrFormats.td:59
    TABLE_SIZE_S                                 = 1840, // WebAssemblyInstrFormats.td:61
    TEE_EXNREF                                   = 1841, // WebAssemblyInstrFormats.td:59
    TEE_EXNREF_S                                 = 1842, // WebAssemblyInstrFormats.td:61
    TEE_EXTERNREF                                = 1843, // WebAssemblyInstrFormats.td:59
    TEE_EXTERNREF_S                              = 1844, // WebAssemblyInstrFormats.td:61
    TEE_F32                                      = 1845, // WebAssemblyInstrFormats.td:59
    TEE_F32_S                                    = 1846, // WebAssemblyInstrFormats.td:61
    TEE_F64                                      = 1847, // WebAssemblyInstrFormats.td:59
    TEE_F64_S                                    = 1848, // WebAssemblyInstrFormats.td:61
    TEE_FUNCREF                                  = 1849, // WebAssemblyInstrFormats.td:59
    TEE_FUNCREF_S                                = 1850, // WebAssemblyInstrFormats.td:61
    TEE_I32                                      = 1851, // WebAssemblyInstrFormats.td:59
    TEE_I32_S                                    = 1852, // WebAssemblyInstrFormats.td:61
    TEE_I64                                      = 1853, // WebAssemblyInstrFormats.td:59
    TEE_I64_S                                    = 1854, // WebAssemblyInstrFormats.td:61
    TEE_V128                                     = 1855, // WebAssemblyInstrFormats.td:59
    TEE_V128_S                                   = 1856, // WebAssemblyInstrFormats.td:61
    THROW                                        = 1857, // WebAssemblyInstrFormats.td:59
    THROW_REF                                    = 1858, // WebAssemblyInstrFormats.td:59
    THROW_REF_S                                  = 1859, // WebAssemblyInstrFormats.td:61
    THROW_S                                      = 1860, // WebAssemblyInstrFormats.td:61
    TRUNC_F16x8                                  = 1861, // WebAssemblyInstrFormats.td:59
    TRUNC_F16x8_S                                = 1862, // WebAssemblyInstrFormats.td:61
    TRUNC_F32                                    = 1863, // WebAssemblyInstrFormats.td:59
    TRUNC_F32_S                                  = 1864, // WebAssemblyInstrFormats.td:61
    TRUNC_F32x4                                  = 1865, // WebAssemblyInstrFormats.td:59
    TRUNC_F32x4_S                                = 1866, // WebAssemblyInstrFormats.td:61
    TRUNC_F64                                    = 1867, // WebAssemblyInstrFormats.td:59
    TRUNC_F64_S                                  = 1868, // WebAssemblyInstrFormats.td:61
    TRUNC_F64x2                                  = 1869, // WebAssemblyInstrFormats.td:59
    TRUNC_F64x2_S                                = 1870, // WebAssemblyInstrFormats.td:61
    TRY                                          = 1871, // WebAssemblyInstrFormats.td:59
    TRY_S                                        = 1872, // WebAssemblyInstrFormats.td:61
    TRY_TABLE                                    = 1873, // WebAssemblyInstrFormats.td:59
    TRY_TABLE_S                                  = 1874, // WebAssemblyInstrFormats.td:61
    UNREACHABLE                                  = 1875, // WebAssemblyInstrFormats.td:59
    UNREACHABLE_S                                = 1876, // WebAssemblyInstrFormats.td:61
    XOR                                          = 1877, // WebAssemblyInstrFormats.td:59
    XOR_I32                                      = 1878, // WebAssemblyInstrFormats.td:59
    XOR_I32_S                                    = 1879, // WebAssemblyInstrFormats.td:61
    XOR_I64                                      = 1880, // WebAssemblyInstrFormats.td:59
    XOR_I64_S                                    = 1881, // WebAssemblyInstrFormats.td:61
    XOR_S                                        = 1882, // WebAssemblyInstrFormats.td:61
    anonymous_14783MEMORY_GROW_A32               = 1883, // WebAssemblyInstrFormats.td:59
    anonymous_14783MEMORY_GROW_A32_S             = 1884, // WebAssemblyInstrFormats.td:61
    anonymous_14783MEMORY_SIZE_A32               = 1885, // WebAssemblyInstrFormats.td:59
    anonymous_14783MEMORY_SIZE_A32_S             = 1886, // WebAssemblyInstrFormats.td:61
    anonymous_14784MEMORY_GROW_A64               = 1887, // WebAssemblyInstrFormats.td:59
    anonymous_14784MEMORY_GROW_A64_S             = 1888, // WebAssemblyInstrFormats.td:61
    anonymous_14784MEMORY_SIZE_A64               = 1889, // WebAssemblyInstrFormats.td:59
    anonymous_14784MEMORY_SIZE_A64_S             = 1890, // WebAssemblyInstrFormats.td:61
    convert_low_s_F64x2                          = 1891, // WebAssemblyInstrFormats.td:59
    convert_low_s_F64x2_S                        = 1892, // WebAssemblyInstrFormats.td:61
    convert_low_u_F64x2                          = 1893, // WebAssemblyInstrFormats.td:59
    convert_low_u_F64x2_S                        = 1894, // WebAssemblyInstrFormats.td:61
    demote_zero_F32x4                            = 1895, // WebAssemblyInstrFormats.td:59
    demote_zero_F32x4_S                          = 1896, // WebAssemblyInstrFormats.td:61
    extadd_pairwise_s_I16x8                      = 1897, // WebAssemblyInstrFormats.td:59
    extadd_pairwise_s_I16x8_S                    = 1898, // WebAssemblyInstrFormats.td:61
    extadd_pairwise_s_I32x4                      = 1899, // WebAssemblyInstrFormats.td:59
    extadd_pairwise_s_I32x4_S                    = 1900, // WebAssemblyInstrFormats.td:61
    extadd_pairwise_u_I16x8                      = 1901, // WebAssemblyInstrFormats.td:59
    extadd_pairwise_u_I16x8_S                    = 1902, // WebAssemblyInstrFormats.td:61
    extadd_pairwise_u_I32x4                      = 1903, // WebAssemblyInstrFormats.td:59
    extadd_pairwise_u_I32x4_S                    = 1904, // WebAssemblyInstrFormats.td:61
    extend_high_s_I16x8                          = 1905, // WebAssemblyInstrFormats.td:59
    extend_high_s_I16x8_S                        = 1906, // WebAssemblyInstrFormats.td:61
    extend_high_s_I32x4                          = 1907, // WebAssemblyInstrFormats.td:59
    extend_high_s_I32x4_S                        = 1908, // WebAssemblyInstrFormats.td:61
    extend_high_s_I64x2                          = 1909, // WebAssemblyInstrFormats.td:59
    extend_high_s_I64x2_S                        = 1910, // WebAssemblyInstrFormats.td:61
    extend_high_u_I16x8                          = 1911, // WebAssemblyInstrFormats.td:59
    extend_high_u_I16x8_S                        = 1912, // WebAssemblyInstrFormats.td:61
    extend_high_u_I32x4                          = 1913, // WebAssemblyInstrFormats.td:59
    extend_high_u_I32x4_S                        = 1914, // WebAssemblyInstrFormats.td:61
    extend_high_u_I64x2                          = 1915, // WebAssemblyInstrFormats.td:59
    extend_high_u_I64x2_S                        = 1916, // WebAssemblyInstrFormats.td:61
    extend_low_s_I16x8                           = 1917, // WebAssemblyInstrFormats.td:59
    extend_low_s_I16x8_S                         = 1918, // WebAssemblyInstrFormats.td:61
    extend_low_s_I32x4                           = 1919, // WebAssemblyInstrFormats.td:59
    extend_low_s_I32x4_S                         = 1920, // WebAssemblyInstrFormats.td:61
    extend_low_s_I64x2                           = 1921, // WebAssemblyInstrFormats.td:59
    extend_low_s_I64x2_S                         = 1922, // WebAssemblyInstrFormats.td:61
    extend_low_u_I16x8                           = 1923, // WebAssemblyInstrFormats.td:59
    extend_low_u_I16x8_S                         = 1924, // WebAssemblyInstrFormats.td:61
    extend_low_u_I32x4                           = 1925, // WebAssemblyInstrFormats.td:59
    extend_low_u_I32x4_S                         = 1926, // WebAssemblyInstrFormats.td:61
    extend_low_u_I64x2                           = 1927, // WebAssemblyInstrFormats.td:59
    extend_low_u_I64x2_S                         = 1928, // WebAssemblyInstrFormats.td:61
    fp_to_sint_I16x8                             = 1929, // WebAssemblyInstrFormats.td:59
    fp_to_sint_I16x8_S                           = 1930, // WebAssemblyInstrFormats.td:61
    fp_to_sint_I32x4                             = 1931, // WebAssemblyInstrFormats.td:59
    fp_to_sint_I32x4_S                           = 1932, // WebAssemblyInstrFormats.td:61
    fp_to_uint_I16x8                             = 1933, // WebAssemblyInstrFormats.td:59
    fp_to_uint_I16x8_S                           = 1934, // WebAssemblyInstrFormats.td:61
    fp_to_uint_I32x4                             = 1935, // WebAssemblyInstrFormats.td:59
    fp_to_uint_I32x4_S                           = 1936, // WebAssemblyInstrFormats.td:61
    int_wasm_relaxed_trunc_signed_I32x4          = 1937, // WebAssemblyInstrFormats.td:59
    int_wasm_relaxed_trunc_signed_I32x4_S        = 1938, // WebAssemblyInstrFormats.td:61
    int_wasm_relaxed_trunc_signed_zero_I32x4     = 1939, // WebAssemblyInstrFormats.td:59
    int_wasm_relaxed_trunc_signed_zero_I32x4_S   = 1940, // WebAssemblyInstrFormats.td:61
    int_wasm_relaxed_trunc_unsigned_I32x4        = 1941, // WebAssemblyInstrFormats.td:59
    int_wasm_relaxed_trunc_unsigned_I32x4_S      = 1942, // WebAssemblyInstrFormats.td:61
    int_wasm_relaxed_trunc_unsigned_zero_I32x4   = 1943, // WebAssemblyInstrFormats.td:59
    int_wasm_relaxed_trunc_unsigned_zero_I32x4_S = 1944, // WebAssemblyInstrFormats.td:61
    promote_low_F64x2                            = 1945, // WebAssemblyInstrFormats.td:59
    promote_low_F64x2_S                          = 1946, // WebAssemblyInstrFormats.td:61
    sint_to_fp_F16x8                             = 1947, // WebAssemblyInstrFormats.td:59
    sint_to_fp_F16x8_S                           = 1948, // WebAssemblyInstrFormats.td:61
    sint_to_fp_F32x4                             = 1949, // WebAssemblyInstrFormats.td:59
    sint_to_fp_F32x4_S                           = 1950, // WebAssemblyInstrFormats.td:61
    trunc_sat_zero_s_I32x4                       = 1951, // WebAssemblyInstrFormats.td:59
    trunc_sat_zero_s_I32x4_S                     = 1952, // WebAssemblyInstrFormats.td:61
    trunc_sat_zero_u_I32x4                       = 1953, // WebAssemblyInstrFormats.td:59
    trunc_sat_zero_u_I32x4_S                     = 1954, // WebAssemblyInstrFormats.td:61
    uint_to_fp_F16x8                             = 1955, // WebAssemblyInstrFormats.td:59
    uint_to_fp_F16x8_S                           = 1956, // WebAssemblyInstrFormats.td:61
    uint_to_fp_F32x4                             = 1957, // WebAssemblyInstrFormats.td:59
    uint_to_fp_F32x4_S                           = 1958, // WebAssemblyInstrFormats.td:61
    INSTRUCTION_LIST_END = 1959
  };
  enum RegClassByHwModeUses : uint16_t {
    wasm_ptr_rc,
  };

} // namespace llvm::WebAssembly

#endif // GET_INSTRINFO_ENUM

#ifdef GET_INSTRINFO_SCHED_ENUM
#undef GET_INSTRINFO_SCHED_ENUM

namespace llvm::WebAssembly::Sched {

  enum {
    NoInstrModel	= 0,
    SCHED_LIST_END = 1
  };

} // namespace llvm::WebAssembly::Sched

#endif // GET_INSTRINFO_SCHED_ENUM

#if defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

namespace llvm {

struct WebAssemblyInstrTable {
  MCInstrDesc Insts[1959];
  static_assert(alignof(MCInstrDesc) >= alignof(MCPhysReg), "Unwanted padding between Insts and ImplicitOps");
  MCPhysReg ImplicitOps[10];
  char Padding[sizeof(MCOperandInfo) - sizeof ImplicitOps % sizeof(MCOperandInfo)];
  static_assert(alignof(MCInstrDesc) >= alignof(MCOperandInfo), "Unwanted padding between Insts and OperandInfo");
  MCOperandInfo OperandInfo[884];
};
} // namespace llvm

#endif // defined(GET_INSTRINFO_MC_DESC) || defined(GET_INSTRINFO_CTOR_DTOR)

#ifdef GET_INSTRINFO_MC_DESC
#undef GET_INSTRINFO_MC_DESC

namespace llvm {

static_assert((sizeof WebAssemblyInstrTable::ImplicitOps + sizeof WebAssemblyInstrTable::Padding) % sizeof(MCOperandInfo) == 0);
static constexpr unsigned WebAssemblyOpInfoBase = (sizeof WebAssemblyInstrTable::ImplicitOps + sizeof WebAssemblyInstrTable::Padding) / sizeof(MCOperandInfo);

extern const WebAssemblyInstrTable WebAssemblyDescs = {
  {
    { 1958,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // uint_to_fp_F32x4_S
    { 1957,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // uint_to_fp_F32x4
    { 1956,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // uint_to_fp_F16x8_S
    { 1955,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // uint_to_fp_F16x8
    { 1954,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // trunc_sat_zero_u_I32x4_S
    { 1953,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // trunc_sat_zero_u_I32x4
    { 1952,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // trunc_sat_zero_s_I32x4_S
    { 1951,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // trunc_sat_zero_s_I32x4
    { 1950,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // sint_to_fp_F32x4_S
    { 1949,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // sint_to_fp_F32x4
    { 1948,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // sint_to_fp_F16x8_S
    { 1947,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // sint_to_fp_F16x8
    { 1946,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // promote_low_F64x2_S
    { 1945,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // promote_low_F64x2
    { 1944,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_unsigned_zero_I32x4_S
    { 1943,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_unsigned_zero_I32x4
    { 1942,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_unsigned_I32x4_S
    { 1941,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_unsigned_I32x4
    { 1940,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_signed_zero_I32x4_S
    { 1939,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_signed_zero_I32x4
    { 1938,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_signed_I32x4_S
    { 1937,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // int_wasm_relaxed_trunc_signed_I32x4
    { 1936,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_uint_I32x4_S
    { 1935,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_uint_I32x4
    { 1934,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_uint_I16x8_S
    { 1933,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_uint_I16x8
    { 1932,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_sint_I32x4_S
    { 1931,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_sint_I32x4
    { 1930,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_sint_I16x8_S
    { 1929,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // fp_to_sint_I16x8
    { 1928,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I64x2_S
    { 1927,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I64x2
    { 1926,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I32x4_S
    { 1925,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I32x4
    { 1924,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I16x8_S
    { 1923,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_u_I16x8
    { 1922,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I64x2_S
    { 1921,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I64x2
    { 1920,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I32x4_S
    { 1919,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I32x4
    { 1918,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I16x8_S
    { 1917,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_low_s_I16x8
    { 1916,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I64x2_S
    { 1915,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I64x2
    { 1914,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I32x4_S
    { 1913,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I32x4
    { 1912,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I16x8_S
    { 1911,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_u_I16x8
    { 1910,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I64x2_S
    { 1909,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I64x2
    { 1908,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I32x4_S
    { 1907,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I32x4
    { 1906,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I16x8_S
    { 1905,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extend_high_s_I16x8
    { 1904,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_u_I32x4_S
    { 1903,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_u_I32x4
    { 1902,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_u_I16x8_S
    { 1901,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_u_I16x8
    { 1900,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_s_I32x4_S
    { 1899,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_s_I32x4
    { 1898,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_s_I16x8_S
    { 1897,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // extadd_pairwise_s_I16x8
    { 1896,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // demote_zero_F32x4_S
    { 1895,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // demote_zero_F32x4
    { 1894,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // convert_low_u_F64x2_S
    { 1893,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // convert_low_u_F64x2
    { 1892,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // convert_low_s_F64x2_S
    { 1891,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // convert_low_s_F64x2
    { 1890,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14784MEMORY_SIZE_A64_S
    { 1889,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 190,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14784MEMORY_SIZE_A64
    { 1888,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14784MEMORY_GROW_A64_S
    { 1887,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 881,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14784MEMORY_GROW_A64
    { 1886,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14783MEMORY_SIZE_A32_S
    { 1885,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 188,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14783MEMORY_SIZE_A32
    { 1884,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14783MEMORY_GROW_A32_S
    { 1883,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 878,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14783MEMORY_GROW_A32
    { 1882,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_S
    { 1881,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_I64_S
    { 1880,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_I64
    { 1879,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_I32_S
    { 1878,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR_I32
    { 1877,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // XOR
    { 1876,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Trap)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // UNREACHABLE_S
    { 1875,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Trap)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // UNREACHABLE
    { 1874,	2,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 876,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRY_TABLE_S
    { 1873,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 297,	8,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRY_TABLE
    { 1872,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 297,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRY_S
    { 1871,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 297,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRY
    { 1870,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F64x2_S
    { 1869,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F64x2
    { 1868,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F64_S
    { 1867,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F64
    { 1866,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F32x4_S
    { 1865,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F32x4
    { 1864,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F32_S
    { 1863,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 157,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F32
    { 1862,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F16x8_S
    { 1861,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TRUNC_F16x8
    { 1860,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 305,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // THROW_S
    { 1859,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // THROW_REF_S
    { 1858,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 306,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // THROW_REF
    { 1857,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 305,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // THROW
    { 1856,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_V128_S
    { 1855,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_V128
    { 1854,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_I64_S
    { 1853,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_I64
    { 1852,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_I32_S
    { 1851,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_I32
    { 1850,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_FUNCREF_S
    { 1849,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 873,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_FUNCREF
    { 1848,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_F64_S
    { 1847,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 167,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_F64
    { 1846,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_F32_S
    { 1845,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 164,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_F32
    { 1844,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_EXTERNREF_S
    { 1843,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 870,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_EXTERNREF
    { 1842,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_EXNREF_S
    { 1841,	3,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 867,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TEE_EXNREF
    { 1840,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SIZE_S
    { 1839,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 865,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SIZE
    { 1838,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_FUNCREF_S
    { 1837,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 862,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_FUNCREF
    { 1836,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_EXTERNREF_S
    { 1835,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 859,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_EXTERNREF
    { 1834,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_EXNREF_S
    { 1833,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 856,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_SET_EXNREF
    { 1832,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_FUNCREF_S
    { 1831,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 852,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_FUNCREF
    { 1830,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_EXTERNREF_S
    { 1829,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 848,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_EXTERNREF
    { 1828,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_EXNREF_S
    { 1827,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 844,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GROW_EXNREF
    { 1826,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_FUNCREF_S
    { 1825,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 841,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_FUNCREF
    { 1824,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_EXTERNREF_S
    { 1823,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 838,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_EXTERNREF
    { 1822,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_EXNREF_S
    { 1821,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 835,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_GET_EXNREF
    { 1820,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_FUNCREF_S
    { 1819,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 831,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_FUNCREF
    { 1818,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_EXTERNREF_S
    { 1817,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 827,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_EXTERNREF
    { 1816,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 826,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_EXNREF_S
    { 1815,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 822,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_FILL_EXNREF
    { 1814,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 820,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_COPY_S
    { 1813,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 815,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // TABLE_COPY
    { 1812,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SWIZZLE_S
    { 1811,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SWIZZLE
    { 1810,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_U_I8x16_S
    { 1809,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_U_I8x16
    { 1808,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_U_I16x8_S
    { 1807,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_U_I16x8
    { 1806,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_S_I8x16_S
    { 1805,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_S_I8x16
    { 1804,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_S_I16x8_S
    { 1803,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_SAT_S_I16x8
    { 1802,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I8x16_S
    { 1801,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I8x16
    { 1800,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I64x2_S
    { 1799,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I64x2
    { 1798,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I64_S
    { 1797,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I64
    { 1796,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I32x4_S
    { 1795,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I32x4
    { 1794,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I32_S
    { 1793,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I32
    { 1792,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I16x8_S
    { 1791,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_I16x8
    { 1790,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F64x2_S
    { 1789,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F64x2
    { 1788,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F64_S
    { 1787,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 167,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F64
    { 1786,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F32x4_S
    { 1785,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F32x4
    { 1784,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F32_S
    { 1783,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 164,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F32
    { 1782,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F16x8_S
    { 1781,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUB_F16x8
    { 1780,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_V128_A64_S
    { 1779,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 811,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_V128_A64
    { 1778,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_V128_A32_S
    { 1777,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 807,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_V128_A32
    { 1776,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 562,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I8x16_A64_S
    { 1775,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 802,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I8x16_A64
    { 1774,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 553,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I8x16_A32_S
    { 1773,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 797,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I8x16_A32
    { 1772,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 562,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I64x2_A64_S
    { 1771,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 802,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I64x2_A64
    { 1770,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 553,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I64x2_A32_S
    { 1769,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 797,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I64x2_A32
    { 1768,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 562,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I32x4_A64_S
    { 1767,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 802,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I32x4_A64
    { 1766,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 553,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I32x4_A32_S
    { 1765,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 797,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I32x4_A32
    { 1764,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 562,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I16x8_A64_S
    { 1763,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 802,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I16x8_A64
    { 1762,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 553,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I16x8_A32_S
    { 1761,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 797,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_LANE_I16x8_A32
    { 1760,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I64_A64_S
    { 1759,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 777,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I64_A64
    { 1758,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I64_A32_S
    { 1757,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 773,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I64_A32
    { 1756,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I32_A64_S
    { 1755,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 769,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I32_A64
    { 1754,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I32_A32_S
    { 1753,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 765,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_I32_A32
    { 1752,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F64_A64_S
    { 1751,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 793,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F64_A64
    { 1750,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F64_A32_S
    { 1749,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 789,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F64_A32
    { 1748,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F32_A64_S
    { 1747,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 785,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F32_A64
    { 1746,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F32_A32_S
    { 1745,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 781,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F32_A32
    { 1744,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F16_F32_A64_S
    { 1743,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 785,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F16_F32_A64
    { 1742,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F16_F32_A32_S
    { 1741,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 781,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE_F16_F32_A32
    { 1740,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I64_A64_S
    { 1739,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 777,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I64_A64
    { 1738,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I64_A32_S
    { 1737,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 773,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I64_A32
    { 1736,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I32_A64_S
    { 1735,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 769,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I32_A64
    { 1734,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I32_A32_S
    { 1733,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 765,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE8_I32_A32
    { 1732,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE32_I64_A64_S
    { 1731,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 777,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE32_I64_A64
    { 1730,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE32_I64_A32_S
    { 1729,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 773,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE32_I64_A32
    { 1728,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I64_A64_S
    { 1727,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 777,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I64_A64
    { 1726,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I64_A32_S
    { 1725,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 773,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I64_A32
    { 1724,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I32_A64_S
    { 1723,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 769,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I32_A64
    { 1722,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I32_A32_S
    { 1721,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 765,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STORE16_I32_A32
    { 1720,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F64x2_S
    { 1719,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F64x2
    { 1718,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F64_S
    { 1717,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F64
    { 1716,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F32x4_S
    { 1715,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F32x4
    { 1714,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F32_S
    { 1713,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 157,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F32
    { 1712,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F16x8_S
    { 1711,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SQRT_F16x8
    { 1710,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I8x16_S
    { 1709,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 761,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I8x16
    { 1708,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I64x2_S
    { 1707,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 763,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I64x2
    { 1706,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I32x4_S
    { 1705,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 761,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I32x4
    { 1704,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I16x8_S
    { 1703,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 761,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_I16x8
    { 1702,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F64x2_S
    { 1701,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 759,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F64x2
    { 1700,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F32x4_S
    { 1699,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 757,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F32x4
    { 1698,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F16x8_S
    { 1697,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 757,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SPLAT_F16x8
    { 1696,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMIN_F64x2_S
    { 1695,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMIN_F64x2
    { 1694,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMIN_F32x4_S
    { 1693,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMIN_F32x4
    { 1692,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMAX_F64x2_S
    { 1691,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMAX_F64x2
    { 1690,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMAX_F32x4_S
    { 1689,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SIMD_RELAXED_FMAX_F32x4
    { 1688,	16,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 385,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHUFFLE_S
    { 1687,	19,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 738,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHUFFLE
    { 1686,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I8x16_S
    { 1685,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I8x16
    { 1684,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I64x2_S
    { 1683,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I64x2
    { 1682,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I64_S
    { 1681,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I64
    { 1680,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I32x4_S
    { 1679,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I32x4
    { 1678,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I32_S
    { 1677,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I32
    { 1676,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I16x8_S
    { 1675,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_U_I16x8
    { 1674,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I8x16_S
    { 1673,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I8x16
    { 1672,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I64x2_S
    { 1671,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I64x2
    { 1670,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I64_S
    { 1669,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I64
    { 1668,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I32x4_S
    { 1667,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I32x4
    { 1666,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I32_S
    { 1665,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I32
    { 1664,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I16x8_S
    { 1663,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHR_S_I16x8
    { 1662,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I8x16_S
    { 1661,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I8x16
    { 1660,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I64x2_S
    { 1659,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I64x2
    { 1658,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I64_S
    { 1657,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I64
    { 1656,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I32x4_S
    { 1655,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I32x4
    { 1654,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I32_S
    { 1653,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I32
    { 1652,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I16x8_S
    { 1651,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 735,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SHL_I16x8
    { 1650,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_V128_S
    { 1649,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 731,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_V128
    { 1648,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_I64_S
    { 1647,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 727,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_I64
    { 1646,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_I32_S
    { 1645,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 723,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_I32
    { 1644,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_FUNCREF_S
    { 1643,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 719,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_FUNCREF
    { 1642,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_F64_S
    { 1641,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 715,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_F64
    { 1640,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_F32_S
    { 1639,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 711,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_F32
    { 1638,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_EXTERNREF_S
    { 1637,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 707,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_EXTERNREF
    { 1636,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_EXNREF_S
    { 1635,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 703,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SELECT_EXNREF
    { 1634,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTR_I64_S
    { 1633,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTR_I64
    { 1632,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTR_I32_S
    { 1631,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTR_I32
    { 1630,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTL_I64_S
    { 1629,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTL_I64
    { 1628,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTL_I32_S
    { 1627,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ROTL_I32
    { 1626,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 151,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RET_CALL_S
    { 1625,	2,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 303,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RET_CALL_INDIRECT_S
    { 1624,	2,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 303,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RET_CALL_INDIRECT
    { 1623,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 151,	0,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Call)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RET_CALL
    { 1622,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETURN_S
    { 1621,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETURN
    { 1620,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 154,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETHROW_S
    { 1619,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 154,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RETHROW
    { 1618,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I8x16_S
    { 1617,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 695,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I8x16
    { 1616,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I64x2_S
    { 1615,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 699,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I64x2
    { 1614,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I32x4_S
    { 1613,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 695,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I32x4
    { 1612,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I16x8_S
    { 1611,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 695,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_I16x8
    { 1610,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F64x2_S
    { 1609,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 691,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F64x2
    { 1608,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F32x4_S
    { 1607,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 687,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F32x4
    { 1606,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F16x8_S
    { 1605,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 687,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REPLACE_LANE_F16x8
    { 1604,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_U_I64_S
    { 1603,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_U_I64
    { 1602,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_U_I32_S
    { 1601,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_U_I32
    { 1600,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_S_I64_S
    { 1599,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_S_I64
    { 1598,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_S_I32_S
    { 1597,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REM_S_I32
    { 1596,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_SWIZZLE_S
    { 1595,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_SWIZZLE
    { 1594,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_Q15MULR_S_I16x8_S
    { 1593,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_Q15MULR_S_I16x8
    { 1592,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT_S
    { 1591,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT_BFLOAT_S
    { 1590,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT_BFLOAT
    { 1589,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT_ADD_S
    { 1588,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT_ADD
    { 1587,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELAXED_DOT
    { 1586,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 686,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_TEST_FUNCREF_S
    { 1585,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 683,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_TEST_FUNCREF
    { 1584,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_FUNCREF_S
    { 1583,	1,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 410,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_FUNCREF
    { 1582,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_EXTERNREF_S
    { 1581,	1,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 407,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_EXTERNREF
    { 1580,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_EXNREF_S
    { 1579,	1,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 306,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_NULL_EXNREF
    { 1578,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_FUNCREF_S
    { 1577,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 681,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_FUNCREF
    { 1576,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_EXTERNREF_S
    { 1575,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 679,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_EXTERNREF
    { 1574,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_EXNREF_S
    { 1573,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 677,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_IS_NULL_EXNREF
    { 1572,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 151,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_FUNC_S
    { 1571,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 675,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REF_FUNC
    { 1570,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Q15MULR_SAT_S_I16x8_S
    { 1569,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // Q15MULR_SAT_S_I16x8
    { 1568,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I8x16_S
    { 1567,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I8x16
    { 1566,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I64_S
    { 1565,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 309,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I64
    { 1564,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I32_S
    { 1563,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 307,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // POPCNT_I32
    { 1562,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F64x2_S
    { 1561,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F64x2
    { 1560,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F32x4_S
    { 1559,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F32x4
    { 1558,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F16x8_S
    { 1557,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMIN_F16x8
    { 1556,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F64x2_S
    { 1555,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F64x2
    { 1554,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F32x4_S
    { 1553,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F32x4
    { 1552,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F16x8_S
    { 1551,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PMAX_F16x8
    { 1550,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_S
    { 1549,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_I64_S
    { 1548,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_I64
    { 1547,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_I32_S
    { 1546,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR_I32
    { 1545,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // OR
    { 1544,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NOT_S
    { 1543,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NOT
    { 1542,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NOP_S
    { 1541,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NOP
    { 1540,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F64x2_S
    { 1539,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F64x2
    { 1538,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F32x4_S
    { 1537,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F32x4
    { 1536,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F16x8_S
    { 1535,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NMADD_F16x8
    { 1534,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I8x16_S
    { 1533,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I8x16
    { 1532,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I64x2_S
    { 1531,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I64x2
    { 1530,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I64_S
    { 1529,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 420,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I64
    { 1528,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I32x4_S
    { 1527,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I32x4
    { 1526,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I32_S
    { 1525,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I32
    { 1524,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I16x8_S
    { 1523,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_I16x8
    { 1522,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F64x2_S
    { 1521,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F64x2
    { 1520,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F64_S
    { 1519,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 417,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F64
    { 1518,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F32x4_S
    { 1517,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F32x4
    { 1516,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F32_S
    { 1515,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 414,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F32
    { 1514,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F16x8_S
    { 1513,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NE_F16x8
    { 1512,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I8x16_S
    { 1511,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I8x16
    { 1510,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I64x2_S
    { 1509,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I64x2
    { 1508,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I32x4_S
    { 1507,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I32x4
    { 1506,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I16x8_S
    { 1505,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_I16x8
    { 1504,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F64x2_S
    { 1503,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F64x2
    { 1502,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F64_S
    { 1501,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F64
    { 1500,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F32x4_S
    { 1499,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F32x4
    { 1498,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F32_S
    { 1497,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 157,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F32
    { 1496,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F16x8_S
    { 1495,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEG_F16x8
    { 1494,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F64x2_S
    { 1493,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F64x2
    { 1492,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F64_S
    { 1491,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F64
    { 1490,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F32x4_S
    { 1489,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F32x4
    { 1488,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F32_S
    { 1487,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 157,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F32
    { 1486,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F16x8_S
    { 1485,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NEAREST_F16x8
    { 1484,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_U_I8x16_S
    { 1483,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_U_I8x16
    { 1482,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_U_I16x8_S
    { 1481,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_U_I16x8
    { 1480,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_S_I8x16_S
    { 1479,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_S_I8x16
    { 1478,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_S_I16x8_S
    { 1477,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // NARROW_S_I16x8
    { 1476,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I64x2_S
    { 1475,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I64x2
    { 1474,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I64_S
    { 1473,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I64
    { 1472,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I32x4_S
    { 1471,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I32x4
    { 1470,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I32_S
    { 1469,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I32
    { 1468,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I16x8_S
    { 1467,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_I16x8
    { 1466,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F64x2_S
    { 1465,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F64x2
    { 1464,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F64_S
    { 1463,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 167,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F64
    { 1462,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F32x4_S
    { 1461,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F32x4
    { 1460,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F32_S
    { 1459,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 164,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F32
    { 1458,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F16x8_S
    { 1457,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MUL_F16x8
    { 1456,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I8x16_S
    { 1455,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I8x16
    { 1454,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I32x4_S
    { 1453,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I32x4
    { 1452,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I16x8_S
    { 1451,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_U_I16x8
    { 1450,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I8x16_S
    { 1449,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I8x16
    { 1448,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I32x4_S
    { 1447,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I32x4
    { 1446,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I16x8_S
    { 1445,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_S_I16x8
    { 1444,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F64x2_S
    { 1443,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F64x2
    { 1442,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F64_S
    { 1441,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 167,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F64
    { 1440,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F32x4_S
    { 1439,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F32x4
    { 1438,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F32_S
    { 1437,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 164,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F32
    { 1436,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F16x8_S
    { 1435,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MIN_F16x8
    { 1434,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 319,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMSET_A64_S
    { 1433,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 666,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMSET_A64
    { 1432,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 319,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMSET_A32_S
    { 1431,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 662,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMSET_A32
    { 1430,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 627,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_INIT_A64_S
    { 1429,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 670,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_INIT_A64
    { 1428,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 627,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_INIT_A32_S
    { 1427,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 622,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_INIT_A32
    { 1426,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 319,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_FILL_A64_S
    { 1425,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 666,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_FILL_A64
    { 1424,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 319,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_FILL_A32_S
    { 1423,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 662,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_FILL_A32
    { 1422,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 627,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_COPY_A64_S
    { 1421,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 629,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_COPY_A64
    { 1420,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 627,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_COPY_A32_S
    { 1419,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 622,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_COPY_A32
    { 1418,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT64_A64_S
    { 1417,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 655,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT64_A64
    { 1416,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT64_A32_S
    { 1415,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 648,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT64_A32
    { 1414,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT32_A64_S
    { 1413,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 641,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT32_A64
    { 1412,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT32_A32_S
    { 1411,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 634,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_WAIT32_A32
    { 1410,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_NOTIFY_A64_S
    { 1409,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_NOTIFY_A64
    { 1408,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_NOTIFY_A32_S
    { 1407,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMORY_ATOMIC_NOTIFY_A32
    { 1406,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 627,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMCPY_A64_S
    { 1405,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 629,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMCPY_A64
    { 1404,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 627,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMCPY_A32_S
    { 1403,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 622,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMCPY_A32
    { 1402,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I8x16_S
    { 1401,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I8x16
    { 1400,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I32x4_S
    { 1399,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I32x4
    { 1398,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I16x8_S
    { 1397,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_U_I16x8
    { 1396,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I8x16_S
    { 1395,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I8x16
    { 1394,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I32x4_S
    { 1393,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I32x4
    { 1392,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I16x8_S
    { 1391,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_S_I16x8
    { 1390,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F64x2_S
    { 1389,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F64x2
    { 1388,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F64_S
    { 1387,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 167,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F64
    { 1386,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F32x4_S
    { 1385,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F32x4
    { 1384,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F32_S
    { 1383,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 164,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F32
    { 1382,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F16x8_S
    { 1381,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MAX_F16x8
    { 1380,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F64x2_S
    { 1379,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F64x2
    { 1378,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F32x4_S
    { 1377,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F32x4
    { 1376,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F16x8_S
    { 1375,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MADD_F16x8
    { 1374,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I8x16_S
    { 1373,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I8x16
    { 1372,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I64_S
    { 1371,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 420,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I64
    { 1370,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I32x4_S
    { 1369,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I32x4
    { 1368,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I32_S
    { 1367,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I32
    { 1366,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I16x8_S
    { 1365,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_U_I16x8
    { 1364,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I8x16_S
    { 1363,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I8x16
    { 1362,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I64x2_S
    { 1361,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I64x2
    { 1360,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I64_S
    { 1359,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 420,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I64
    { 1358,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I32x4_S
    { 1357,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I32x4
    { 1356,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I32_S
    { 1355,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I32
    { 1354,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I16x8_S
    { 1353,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_S_I16x8
    { 1352,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F64x2_S
    { 1351,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F64x2
    { 1350,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F64_S
    { 1349,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 417,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F64
    { 1348,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F32x4_S
    { 1347,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F32x4
    { 1346,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F32_S
    { 1345,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 414,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F32
    { 1344,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F16x8_S
    { 1343,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LT_F16x8
    { 1342,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 297,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOOP_S
    { 1341,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 297,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOOP
    { 1340,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_V128_S
    { 1339,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 619,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_V128
    { 1338,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_I64_S
    { 1337,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 616,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_I64
    { 1336,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_I32_S
    { 1335,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 613,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_I32
    { 1334,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_FUNCREF_S
    { 1333,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 610,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_FUNCREF
    { 1332,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_F64_S
    { 1331,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 607,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_F64
    { 1330,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_F32_S
    { 1329,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 604,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_F32
    { 1328,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_EXTERNREF_S
    { 1327,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 601,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_EXTERNREF
    { 1326,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_EXNREF_S
    { 1325,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 598,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_TEE_EXNREF
    { 1324,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_V128_S
    { 1323,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 596,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_V128
    { 1322,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_I64_S
    { 1321,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 594,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_I64
    { 1320,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_I32_S
    { 1319,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 592,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_I32
    { 1318,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_FUNCREF_S
    { 1317,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 590,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_FUNCREF
    { 1316,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_F64_S
    { 1315,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 588,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_F64
    { 1314,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_F32_S
    { 1313,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 586,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_F32
    { 1312,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_EXTERNREF_S
    { 1311,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 584,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_EXTERNREF
    { 1310,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_EXNREF_S
    { 1309,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 582,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_SET_EXNREF
    { 1308,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_V128_S
    { 1307,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 580,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_V128
    { 1306,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_I64_S
    { 1305,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 578,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_I64
    { 1304,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_I32_S
    { 1303,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 576,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_I32
    { 1302,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_FUNCREF_S
    { 1301,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 574,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_FUNCREF
    { 1300,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_F64_S
    { 1299,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 572,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_F64
    { 1298,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_F32_S
    { 1297,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 570,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_F32
    { 1296,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_EXTERNREF_S
    { 1295,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 568,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_EXTERNREF
    { 1294,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 567,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_EXNREF_S
    { 1293,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 565,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_GET_EXNREF
    { 1292,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_64_A64_S
    { 1291,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_64_A64
    { 1290,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_64_A32_S
    { 1289,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_64_A32
    { 1288,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_32_A64_S
    { 1287,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_32_A64
    { 1286,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_32_A32_S
    { 1285,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_ZERO_32_A32
    { 1284,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_V128_A64_S
    { 1283,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_V128_A64
    { 1282,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_V128_A32_S
    { 1281,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_V128_A32
    { 1280,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 562,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_8_A64_S
    { 1279,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 556,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_8_A64
    { 1278,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 553,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_8_A32_S
    { 1277,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 547,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_8_A32
    { 1276,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 562,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_64_A64_S
    { 1275,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 556,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_64_A64
    { 1274,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 553,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_64_A32_S
    { 1273,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 547,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_64_A32
    { 1272,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 562,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_32_A64_S
    { 1271,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 556,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_32_A64
    { 1270,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 553,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_32_A32_S
    { 1269,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 547,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_32_A32
    { 1268,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 562,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_16_A64_S
    { 1267,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 556,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_16_A64
    { 1266,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 553,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_16_A32_S
    { 1265,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 547,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_LANE_16_A32
    { 1264,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I64_A64_S
    { 1263,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I64_A64
    { 1262,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I64_A32_S
    { 1261,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 523,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I64_A32
    { 1260,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I32_A64_S
    { 1259,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 519,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I32_A64
    { 1258,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I32_A32_S
    { 1257,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 515,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_I32_A32
    { 1256,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F64_A64_S
    { 1255,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 543,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F64_A64
    { 1254,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F64_A32_S
    { 1253,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 539,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F64_A32
    { 1252,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F32_A64_S
    { 1251,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 535,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F32_A64
    { 1250,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F32_A32_S
    { 1249,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 531,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F32_A32
    { 1248,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F16_F32_A64_S
    { 1247,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 535,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F16_F32_A64
    { 1246,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F16_F32_A32_S
    { 1245,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 531,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_F16_F32_A32
    { 1244,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I64x2_A64_S
    { 1243,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I64x2_A64
    { 1242,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I64x2_A32_S
    { 1241,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I64x2_A32
    { 1240,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I32x4_A64_S
    { 1239,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I32x4_A64
    { 1238,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I32x4_A32_S
    { 1237,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I32x4_A32
    { 1236,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I16x8_A64_S
    { 1235,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I16x8_A64
    { 1234,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I16x8_A32_S
    { 1233,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_U_I16x8_A32
    { 1232,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I64x2_A64_S
    { 1231,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I64x2_A64
    { 1230,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I64x2_A32_S
    { 1229,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I64x2_A32
    { 1228,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I32x4_A64_S
    { 1227,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I32x4_A64
    { 1226,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I32x4_A32_S
    { 1225,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I32x4_A32
    { 1224,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I16x8_A64_S
    { 1223,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I16x8_A64
    { 1222,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I16x8_A32_S
    { 1221,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD_EXTEND_S_I16x8_A32
    { 1220,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I64_A64_S
    { 1219,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I64_A64
    { 1218,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I64_A32_S
    { 1217,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 523,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I64_A32
    { 1216,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I32_A64_S
    { 1215,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 519,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I32_A64
    { 1214,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I32_A32_S
    { 1213,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 515,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_U_I32_A32
    { 1212,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I64_A64_S
    { 1211,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I64_A64
    { 1210,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I64_A32_S
    { 1209,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 523,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I64_A32
    { 1208,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I32_A64_S
    { 1207,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 519,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I32_A64
    { 1206,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I32_A32_S
    { 1205,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 515,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_S_I32_A32
    { 1204,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_SPLAT_A64_S
    { 1203,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_SPLAT_A64
    { 1202,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_SPLAT_A32_S
    { 1201,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD8_SPLAT_A32
    { 1200,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD64_SPLAT_A64_S
    { 1199,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD64_SPLAT_A64
    { 1198,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD64_SPLAT_A32_S
    { 1197,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD64_SPLAT_A32
    { 1196,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_U_I64_A64_S
    { 1195,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_U_I64_A64
    { 1194,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_U_I64_A32_S
    { 1193,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 523,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_U_I64_A32
    { 1192,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_S_I64_A64_S
    { 1191,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_S_I64_A64
    { 1190,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_S_I64_A32_S
    { 1189,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 523,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_S_I64_A32
    { 1188,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_SPLAT_A64_S
    { 1187,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_SPLAT_A64
    { 1186,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_SPLAT_A32_S
    { 1185,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD32_SPLAT_A32
    { 1184,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I64_A64_S
    { 1183,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I64_A64
    { 1182,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I64_A32_S
    { 1181,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 523,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I64_A32
    { 1180,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I32_A64_S
    { 1179,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 519,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I32_A64
    { 1178,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I32_A32_S
    { 1177,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 515,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_U_I32_A32
    { 1176,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I64_A64_S
    { 1175,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 527,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I64_A64
    { 1174,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I64_A32_S
    { 1173,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 523,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I64_A32
    { 1172,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I32_A64_S
    { 1171,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 519,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I32_A64
    { 1170,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I32_A32_S
    { 1169,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 515,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_S_I32_A32
    { 1168,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 513,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_SPLAT_A64_S
    { 1167,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 509,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_SPLAT_A64
    { 1166,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 507,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_SPLAT_A32_S
    { 1165,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 503,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOAD16_SPLAT_A32
    { 1164,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I8x16_S
    { 1163,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I8x16
    { 1162,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I64_S
    { 1161,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 420,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I64
    { 1160,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I32x4_S
    { 1159,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I32x4
    { 1158,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I32_S
    { 1157,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I32
    { 1156,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I16x8_S
    { 1155,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_U_I16x8
    { 1154,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I8x16_S
    { 1153,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I8x16
    { 1152,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I64x2_S
    { 1151,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I64x2
    { 1150,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I64_S
    { 1149,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 420,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I64
    { 1148,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I32x4_S
    { 1147,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I32x4
    { 1146,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I32_S
    { 1145,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I32
    { 1144,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I16x8_S
    { 1143,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_S_I16x8
    { 1142,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F64x2_S
    { 1141,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F64x2
    { 1140,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F64_S
    { 1139,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 417,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F64
    { 1138,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F32x4_S
    { 1137,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F32x4
    { 1136,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F32_S
    { 1135,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 414,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F32
    { 1134,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F16x8_S
    { 1133,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LE_F16x8
    { 1132,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I8x16_S
    { 1131,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I8x16
    { 1130,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I64x2_S
    { 1129,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I64x2
    { 1128,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I32x4_S
    { 1127,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I32x4
    { 1126,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I16x8_S
    { 1125,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LANESELECT_I16x8
    { 1124,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 297,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IF_S
    { 1123,	2,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 501,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IF
    { 1122,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_SAT_F64_S
    { 1121,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 454,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_SAT_F64
    { 1120,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_SAT_F32_S
    { 1119,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 452,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_SAT_F32
    { 1118,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_F64_S
    { 1117,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 454,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_F64
    { 1116,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_F32_S
    { 1115,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 452,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_U_F32
    { 1114,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_SAT_F64_S
    { 1113,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 454,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_SAT_F64
    { 1112,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_SAT_F32_S
    { 1111,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 452,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_SAT_F32
    { 1110,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_F64_S
    { 1109,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 454,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_F64
    { 1108,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_F32_S
    { 1107,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 452,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_TRUNC_S_F32
    { 1106,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_SUB128_S
    { 1105,	6,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 489,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_SUB128
    { 1104,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_REINTERPRET_F64_S
    { 1103,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 454,	3,	0|(1ULL<<MCID::Bitcast)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_REINTERPRET_F64
    { 1102,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_MUL_WIDE_U_S
    { 1101,	4,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 497,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_MUL_WIDE_U
    { 1100,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_MUL_WIDE_S_S
    { 1099,	4,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 497,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_MUL_WIDE_S
    { 1098,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND_U_I32_S
    { 1097,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 495,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND_U_I32
    { 1096,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND_S_I32_S
    { 1095,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 495,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND_S_I32
    { 1094,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND8_S_I64_S
    { 1093,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 309,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND8_S_I64
    { 1092,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND32_S_I64_S
    { 1091,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 309,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND32_S_I64
    { 1090,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND16_S_I64_S
    { 1089,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 309,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_EXTEND16_S_I64
    { 1088,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_ADD128_S
    { 1087,	6,	2,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 489,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I64_ADD128
    { 1086,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_WRAP_I64_S
    { 1085,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 412,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_WRAP_I64
    { 1084,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_SAT_F64_S
    { 1083,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 450,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_SAT_F64
    { 1082,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_SAT_F32_S
    { 1081,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 448,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_SAT_F32
    { 1080,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_F64_S
    { 1079,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 450,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_F64
    { 1078,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_F32_S
    { 1077,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 448,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_U_F32
    { 1076,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_SAT_F64_S
    { 1075,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 450,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_SAT_F64
    { 1074,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_SAT_F32_S
    { 1073,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 448,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_SAT_F32
    { 1072,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_F64_S
    { 1071,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 450,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_F64
    { 1070,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_F32_S
    { 1069,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 448,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_TRUNC_S_F32
    { 1068,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_REINTERPRET_F32_S
    { 1067,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 448,	3,	0|(1ULL<<MCID::Bitcast)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_REINTERPRET_F32
    { 1066,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_EXTEND8_S_I32_S
    { 1065,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 307,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_EXTEND8_S_I32
    { 1064,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_EXTEND16_S_I32_S
    { 1063,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 307,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // I32_EXTEND16_S_I32
    { 1062,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I8x16_S
    { 1061,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I8x16
    { 1060,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I64_S
    { 1059,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 420,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I64
    { 1058,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I32x4_S
    { 1057,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I32x4
    { 1056,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I32_S
    { 1055,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I32
    { 1054,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I16x8_S
    { 1053,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_U_I16x8
    { 1052,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I8x16_S
    { 1051,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I8x16
    { 1050,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I64x2_S
    { 1049,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I64x2
    { 1048,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I64_S
    { 1047,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 420,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I64
    { 1046,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I32x4_S
    { 1045,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I32x4
    { 1044,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I32_S
    { 1043,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I32
    { 1042,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I16x8_S
    { 1041,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_S_I16x8
    { 1040,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F64x2_S
    { 1039,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F64x2
    { 1038,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F64_S
    { 1037,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 417,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F64
    { 1036,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F32x4_S
    { 1035,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F32x4
    { 1034,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F32_S
    { 1033,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 414,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F32
    { 1032,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F16x8_S
    { 1031,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GT_F16x8
    { 1030,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_V128_S
    { 1029,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 487,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_V128
    { 1028,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_I64_S
    { 1027,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 485,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_I64
    { 1026,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_I32_S
    { 1025,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 483,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_I32
    { 1024,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_FUNCREF_S
    { 1023,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 481,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_FUNCREF
    { 1022,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_F64_S
    { 1021,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 479,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_F64
    { 1020,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_F32_S
    { 1019,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 477,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_F32
    { 1018,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_EXTERNREF_S
    { 1017,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 475,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_EXTERNREF
    { 1016,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_EXNREF_S
    { 1015,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 473,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_SET_EXNREF
    { 1014,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_V128_S
    { 1013,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 471,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_V128
    { 1012,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_I64_S
    { 1011,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 469,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_I64
    { 1010,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_I32_S
    { 1009,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 467,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_I32
    { 1008,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_FUNCREF_S
    { 1007,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 465,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_FUNCREF
    { 1006,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_F64_S
    { 1005,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 463,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_F64
    { 1004,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_F32_S
    { 1003,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 461,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_F32
    { 1002,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_EXTERNREF_S
    { 1001,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 459,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_EXTERNREF
    { 1000,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 458,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_EXNREF_S
    { 999,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 456,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GLOBAL_GET_EXNREF
    { 998,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I8x16_S
    { 997,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I8x16
    { 996,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I64_S
    { 995,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 420,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I64
    { 994,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I32x4_S
    { 993,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I32x4
    { 992,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I32_S
    { 991,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I32
    { 990,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I16x8_S
    { 989,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_U_I16x8
    { 988,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I8x16_S
    { 987,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I8x16
    { 986,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I64x2_S
    { 985,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I64x2
    { 984,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I64_S
    { 983,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 420,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I64
    { 982,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I32x4_S
    { 981,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I32x4
    { 980,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I32_S
    { 979,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I32
    { 978,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I16x8_S
    { 977,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_S_I16x8
    { 976,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F64x2_S
    { 975,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F64x2
    { 974,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F64_S
    { 973,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 417,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F64
    { 972,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F32x4_S
    { 971,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F32x4
    { 970,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F32_S
    { 969,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 414,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F32
    { 968,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F16x8_S
    { 967,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GE_F16x8
    { 966,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I64_F64_S
    { 965,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 454,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I64_F64
    { 964,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I64_F32_S
    { 963,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 452,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I64_F32
    { 962,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I32_F64_S
    { 961,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 450,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I32_F64
    { 960,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I32_F32_S
    { 959,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 448,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_UINT_I32_F32
    { 958,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I64_F64_S
    { 957,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 454,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I64_F64
    { 956,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I64_F32_S
    { 955,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 452,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I64_F32
    { 954,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I32_F64_S
    { 953,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 450,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I32_F64
    { 952,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I32_F32_S
    { 951,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 448,	3,	0|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FP_TO_SINT_I32_F32
    { 950,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F64x2_S
    { 949,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F64x2
    { 948,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F64_S
    { 947,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F64
    { 946,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F32x4_S
    { 945,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F32x4
    { 944,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F32_S
    { 943,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 157,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F32
    { 942,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F16x8_S
    { 941,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FLOOR_F16x8
    { 940,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FALLTHROUGH_RETURN_S
    { 939,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Return)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FALLTHROUGH_RETURN
    { 938,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_REINTERPRET_I64_S
    { 937,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 444,	3,	0|(1ULL<<MCID::Bitcast)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_REINTERPRET_I64
    { 936,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_PROMOTE_F32_S
    { 935,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 446,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_PROMOTE_F32
    { 934,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_U_I64_S
    { 933,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 444,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_U_I64
    { 932,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_U_I32_S
    { 931,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 442,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_U_I32
    { 930,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_S_I64_S
    { 929,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 444,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_S_I64
    { 928,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_S_I32_S
    { 927,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 442,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F64_CONVERT_S_I32
    { 926,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_REINTERPRET_I32_S
    { 925,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 436,	3,	0|(1ULL<<MCID::Bitcast)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_REINTERPRET_I32
    { 924,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_DEMOTE_F64_S
    { 923,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 440,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_DEMOTE_F64
    { 922,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_U_I64_S
    { 921,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 438,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_U_I64
    { 920,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_U_I32_S
    { 919,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 436,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_U_I32
    { 918,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_S_I64_S
    { 917,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 438,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_S_I64
    { 916,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_S_I32_S
    { 915,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 436,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // F32_CONVERT_S_I32
    { 914,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I8x16_u_S
    { 913,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 430,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I8x16_u
    { 912,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I8x16_s_S
    { 911,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 430,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I8x16_s
    { 910,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I64x2_S
    { 909,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 433,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I64x2
    { 908,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I32x4_S
    { 907,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 430,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I32x4
    { 906,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I16x8_u_S
    { 905,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 430,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I16x8_u
    { 904,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I16x8_s_S
    { 903,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 430,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_I16x8_s
    { 902,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F64x2_S
    { 901,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 427,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F64x2
    { 900,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F32x4_S
    { 899,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 423,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F32x4
    { 898,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 426,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F16x8_S
    { 897,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 423,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_LANE_F16x8
    { 896,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I64x2_S
    { 895,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I64x2
    { 894,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I32x4_S
    { 893,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I32x4
    { 892,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I16x8_S
    { 891,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_U_I16x8
    { 890,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I64x2_S
    { 889,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I64x2
    { 888,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I32x4_S
    { 887,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I32x4
    { 886,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I16x8_S
    { 885,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_LOW_S_I16x8
    { 884,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I64x2_S
    { 883,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I64x2
    { 882,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I32x4_S
    { 881,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I32x4
    { 880,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I16x8_S
    { 879,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_U_I16x8
    { 878,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I64x2_S
    { 877,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I64x2
    { 876,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I32x4_S
    { 875,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I32x4
    { 874,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I16x8_S
    { 873,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTMUL_HIGH_S_I16x8
    { 872,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I8x16_S
    { 871,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I8x16
    { 870,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I64x2_S
    { 869,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I64x2
    { 868,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I64_S
    { 867,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 420,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I64
    { 866,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I32x4_S
    { 865,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I32x4
    { 864,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I32_S
    { 863,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I32
    { 862,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I16x8_S
    { 861,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_I16x8
    { 860,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F64x2_S
    { 859,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F64x2
    { 858,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F64_S
    { 857,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 417,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F64
    { 856,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F32x4_S
    { 855,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F32x4
    { 854,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F32_S
    { 853,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 414,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F32
    { 852,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F16x8_S
    { 851,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQ_F16x8
    { 850,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQZ_I64_S
    { 849,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 412,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQZ_I64
    { 848,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQZ_I32_S
    { 847,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 307,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EQZ_I32
    { 846,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_TRY_TABLE_S
    { 845,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_TRY_TABLE
    { 844,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_TRY_S
    { 843,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_TRY
    { 842,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_S
    { 841,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_LOOP_S
    { 840,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_LOOP
    { 839,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_IF_S
    { 838,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_IF
    { 837,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_FUNCTION_S
    { 836,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_FUNCTION
    { 835,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_BLOCK_S
    { 834,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END_BLOCK
    { 833,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // END
    { 832,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ELSE_S
    { 831,	0,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 1,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ELSE
    { 830,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_V128_S
    { 829,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 411,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_V128
    { 828,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_I64_S
    { 827,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 302,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_I64
    { 826,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_I32_S
    { 825,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 300,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_I32
    { 824,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_FUNCREF_S
    { 823,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 410,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_FUNCREF
    { 822,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_F64_S
    { 821,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 409,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_F64
    { 820,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_F32_S
    { 819,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 408,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_F32
    { 818,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_EXTERNREF_S
    { 817,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 407,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_EXTERNREF
    { 816,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_EXNREF_S
    { 815,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 306,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DROP_EXNREF
    { 814,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DOT_S
    { 813,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DOT
    { 812,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_U_I64_S
    { 811,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_U_I64
    { 810,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_U_I32_S
    { 809,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_U_I32
    { 808,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_S_I64_S
    { 807,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_S_I64
    { 806,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_S_I32_S
    { 805,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_S_I32
    { 804,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F64x2_S
    { 803,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F64x2
    { 802,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F64_S
    { 801,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 167,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F64
    { 800,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F32x4_S
    { 799,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F32x4
    { 798,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F32_S
    { 797,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 164,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F32
    { 796,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F16x8_S
    { 795,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DIV_F16x8
    { 794,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 154,	3,	0|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DELEGATE_S
    { 793,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 154,	3,	0|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DELEGATE
    { 792,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Trap)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DEBUG_UNREACHABLE_S
    { 791,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Trap)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DEBUG_UNREACHABLE
    { 790,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 319,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DATA_DROP_S
    { 789,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 319,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DATA_DROP
    { 788,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CTZ_I64_S
    { 787,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 309,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CTZ_I64
    { 786,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CTZ_I32_S
    { 785,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 307,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CTZ_I32
    { 784,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_V128_S
    { 783,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_V128
    { 782,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_I64_S
    { 781,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 309,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_I64
    { 780,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_I32_S
    { 779,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 307,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_I32
    { 778,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_FUNCREF_S
    { 777,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 405,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_FUNCREF
    { 776,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_F64_S
    { 775,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_F64
    { 774,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_F32_S
    { 773,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 157,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_F32
    { 772,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_EXTERNREF_S
    { 771,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 403,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_EXTERNREF
    { 770,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_EXNREF_S
    { 769,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 401,	3,	0|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_EXNREF
    { 768,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPYSIGN_F64_S
    { 767,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 167,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPYSIGN_F64
    { 766,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPYSIGN_F32_S
    { 765,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 164,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPYSIGN_F32
    { 764,	16,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 385,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I8x16_S
    { 763,	17,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 368,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I8x16
    { 762,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 366,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I64x2_S
    { 761,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 363,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I64x2
    { 760,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 359,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I32x4_S
    { 759,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 354,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I32x4
    { 758,	8,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 346,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I16x8_S
    { 757,	9,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 337,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_I16x8
    { 756,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 335,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_F64x2_S
    { 755,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 332,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_F64x2
    { 754,	4,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 328,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_F32x4_S
    { 753,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 323,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_V128_F32x4
    { 752,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 322,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_I64_S
    { 751,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 320,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_I64
    { 750,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 319,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_I32_S
    { 749,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 317,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_I32
    { 748,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 316,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_F64_S
    { 747,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 314,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_F64
    { 746,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 313,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_F32_S
    { 745,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 311,	3,	0|(1ULL<<MCID::MoveImm)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CONST_F32
    { 744,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLZ_I64_S
    { 743,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 309,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLZ_I64
    { 742,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLZ_I32_S
    { 741,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 307,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLZ_I32
    { 740,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F64x2_S
    { 739,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F64x2
    { 738,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F64_S
    { 737,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F64
    { 736,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F32x4_S
    { 735,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F32x4
    { 734,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F32_S
    { 733,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 157,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F32
    { 732,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F16x8_S
    { 731,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CEIL_F16x8
    { 730,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 305,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH_S
    { 729,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 305,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH_REF_S
    { 728,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 305,	3,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH_REF
    { 727,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 305,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH_LEGACY_S
    { 726,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 305,	3,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH_LEGACY
    { 725,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL_S
    { 724,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL_REF_S
    { 723,	1,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 306,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL_REF
    { 722,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL_LEGACY_S
    { 721,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL_LEGACY
    { 720,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCH_ALL
    { 719,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 305,	3,	0|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CATCH
    { 718,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 151,	0,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL_S
    { 717,	2,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 303,	0,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL_INDIRECT_S
    { 716,	2,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 303,	0,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL_INDIRECT
    { 715,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 151,	0,	0|(1ULL<<MCID::Call)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL
    { 714,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 154,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_UNLESS_S
    { 713,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 298,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_UNLESS
    { 712,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 301,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_TABLE_I64_S
    { 711,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 302,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_TABLE_I64
    { 710,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 301,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_TABLE_I32_S
    { 709,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 300,	3,	0|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_TABLE_I32
    { 708,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 154,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_S
    { 707,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 154,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_IF_S
    { 706,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 298,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR_IF
    { 705,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 154,	3,	0|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BR
    { 704,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 297,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLOCK_S
    { 703,	1,	0,	0,	0,	1,	1,	WebAssemblyOpInfoBase + 297,	8,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BLOCK
    { 702,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITSELECT_S
    { 701,	4,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 293,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITSELECT
    { 700,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I8x16_S
    { 699,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 176,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I8x16
    { 698,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I64x2_S
    { 697,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 176,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I64x2
    { 696,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I32x4_S
    { 695,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 176,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I32x4
    { 694,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I16x8_S
    { 693,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 176,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BITMASK_I16x8
    { 692,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AVGR_U_I8x16_S
    { 691,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AVGR_U_I8x16
    { 690,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AVGR_U_I16x8_S
    { 689,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AVGR_U_I16x8
    { 688,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I64_A64_S
    { 687,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 288,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I64_A64
    { 686,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I64_A32_S
    { 685,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 283,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I64_A32
    { 684,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I32_A64_S
    { 683,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I32_A64
    { 682,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I32_A32_S
    { 681,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 273,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE_I32_A32
    { 680,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I64_A64_S
    { 679,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 288,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I64_A64
    { 678,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I64_A32_S
    { 677,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 283,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I64_A32
    { 676,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I32_A64_S
    { 675,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I32_A64
    { 674,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I32_A32_S
    { 673,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 273,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE8_I32_A32
    { 672,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE32_I64_A64_S
    { 671,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 288,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE32_I64_A64
    { 670,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE32_I64_A32_S
    { 669,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 283,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE32_I64_A32
    { 668,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I64_A64_S
    { 667,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 288,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I64_A64
    { 666,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I64_A32_S
    { 665,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 283,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I64_A32
    { 664,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I32_A64_S
    { 663,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 278,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I32_A64
    { 662,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I32_A32_S
    { 661,	5,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 273,	3,	0|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_STORE16_I32_A32
    { 660,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I64_A64_S
    { 659,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I64_A64
    { 658,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I64_A32_S
    { 657,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I64_A32
    { 656,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I32_A64_S
    { 655,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I32_A64
    { 654,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I32_A32_S
    { 653,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XOR_I32_A32
    { 652,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I64_A64_S
    { 651,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I64_A64
    { 650,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I64_A32_S
    { 649,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I64_A32
    { 648,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I32_A64_S
    { 647,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I32_A64
    { 646,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I32_A32_S
    { 645,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_XCHG_I32_A32
    { 644,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I64_A64_S
    { 643,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I64_A64
    { 642,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I64_A32_S
    { 641,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I64_A32
    { 640,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I32_A64_S
    { 639,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I32_A64
    { 638,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I32_A32_S
    { 637,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_SUB_I32_A32
    { 636,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I64_A64_S
    { 635,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I64_A64
    { 634,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I64_A32_S
    { 633,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I64_A32
    { 632,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I32_A64_S
    { 631,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I32_A64
    { 630,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I32_A32_S
    { 629,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_OR_I32_A32
    { 628,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I64_A64_S
    { 627,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 266,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I64_A64
    { 626,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I64_A32_S
    { 625,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 259,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I64_A32
    { 624,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I32_A64_S
    { 623,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 252,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I32_A64
    { 622,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I32_A32_S
    { 621,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 245,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_CMPXCHG_I32_A32
    { 620,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I64_A64_S
    { 619,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I64_A64
    { 618,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I64_A32_S
    { 617,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I64_A32
    { 616,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I32_A64_S
    { 615,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I32_A64
    { 614,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I32_A32_S
    { 613,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_AND_I32_A32
    { 612,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I64_A64_S
    { 611,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I64_A64
    { 610,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I64_A32_S
    { 609,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I64_A32
    { 608,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I32_A64_S
    { 607,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I32_A64
    { 606,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I32_A32_S
    { 605,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW_ADD_I32_A32
    { 604,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I64_A64_S
    { 603,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I64_A64
    { 602,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I64_A32_S
    { 601,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I64_A32
    { 600,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I32_A64_S
    { 599,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I32_A64
    { 598,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I32_A32_S
    { 597,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XOR_I32_A32
    { 596,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I64_A64_S
    { 595,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I64_A64
    { 594,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I64_A32_S
    { 593,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I64_A32
    { 592,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I32_A64_S
    { 591,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I32_A64
    { 590,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I32_A32_S
    { 589,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_XCHG_I32_A32
    { 588,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I64_A64_S
    { 587,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I64_A64
    { 586,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I64_A32_S
    { 585,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I64_A32
    { 584,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I32_A64_S
    { 583,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I32_A64
    { 582,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I32_A32_S
    { 581,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_SUB_I32_A32
    { 580,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I64_A64_S
    { 579,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I64_A64
    { 578,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I64_A32_S
    { 577,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I64_A32
    { 576,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I32_A64_S
    { 575,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I32_A64
    { 574,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I32_A32_S
    { 573,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_OR_I32_A32
    { 572,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I64_A64_S
    { 571,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 266,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I64_A64
    { 570,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I64_A32_S
    { 569,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 259,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I64_A32
    { 568,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I32_A64_S
    { 567,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 252,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I32_A64
    { 566,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I32_A32_S
    { 565,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 245,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_CMPXCHG_I32_A32
    { 564,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I64_A64_S
    { 563,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I64_A64
    { 562,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I64_A32_S
    { 561,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I64_A32
    { 560,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I32_A64_S
    { 559,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I32_A64
    { 558,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I32_A32_S
    { 557,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_AND_I32_A32
    { 556,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I64_A64_S
    { 555,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I64_A64
    { 554,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I64_A32_S
    { 553,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I64_A32
    { 552,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I32_A64_S
    { 551,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I32_A64
    { 550,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I32_A32_S
    { 549,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW8_U_ADD_I32_A32
    { 548,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XOR_I64_A64_S
    { 547,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XOR_I64_A64
    { 546,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XOR_I64_A32_S
    { 545,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XOR_I64_A32
    { 544,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XCHG_I64_A64_S
    { 543,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XCHG_I64_A64
    { 542,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XCHG_I64_A32_S
    { 541,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_XCHG_I64_A32
    { 540,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_SUB_I64_A64_S
    { 539,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_SUB_I64_A64
    { 538,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_SUB_I64_A32_S
    { 537,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_SUB_I64_A32
    { 536,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_OR_I64_A64_S
    { 535,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_OR_I64_A64
    { 534,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_OR_I64_A32_S
    { 533,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_OR_I64_A32
    { 532,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_CMPXCHG_I64_A64_S
    { 531,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 266,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_CMPXCHG_I64_A64
    { 530,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_CMPXCHG_I64_A32_S
    { 529,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 259,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_CMPXCHG_I64_A32
    { 528,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_AND_I64_A64_S
    { 527,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_AND_I64_A64
    { 526,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_AND_I64_A32_S
    { 525,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_AND_I64_A32
    { 524,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_ADD_I64_A64_S
    { 523,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_ADD_I64_A64
    { 522,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_ADD_I64_A32_S
    { 521,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW32_U_ADD_I64_A32
    { 520,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I64_A64_S
    { 519,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I64_A64
    { 518,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I64_A32_S
    { 517,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I64_A32
    { 516,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I32_A64_S
    { 515,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I32_A64
    { 514,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I32_A32_S
    { 513,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XOR_I32_A32
    { 512,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I64_A64_S
    { 511,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I64_A64
    { 510,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I64_A32_S
    { 509,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I64_A32
    { 508,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I32_A64_S
    { 507,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I32_A64
    { 506,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I32_A32_S
    { 505,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_XCHG_I32_A32
    { 504,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I64_A64_S
    { 503,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I64_A64
    { 502,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I64_A32_S
    { 501,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I64_A32
    { 500,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I32_A64_S
    { 499,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I32_A64
    { 498,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I32_A32_S
    { 497,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_SUB_I32_A32
    { 496,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I64_A64_S
    { 495,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I64_A64
    { 494,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I64_A32_S
    { 493,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I64_A32
    { 492,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I32_A64_S
    { 491,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I32_A64
    { 490,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I32_A32_S
    { 489,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_OR_I32_A32
    { 488,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I64_A64_S
    { 487,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 266,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I64_A64
    { 486,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I64_A32_S
    { 485,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 259,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I64_A32
    { 484,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I32_A64_S
    { 483,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 252,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I32_A64
    { 482,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I32_A32_S
    { 481,	7,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 245,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_CMPXCHG_I32_A32
    { 480,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I64_A64_S
    { 479,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I64_A64
    { 478,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I64_A32_S
    { 477,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I64_A32
    { 476,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I32_A64_S
    { 475,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I32_A64
    { 474,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I32_A32_S
    { 473,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_AND_I32_A32
    { 472,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I64_A64_S
    { 471,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 239,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I64_A64
    { 470,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I64_A32_S
    { 469,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 233,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I64_A32
    { 468,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I32_A64_S
    { 467,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 227,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I32_A64
    { 466,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I32_A32_S
    { 465,	6,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 221,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_RMW16_U_ADD_I32_A32
    { 464,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I64_A64_S
    { 463,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 216,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I64_A64
    { 462,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I64_A32_S
    { 461,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 211,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I64_A32
    { 460,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I32_A64_S
    { 459,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 203,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I32_A64
    { 458,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I32_A32_S
    { 457,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 195,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD_I32_A32
    { 456,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I64_A64_S
    { 455,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 216,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I64_A64
    { 454,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I64_A32_S
    { 453,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 211,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I64_A32
    { 452,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I32_A64_S
    { 451,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 203,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I32_A64
    { 450,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I32_A32_S
    { 449,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 195,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD8_U_I32_A32
    { 448,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD32_U_I64_A64_S
    { 447,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 216,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD32_U_I64_A64
    { 446,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD32_U_I64_A32_S
    { 445,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 211,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD32_U_I64_A32
    { 444,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I64_A64_S
    { 443,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 216,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I64_A64
    { 442,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I64_A32_S
    { 441,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 211,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I64_A32
    { 440,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 208,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I32_A64_S
    { 439,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 203,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I32_A64
    { 438,	3,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 200,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I32_A32_S
    { 437,	5,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 195,	3,	0|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_LOAD16_U_I32_A32
    { 436,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 194,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_FENCE_S
    { 435,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 194,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ATOMIC_FENCE
    { 434,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v8i16_S
    { 433,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 192,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v8i16
    { 432,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v8f16_S
    { 431,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 192,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v8f16
    { 430,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v4i32_S
    { 429,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 192,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v4i32
    { 428,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v4f32_S
    { 427,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 192,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v4f32
    { 426,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v2i64_S
    { 425,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 192,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v2i64
    { 424,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v2f64_S
    { 423,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 192,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v2f64
    { 422,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v16i8_S
    { 421,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 192,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_v16i8
    { 420,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_i64_S
    { 419,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 190,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_i64
    { 418,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_i32_S
    { 417,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 188,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_i32
    { 416,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_funcref_S
    { 415,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 186,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_funcref
    { 414,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_f64_S
    { 413,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 184,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_f64
    { 412,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_f32_S
    { 411,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 182,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_f32
    { 410,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_externref_S
    { 409,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 180,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_externref
    { 408,	1,	0,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_exnref_S
    { 407,	2,	1,	0,	0,	1,	0,	WebAssemblyOpInfoBase + 178,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARGUMENT_exnref
    { 406,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANYTRUE_S
    { 405,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 176,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANYTRUE
    { 404,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_S
    { 403,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_I64_S
    { 402,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_I64
    { 401,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_I32_S
    { 400,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND_I32
    { 399,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANDNOT_S
    { 398,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANDNOT
    { 397,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // AND
    { 396,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I8x16_S
    { 395,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 176,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I8x16
    { 394,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I64x2_S
    { 393,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 176,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I64x2
    { 392,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I32x4_S
    { 391,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 176,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I32x4
    { 390,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I16x8_S
    { 389,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 176,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ALLTRUE_I16x8
    { 388,	2,	0,	0,	0,	2,	2,	WebAssemblyOpInfoBase + 20,	4,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKUP_S
    { 387,	2,	0,	0,	0,	2,	2,	WebAssemblyOpInfoBase + 20,	4,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKUP
    { 386,	2,	0,	0,	0,	2,	2,	WebAssemblyOpInfoBase + 20,	4,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKDOWN_S
    { 385,	2,	0,	0,	0,	2,	2,	WebAssemblyOpInfoBase + 20,	4,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADJCALLSTACKDOWN
    { 384,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_U_I8x16_S
    { 383,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_U_I8x16
    { 382,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_U_I16x8_S
    { 381,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_U_I16x8
    { 380,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_S_I8x16_S
    { 379,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_S_I8x16
    { 378,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_S_I16x8_S
    { 377,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_SAT_S_I16x8
    { 376,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I8x16_S
    { 375,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I8x16
    { 374,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I64x2_S
    { 373,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I64x2
    { 372,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I64_S
    { 371,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 173,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I64
    { 370,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I32x4_S
    { 369,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I32x4
    { 368,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I32_S
    { 367,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 170,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I32
    { 366,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I16x8_S
    { 365,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_I16x8
    { 364,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F64x2_S
    { 363,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F64x2
    { 362,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F64_S
    { 361,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 167,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F64
    { 360,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F32x4_S
    { 359,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F32x4
    { 358,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F32_S
    { 357,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 164,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F32
    { 356,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F16x8_S
    { 355,	3,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 161,	3,	0|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ADD_F16x8
    { 354,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I8x16_S
    { 353,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I8x16
    { 352,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I64x2_S
    { 351,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I64x2
    { 350,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I32x4_S
    { 349,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I32x4
    { 348,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I16x8_S
    { 347,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_I16x8
    { 346,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F64x2_S
    { 345,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F64x2
    { 344,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F64_S
    { 343,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 159,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F64
    { 342,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F32x4_S
    { 341,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F32x4
    { 340,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F32_S
    { 339,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 157,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F32
    { 338,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F16x8_S
    { 337,	2,	1,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 155,	3,	0|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ABS_F16x8
    { 336,	0,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // RET_CALL_RESULTS_S
    { 335,	0,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // RET_CALL_RESULTS
    { 334,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COMPILER_FENCE_S
    { 333,	0,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 1,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COMPILER_FENCE
    { 332,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 154,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::EHScopeReturn)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLEANUPRET_S
    { 331,	1,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 154,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::EHScopeReturn)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CLEANUPRET
    { 330,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 152,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::EHScopeReturn)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCHRET_S
    { 329,	2,	0,	0,	0,	0,	1,	WebAssemblyOpInfoBase + 152,	3,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::EHScopeReturn)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CATCHRET
    { 328,	0,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL_RESULTS_S
    { 327,	0,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::VariadicOpsAreDefs), 0x0ULL },  // CALL_RESULTS
    { 326,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 151,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CALL_PARAMS_S
    { 325,	1,	0,	0,	0,	2,	1,	WebAssemblyOpInfoBase + 151,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CALL_PARAMS
    { 324,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBFX
    { 323,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 147,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SBFX
    { 322,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMIN
    { 321,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_UMAX
    { 320,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMIN
    { 319,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SMAX
    { 318,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_XOR
    { 317,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_OR
    { 316,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_AND
    { 315,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_MUL
    { 314,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_ADD
    { 313,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMINIMUM
    { 312,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAXIMUM
    { 311,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMIN
    { 310,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMAX
    { 309,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FMUL
    { 308,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_FADD
    { 307,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FMUL
    { 306,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECREDUCE_SEQ_FADD
    { 305,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UBSANTRAP
    { 304,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DEBUGTRAP
    { 303,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRAP
    { 302,	3,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BZERO
    { 301,	4,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMSET
    { 300,	4,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMMOVE
    { 299,	3,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY_INLINE
    { 298,	4,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 143,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MEMCPY
    { 297,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 141,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_WRITE_REGISTER
    { 296,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_READ_REGISTER
    { 295,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FLDEXP
    { 294,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSQRT
    { 293,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMA
    { 292,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FREM
    { 291,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FDIV
    { 290,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FMUL
    { 289,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FSUB
    { 288,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayRaiseFPException)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STRICT_FADD
    { 287,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKRESTORE
    { 286,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STACKSAVE
    { 285,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_DYN_STACKALLOC
    { 284,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_JUMP_TABLE
    { 283,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BLOCK_ADDR
    { 282,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADDRSPACE_CAST
    { 281,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEARBYINT
    { 280,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRINT
    { 279,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFLOOR
    { 278,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSQRT
    { 277,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTANH
    { 276,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINH
    { 275,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOSH
    { 274,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN2
    { 273,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FATAN
    { 272,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FASIN
    { 271,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FACOS
    { 270,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FTAN
    { 269,	3,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSINCOS
    { 268,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSIN
    { 267,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOS
    { 266,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCEIL
    { 265,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITREVERSE
    { 264,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BSWAP
    { 263,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTPOP
    { 262,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLS
    { 261,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ_ZERO_UNDEF
    { 260,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTLZ
    { 259,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ_ZERO_UNDEF
    { 258,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CTTZ
    { 257,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 137,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VECTOR_COMPRESS
    { 256,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STEP_VECTOR
    { 255,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SPLAT_VECTOR
    { 254,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 133,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHUFFLE_VECTOR
    { 253,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 130,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_VECTOR_ELT
    { 252,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 126,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_VECTOR_ELT
    { 251,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT_SUBVECTOR
    { 250,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT_SUBVECTOR
    { 249,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VSCALE
    { 248,	3,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 123,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRJT
    { 247,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BR
    { 246,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LLROUND
    { 245,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LROUND
    { 244,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABS
    { 243,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMAX
    { 242,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMIN
    { 241,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMAX
    { 240,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMIN
    { 239,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRMASK
    { 238,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTR_ADD
    { 237,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_ROUNDING
    { 236,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_ROUNDING
    { 235,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPMODE
    { 234,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPMODE
    { 233,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPMODE
    { 232,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_RESET_FPENV
    { 231,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SET_FPENV
    { 230,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GET_FPENV
    { 229,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUMNUM
    { 228,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUMNUM
    { 227,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXIMUM
    { 226,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINIMUM
    { 225,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM_IEEE
    { 224,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM_IEEE
    { 223,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAXNUM
    { 222,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMINNUM
    { 221,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCANONICALIZE
    { 220,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IS_FPCLASS
    { 219,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCOPYSIGN
    { 218,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FABS
    { 217,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI_SAT
    { 216,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI_SAT
    { 215,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UITOFP
    { 214,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SITOFP
    { 213,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOUI
    { 212,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTOSI
    { 211,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPTRUNC
    { 210,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPEXT
    { 209,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FNEG
    { 208,	3,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FFREXP
    { 207,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLDEXP
    { 206,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG10
    { 205,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG2
    { 204,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FLOG
    { 203,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP10
    { 202,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP2
    { 201,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FEXP
    { 200,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOWI
    { 199,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FPOW
    { 198,	3,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMODF
    { 197,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREM
    { 196,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FDIV
    { 195,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMAD
    { 194,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMA
    { 193,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FMUL
    { 192,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSUB
    { 191,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FADD
    { 190,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIXSAT
    { 189,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIXSAT
    { 188,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVFIX
    { 187,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVFIX
    { 186,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIXSAT
    { 185,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIXSAT
    { 184,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULFIX
    { 183,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 119,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULFIX
    { 182,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSHLSAT
    { 181,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USHLSAT
    { 180,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBSAT
    { 179,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBSAT
    { 178,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDSAT
    { 177,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDSAT
    { 176,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULH
    { 175,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULH
    { 174,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SMULO
    { 173,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UMULO
    { 172,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBE
    { 171,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SSUBO
    { 170,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDE
    { 169,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SADDO
    { 168,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBE
    { 167,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_USUBO
    { 166,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 114,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDE
    { 165,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UADDO
    { 164,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SELECT
    { 163,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UCMP
    { 162,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 111,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SCMP
    { 161,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCMP
    { 160,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 107,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ICMP
    { 159,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTL
    { 158,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ROTR
    { 157,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHR
    { 156,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 103,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FSHL
    { 155,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASHR
    { 154,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LSHR
    { 153,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 100,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SHL
    { 152,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXT
    { 151,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT_INREG
    { 150,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXT
    { 149,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 97,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VAARG
    { 148,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_VASTART
    { 147,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FCONSTANT
    { 146,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT
    { 145,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_USAT_U
    { 144,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_U
    { 143,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC_SSAT_S
    { 142,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_TRUNC
    { 141,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ANYEXT
    { 140,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS
    { 139,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // G_INTRINSIC_CONVERGENT
    { 138,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_W_SIDE_EFFECTS
    { 137,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC
    { 136,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INVOKE_REGION_START
    { 135,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::IndirectBranch)|(1ULL<<MCID::Barrier)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRINDIRECT
    { 134,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BRCOND
    { 133,	4,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 93,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PREFETCH
    { 132,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 20,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FENCE
    { 131,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_SAT
    { 130,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_USUB_COND
    { 129,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UDEC_WRAP
    { 128,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UINC_WRAP
    { 127,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUMNUM
    { 126,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUMNUM
    { 125,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMINIMUM
    { 124,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAXIMUM
    { 123,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMIN
    { 122,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FMAX
    { 121,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FSUB
    { 120,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_FADD
    { 119,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMIN
    { 118,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_UMAX
    { 117,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MIN
    { 116,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_MAX
    { 115,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XOR
    { 114,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_OR
    { 113,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_NAND
    { 112,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_AND
    { 111,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_SUB
    { 110,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_ADD
    { 109,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 90,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMICRMW_XCHG
    { 108,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 86,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG
    { 107,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 81,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ATOMIC_CMPXCHG_WITH_SUCCESS
    { 106,	5,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 76,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_STORE
    { 105,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_STORE
    { 104,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_ZEXTLOAD
    { 103,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_SEXTLOAD
    { 102,	5,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 71,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INDEXED_LOAD
    { 101,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ZEXTLOAD
    { 100,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SEXTLOAD
    { 99,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_LOAD
    { 98,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READSTEADYCOUNTER
    { 97,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_READCYCLECOUNTER
    { 96,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUNDEVEN
    { 95,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LLRINT
    { 94,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_LRINT
    { 93,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_ROUND
    { 92,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_TRUNC
    { 91,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 68,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTRINSIC_FPTRUNC_ROUND
    { 90,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_FOLD_BARRIER
    { 89,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 66,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FREEZE
    { 88,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BITCAST
    { 87,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INTTOPTR
    { 86,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRTOINT
    { 85,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONCAT_VECTORS
    { 84,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR_TRUNC
    { 83,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_BUILD_VECTOR
    { 82,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MERGE_VALUES
    { 81,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 62,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_INSERT
    { 80,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 60,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UNMERGE_VALUES
    { 79,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 57,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_EXTRACT
    { 78,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_CONSTANT_POOL
    { 77,	5,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 52,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PTRAUTH_GLOBAL_VALUE
    { 76,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_GLOBAL_VALUE
    { 75,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 50,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_FRAME_INDEX
    { 74,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_PHI
    { 73,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 49,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_IMPLICIT_DEF
    { 72,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGCEIL
    { 71,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SAVGFLOOR
    { 70,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGCEIL
    { 69,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UAVGFLOOR
    { 68,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDU
    { 67,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ABDS
    { 66,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_XOR
    { 65,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_OR
    { 64,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_AND
    { 63,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIVREM
    { 62,	4,	2,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 45,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIVREM
    { 61,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UREM
    { 60,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SREM
    { 59,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_UDIV
    { 58,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SDIV
    { 57,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_MUL
    { 56,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_SUB
    { 55,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 42,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Commutable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ADD
    { 54,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ALIGN
    { 53,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_ZEXT
    { 52,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 39,	0,	0|(1ULL<<MCID::PreISelOpcode)|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // G_ASSERT_SEXT
    { 51,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_GLUE
    { 50,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_LOOP
    { 49,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ANCHOR
    { 48,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq)|(1ULL<<MCID::Convergent), 0x0ULL },  // CONVERGENCECTRL_ENTRY
    { 47,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // RELOC_NONE
    { 46,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // JUMP_TABLE_DEBUG_INFO
    { 45,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // MEMBARRIER
    { 44,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAKE_USE
    { 43,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ICALL_BRANCH_FUNNEL
    { 42,	3,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 36,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_15623
    { 41,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 34,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_15622
    { 40,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_TAIL_CALL
    { 39,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_EXIT
    { 38,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Return)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_RET
    { 37,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_FUNCTION_ENTER
    { 36,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHABLE_OP
    { 35,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Branch)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::Terminator)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FAULTING_OP
    { 34,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 32,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LOCAL_ESCAPE
    { 33,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STATEPOINT
    { 32,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 29,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_15621
    { 31,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PREALLOCATED_SETUP
    { 30,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 28,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // anonymous_14350
    { 29,	6,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 22,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PATCHPOINT
    { 28,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::MayStore)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // FENTRY_CALL
    { 27,	2,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 20,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Call)|(1ULL<<MCID::MayLoad)|(1ULL<<MCID::UsesCustomInserter)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // STACKMAP
    { 26,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 18,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ARITH_FENCE
    { 25,	4,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 14,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PSEUDO_PROBE
    { 24,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_END
    { 23,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // LIFETIME_START
    { 22,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // BUNDLE
    { 21,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 11,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_LANEMASK
    { 20,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY
    { 19,	2,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 9,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // REG_SEQUENCE
    { 18,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_LABEL
    { 17,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_PHI
    { 16,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_INSTR_REF
    { 15,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE_LIST
    { 14,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // DBG_VALUE
    { 13,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // COPY_TO_REGCLASS
    { 12,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // SUBREG_TO_REG
    { 11,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INIT_UNDEF
    { 10,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Rematerializable)|(1ULL<<MCID::CheapAsAMove)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // IMPLICIT_DEF
    { 9,	4,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 5,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INSERT_SUBREG
    { 8,	3,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 2,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EXTRACT_SUBREG
    { 7,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // KILL
    { 6,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // ANNOTATION_LABEL
    { 5,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // GC_LABEL
    { 4,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // EH_LABEL
    { 3,	1,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Meta)|(1ULL<<MCID::NotDuplicable)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // CFI_INSTRUCTION
    { 2,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::UnmodeledSideEffects)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM_BR
    { 1,	0,	0,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 1,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // INLINEASM
    { 0,	1,	1,	0,	0,	0,	0,	WebAssemblyOpInfoBase + 0,	0,	0|(1ULL<<MCID::Pseudo)|(1ULL<<MCID::Variadic)|(1ULL<<MCID::ExtraSrcRegAllocReq)|(1ULL<<MCID::ExtraDefRegAllocReq), 0x0ULL },  // PHI
  }, {
    /* 0 */
    /* 0 */ WebAssembly::SP32, WebAssembly::SP64, WebAssembly::ARGUMENTS,
    /* 3 */ WebAssembly::ARGUMENTS,
    /* 4 */ WebAssembly::SP32, WebAssembly::SP64, WebAssembly::SP32, WebAssembly::SP64,
    /* 8 */ WebAssembly::VALUE_STACK, WebAssembly::VALUE_STACK,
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
    /* 28 */ { WebAssembly::wasm_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 },
    /* 29 */ { WebAssembly::wasm_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 32 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 34 */ { WebAssembly::wasm_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
    /* 36 */ { -1, 0, MCOI::OPERAND_UNKNOWN, 0 }, { WebAssembly::wasm_ptr_rc, 0|(1<<MCOI::LookupRegClassByHwMode), MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_UNKNOWN, 0 },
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
    /* 151 */ { -1, 0, WebAssembly::OPERAND_FUNCTION32, 0 },
    /* 152 */ { -1, 0, WebAssembly::OPERAND_BASIC_BLOCK, 0 }, { -1, 0, WebAssembly::OPERAND_BASIC_BLOCK, 0 },
    /* 154 */ { -1, 0, WebAssembly::OPERAND_BASIC_BLOCK, 0 },
    /* 155 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 157 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 159 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 161 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 164 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 167 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 170 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 173 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 176 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 178 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 180 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 182 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 184 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 186 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 188 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 190 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 192 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 },
    /* 194 */ { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 },
    /* 195 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 200 */ { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 },
    /* 203 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 208 */ { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 },
    /* 211 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 216 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 221 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 227 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 233 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 239 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 245 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 252 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 259 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 266 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 273 */ { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 278 */ { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 283 */ { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 288 */ { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 293 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 297 */ { -1, 0, WebAssembly::OPERAND_SIGNATURE, 0 },
    /* 298 */ { -1, 0, WebAssembly::OPERAND_BASIC_BLOCK, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 300 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 301 */ { -1, 0, WebAssembly::OPERAND_BRLIST, 0 },
    /* 302 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 303 */ { -1, 0, WebAssembly::OPERAND_TYPEINDEX, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 },
    /* 305 */ { -1, 0, WebAssembly::OPERAND_TAG, 0 },
    /* 306 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 307 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 309 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 311 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 },
    /* 313 */ { -1, 0, WebAssembly::OPERAND_F32IMM, 0 },
    /* 314 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_F64IMM, 0 },
    /* 316 */ { -1, 0, WebAssembly::OPERAND_F64IMM, 0 },
    /* 317 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_I32IMM, 0 },
    /* 319 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 },
    /* 320 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_I64IMM, 0 },
    /* 322 */ { -1, 0, WebAssembly::OPERAND_I64IMM, 0 },
    /* 323 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 },
    /* 328 */ { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F32IMM, 0 },
    /* 332 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_F64IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F64IMM, 0 },
    /* 335 */ { -1, 0, WebAssembly::OPERAND_F64IMM, 0 }, { -1, 0, WebAssembly::OPERAND_F64IMM, 0 },
    /* 337 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 },
    /* 346 */ { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I16IMM, 0 },
    /* 354 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 },
    /* 359 */ { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I32IMM, 0 },
    /* 363 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I64IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I64IMM, 0 },
    /* 366 */ { -1, 0, WebAssembly::OPERAND_VEC_I64IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I64IMM, 0 },
    /* 368 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 385 */ { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 401 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 403 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 405 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 407 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 408 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 409 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 410 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 411 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 412 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 414 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 417 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 420 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 423 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 426 */ { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 427 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 430 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 433 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 436 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 438 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 440 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 442 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 444 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 446 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 448 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 450 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 452 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 454 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 456 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 458 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 459 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 461 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 463 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 465 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 467 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 469 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 471 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 },
    /* 473 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 475 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 477 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 479 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 481 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 483 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 485 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 487 */ { -1, 0, WebAssembly::OPERAND_GLOBAL, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 489 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 495 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 497 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 501 */ { -1, 0, WebAssembly::OPERAND_SIGNATURE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 503 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 507 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 },
    /* 509 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 513 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 },
    /* 515 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 519 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 523 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 527 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 531 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 535 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 539 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 543 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 547 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 553 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 556 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 562 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 565 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 567 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 568 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 570 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 572 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 574 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 576 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 578 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 580 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 },
    /* 582 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 584 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 586 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 588 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 590 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 592 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 594 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 596 */ { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 598 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 601 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 604 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 607 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 610 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 613 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 616 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 619 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_LOCAL, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 622 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 627 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_I32IMM, 0 },
    /* 629 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 634 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 641 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 648 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 655 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_MEMORDER, 0 }, { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 662 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 666 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 670 */ { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { -1, 0, WebAssembly::OPERAND_I32IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 675 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_FUNCTION32, 0 },
    /* 677 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 679 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 681 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 683 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TYPEINDEX, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 686 */ { -1, 0, WebAssembly::OPERAND_TYPEINDEX, 0 },
    /* 687 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 691 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 695 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 699 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 703 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 707 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 711 */ { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 715 */ { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 719 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 723 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 727 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 731 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 735 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 738 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 },
    /* 757 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 759 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 761 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 763 */ { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 765 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 769 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 773 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 777 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 781 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 785 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 789 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 793 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::F64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 797 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 802 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { -1, 0, WebAssembly::OPERAND_VEC_I8IMM, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 807 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET32, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 811 */ { -1, 0, WebAssembly::OPERAND_P2ALIGN, 0 }, { -1, 0, WebAssembly::OPERAND_OFFSET64, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::V128RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 815 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 820 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 },
    /* 822 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 826 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 },
    /* 827 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 831 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 835 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 838 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 841 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 844 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 848 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 852 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 856 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 859 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 862 */ { -1, 0, WebAssembly::OPERAND_TABLE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 865 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, WebAssembly::OPERAND_TABLE, 0 },
    /* 867 */ { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 870 */ { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::EXTERNREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 873 */ { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { WebAssembly::FUNCREFRegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 876 */ { -1, 0, WebAssembly::OPERAND_SIGNATURE, 0 }, { -1, 0, WebAssembly::OPERAND_CATCH_LIST, 0 },
    /* 878 */ { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { WebAssembly::I32RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
    /* 881 */ { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 }, { -1, 0, MCOI::OPERAND_IMMEDIATE, 0 }, { WebAssembly::I64RegClassID, 0, MCOI::OPERAND_REGISTER, 0 },
  }
};


#ifdef __GNUC__
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Woverlength-strings"
#endif
extern const char WebAssemblyInstrNameData[] = {
  /* 0 */ "G_FLOG10\000"
  /* 9 */ "G_FEXP10\000"
  /* 18 */ "LOAD_F16_F32_A32\000"
  /* 35 */ "STORE_F16_F32_A32\000"
  /* 53 */ "LOAD_F32_A32\000"
  /* 66 */ "STORE_F32_A32\000"
  /* 80 */ "ATOMIC_STORE16_I32_A32\000"
  /* 103 */ "ATOMIC_STORE8_I32_A32\000"
  /* 125 */ "ATOMIC_RMW16_U_SUB_I32_A32\000"
  /* 152 */ "ATOMIC_RMW8_U_SUB_I32_A32\000"
  /* 178 */ "ATOMIC_RMW_SUB_I32_A32\000"
  /* 201 */ "ATOMIC_LOAD_I32_A32\000"
  /* 221 */ "ATOMIC_RMW16_U_ADD_I32_A32\000"
  /* 248 */ "ATOMIC_RMW8_U_ADD_I32_A32\000"
  /* 274 */ "ATOMIC_RMW_ADD_I32_A32\000"
  /* 297 */ "ATOMIC_RMW16_U_AND_I32_A32\000"
  /* 324 */ "ATOMIC_RMW8_U_AND_I32_A32\000"
  /* 350 */ "ATOMIC_RMW_AND_I32_A32\000"
  /* 373 */ "ATOMIC_STORE_I32_A32\000"
  /* 394 */ "ATOMIC_RMW16_U_CMPXCHG_I32_A32\000"
  /* 425 */ "ATOMIC_RMW8_U_CMPXCHG_I32_A32\000"
  /* 455 */ "ATOMIC_RMW_CMPXCHG_I32_A32\000"
  /* 482 */ "ATOMIC_RMW16_U_XCHG_I32_A32\000"
  /* 510 */ "ATOMIC_RMW8_U_XCHG_I32_A32\000"
  /* 537 */ "ATOMIC_RMW_XCHG_I32_A32\000"
  /* 561 */ "ATOMIC_RMW16_U_XOR_I32_A32\000"
  /* 588 */ "ATOMIC_RMW8_U_XOR_I32_A32\000"
  /* 614 */ "ATOMIC_RMW_XOR_I32_A32\000"
  /* 637 */ "ATOMIC_RMW16_U_OR_I32_A32\000"
  /* 663 */ "ATOMIC_RMW8_U_OR_I32_A32\000"
  /* 688 */ "ATOMIC_RMW_OR_I32_A32\000"
  /* 710 */ "LOAD16_S_I32_A32\000"
  /* 727 */ "LOAD8_S_I32_A32\000"
  /* 743 */ "ATOMIC_LOAD16_U_I32_A32\000"
  /* 767 */ "ATOMIC_LOAD8_U_I32_A32\000"
  /* 790 */ "MEMORY_ATOMIC_WAIT32_A32\000"
  /* 815 */ "LOAD_LANE_32_A32\000"
  /* 832 */ "LOAD_ZERO_32_A32\000"
  /* 849 */ "STORE_LANE_I64x2_A32\000"
  /* 870 */ "LOAD_EXTEND_S_I64x2_A32\000"
  /* 894 */ "LOAD_EXTEND_U_I64x2_A32\000"
  /* 918 */ "LOAD_F64_A32\000"
  /* 931 */ "STORE_F64_A32\000"
  /* 945 */ "ATOMIC_STORE32_I64_A32\000"
  /* 968 */ "ATOMIC_STORE16_I64_A32\000"
  /* 991 */ "ATOMIC_STORE8_I64_A32\000"
  /* 1013 */ "ATOMIC_RMW32_U_SUB_I64_A32\000"
  /* 1040 */ "ATOMIC_RMW16_U_SUB_I64_A32\000"
  /* 1067 */ "ATOMIC_RMW8_U_SUB_I64_A32\000"
  /* 1093 */ "ATOMIC_RMW_SUB_I64_A32\000"
  /* 1116 */ "ATOMIC_LOAD_I64_A32\000"
  /* 1136 */ "ATOMIC_RMW32_U_ADD_I64_A32\000"
  /* 1163 */ "ATOMIC_RMW16_U_ADD_I64_A32\000"
  /* 1190 */ "ATOMIC_RMW8_U_ADD_I64_A32\000"
  /* 1216 */ "ATOMIC_RMW_ADD_I64_A32\000"
  /* 1239 */ "ATOMIC_RMW32_U_AND_I64_A32\000"
  /* 1266 */ "ATOMIC_RMW16_U_AND_I64_A32\000"
  /* 1293 */ "ATOMIC_RMW8_U_AND_I64_A32\000"
  /* 1319 */ "ATOMIC_RMW_AND_I64_A32\000"
  /* 1342 */ "ATOMIC_STORE_I64_A32\000"
  /* 1363 */ "ATOMIC_RMW32_U_CMPXCHG_I64_A32\000"
  /* 1394 */ "ATOMIC_RMW16_U_CMPXCHG_I64_A32\000"
  /* 1425 */ "ATOMIC_RMW8_U_CMPXCHG_I64_A32\000"
  /* 1455 */ "ATOMIC_RMW_CMPXCHG_I64_A32\000"
  /* 1482 */ "ATOMIC_RMW32_U_XCHG_I64_A32\000"
  /* 1510 */ "ATOMIC_RMW16_U_XCHG_I64_A32\000"
  /* 1538 */ "ATOMIC_RMW8_U_XCHG_I64_A32\000"
  /* 1565 */ "ATOMIC_RMW_XCHG_I64_A32\000"
  /* 1589 */ "ATOMIC_RMW32_U_XOR_I64_A32\000"
  /* 1616 */ "ATOMIC_RMW16_U_XOR_I64_A32\000"
  /* 1643 */ "ATOMIC_RMW8_U_XOR_I64_A32\000"
  /* 1669 */ "ATOMIC_RMW_XOR_I64_A32\000"
  /* 1692 */ "ATOMIC_RMW32_U_OR_I64_A32\000"
  /* 1718 */ "ATOMIC_RMW16_U_OR_I64_A32\000"
  /* 1744 */ "ATOMIC_RMW8_U_OR_I64_A32\000"
  /* 1769 */ "ATOMIC_RMW_OR_I64_A32\000"
  /* 1791 */ "LOAD32_S_I64_A32\000"
  /* 1808 */ "LOAD16_S_I64_A32\000"
  /* 1825 */ "LOAD8_S_I64_A32\000"
  /* 1841 */ "ATOMIC_LOAD32_U_I64_A32\000"
  /* 1865 */ "ATOMIC_LOAD16_U_I64_A32\000"
  /* 1889 */ "ATOMIC_LOAD8_U_I64_A32\000"
  /* 1912 */ "MEMORY_ATOMIC_WAIT64_A32\000"
  /* 1937 */ "LOAD_LANE_64_A32\000"
  /* 1954 */ "LOAD_ZERO_64_A32\000"
  /* 1971 */ "STORE_LANE_I32x4_A32\000"
  /* 1992 */ "LOAD_EXTEND_S_I32x4_A32\000"
  /* 2016 */ "LOAD_EXTEND_U_I32x4_A32\000"
  /* 2040 */ "LOAD_LANE_16_A32\000"
  /* 2057 */ "STORE_LANE_I8x16_A32\000"
  /* 2078 */ "LOAD_V128_A32\000"
  /* 2092 */ "STORE_V128_A32\000"
  /* 2107 */ "LOAD_LANE_8_A32\000"
  /* 2123 */ "STORE_LANE_I16x8_A32\000"
  /* 2144 */ "LOAD_EXTEND_S_I16x8_A32\000"
  /* 2168 */ "LOAD_EXTEND_U_I16x8_A32\000"
  /* 2192 */ "anonymous_14783MEMORY_SIZE_A32\000"
  /* 2223 */ "MEMORY_FILL_A32\000"
  /* 2239 */ "LOAD32_SPLAT_A32\000"
  /* 2256 */ "LOAD64_SPLAT_A32\000"
  /* 2273 */ "LOAD16_SPLAT_A32\000"
  /* 2290 */ "LOAD8_SPLAT_A32\000"
  /* 2306 */ "MEMSET_A32\000"
  /* 2317 */ "MEMORY_INIT_A32\000"
  /* 2333 */ "anonymous_14783MEMORY_GROW_A32\000"
  /* 2364 */ "MEMORY_ATOMIC_NOTIFY_A32\000"
  /* 2389 */ "MEMCPY_A32\000"
  /* 2400 */ "MEMORY_COPY_A32\000"
  /* 2416 */ "FP_TO_SINT_I32_F32\000"
  /* 2435 */ "FP_TO_UINT_I32_F32\000"
  /* 2454 */ "FP_TO_SINT_I64_F32\000"
  /* 2473 */ "FP_TO_UINT_I64_F32\000"
  /* 2492 */ "SUB_F32\000"
  /* 2500 */ "TRUNC_F32\000"
  /* 2510 */ "ADD_F32\000"
  /* 2518 */ "LOCAL_TEE_F32\000"
  /* 2532 */ "GE_F32\000"
  /* 2539 */ "LE_F32\000"
  /* 2546 */ "NE_F32\000"
  /* 2553 */ "F64_PROMOTE_F32\000"
  /* 2569 */ "NEG_F32\000"
  /* 2577 */ "CEIL_F32\000"
  /* 2586 */ "MUL_F32\000"
  /* 2594 */ "COPYSIGN_F32\000"
  /* 2607 */ "MIN_F32\000"
  /* 2615 */ "DROP_F32\000"
  /* 2624 */ "EQ_F32\000"
  /* 2631 */ "FLOOR_F32\000"
  /* 2641 */ "ABS_F32\000"
  /* 2649 */ "I32_TRUNC_S_F32\000"
  /* 2665 */ "I64_TRUNC_S_F32\000"
  /* 2681 */ "I32_TRUNC_S_SAT_F32\000"
  /* 2701 */ "I64_TRUNC_S_SAT_F32\000"
  /* 2721 */ "I32_TRUNC_U_SAT_F32\000"
  /* 2741 */ "I64_TRUNC_U_SAT_F32\000"
  /* 2761 */ "SELECT_F32\000"
  /* 2772 */ "GLOBAL_GET_F32\000"
  /* 2787 */ "LOCAL_GET_F32\000"
  /* 2801 */ "I32_REINTERPRET_F32\000"
  /* 2821 */ "GLOBAL_SET_F32\000"
  /* 2836 */ "LOCAL_SET_F32\000"
  /* 2850 */ "GT_F32\000"
  /* 2857 */ "LT_F32\000"
  /* 2864 */ "SQRT_F32\000"
  /* 2873 */ "NEAREST_F32\000"
  /* 2885 */ "CONST_F32\000"
  /* 2895 */ "I32_TRUNC_U_F32\000"
  /* 2911 */ "I64_TRUNC_U_F32\000"
  /* 2927 */ "DIV_F32\000"
  /* 2935 */ "MAX_F32\000"
  /* 2943 */ "COPY_F32\000"
  /* 2952 */ "SUB_I32\000"
  /* 2960 */ "ADD_I32\000"
  /* 2968 */ "AND_I32\000"
  /* 2976 */ "LOCAL_TEE_I32\000"
  /* 2990 */ "BR_TABLE_I32\000"
  /* 3003 */ "NE_I32\000"
  /* 3010 */ "SHL_I32\000"
  /* 3018 */ "ROTL_I32\000"
  /* 3027 */ "MUL_I32\000"
  /* 3035 */ "DROP_I32\000"
  /* 3044 */ "EQ_I32\000"
  /* 3051 */ "XOR_I32\000"
  /* 3059 */ "ROTR_I32\000"
  /* 3068 */ "I32_EXTEND16_S_I32\000"
  /* 3087 */ "I32_EXTEND8_S_I32\000"
  /* 3105 */ "I64_EXTEND_S_I32\000"
  /* 3122 */ "GE_S_I32\000"
  /* 3131 */ "LE_S_I32\000"
  /* 3140 */ "REM_S_I32\000"
  /* 3150 */ "SHR_S_I32\000"
  /* 3160 */ "GT_S_I32\000"
  /* 3169 */ "LT_S_I32\000"
  /* 3178 */ "F32_CONVERT_S_I32\000"
  /* 3196 */ "F64_CONVERT_S_I32\000"
  /* 3214 */ "DIV_S_I32\000"
  /* 3224 */ "SELECT_I32\000"
  /* 3235 */ "GLOBAL_GET_I32\000"
  /* 3250 */ "LOCAL_GET_I32\000"
  /* 3264 */ "F32_REINTERPRET_I32\000"
  /* 3284 */ "GLOBAL_SET_I32\000"
  /* 3299 */ "LOCAL_SET_I32\000"
  /* 3313 */ "POPCNT_I32\000"
  /* 3324 */ "CONST_I32\000"
  /* 3334 */ "I64_EXTEND_U_I32\000"
  /* 3351 */ "GE_U_I32\000"
  /* 3360 */ "LE_U_I32\000"
  /* 3369 */ "REM_U_I32\000"
  /* 3379 */ "SHR_U_I32\000"
  /* 3389 */ "GT_U_I32\000"
  /* 3398 */ "LT_U_I32\000"
  /* 3407 */ "F32_CONVERT_U_I32\000"
  /* 3425 */ "F64_CONVERT_U_I32\000"
  /* 3443 */ "DIV_U_I32\000"
  /* 3453 */ "COPY_I32\000"
  /* 3462 */ "CLZ_I32\000"
  /* 3470 */ "EQZ_I32\000"
  /* 3478 */ "CTZ_I32\000"
  /* 3486 */ "ARGUMENT_v4f32\000"
  /* 3501 */ "ARGUMENT_f32\000"
  /* 3514 */ "ARGUMENT_v4i32\000"
  /* 3529 */ "ARGUMENT_i32\000"
  /* 3542 */ "G_FLOG2\000"
  /* 3550 */ "G_FATAN2\000"
  /* 3559 */ "G_FEXP2\000"
  /* 3567 */ "CONST_V128_F64x2\000"
  /* 3584 */ "SUB_F64x2\000"
  /* 3594 */ "TRUNC_F64x2\000"
  /* 3606 */ "NMADD_F64x2\000"
  /* 3618 */ "GE_F64x2\000"
  /* 3627 */ "LE_F64x2\000"
  /* 3636 */ "REPLACE_LANE_F64x2\000"
  /* 3655 */ "EXTRACT_LANE_F64x2\000"
  /* 3674 */ "NEG_F64x2\000"
  /* 3684 */ "CEIL_F64x2\000"
  /* 3695 */ "MUL_F64x2\000"
  /* 3705 */ "SIMD_RELAXED_FMIN_F64x2\000"
  /* 3729 */ "PMIN_F64x2\000"
  /* 3740 */ "EQ_F64x2\000"
  /* 3749 */ "FLOOR_F64x2\000"
  /* 3761 */ "ABS_F64x2\000"
  /* 3771 */ "SPLAT_F64x2\000"
  /* 3783 */ "GT_F64x2\000"
  /* 3792 */ "LT_F64x2\000"
  /* 3801 */ "SQRT_F64x2\000"
  /* 3812 */ "NEAREST_F64x2\000"
  /* 3826 */ "DIV_F64x2\000"
  /* 3836 */ "SIMD_RELAXED_FMAX_F64x2\000"
  /* 3860 */ "PMAX_F64x2\000"
  /* 3871 */ "convert_low_s_F64x2\000"
  /* 3891 */ "convert_low_u_F64x2\000"
  /* 3911 */ "promote_low_F64x2\000"
  /* 3929 */ "CONST_V128_I64x2\000"
  /* 3946 */ "SUB_I64x2\000"
  /* 3956 */ "ADD_I64x2\000"
  /* 3966 */ "REPLACE_LANE_I64x2\000"
  /* 3985 */ "EXTRACT_LANE_I64x2\000"
  /* 4004 */ "ALLTRUE_I64x2\000"
  /* 4018 */ "NEG_I64x2\000"
  /* 4028 */ "BITMASK_I64x2\000"
  /* 4042 */ "SHL_I64x2\000"
  /* 4052 */ "MUL_I64x2\000"
  /* 4062 */ "EQ_I64x2\000"
  /* 4071 */ "ABS_I64x2\000"
  /* 4081 */ "GE_S_I64x2\000"
  /* 4092 */ "LE_S_I64x2\000"
  /* 4103 */ "EXTMUL_HIGH_S_I64x2\000"
  /* 4123 */ "SHR_S_I64x2\000"
  /* 4135 */ "GT_S_I64x2\000"
  /* 4146 */ "LT_S_I64x2\000"
  /* 4157 */ "EXTMUL_LOW_S_I64x2\000"
  /* 4176 */ "SPLAT_I64x2\000"
  /* 4188 */ "LANESELECT_I64x2\000"
  /* 4205 */ "EXTMUL_HIGH_U_I64x2\000"
  /* 4225 */ "SHR_U_I64x2\000"
  /* 4237 */ "EXTMUL_LOW_U_I64x2\000"
  /* 4256 */ "extend_high_s_I64x2\000"
  /* 4276 */ "extend_low_s_I64x2\000"
  /* 4295 */ "extend_high_u_I64x2\000"
  /* 4315 */ "extend_low_u_I64x2\000"
  /* 4334 */ "LOAD_F16_F32_A64\000"
  /* 4351 */ "STORE_F16_F32_A64\000"
  /* 4369 */ "LOAD_F32_A64\000"
  /* 4382 */ "STORE_F32_A64\000"
  /* 4396 */ "ATOMIC_STORE16_I32_A64\000"
  /* 4419 */ "ATOMIC_STORE8_I32_A64\000"
  /* 4441 */ "ATOMIC_RMW16_U_SUB_I32_A64\000"
  /* 4468 */ "ATOMIC_RMW8_U_SUB_I32_A64\000"
  /* 4494 */ "ATOMIC_RMW_SUB_I32_A64\000"
  /* 4517 */ "ATOMIC_LOAD_I32_A64\000"
  /* 4537 */ "ATOMIC_RMW16_U_ADD_I32_A64\000"
  /* 4564 */ "ATOMIC_RMW8_U_ADD_I32_A64\000"
  /* 4590 */ "ATOMIC_RMW_ADD_I32_A64\000"
  /* 4613 */ "ATOMIC_RMW16_U_AND_I32_A64\000"
  /* 4640 */ "ATOMIC_RMW8_U_AND_I32_A64\000"
  /* 4666 */ "ATOMIC_RMW_AND_I32_A64\000"
  /* 4689 */ "ATOMIC_STORE_I32_A64\000"
  /* 4710 */ "ATOMIC_RMW16_U_CMPXCHG_I32_A64\000"
  /* 4741 */ "ATOMIC_RMW8_U_CMPXCHG_I32_A64\000"
  /* 4771 */ "ATOMIC_RMW_CMPXCHG_I32_A64\000"
  /* 4798 */ "ATOMIC_RMW16_U_XCHG_I32_A64\000"
  /* 4826 */ "ATOMIC_RMW8_U_XCHG_I32_A64\000"
  /* 4853 */ "ATOMIC_RMW_XCHG_I32_A64\000"
  /* 4877 */ "ATOMIC_RMW16_U_XOR_I32_A64\000"
  /* 4904 */ "ATOMIC_RMW8_U_XOR_I32_A64\000"
  /* 4930 */ "ATOMIC_RMW_XOR_I32_A64\000"
  /* 4953 */ "ATOMIC_RMW16_U_OR_I32_A64\000"
  /* 4979 */ "ATOMIC_RMW8_U_OR_I32_A64\000"
  /* 5004 */ "ATOMIC_RMW_OR_I32_A64\000"
  /* 5026 */ "LOAD16_S_I32_A64\000"
  /* 5043 */ "LOAD8_S_I32_A64\000"
  /* 5059 */ "ATOMIC_LOAD16_U_I32_A64\000"
  /* 5083 */ "ATOMIC_LOAD8_U_I32_A64\000"
  /* 5106 */ "MEMORY_ATOMIC_WAIT32_A64\000"
  /* 5131 */ "LOAD_LANE_32_A64\000"
  /* 5148 */ "LOAD_ZERO_32_A64\000"
  /* 5165 */ "STORE_LANE_I64x2_A64\000"
  /* 5186 */ "LOAD_EXTEND_S_I64x2_A64\000"
  /* 5210 */ "LOAD_EXTEND_U_I64x2_A64\000"
  /* 5234 */ "LOAD_F64_A64\000"
  /* 5247 */ "STORE_F64_A64\000"
  /* 5261 */ "ATOMIC_STORE32_I64_A64\000"
  /* 5284 */ "ATOMIC_STORE16_I64_A64\000"
  /* 5307 */ "ATOMIC_STORE8_I64_A64\000"
  /* 5329 */ "ATOMIC_RMW32_U_SUB_I64_A64\000"
  /* 5356 */ "ATOMIC_RMW16_U_SUB_I64_A64\000"
  /* 5383 */ "ATOMIC_RMW8_U_SUB_I64_A64\000"
  /* 5409 */ "ATOMIC_RMW_SUB_I64_A64\000"
  /* 5432 */ "ATOMIC_LOAD_I64_A64\000"
  /* 5452 */ "ATOMIC_RMW32_U_ADD_I64_A64\000"
  /* 5479 */ "ATOMIC_RMW16_U_ADD_I64_A64\000"
  /* 5506 */ "ATOMIC_RMW8_U_ADD_I64_A64\000"
  /* 5532 */ "ATOMIC_RMW_ADD_I64_A64\000"
  /* 5555 */ "ATOMIC_RMW32_U_AND_I64_A64\000"
  /* 5582 */ "ATOMIC_RMW16_U_AND_I64_A64\000"
  /* 5609 */ "ATOMIC_RMW8_U_AND_I64_A64\000"
  /* 5635 */ "ATOMIC_RMW_AND_I64_A64\000"
  /* 5658 */ "ATOMIC_STORE_I64_A64\000"
  /* 5679 */ "ATOMIC_RMW32_U_CMPXCHG_I64_A64\000"
  /* 5710 */ "ATOMIC_RMW16_U_CMPXCHG_I64_A64\000"
  /* 5741 */ "ATOMIC_RMW8_U_CMPXCHG_I64_A64\000"
  /* 5771 */ "ATOMIC_RMW_CMPXCHG_I64_A64\000"
  /* 5798 */ "ATOMIC_RMW32_U_XCHG_I64_A64\000"
  /* 5826 */ "ATOMIC_RMW16_U_XCHG_I64_A64\000"
  /* 5854 */ "ATOMIC_RMW8_U_XCHG_I64_A64\000"
  /* 5881 */ "ATOMIC_RMW_XCHG_I64_A64\000"
  /* 5905 */ "ATOMIC_RMW32_U_XOR_I64_A64\000"
  /* 5932 */ "ATOMIC_RMW16_U_XOR_I64_A64\000"
  /* 5959 */ "ATOMIC_RMW8_U_XOR_I64_A64\000"
  /* 5985 */ "ATOMIC_RMW_XOR_I64_A64\000"
  /* 6008 */ "ATOMIC_RMW32_U_OR_I64_A64\000"
  /* 6034 */ "ATOMIC_RMW16_U_OR_I64_A64\000"
  /* 6060 */ "ATOMIC_RMW8_U_OR_I64_A64\000"
  /* 6085 */ "ATOMIC_RMW_OR_I64_A64\000"
  /* 6107 */ "LOAD32_S_I64_A64\000"
  /* 6124 */ "LOAD16_S_I64_A64\000"
  /* 6141 */ "LOAD8_S_I64_A64\000"
  /* 6157 */ "ATOMIC_LOAD32_U_I64_A64\000"
  /* 6181 */ "ATOMIC_LOAD16_U_I64_A64\000"
  /* 6205 */ "ATOMIC_LOAD8_U_I64_A64\000"
  /* 6228 */ "MEMORY_ATOMIC_WAIT64_A64\000"
  /* 6253 */ "LOAD_LANE_64_A64\000"
  /* 6270 */ "LOAD_ZERO_64_A64\000"
  /* 6287 */ "STORE_LANE_I32x4_A64\000"
  /* 6308 */ "LOAD_EXTEND_S_I32x4_A64\000"
  /* 6332 */ "LOAD_EXTEND_U_I32x4_A64\000"
  /* 6356 */ "LOAD_LANE_16_A64\000"
  /* 6373 */ "STORE_LANE_I8x16_A64\000"
  /* 6394 */ "LOAD_V128_A64\000"
  /* 6408 */ "STORE_V128_A64\000"
  /* 6423 */ "LOAD_LANE_8_A64\000"
  /* 6439 */ "STORE_LANE_I16x8_A64\000"
  /* 6460 */ "LOAD_EXTEND_S_I16x8_A64\000"
  /* 6484 */ "LOAD_EXTEND_U_I16x8_A64\000"
  /* 6508 */ "anonymous_14784MEMORY_SIZE_A64\000"
  /* 6539 */ "MEMORY_FILL_A64\000"
  /* 6555 */ "LOAD32_SPLAT_A64\000"
  /* 6572 */ "LOAD64_SPLAT_A64\000"
  /* 6589 */ "LOAD16_SPLAT_A64\000"
  /* 6606 */ "LOAD8_SPLAT_A64\000"
  /* 6622 */ "MEMSET_A64\000"
  /* 6633 */ "MEMORY_INIT_A64\000"
  /* 6649 */ "anonymous_14784MEMORY_GROW_A64\000"
  /* 6680 */ "MEMORY_ATOMIC_NOTIFY_A64\000"
  /* 6705 */ "MEMCPY_A64\000"
  /* 6716 */ "MEMORY_COPY_A64\000"
  /* 6732 */ "FP_TO_SINT_I32_F64\000"
  /* 6751 */ "FP_TO_UINT_I32_F64\000"
  /* 6770 */ "FP_TO_SINT_I64_F64\000"
  /* 6789 */ "FP_TO_UINT_I64_F64\000"
  /* 6808 */ "SUB_F64\000"
  /* 6816 */ "TRUNC_F64\000"
  /* 6826 */ "ADD_F64\000"
  /* 6834 */ "LOCAL_TEE_F64\000"
  /* 6848 */ "GE_F64\000"
  /* 6855 */ "LE_F64\000"
  /* 6862 */ "NE_F64\000"
  /* 6869 */ "F32_DEMOTE_F64\000"
  /* 6884 */ "NEG_F64\000"
  /* 6892 */ "CEIL_F64\000"
  /* 6901 */ "MUL_F64\000"
  /* 6909 */ "COPYSIGN_F64\000"
  /* 6922 */ "MIN_F64\000"
  /* 6930 */ "DROP_F64\000"
  /* 6939 */ "EQ_F64\000"
  /* 6946 */ "FLOOR_F64\000"
  /* 6956 */ "ABS_F64\000"
  /* 6964 */ "I32_TRUNC_S_F64\000"
  /* 6980 */ "I64_TRUNC_S_F64\000"
  /* 6996 */ "I32_TRUNC_S_SAT_F64\000"
  /* 7016 */ "I64_TRUNC_S_SAT_F64\000"
  /* 7036 */ "I32_TRUNC_U_SAT_F64\000"
  /* 7056 */ "I64_TRUNC_U_SAT_F64\000"
  /* 7076 */ "SELECT_F64\000"
  /* 7087 */ "GLOBAL_GET_F64\000"
  /* 7102 */ "LOCAL_GET_F64\000"
  /* 7116 */ "I64_REINTERPRET_F64\000"
  /* 7136 */ "GLOBAL_SET_F64\000"
  /* 7151 */ "LOCAL_SET_F64\000"
  /* 7165 */ "GT_F64\000"
  /* 7172 */ "LT_F64\000"
  /* 7179 */ "SQRT_F64\000"
  /* 7188 */ "NEAREST_F64\000"
  /* 7200 */ "CONST_F64\000"
  /* 7210 */ "I32_TRUNC_U_F64\000"
  /* 7226 */ "I64_TRUNC_U_F64\000"
  /* 7242 */ "DIV_F64\000"
  /* 7250 */ "MAX_F64\000"
  /* 7258 */ "COPY_F64\000"
  /* 7267 */ "SUB_I64\000"
  /* 7275 */ "ADD_I64\000"
  /* 7283 */ "AND_I64\000"
  /* 7291 */ "LOCAL_TEE_I64\000"
  /* 7305 */ "BR_TABLE_I64\000"
  /* 7318 */ "NE_I64\000"
  /* 7325 */ "SHL_I64\000"
  /* 7333 */ "ROTL_I64\000"
  /* 7342 */ "MUL_I64\000"
  /* 7350 */ "I32_WRAP_I64\000"
  /* 7363 */ "DROP_I64\000"
  /* 7372 */ "EQ_I64\000"
  /* 7379 */ "XOR_I64\000"
  /* 7387 */ "ROTR_I64\000"
  /* 7396 */ "I64_EXTEND32_S_I64\000"
  /* 7415 */ "I64_EXTEND16_S_I64\000"
  /* 7434 */ "I64_EXTEND8_S_I64\000"
  /* 7452 */ "GE_S_I64\000"
  /* 7461 */ "LE_S_I64\000"
  /* 7470 */ "REM_S_I64\000"
  /* 7480 */ "SHR_S_I64\000"
  /* 7490 */ "GT_S_I64\000"
  /* 7499 */ "LT_S_I64\000"
  /* 7508 */ "F32_CONVERT_S_I64\000"
  /* 7526 */ "F64_CONVERT_S_I64\000"
  /* 7544 */ "DIV_S_I64\000"
  /* 7554 */ "SELECT_I64\000"
  /* 7565 */ "GLOBAL_GET_I64\000"
  /* 7580 */ "LOCAL_GET_I64\000"
  /* 7594 */ "F64_REINTERPRET_I64\000"
  /* 7614 */ "GLOBAL_SET_I64\000"
  /* 7629 */ "LOCAL_SET_I64\000"
  /* 7643 */ "POPCNT_I64\000"
  /* 7654 */ "CONST_I64\000"
  /* 7664 */ "GE_U_I64\000"
  /* 7673 */ "LE_U_I64\000"
  /* 7682 */ "REM_U_I64\000"
  /* 7692 */ "SHR_U_I64\000"
  /* 7702 */ "GT_U_I64\000"
  /* 7711 */ "LT_U_I64\000"
  /* 7720 */ "F32_CONVERT_U_I64\000"
  /* 7738 */ "F64_CONVERT_U_I64\000"
  /* 7756 */ "DIV_U_I64\000"
  /* 7766 */ "COPY_I64\000"
  /* 7775 */ "CLZ_I64\000"
  /* 7783 */ "EQZ_I64\000"
  /* 7791 */ "CTZ_I64\000"
  /* 7799 */ "ARGUMENT_v2f64\000"
  /* 7814 */ "ARGUMENT_f64\000"
  /* 7827 */ "ARGUMENT_v2i64\000"
  /* 7842 */ "ARGUMENT_i64\000"
  /* 7855 */ "CONST_V128_F32x4\000"
  /* 7872 */ "SUB_F32x4\000"
  /* 7882 */ "TRUNC_F32x4\000"
  /* 7894 */ "NMADD_F32x4\000"
  /* 7906 */ "GE_F32x4\000"
  /* 7915 */ "LE_F32x4\000"
  /* 7924 */ "REPLACE_LANE_F32x4\000"
  /* 7943 */ "EXTRACT_LANE_F32x4\000"
  /* 7962 */ "NEG_F32x4\000"
  /* 7972 */ "CEIL_F32x4\000"
  /* 7983 */ "MUL_F32x4\000"
  /* 7993 */ "SIMD_RELAXED_FMIN_F32x4\000"
  /* 8017 */ "PMIN_F32x4\000"
  /* 8028 */ "EQ_F32x4\000"
  /* 8037 */ "FLOOR_F32x4\000"
  /* 8049 */ "ABS_F32x4\000"
  /* 8059 */ "SPLAT_F32x4\000"
  /* 8071 */ "GT_F32x4\000"
  /* 8080 */ "LT_F32x4\000"
  /* 8089 */ "SQRT_F32x4\000"
  /* 8100 */ "NEAREST_F32x4\000"
  /* 8114 */ "DIV_F32x4\000"
  /* 8124 */ "SIMD_RELAXED_FMAX_F32x4\000"
  /* 8148 */ "PMAX_F32x4\000"
  /* 8159 */ "demote_zero_F32x4\000"
  /* 8177 */ "sint_to_fp_F32x4\000"
  /* 8194 */ "uint_to_fp_F32x4\000"
  /* 8211 */ "CONST_V128_I32x4\000"
  /* 8228 */ "SUB_I32x4\000"
  /* 8238 */ "ADD_I32x4\000"
  /* 8248 */ "REPLACE_LANE_I32x4\000"
  /* 8267 */ "EXTRACT_LANE_I32x4\000"
  /* 8286 */ "ALLTRUE_I32x4\000"
  /* 8300 */ "NEG_I32x4\000"
  /* 8310 */ "BITMASK_I32x4\000"
  /* 8324 */ "SHL_I32x4\000"
  /* 8334 */ "MUL_I32x4\000"
  /* 8344 */ "EQ_I32x4\000"
  /* 8353 */ "ABS_I32x4\000"
  /* 8363 */ "GE_S_I32x4\000"
  /* 8374 */ "LE_S_I32x4\000"
  /* 8385 */ "EXTMUL_HIGH_S_I32x4\000"
  /* 8405 */ "MIN_S_I32x4\000"
  /* 8417 */ "SHR_S_I32x4\000"
  /* 8429 */ "GT_S_I32x4\000"
  /* 8440 */ "LT_S_I32x4\000"
  /* 8451 */ "EXTMUL_LOW_S_I32x4\000"
  /* 8470 */ "MAX_S_I32x4\000"
  /* 8482 */ "SPLAT_I32x4\000"
  /* 8494 */ "LANESELECT_I32x4\000"
  /* 8511 */ "GE_U_I32x4\000"
  /* 8522 */ "LE_U_I32x4\000"
  /* 8533 */ "EXTMUL_HIGH_U_I32x4\000"
  /* 8553 */ "MIN_U_I32x4\000"
  /* 8565 */ "SHR_U_I32x4\000"
  /* 8577 */ "GT_U_I32x4\000"
  /* 8588 */ "LT_U_I32x4\000"
  /* 8599 */ "EXTMUL_LOW_U_I32x4\000"
  /* 8618 */ "MAX_U_I32x4\000"
  /* 8630 */ "int_wasm_relaxed_trunc_signed_I32x4\000"
  /* 8666 */ "int_wasm_relaxed_trunc_unsigned_I32x4\000"
  /* 8704 */ "int_wasm_relaxed_trunc_signed_zero_I32x4\000"
  /* 8745 */ "int_wasm_relaxed_trunc_unsigned_zero_I32x4\000"
  /* 8788 */ "extadd_pairwise_s_I32x4\000"
  /* 8812 */ "extend_high_s_I32x4\000"
  /* 8832 */ "trunc_sat_zero_s_I32x4\000"
  /* 8855 */ "extend_low_s_I32x4\000"
  /* 8874 */ "fp_to_sint_I32x4\000"
  /* 8891 */ "fp_to_uint_I32x4\000"
  /* 8908 */ "extadd_pairwise_u_I32x4\000"
  /* 8932 */ "extend_high_u_I32x4\000"
  /* 8952 */ "trunc_sat_zero_u_I32x4\000"
  /* 8975 */ "extend_low_u_I32x4\000"
  /* 8994 */ "ARGUMENT_v8f16\000"
  /* 9009 */ "ARGUMENT_v8i16\000"
  /* 9024 */ "CONST_V128_I8x16\000"
  /* 9041 */ "SUB_I8x16\000"
  /* 9051 */ "ADD_I8x16\000"
  /* 9061 */ "REPLACE_LANE_I8x16\000"
  /* 9080 */ "ALLTRUE_I8x16\000"
  /* 9094 */ "NEG_I8x16\000"
  /* 9104 */ "BITMASK_I8x16\000"
  /* 9118 */ "SHL_I8x16\000"
  /* 9128 */ "EQ_I8x16\000"
  /* 9137 */ "ABS_I8x16\000"
  /* 9147 */ "GE_S_I8x16\000"
  /* 9158 */ "LE_S_I8x16\000"
  /* 9169 */ "MIN_S_I8x16\000"
  /* 9181 */ "SHR_S_I8x16\000"
  /* 9193 */ "SUB_SAT_S_I8x16\000"
  /* 9209 */ "ADD_SAT_S_I8x16\000"
  /* 9225 */ "GT_S_I8x16\000"
  /* 9236 */ "LT_S_I8x16\000"
  /* 9247 */ "NARROW_S_I8x16\000"
  /* 9262 */ "MAX_S_I8x16\000"
  /* 9274 */ "SPLAT_I8x16\000"
  /* 9286 */ "LANESELECT_I8x16\000"
  /* 9303 */ "POPCNT_I8x16\000"
  /* 9316 */ "GE_U_I8x16\000"
  /* 9327 */ "LE_U_I8x16\000"
  /* 9338 */ "MIN_U_I8x16\000"
  /* 9350 */ "AVGR_U_I8x16\000"
  /* 9363 */ "SHR_U_I8x16\000"
  /* 9375 */ "SUB_SAT_U_I8x16\000"
  /* 9391 */ "ADD_SAT_U_I8x16\000"
  /* 9407 */ "GT_U_I8x16\000"
  /* 9418 */ "LT_U_I8x16\000"
  /* 9429 */ "NARROW_U_I8x16\000"
  /* 9444 */ "MAX_U_I8x16\000"
  /* 9456 */ "I64_SUB128\000"
  /* 9467 */ "I64_ADD128\000"
  /* 9478 */ "LOCAL_TEE_V128\000"
  /* 9493 */ "DROP_V128\000"
  /* 9503 */ "SELECT_V128\000"
  /* 9515 */ "GLOBAL_GET_V128\000"
  /* 9531 */ "LOCAL_GET_V128\000"
  /* 9546 */ "GLOBAL_SET_V128\000"
  /* 9562 */ "LOCAL_SET_V128\000"
  /* 9577 */ "COPY_V128\000"
  /* 9587 */ "ARGUMENT_v16i8\000"
  /* 9602 */ "SUB_F16x8\000"
  /* 9612 */ "TRUNC_F16x8\000"
  /* 9624 */ "NMADD_F16x8\000"
  /* 9636 */ "GE_F16x8\000"
  /* 9645 */ "LE_F16x8\000"
  /* 9654 */ "REPLACE_LANE_F16x8\000"
  /* 9673 */ "EXTRACT_LANE_F16x8\000"
  /* 9692 */ "NEG_F16x8\000"
  /* 9702 */ "CEIL_F16x8\000"
  /* 9713 */ "MUL_F16x8\000"
  /* 9723 */ "PMIN_F16x8\000"
  /* 9734 */ "EQ_F16x8\000"
  /* 9743 */ "FLOOR_F16x8\000"
  /* 9755 */ "ABS_F16x8\000"
  /* 9765 */ "SPLAT_F16x8\000"
  /* 9777 */ "GT_F16x8\000"
  /* 9786 */ "LT_F16x8\000"
  /* 9795 */ "SQRT_F16x8\000"
  /* 9806 */ "NEAREST_F16x8\000"
  /* 9820 */ "DIV_F16x8\000"
  /* 9830 */ "PMAX_F16x8\000"
  /* 9841 */ "sint_to_fp_F16x8\000"
  /* 9858 */ "uint_to_fp_F16x8\000"
  /* 9875 */ "CONST_V128_I16x8\000"
  /* 9892 */ "SUB_I16x8\000"
  /* 9902 */ "ADD_I16x8\000"
  /* 9912 */ "REPLACE_LANE_I16x8\000"
  /* 9931 */ "ALLTRUE_I16x8\000"
  /* 9945 */ "NEG_I16x8\000"
  /* 9955 */ "BITMASK_I16x8\000"
  /* 9969 */ "SHL_I16x8\000"
  /* 9979 */ "MUL_I16x8\000"
  /* 9989 */ "EQ_I16x8\000"
  /* 9998 */ "ABS_I16x8\000"
  /* 10008 */ "GE_S_I16x8\000"
  /* 10019 */ "LE_S_I16x8\000"
  /* 10030 */ "EXTMUL_HIGH_S_I16x8\000"
  /* 10050 */ "MIN_S_I16x8\000"
  /* 10062 */ "SHR_S_I16x8\000"
  /* 10074 */ "RELAXED_Q15MULR_S_I16x8\000"
  /* 10098 */ "SUB_SAT_S_I16x8\000"
  /* 10114 */ "ADD_SAT_S_I16x8\000"
  /* 10130 */ "Q15MULR_SAT_S_I16x8\000"
  /* 10150 */ "GT_S_I16x8\000"
  /* 10161 */ "LT_S_I16x8\000"
  /* 10172 */ "EXTMUL_LOW_S_I16x8\000"
  /* 10191 */ "NARROW_S_I16x8\000"
  /* 10206 */ "MAX_S_I16x8\000"
  /* 10218 */ "SPLAT_I16x8\000"
  /* 10230 */ "LANESELECT_I16x8\000"
  /* 10247 */ "GE_U_I16x8\000"
  /* 10258 */ "LE_U_I16x8\000"
  /* 10269 */ "EXTMUL_HIGH_U_I16x8\000"
  /* 10289 */ "MIN_U_I16x8\000"
  /* 10301 */ "AVGR_U_I16x8\000"
  /* 10314 */ "SHR_U_I16x8\000"
  /* 10326 */ "SUB_SAT_U_I16x8\000"
  /* 10342 */ "ADD_SAT_U_I16x8\000"
  /* 10358 */ "GT_U_I16x8\000"
  /* 10369 */ "LT_U_I16x8\000"
  /* 10380 */ "EXTMUL_LOW_U_I16x8\000"
  /* 10399 */ "NARROW_U_I16x8\000"
  /* 10414 */ "MAX_U_I16x8\000"
  /* 10426 */ "extadd_pairwise_s_I16x8\000"
  /* 10450 */ "extend_high_s_I16x8\000"
  /* 10470 */ "extend_low_s_I16x8\000"
  /* 10489 */ "fp_to_sint_I16x8\000"
  /* 10506 */ "fp_to_uint_I16x8\000"
  /* 10523 */ "extadd_pairwise_u_I16x8\000"
  /* 10547 */ "extend_high_u_I16x8\000"
  /* 10567 */ "extend_low_u_I16x8\000"
  /* 10586 */ "G_FMA\000"
  /* 10592 */ "G_STRICT_FMA\000"
  /* 10605 */ "G_FSUB\000"
  /* 10612 */ "G_STRICT_FSUB\000"
  /* 10626 */ "G_ATOMICRMW_FSUB\000"
  /* 10643 */ "G_SUB\000"
  /* 10649 */ "G_ATOMICRMW_SUB\000"
  /* 10665 */ "G_INTRINSIC\000"
  /* 10677 */ "REF_FUNC\000"
  /* 10686 */ "G_FPTRUNC\000"
  /* 10696 */ "G_INTRINSIC_TRUNC\000"
  /* 10714 */ "G_TRUNC\000"
  /* 10722 */ "G_BUILD_VECTOR_TRUNC\000"
  /* 10743 */ "G_DYN_STACKALLOC\000"
  /* 10760 */ "G_FMAD\000"
  /* 10767 */ "G_INDEXED_SEXTLOAD\000"
  /* 10786 */ "G_SEXTLOAD\000"
  /* 10797 */ "G_INDEXED_ZEXTLOAD\000"
  /* 10816 */ "G_ZEXTLOAD\000"
  /* 10827 */ "G_INDEXED_LOAD\000"
  /* 10842 */ "G_LOAD\000"
  /* 10849 */ "G_VECREDUCE_FADD\000"
  /* 10866 */ "G_FADD\000"
  /* 10873 */ "G_VECREDUCE_SEQ_FADD\000"
  /* 10894 */ "G_STRICT_FADD\000"
  /* 10908 */ "G_ATOMICRMW_FADD\000"
  /* 10925 */ "G_VECREDUCE_ADD\000"
  /* 10941 */ "G_ADD\000"
  /* 10947 */ "G_PTR_ADD\000"
  /* 10957 */ "RELAXED_DOT_ADD\000"
  /* 10973 */ "G_ATOMICRMW_ADD\000"
  /* 10989 */ "G_ATOMICRMW_NAND\000"
  /* 11006 */ "G_VECREDUCE_AND\000"
  /* 11022 */ "G_AND\000"
  /* 11028 */ "G_ATOMICRMW_AND\000"
  /* 11044 */ "LIFETIME_END\000"
  /* 11057 */ "G_BRCOND\000"
  /* 11066 */ "G_ATOMICRMW_USUB_COND\000"
  /* 11088 */ "G_LLROUND\000"
  /* 11098 */ "G_LROUND\000"
  /* 11107 */ "G_INTRINSIC_ROUND\000"
  /* 11125 */ "G_INTRINSIC_FPTRUNC_ROUND\000"
  /* 11151 */ "LOAD_STACK_GUARD\000"
  /* 11168 */ "PSEUDO_PROBE\000"
  /* 11181 */ "G_SSUBE\000"
  /* 11189 */ "G_USUBE\000"
  /* 11197 */ "ATOMIC_FENCE\000"
  /* 11210 */ "G_FENCE\000"
  /* 11218 */ "ARITH_FENCE\000"
  /* 11230 */ "COMPILER_FENCE\000"
  /* 11245 */ "REG_SEQUENCE\000"
  /* 11258 */ "G_SADDE\000"
  /* 11266 */ "G_UADDE\000"
  /* 11274 */ "G_GET_FPMODE\000"
  /* 11287 */ "G_RESET_FPMODE\000"
  /* 11302 */ "G_SET_FPMODE\000"
  /* 11315 */ "G_FMINNUM_IEEE\000"
  /* 11330 */ "G_FMAXNUM_IEEE\000"
  /* 11345 */ "G_VSCALE\000"
  /* 11354 */ "DEBUG_UNREACHABLE\000"
  /* 11372 */ "G_JUMP_TABLE\000"
  /* 11385 */ "END_TRY_TABLE\000"
  /* 11399 */ "BUNDLE\000"
  /* 11406 */ "SHUFFLE\000"
  /* 11414 */ "RELAXED_SWIZZLE\000"
  /* 11430 */ "G_MEMCPY_INLINE\000"
  /* 11446 */ "RELOC_NONE\000"
  /* 11457 */ "LOCAL_ESCAPE\000"
  /* 11470 */ "G_STACKRESTORE\000"
  /* 11485 */ "G_INDEXED_STORE\000"
  /* 11501 */ "G_STORE\000"
  /* 11509 */ "ELSE\000"
  /* 11514 */ "G_BITREVERSE\000"
  /* 11527 */ "FAKE_USE\000"
  /* 11536 */ "DELEGATE\000"
  /* 11545 */ "DBG_VALUE\000"
  /* 11555 */ "G_GLOBAL_VALUE\000"
  /* 11570 */ "G_PTRAUTH_GLOBAL_VALUE\000"
  /* 11593 */ "CONVERGENCECTRL_GLUE\000"
  /* 11614 */ "ANYTRUE\000"
  /* 11622 */ "G_STACKSAVE\000"
  /* 11634 */ "G_MEMMOVE\000"
  /* 11644 */ "G_FREEZE\000"
  /* 11653 */ "G_FCANONICALIZE\000"
  /* 11669 */ "TABLE_SIZE\000"
  /* 11680 */ "G_FMODF\000"
  /* 11688 */ "G_CTLZ_ZERO_UNDEF\000"
  /* 11706 */ "G_CTTZ_ZERO_UNDEF\000"
  /* 11724 */ "INIT_UNDEF\000"
  /* 11735 */ "G_IMPLICIT_DEF\000"
  /* 11750 */ "LOCAL_TEE_FUNCREF\000"
  /* 11768 */ "TABLE_FILL_FUNCREF\000"
  /* 11787 */ "REF_NULL_FUNCREF\000"
  /* 11804 */ "REF_IS_NULL_FUNCREF\000"
  /* 11824 */ "DROP_FUNCREF\000"
  /* 11837 */ "SELECT_FUNCREF\000"
  /* 11852 */ "TABLE_GET_FUNCREF\000"
  /* 11870 */ "GLOBAL_GET_FUNCREF\000"
  /* 11889 */ "LOCAL_GET_FUNCREF\000"
  /* 11907 */ "TABLE_SET_FUNCREF\000"
  /* 11925 */ "GLOBAL_SET_FUNCREF\000"
  /* 11944 */ "LOCAL_SET_FUNCREF\000"
  /* 11962 */ "REF_TEST_FUNCREF\000"
  /* 11979 */ "TABLE_GROW_FUNCREF\000"
  /* 11998 */ "COPY_FUNCREF\000"
  /* 12011 */ "LOCAL_TEE_EXTERNREF\000"
  /* 12031 */ "TABLE_FILL_EXTERNREF\000"
  /* 12052 */ "REF_NULL_EXTERNREF\000"
  /* 12071 */ "REF_IS_NULL_EXTERNREF\000"
  /* 12093 */ "DROP_EXTERNREF\000"
  /* 12108 */ "SELECT_EXTERNREF\000"
  /* 12125 */ "TABLE_GET_EXTERNREF\000"
  /* 12145 */ "GLOBAL_GET_EXTERNREF\000"
  /* 12166 */ "LOCAL_GET_EXTERNREF\000"
  /* 12186 */ "TABLE_SET_EXTERNREF\000"
  /* 12206 */ "GLOBAL_SET_EXTERNREF\000"
  /* 12227 */ "LOCAL_SET_EXTERNREF\000"
  /* 12247 */ "TABLE_GROW_EXTERNREF\000"
  /* 12268 */ "COPY_EXTERNREF\000"
  /* 12283 */ "LOCAL_TEE_EXNREF\000"
  /* 12300 */ "TABLE_FILL_EXNREF\000"
  /* 12318 */ "REF_NULL_EXNREF\000"
  /* 12334 */ "REF_IS_NULL_EXNREF\000"
  /* 12353 */ "DROP_EXNREF\000"
  /* 12365 */ "SELECT_EXNREF\000"
  /* 12379 */ "TABLE_GET_EXNREF\000"
  /* 12396 */ "GLOBAL_GET_EXNREF\000"
  /* 12414 */ "LOCAL_GET_EXNREF\000"
  /* 12431 */ "TABLE_SET_EXNREF\000"
  /* 12448 */ "GLOBAL_SET_EXNREF\000"
  /* 12466 */ "LOCAL_SET_EXNREF\000"
  /* 12483 */ "TABLE_GROW_EXNREF\000"
  /* 12501 */ "COPY_EXNREF\000"
  /* 12513 */ "CATCH_REF\000"
  /* 12523 */ "CATCH_ALL_REF\000"
  /* 12537 */ "DBG_INSTR_REF\000"
  /* 12551 */ "THROW_REF\000"
  /* 12561 */ "END_IF\000"
  /* 12568 */ "BR_IF\000"
  /* 12574 */ "G_FNEG\000"
  /* 12581 */ "EXTRACT_SUBREG\000"
  /* 12596 */ "INSERT_SUBREG\000"
  /* 12610 */ "G_SEXT_INREG\000"
  /* 12623 */ "SUBREG_TO_REG\000"
  /* 12637 */ "G_ATOMIC_CMPXCHG\000"
  /* 12654 */ "G_ATOMICRMW_XCHG\000"
  /* 12671 */ "G_GET_ROUNDING\000"
  /* 12686 */ "G_SET_ROUNDING\000"
  /* 12701 */ "G_FLOG\000"
  /* 12708 */ "G_VAARG\000"
  /* 12716 */ "PREALLOCATED_ARG\000"
  /* 12733 */ "CATCH\000"
  /* 12739 */ "G_PREFETCH\000"
  /* 12750 */ "G_SMULH\000"
  /* 12758 */ "G_UMULH\000"
  /* 12766 */ "G_FTANH\000"
  /* 12774 */ "G_FSINH\000"
  /* 12782 */ "G_FCOSH\000"
  /* 12790 */ "DBG_PHI\000"
  /* 12798 */ "G_FPTOSI\000"
  /* 12807 */ "G_FPTOUI\000"
  /* 12816 */ "G_FPOWI\000"
  /* 12824 */ "END_BLOCK\000"
  /* 12834 */ "COPY_LANEMASK\000"
  /* 12848 */ "G_PTRMASK\000"
  /* 12858 */ "GC_LABEL\000"
  /* 12867 */ "DBG_LABEL\000"
  /* 12877 */ "EH_LABEL\000"
  /* 12886 */ "ANNOTATION_LABEL\000"
  /* 12903 */ "ICALL_BRANCH_FUNNEL\000"
  /* 12923 */ "G_FSHL\000"
  /* 12930 */ "G_SHL\000"
  /* 12936 */ "G_FCEIL\000"
  /* 12944 */ "G_SAVGCEIL\000"
  /* 12955 */ "G_UAVGCEIL\000"
  /* 12966 */ "PATCHABLE_TAIL_CALL\000"
  /* 12986 */ "RET_CALL\000"
  /* 12995 */ "PATCHABLE_TYPED_EVENT_CALL\000"
  /* 13022 */ "PATCHABLE_EVENT_CALL\000"
  /* 13043 */ "FENTRY_CALL\000"
  /* 13055 */ "CATCH_ALL\000"
  /* 13065 */ "KILL\000"
  /* 13070 */ "G_CONSTANT_POOL\000"
  /* 13086 */ "G_ROTL\000"
  /* 13093 */ "G_VECREDUCE_FMUL\000"
  /* 13110 */ "G_FMUL\000"
  /* 13117 */ "G_VECREDUCE_SEQ_FMUL\000"
  /* 13138 */ "G_STRICT_FMUL\000"
  /* 13152 */ "G_VECREDUCE_MUL\000"
  /* 13168 */ "G_MUL\000"
  /* 13174 */ "G_FREM\000"
  /* 13181 */ "G_STRICT_FREM\000"
  /* 13195 */ "G_SREM\000"
  /* 13202 */ "G_UREM\000"
  /* 13209 */ "G_SDIVREM\000"
  /* 13219 */ "G_UDIVREM\000"
  /* 13229 */ "INLINEASM\000"
  /* 13239 */ "G_VECREDUCE_FMINIMUM\000"
  /* 13260 */ "G_FMINIMUM\000"
  /* 13271 */ "G_ATOMICRMW_FMINIMUM\000"
  /* 13292 */ "G_VECREDUCE_FMAXIMUM\000"
  /* 13313 */ "G_FMAXIMUM\000"
  /* 13324 */ "G_ATOMICRMW_FMAXIMUM\000"
  /* 13345 */ "G_FMINIMUMNUM\000"
  /* 13359 */ "G_ATOMICRMW_FMINIMUMNUM\000"
  /* 13383 */ "G_FMAXIMUMNUM\000"
  /* 13397 */ "G_ATOMICRMW_FMAXIMUMNUM\000"
  /* 13421 */ "G_FMINNUM\000"
  /* 13431 */ "G_FMAXNUM\000"
  /* 13441 */ "G_FATAN\000"
  /* 13449 */ "G_FTAN\000"
  /* 13456 */ "G_INTRINSIC_ROUNDEVEN\000"
  /* 13478 */ "G_ASSERT_ALIGN\000"
  /* 13493 */ "G_FCOPYSIGN\000"
  /* 13505 */ "G_VECREDUCE_FMIN\000"
  /* 13522 */ "G_ATOMICRMW_FMIN\000"
  /* 13539 */ "G_VECREDUCE_SMIN\000"
  /* 13556 */ "G_SMIN\000"
  /* 13563 */ "G_VECREDUCE_UMIN\000"
  /* 13580 */ "G_UMIN\000"
  /* 13587 */ "G_ATOMICRMW_UMIN\000"
  /* 13604 */ "G_ATOMICRMW_MIN\000"
  /* 13620 */ "G_FASIN\000"
  /* 13628 */ "G_FSIN\000"
  /* 13635 */ "END_FUNCTION\000"
  /* 13648 */ "CFI_INSTRUCTION\000"
  /* 13664 */ "FALLTHROUGH_RETURN\000"
  /* 13683 */ "ADJCALLSTACKDOWN\000"
  /* 13700 */ "G_SSUBO\000"
  /* 13708 */ "G_USUBO\000"
  /* 13716 */ "G_SADDO\000"
  /* 13724 */ "G_UADDO\000"
  /* 13732 */ "JUMP_TABLE_DEBUG_INFO\000"
  /* 13754 */ "G_SMULO\000"
  /* 13762 */ "G_UMULO\000"
  /* 13770 */ "G_BZERO\000"
  /* 13778 */ "STACKMAP\000"
  /* 13787 */ "G_DEBUGTRAP\000"
  /* 13799 */ "G_UBSANTRAP\000"
  /* 13811 */ "G_TRAP\000"
  /* 13818 */ "G_ATOMICRMW_UDEC_WRAP\000"
  /* 13840 */ "G_ATOMICRMW_UINC_WRAP\000"
  /* 13862 */ "G_BSWAP\000"
  /* 13870 */ "G_SITOFP\000"
  /* 13879 */ "G_UITOFP\000"
  /* 13888 */ "G_FCMP\000"
  /* 13895 */ "G_ICMP\000"
  /* 13902 */ "G_SCMP\000"
  /* 13909 */ "G_UCMP\000"
  /* 13916 */ "NOP\000"
  /* 13920 */ "END_LOOP\000"
  /* 13929 */ "CONVERGENCECTRL_LOOP\000"
  /* 13950 */ "G_CTPOP\000"
  /* 13958 */ "DATA_DROP\000"
  /* 13968 */ "PATCHABLE_OP\000"
  /* 13981 */ "FAULTING_OP\000"
  /* 13993 */ "ADJCALLSTACKUP\000"
  /* 14008 */ "PREALLOCATED_SETUP\000"
  /* 14027 */ "G_FLDEXP\000"
  /* 14036 */ "G_STRICT_FLDEXP\000"
  /* 14052 */ "G_FEXP\000"
  /* 14059 */ "G_FFREXP\000"
  /* 14068 */ "G_BR\000"
  /* 14073 */ "INLINEASM_BR\000"
  /* 14086 */ "G_BLOCK_ADDR\000"
  /* 14099 */ "MEMBARRIER\000"
  /* 14110 */ "G_CONSTANT_FOLD_BARRIER\000"
  /* 14134 */ "PATCHABLE_FUNCTION_ENTER\000"
  /* 14159 */ "G_READCYCLECOUNTER\000"
  /* 14178 */ "G_READSTEADYCOUNTER\000"
  /* 14198 */ "G_READ_REGISTER\000"
  /* 14214 */ "G_WRITE_REGISTER\000"
  /* 14231 */ "G_ASHR\000"
  /* 14238 */ "G_FSHR\000"
  /* 14245 */ "G_LSHR\000"
  /* 14252 */ "CONVERGENCECTRL_ANCHOR\000"
  /* 14275 */ "G_FFLOOR\000"
  /* 14284 */ "G_SAVGFLOOR\000"
  /* 14296 */ "G_UAVGFLOOR\000"
  /* 14308 */ "G_EXTRACT_SUBVECTOR\000"
  /* 14328 */ "G_INSERT_SUBVECTOR\000"
  /* 14347 */ "G_BUILD_VECTOR\000"
  /* 14362 */ "G_SHUFFLE_VECTOR\000"
  /* 14379 */ "G_STEP_VECTOR\000"
  /* 14393 */ "G_SPLAT_VECTOR\000"
  /* 14408 */ "G_VECREDUCE_XOR\000"
  /* 14424 */ "G_XOR\000"
  /* 14430 */ "G_ATOMICRMW_XOR\000"
  /* 14446 */ "G_VECREDUCE_OR\000"
  /* 14461 */ "G_OR\000"
  /* 14466 */ "G_ATOMICRMW_OR\000"
  /* 14481 */ "G_ROTR\000"
  /* 14488 */ "G_INTTOPTR\000"
  /* 14499 */ "G_FABS\000"
  /* 14506 */ "G_ABS\000"
  /* 14512 */ "G_ABDS\000"
  /* 14519 */ "G_UNMERGE_VALUES\000"
  /* 14536 */ "G_MERGE_VALUES\000"
  /* 14551 */ "G_CTLS\000"
  /* 14558 */ "CALL_PARAMS\000"
  /* 14570 */ "G_FACOS\000"
  /* 14578 */ "G_FCOS\000"
  /* 14585 */ "G_FSINCOS\000"
  /* 14595 */ "G_CONCAT_VECTORS\000"
  /* 14612 */ "COPY_TO_REGCLASS\000"
  /* 14629 */ "G_IS_FPCLASS\000"
  /* 14642 */ "G_ATOMIC_CMPXCHG_WITH_SUCCESS\000"
  /* 14672 */ "BR_UNLESS\000"
  /* 14682 */ "G_VECTOR_COMPRESS\000"
  /* 14700 */ "G_INTRINSIC_W_SIDE_EFFECTS\000"
  /* 14727 */ "G_INTRINSIC_CONVERGENT_W_SIDE_EFFECTS\000"
  /* 14765 */ "RET_CALL_RESULTS\000"
  /* 14782 */ "LOAD_F16_F32_A32_S\000"
  /* 14801 */ "STORE_F16_F32_A32_S\000"
  /* 14821 */ "LOAD_F32_A32_S\000"
  /* 14836 */ "STORE_F32_A32_S\000"
  /* 14852 */ "ATOMIC_STORE16_I32_A32_S\000"
  /* 14877 */ "ATOMIC_STORE8_I32_A32_S\000"
  /* 14901 */ "ATOMIC_RMW16_U_SUB_I32_A32_S\000"
  /* 14930 */ "ATOMIC_RMW8_U_SUB_I32_A32_S\000"
  /* 14958 */ "ATOMIC_RMW_SUB_I32_A32_S\000"
  /* 14983 */ "ATOMIC_LOAD_I32_A32_S\000"
  /* 15005 */ "ATOMIC_RMW16_U_ADD_I32_A32_S\000"
  /* 15034 */ "ATOMIC_RMW8_U_ADD_I32_A32_S\000"
  /* 15062 */ "ATOMIC_RMW_ADD_I32_A32_S\000"
  /* 15087 */ "ATOMIC_RMW16_U_AND_I32_A32_S\000"
  /* 15116 */ "ATOMIC_RMW8_U_AND_I32_A32_S\000"
  /* 15144 */ "ATOMIC_RMW_AND_I32_A32_S\000"
  /* 15169 */ "ATOMIC_STORE_I32_A32_S\000"
  /* 15192 */ "ATOMIC_RMW16_U_CMPXCHG_I32_A32_S\000"
  /* 15225 */ "ATOMIC_RMW8_U_CMPXCHG_I32_A32_S\000"
  /* 15257 */ "ATOMIC_RMW_CMPXCHG_I32_A32_S\000"
  /* 15286 */ "ATOMIC_RMW16_U_XCHG_I32_A32_S\000"
  /* 15316 */ "ATOMIC_RMW8_U_XCHG_I32_A32_S\000"
  /* 15345 */ "ATOMIC_RMW_XCHG_I32_A32_S\000"
  /* 15371 */ "ATOMIC_RMW16_U_XOR_I32_A32_S\000"
  /* 15400 */ "ATOMIC_RMW8_U_XOR_I32_A32_S\000"
  /* 15428 */ "ATOMIC_RMW_XOR_I32_A32_S\000"
  /* 15453 */ "ATOMIC_RMW16_U_OR_I32_A32_S\000"
  /* 15481 */ "ATOMIC_RMW8_U_OR_I32_A32_S\000"
  /* 15508 */ "ATOMIC_RMW_OR_I32_A32_S\000"
  /* 15532 */ "LOAD16_S_I32_A32_S\000"
  /* 15551 */ "LOAD8_S_I32_A32_S\000"
  /* 15569 */ "ATOMIC_LOAD16_U_I32_A32_S\000"
  /* 15595 */ "ATOMIC_LOAD8_U_I32_A32_S\000"
  /* 15620 */ "MEMORY_ATOMIC_WAIT32_A32_S\000"
  /* 15647 */ "LOAD_LANE_32_A32_S\000"
  /* 15666 */ "LOAD_ZERO_32_A32_S\000"
  /* 15685 */ "STORE_LANE_I64x2_A32_S\000"
  /* 15708 */ "LOAD_EXTEND_S_I64x2_A32_S\000"
  /* 15734 */ "LOAD_EXTEND_U_I64x2_A32_S\000"
  /* 15760 */ "LOAD_F64_A32_S\000"
  /* 15775 */ "STORE_F64_A32_S\000"
  /* 15791 */ "ATOMIC_STORE32_I64_A32_S\000"
  /* 15816 */ "ATOMIC_STORE16_I64_A32_S\000"
  /* 15841 */ "ATOMIC_STORE8_I64_A32_S\000"
  /* 15865 */ "ATOMIC_RMW32_U_SUB_I64_A32_S\000"
  /* 15894 */ "ATOMIC_RMW16_U_SUB_I64_A32_S\000"
  /* 15923 */ "ATOMIC_RMW8_U_SUB_I64_A32_S\000"
  /* 15951 */ "ATOMIC_RMW_SUB_I64_A32_S\000"
  /* 15976 */ "ATOMIC_LOAD_I64_A32_S\000"
  /* 15998 */ "ATOMIC_RMW32_U_ADD_I64_A32_S\000"
  /* 16027 */ "ATOMIC_RMW16_U_ADD_I64_A32_S\000"
  /* 16056 */ "ATOMIC_RMW8_U_ADD_I64_A32_S\000"
  /* 16084 */ "ATOMIC_RMW_ADD_I64_A32_S\000"
  /* 16109 */ "ATOMIC_RMW32_U_AND_I64_A32_S\000"
  /* 16138 */ "ATOMIC_RMW16_U_AND_I64_A32_S\000"
  /* 16167 */ "ATOMIC_RMW8_U_AND_I64_A32_S\000"
  /* 16195 */ "ATOMIC_RMW_AND_I64_A32_S\000"
  /* 16220 */ "ATOMIC_STORE_I64_A32_S\000"
  /* 16243 */ "ATOMIC_RMW32_U_CMPXCHG_I64_A32_S\000"
  /* 16276 */ "ATOMIC_RMW16_U_CMPXCHG_I64_A32_S\000"
  /* 16309 */ "ATOMIC_RMW8_U_CMPXCHG_I64_A32_S\000"
  /* 16341 */ "ATOMIC_RMW_CMPXCHG_I64_A32_S\000"
  /* 16370 */ "ATOMIC_RMW32_U_XCHG_I64_A32_S\000"
  /* 16400 */ "ATOMIC_RMW16_U_XCHG_I64_A32_S\000"
  /* 16430 */ "ATOMIC_RMW8_U_XCHG_I64_A32_S\000"
  /* 16459 */ "ATOMIC_RMW_XCHG_I64_A32_S\000"
  /* 16485 */ "ATOMIC_RMW32_U_XOR_I64_A32_S\000"
  /* 16514 */ "ATOMIC_RMW16_U_XOR_I64_A32_S\000"
  /* 16543 */ "ATOMIC_RMW8_U_XOR_I64_A32_S\000"
  /* 16571 */ "ATOMIC_RMW_XOR_I64_A32_S\000"
  /* 16596 */ "ATOMIC_RMW32_U_OR_I64_A32_S\000"
  /* 16624 */ "ATOMIC_RMW16_U_OR_I64_A32_S\000"
  /* 16652 */ "ATOMIC_RMW8_U_OR_I64_A32_S\000"
  /* 16679 */ "ATOMIC_RMW_OR_I64_A32_S\000"
  /* 16703 */ "LOAD32_S_I64_A32_S\000"
  /* 16722 */ "LOAD16_S_I64_A32_S\000"
  /* 16741 */ "LOAD8_S_I64_A32_S\000"
  /* 16759 */ "ATOMIC_LOAD32_U_I64_A32_S\000"
  /* 16785 */ "ATOMIC_LOAD16_U_I64_A32_S\000"
  /* 16811 */ "ATOMIC_LOAD8_U_I64_A32_S\000"
  /* 16836 */ "MEMORY_ATOMIC_WAIT64_A32_S\000"
  /* 16863 */ "LOAD_LANE_64_A32_S\000"
  /* 16882 */ "LOAD_ZERO_64_A32_S\000"
  /* 16901 */ "STORE_LANE_I32x4_A32_S\000"
  /* 16924 */ "LOAD_EXTEND_S_I32x4_A32_S\000"
  /* 16950 */ "LOAD_EXTEND_U_I32x4_A32_S\000"
  /* 16976 */ "LOAD_LANE_16_A32_S\000"
  /* 16995 */ "STORE_LANE_I8x16_A32_S\000"
  /* 17018 */ "LOAD_V128_A32_S\000"
  /* 17034 */ "STORE_V128_A32_S\000"
  /* 17051 */ "LOAD_LANE_8_A32_S\000"
  /* 17069 */ "STORE_LANE_I16x8_A32_S\000"
  /* 17092 */ "LOAD_EXTEND_S_I16x8_A32_S\000"
  /* 17118 */ "LOAD_EXTEND_U_I16x8_A32_S\000"
  /* 17144 */ "anonymous_14783MEMORY_SIZE_A32_S\000"
  /* 17177 */ "MEMORY_FILL_A32_S\000"
  /* 17195 */ "LOAD32_SPLAT_A32_S\000"
  /* 17214 */ "LOAD64_SPLAT_A32_S\000"
  /* 17233 */ "LOAD16_SPLAT_A32_S\000"
  /* 17252 */ "LOAD8_SPLAT_A32_S\000"
  /* 17270 */ "MEMSET_A32_S\000"
  /* 17283 */ "MEMORY_INIT_A32_S\000"
  /* 17301 */ "anonymous_14783MEMORY_GROW_A32_S\000"
  /* 17334 */ "MEMORY_ATOMIC_NOTIFY_A32_S\000"
  /* 17361 */ "MEMCPY_A32_S\000"
  /* 17374 */ "MEMORY_COPY_A32_S\000"
  /* 17392 */ "FP_TO_SINT_I32_F32_S\000"
  /* 17413 */ "FP_TO_UINT_I32_F32_S\000"
  /* 17434 */ "FP_TO_SINT_I64_F32_S\000"
  /* 17455 */ "FP_TO_UINT_I64_F32_S\000"
  /* 17476 */ "SUB_F32_S\000"
  /* 17486 */ "TRUNC_F32_S\000"
  /* 17498 */ "ADD_F32_S\000"
  /* 17508 */ "LOCAL_TEE_F32_S\000"
  /* 17524 */ "GE_F32_S\000"
  /* 17533 */ "LE_F32_S\000"
  /* 17542 */ "NE_F32_S\000"
  /* 17551 */ "F64_PROMOTE_F32_S\000"
  /* 17569 */ "NEG_F32_S\000"
  /* 17579 */ "CEIL_F32_S\000"
  /* 17590 */ "MUL_F32_S\000"
  /* 17600 */ "COPYSIGN_F32_S\000"
  /* 17615 */ "MIN_F32_S\000"
  /* 17625 */ "DROP_F32_S\000"
  /* 17636 */ "EQ_F32_S\000"
  /* 17645 */ "FLOOR_F32_S\000"
  /* 17657 */ "ABS_F32_S\000"
  /* 17667 */ "I32_TRUNC_S_F32_S\000"
  /* 17685 */ "I64_TRUNC_S_F32_S\000"
  /* 17703 */ "I32_TRUNC_S_SAT_F32_S\000"
  /* 17725 */ "I64_TRUNC_S_SAT_F32_S\000"
  /* 17747 */ "I32_TRUNC_U_SAT_F32_S\000"
  /* 17769 */ "I64_TRUNC_U_SAT_F32_S\000"
  /* 17791 */ "SELECT_F32_S\000"
  /* 17804 */ "GLOBAL_GET_F32_S\000"
  /* 17821 */ "LOCAL_GET_F32_S\000"
  /* 17837 */ "I32_REINTERPRET_F32_S\000"
  /* 17859 */ "GLOBAL_SET_F32_S\000"
  /* 17876 */ "LOCAL_SET_F32_S\000"
  /* 17892 */ "GT_F32_S\000"
  /* 17901 */ "LT_F32_S\000"
  /* 17910 */ "SQRT_F32_S\000"
  /* 17921 */ "NEAREST_F32_S\000"
  /* 17935 */ "CONST_F32_S\000"
  /* 17947 */ "I32_TRUNC_U_F32_S\000"
  /* 17965 */ "I64_TRUNC_U_F32_S\000"
  /* 17983 */ "DIV_F32_S\000"
  /* 17993 */ "MAX_F32_S\000"
  /* 18003 */ "COPY_F32_S\000"
  /* 18014 */ "SUB_I32_S\000"
  /* 18024 */ "ADD_I32_S\000"
  /* 18034 */ "AND_I32_S\000"
  /* 18044 */ "LOCAL_TEE_I32_S\000"
  /* 18060 */ "BR_TABLE_I32_S\000"
  /* 18075 */ "NE_I32_S\000"
  /* 18084 */ "SHL_I32_S\000"
  /* 18094 */ "ROTL_I32_S\000"
  /* 18105 */ "MUL_I32_S\000"
  /* 18115 */ "DROP_I32_S\000"
  /* 18126 */ "EQ_I32_S\000"
  /* 18135 */ "XOR_I32_S\000"
  /* 18145 */ "ROTR_I32_S\000"
  /* 18156 */ "I32_EXTEND16_S_I32_S\000"
  /* 18177 */ "I32_EXTEND8_S_I32_S\000"
  /* 18197 */ "I64_EXTEND_S_I32_S\000"
  /* 18216 */ "GE_S_I32_S\000"
  /* 18227 */ "LE_S_I32_S\000"
  /* 18238 */ "REM_S_I32_S\000"
  /* 18250 */ "SHR_S_I32_S\000"
  /* 18262 */ "GT_S_I32_S\000"
  /* 18273 */ "LT_S_I32_S\000"
  /* 18284 */ "F32_CONVERT_S_I32_S\000"
  /* 18304 */ "F64_CONVERT_S_I32_S\000"
  /* 18324 */ "DIV_S_I32_S\000"
  /* 18336 */ "SELECT_I32_S\000"
  /* 18349 */ "GLOBAL_GET_I32_S\000"
  /* 18366 */ "LOCAL_GET_I32_S\000"
  /* 18382 */ "F32_REINTERPRET_I32_S\000"
  /* 18404 */ "GLOBAL_SET_I32_S\000"
  /* 18421 */ "LOCAL_SET_I32_S\000"
  /* 18437 */ "POPCNT_I32_S\000"
  /* 18450 */ "CONST_I32_S\000"
  /* 18462 */ "I64_EXTEND_U_I32_S\000"
  /* 18481 */ "GE_U_I32_S\000"
  /* 18492 */ "LE_U_I32_S\000"
  /* 18503 */ "REM_U_I32_S\000"
  /* 18515 */ "SHR_U_I32_S\000"
  /* 18527 */ "GT_U_I32_S\000"
  /* 18538 */ "LT_U_I32_S\000"
  /* 18549 */ "F32_CONVERT_U_I32_S\000"
  /* 18569 */ "F64_CONVERT_U_I32_S\000"
  /* 18589 */ "DIV_U_I32_S\000"
  /* 18601 */ "COPY_I32_S\000"
  /* 18612 */ "CLZ_I32_S\000"
  /* 18622 */ "EQZ_I32_S\000"
  /* 18632 */ "CTZ_I32_S\000"
  /* 18642 */ "ARGUMENT_v4f32_S\000"
  /* 18659 */ "ARGUMENT_f32_S\000"
  /* 18674 */ "ARGUMENT_v4i32_S\000"
  /* 18691 */ "ARGUMENT_i32_S\000"
  /* 18706 */ "CONST_V128_F64x2_S\000"
  /* 18725 */ "SUB_F64x2_S\000"
  /* 18737 */ "TRUNC_F64x2_S\000"
  /* 18751 */ "NMADD_F64x2_S\000"
  /* 18765 */ "GE_F64x2_S\000"
  /* 18776 */ "LE_F64x2_S\000"
  /* 18787 */ "REPLACE_LANE_F64x2_S\000"
  /* 18808 */ "EXTRACT_LANE_F64x2_S\000"
  /* 18829 */ "NEG_F64x2_S\000"
  /* 18841 */ "CEIL_F64x2_S\000"
  /* 18854 */ "MUL_F64x2_S\000"
  /* 18866 */ "SIMD_RELAXED_FMIN_F64x2_S\000"
  /* 18892 */ "PMIN_F64x2_S\000"
  /* 18905 */ "EQ_F64x2_S\000"
  /* 18916 */ "FLOOR_F64x2_S\000"
  /* 18930 */ "ABS_F64x2_S\000"
  /* 18942 */ "SPLAT_F64x2_S\000"
  /* 18956 */ "GT_F64x2_S\000"
  /* 18967 */ "LT_F64x2_S\000"
  /* 18978 */ "SQRT_F64x2_S\000"
  /* 18991 */ "NEAREST_F64x2_S\000"
  /* 19007 */ "DIV_F64x2_S\000"
  /* 19019 */ "SIMD_RELAXED_FMAX_F64x2_S\000"
  /* 19045 */ "PMAX_F64x2_S\000"
  /* 19058 */ "convert_low_s_F64x2_S\000"
  /* 19080 */ "convert_low_u_F64x2_S\000"
  /* 19102 */ "promote_low_F64x2_S\000"
  /* 19122 */ "CONST_V128_I64x2_S\000"
  /* 19141 */ "SUB_I64x2_S\000"
  /* 19153 */ "ADD_I64x2_S\000"
  /* 19165 */ "REPLACE_LANE_I64x2_S\000"
  /* 19186 */ "EXTRACT_LANE_I64x2_S\000"
  /* 19207 */ "ALLTRUE_I64x2_S\000"
  /* 19223 */ "NEG_I64x2_S\000"
  /* 19235 */ "BITMASK_I64x2_S\000"
  /* 19251 */ "SHL_I64x2_S\000"
  /* 19263 */ "MUL_I64x2_S\000"
  /* 19275 */ "EQ_I64x2_S\000"
  /* 19286 */ "ABS_I64x2_S\000"
  /* 19298 */ "GE_S_I64x2_S\000"
  /* 19311 */ "LE_S_I64x2_S\000"
  /* 19324 */ "EXTMUL_HIGH_S_I64x2_S\000"
  /* 19346 */ "SHR_S_I64x2_S\000"
  /* 19360 */ "GT_S_I64x2_S\000"
  /* 19373 */ "LT_S_I64x2_S\000"
  /* 19386 */ "EXTMUL_LOW_S_I64x2_S\000"
  /* 19407 */ "SPLAT_I64x2_S\000"
  /* 19421 */ "LANESELECT_I64x2_S\000"
  /* 19440 */ "EXTMUL_HIGH_U_I64x2_S\000"
  /* 19462 */ "SHR_U_I64x2_S\000"
  /* 19476 */ "EXTMUL_LOW_U_I64x2_S\000"
  /* 19497 */ "extend_high_s_I64x2_S\000"
  /* 19519 */ "extend_low_s_I64x2_S\000"
  /* 19540 */ "extend_high_u_I64x2_S\000"
  /* 19562 */ "extend_low_u_I64x2_S\000"
  /* 19583 */ "LOAD_F16_F32_A64_S\000"
  /* 19602 */ "STORE_F16_F32_A64_S\000"
  /* 19622 */ "LOAD_F32_A64_S\000"
  /* 19637 */ "STORE_F32_A64_S\000"
  /* 19653 */ "ATOMIC_STORE16_I32_A64_S\000"
  /* 19678 */ "ATOMIC_STORE8_I32_A64_S\000"
  /* 19702 */ "ATOMIC_RMW16_U_SUB_I32_A64_S\000"
  /* 19731 */ "ATOMIC_RMW8_U_SUB_I32_A64_S\000"
  /* 19759 */ "ATOMIC_RMW_SUB_I32_A64_S\000"
  /* 19784 */ "ATOMIC_LOAD_I32_A64_S\000"
  /* 19806 */ "ATOMIC_RMW16_U_ADD_I32_A64_S\000"
  /* 19835 */ "ATOMIC_RMW8_U_ADD_I32_A64_S\000"
  /* 19863 */ "ATOMIC_RMW_ADD_I32_A64_S\000"
  /* 19888 */ "ATOMIC_RMW16_U_AND_I32_A64_S\000"
  /* 19917 */ "ATOMIC_RMW8_U_AND_I32_A64_S\000"
  /* 19945 */ "ATOMIC_RMW_AND_I32_A64_S\000"
  /* 19970 */ "ATOMIC_STORE_I32_A64_S\000"
  /* 19993 */ "ATOMIC_RMW16_U_CMPXCHG_I32_A64_S\000"
  /* 20026 */ "ATOMIC_RMW8_U_CMPXCHG_I32_A64_S\000"
  /* 20058 */ "ATOMIC_RMW_CMPXCHG_I32_A64_S\000"
  /* 20087 */ "ATOMIC_RMW16_U_XCHG_I32_A64_S\000"
  /* 20117 */ "ATOMIC_RMW8_U_XCHG_I32_A64_S\000"
  /* 20146 */ "ATOMIC_RMW_XCHG_I32_A64_S\000"
  /* 20172 */ "ATOMIC_RMW16_U_XOR_I32_A64_S\000"
  /* 20201 */ "ATOMIC_RMW8_U_XOR_I32_A64_S\000"
  /* 20229 */ "ATOMIC_RMW_XOR_I32_A64_S\000"
  /* 20254 */ "ATOMIC_RMW16_U_OR_I32_A64_S\000"
  /* 20282 */ "ATOMIC_RMW8_U_OR_I32_A64_S\000"
  /* 20309 */ "ATOMIC_RMW_OR_I32_A64_S\000"
  /* 20333 */ "LOAD16_S_I32_A64_S\000"
  /* 20352 */ "LOAD8_S_I32_A64_S\000"
  /* 20370 */ "ATOMIC_LOAD16_U_I32_A64_S\000"
  /* 20396 */ "ATOMIC_LOAD8_U_I32_A64_S\000"
  /* 20421 */ "MEMORY_ATOMIC_WAIT32_A64_S\000"
  /* 20448 */ "LOAD_LANE_32_A64_S\000"
  /* 20467 */ "LOAD_ZERO_32_A64_S\000"
  /* 20486 */ "STORE_LANE_I64x2_A64_S\000"
  /* 20509 */ "LOAD_EXTEND_S_I64x2_A64_S\000"
  /* 20535 */ "LOAD_EXTEND_U_I64x2_A64_S\000"
  /* 20561 */ "LOAD_F64_A64_S\000"
  /* 20576 */ "STORE_F64_A64_S\000"
  /* 20592 */ "ATOMIC_STORE32_I64_A64_S\000"
  /* 20617 */ "ATOMIC_STORE16_I64_A64_S\000"
  /* 20642 */ "ATOMIC_STORE8_I64_A64_S\000"
  /* 20666 */ "ATOMIC_RMW32_U_SUB_I64_A64_S\000"
  /* 20695 */ "ATOMIC_RMW16_U_SUB_I64_A64_S\000"
  /* 20724 */ "ATOMIC_RMW8_U_SUB_I64_A64_S\000"
  /* 20752 */ "ATOMIC_RMW_SUB_I64_A64_S\000"
  /* 20777 */ "ATOMIC_LOAD_I64_A64_S\000"
  /* 20799 */ "ATOMIC_RMW32_U_ADD_I64_A64_S\000"
  /* 20828 */ "ATOMIC_RMW16_U_ADD_I64_A64_S\000"
  /* 20857 */ "ATOMIC_RMW8_U_ADD_I64_A64_S\000"
  /* 20885 */ "ATOMIC_RMW_ADD_I64_A64_S\000"
  /* 20910 */ "ATOMIC_RMW32_U_AND_I64_A64_S\000"
  /* 20939 */ "ATOMIC_RMW16_U_AND_I64_A64_S\000"
  /* 20968 */ "ATOMIC_RMW8_U_AND_I64_A64_S\000"
  /* 20996 */ "ATOMIC_RMW_AND_I64_A64_S\000"
  /* 21021 */ "ATOMIC_STORE_I64_A64_S\000"
  /* 21044 */ "ATOMIC_RMW32_U_CMPXCHG_I64_A64_S\000"
  /* 21077 */ "ATOMIC_RMW16_U_CMPXCHG_I64_A64_S\000"
  /* 21110 */ "ATOMIC_RMW8_U_CMPXCHG_I64_A64_S\000"
  /* 21142 */ "ATOMIC_RMW_CMPXCHG_I64_A64_S\000"
  /* 21171 */ "ATOMIC_RMW32_U_XCHG_I64_A64_S\000"
  /* 21201 */ "ATOMIC_RMW16_U_XCHG_I64_A64_S\000"
  /* 21231 */ "ATOMIC_RMW8_U_XCHG_I64_A64_S\000"
  /* 21260 */ "ATOMIC_RMW_XCHG_I64_A64_S\000"
  /* 21286 */ "ATOMIC_RMW32_U_XOR_I64_A64_S\000"
  /* 21315 */ "ATOMIC_RMW16_U_XOR_I64_A64_S\000"
  /* 21344 */ "ATOMIC_RMW8_U_XOR_I64_A64_S\000"
  /* 21372 */ "ATOMIC_RMW_XOR_I64_A64_S\000"
  /* 21397 */ "ATOMIC_RMW32_U_OR_I64_A64_S\000"
  /* 21425 */ "ATOMIC_RMW16_U_OR_I64_A64_S\000"
  /* 21453 */ "ATOMIC_RMW8_U_OR_I64_A64_S\000"
  /* 21480 */ "ATOMIC_RMW_OR_I64_A64_S\000"
  /* 21504 */ "LOAD32_S_I64_A64_S\000"
  /* 21523 */ "LOAD16_S_I64_A64_S\000"
  /* 21542 */ "LOAD8_S_I64_A64_S\000"
  /* 21560 */ "ATOMIC_LOAD32_U_I64_A64_S\000"
  /* 21586 */ "ATOMIC_LOAD16_U_I64_A64_S\000"
  /* 21612 */ "ATOMIC_LOAD8_U_I64_A64_S\000"
  /* 21637 */ "MEMORY_ATOMIC_WAIT64_A64_S\000"
  /* 21664 */ "LOAD_LANE_64_A64_S\000"
  /* 21683 */ "LOAD_ZERO_64_A64_S\000"
  /* 21702 */ "STORE_LANE_I32x4_A64_S\000"
  /* 21725 */ "LOAD_EXTEND_S_I32x4_A64_S\000"
  /* 21751 */ "LOAD_EXTEND_U_I32x4_A64_S\000"
  /* 21777 */ "LOAD_LANE_16_A64_S\000"
  /* 21796 */ "STORE_LANE_I8x16_A64_S\000"
  /* 21819 */ "LOAD_V128_A64_S\000"
  /* 21835 */ "STORE_V128_A64_S\000"
  /* 21852 */ "LOAD_LANE_8_A64_S\000"
  /* 21870 */ "STORE_LANE_I16x8_A64_S\000"
  /* 21893 */ "LOAD_EXTEND_S_I16x8_A64_S\000"
  /* 21919 */ "LOAD_EXTEND_U_I16x8_A64_S\000"
  /* 21945 */ "anonymous_14784MEMORY_SIZE_A64_S\000"
  /* 21978 */ "MEMORY_FILL_A64_S\000"
  /* 21996 */ "LOAD32_SPLAT_A64_S\000"
  /* 22015 */ "LOAD64_SPLAT_A64_S\000"
  /* 22034 */ "LOAD16_SPLAT_A64_S\000"
  /* 22053 */ "LOAD8_SPLAT_A64_S\000"
  /* 22071 */ "MEMSET_A64_S\000"
  /* 22084 */ "MEMORY_INIT_A64_S\000"
  /* 22102 */ "anonymous_14784MEMORY_GROW_A64_S\000"
  /* 22135 */ "MEMORY_ATOMIC_NOTIFY_A64_S\000"
  /* 22162 */ "MEMCPY_A64_S\000"
  /* 22175 */ "MEMORY_COPY_A64_S\000"
  /* 22193 */ "FP_TO_SINT_I32_F64_S\000"
  /* 22214 */ "FP_TO_UINT_I32_F64_S\000"
  /* 22235 */ "FP_TO_SINT_I64_F64_S\000"
  /* 22256 */ "FP_TO_UINT_I64_F64_S\000"
  /* 22277 */ "SUB_F64_S\000"
  /* 22287 */ "TRUNC_F64_S\000"
  /* 22299 */ "ADD_F64_S\000"
  /* 22309 */ "LOCAL_TEE_F64_S\000"
  /* 22325 */ "GE_F64_S\000"
  /* 22334 */ "LE_F64_S\000"
  /* 22343 */ "NE_F64_S\000"
  /* 22352 */ "F32_DEMOTE_F64_S\000"
  /* 22369 */ "NEG_F64_S\000"
  /* 22379 */ "CEIL_F64_S\000"
  /* 22390 */ "MUL_F64_S\000"
  /* 22400 */ "COPYSIGN_F64_S\000"
  /* 22415 */ "MIN_F64_S\000"
  /* 22425 */ "DROP_F64_S\000"
  /* 22436 */ "EQ_F64_S\000"
  /* 22445 */ "FLOOR_F64_S\000"
  /* 22457 */ "ABS_F64_S\000"
  /* 22467 */ "I32_TRUNC_S_F64_S\000"
  /* 22485 */ "I64_TRUNC_S_F64_S\000"
  /* 22503 */ "I32_TRUNC_S_SAT_F64_S\000"
  /* 22525 */ "I64_TRUNC_S_SAT_F64_S\000"
  /* 22547 */ "I32_TRUNC_U_SAT_F64_S\000"
  /* 22569 */ "I64_TRUNC_U_SAT_F64_S\000"
  /* 22591 */ "SELECT_F64_S\000"
  /* 22604 */ "GLOBAL_GET_F64_S\000"
  /* 22621 */ "LOCAL_GET_F64_S\000"
  /* 22637 */ "I64_REINTERPRET_F64_S\000"
  /* 22659 */ "GLOBAL_SET_F64_S\000"
  /* 22676 */ "LOCAL_SET_F64_S\000"
  /* 22692 */ "GT_F64_S\000"
  /* 22701 */ "LT_F64_S\000"
  /* 22710 */ "SQRT_F64_S\000"
  /* 22721 */ "NEAREST_F64_S\000"
  /* 22735 */ "CONST_F64_S\000"
  /* 22747 */ "I32_TRUNC_U_F64_S\000"
  /* 22765 */ "I64_TRUNC_U_F64_S\000"
  /* 22783 */ "DIV_F64_S\000"
  /* 22793 */ "MAX_F64_S\000"
  /* 22803 */ "COPY_F64_S\000"
  /* 22814 */ "SUB_I64_S\000"
  /* 22824 */ "ADD_I64_S\000"
  /* 22834 */ "AND_I64_S\000"
  /* 22844 */ "LOCAL_TEE_I64_S\000"
  /* 22860 */ "BR_TABLE_I64_S\000"
  /* 22875 */ "NE_I64_S\000"
  /* 22884 */ "SHL_I64_S\000"
  /* 22894 */ "ROTL_I64_S\000"
  /* 22905 */ "MUL_I64_S\000"
  /* 22915 */ "I32_WRAP_I64_S\000"
  /* 22930 */ "DROP_I64_S\000"
  /* 22941 */ "EQ_I64_S\000"
  /* 22950 */ "XOR_I64_S\000"
  /* 22960 */ "ROTR_I64_S\000"
  /* 22971 */ "I64_EXTEND32_S_I64_S\000"
  /* 22992 */ "I64_EXTEND16_S_I64_S\000"
  /* 23013 */ "I64_EXTEND8_S_I64_S\000"
  /* 23033 */ "GE_S_I64_S\000"
  /* 23044 */ "LE_S_I64_S\000"
  /* 23055 */ "REM_S_I64_S\000"
  /* 23067 */ "SHR_S_I64_S\000"
  /* 23079 */ "GT_S_I64_S\000"
  /* 23090 */ "LT_S_I64_S\000"
  /* 23101 */ "F32_CONVERT_S_I64_S\000"
  /* 23121 */ "F64_CONVERT_S_I64_S\000"
  /* 23141 */ "DIV_S_I64_S\000"
  /* 23153 */ "SELECT_I64_S\000"
  /* 23166 */ "GLOBAL_GET_I64_S\000"
  /* 23183 */ "LOCAL_GET_I64_S\000"
  /* 23199 */ "F64_REINTERPRET_I64_S\000"
  /* 23221 */ "GLOBAL_SET_I64_S\000"
  /* 23238 */ "LOCAL_SET_I64_S\000"
  /* 23254 */ "POPCNT_I64_S\000"
  /* 23267 */ "CONST_I64_S\000"
  /* 23279 */ "GE_U_I64_S\000"
  /* 23290 */ "LE_U_I64_S\000"
  /* 23301 */ "REM_U_I64_S\000"
  /* 23313 */ "SHR_U_I64_S\000"
  /* 23325 */ "GT_U_I64_S\000"
  /* 23336 */ "LT_U_I64_S\000"
  /* 23347 */ "F32_CONVERT_U_I64_S\000"
  /* 23367 */ "F64_CONVERT_U_I64_S\000"
  /* 23387 */ "DIV_U_I64_S\000"
  /* 23399 */ "COPY_I64_S\000"
  /* 23410 */ "CLZ_I64_S\000"
  /* 23420 */ "EQZ_I64_S\000"
  /* 23430 */ "CTZ_I64_S\000"
  /* 23440 */ "ARGUMENT_v2f64_S\000"
  /* 23457 */ "ARGUMENT_f64_S\000"
  /* 23472 */ "ARGUMENT_v2i64_S\000"
  /* 23489 */ "ARGUMENT_i64_S\000"
  /* 23504 */ "CONST_V128_F32x4_S\000"
  /* 23523 */ "SUB_F32x4_S\000"
  /* 23535 */ "TRUNC_F32x4_S\000"
  /* 23549 */ "NMADD_F32x4_S\000"
  /* 23563 */ "GE_F32x4_S\000"
  /* 23574 */ "LE_F32x4_S\000"
  /* 23585 */ "REPLACE_LANE_F32x4_S\000"
  /* 23606 */ "EXTRACT_LANE_F32x4_S\000"
  /* 23627 */ "NEG_F32x4_S\000"
  /* 23639 */ "CEIL_F32x4_S\000"
  /* 23652 */ "MUL_F32x4_S\000"
  /* 23664 */ "SIMD_RELAXED_FMIN_F32x4_S\000"
  /* 23690 */ "PMIN_F32x4_S\000"
  /* 23703 */ "EQ_F32x4_S\000"
  /* 23714 */ "FLOOR_F32x4_S\000"
  /* 23728 */ "ABS_F32x4_S\000"
  /* 23740 */ "SPLAT_F32x4_S\000"
  /* 23754 */ "GT_F32x4_S\000"
  /* 23765 */ "LT_F32x4_S\000"
  /* 23776 */ "SQRT_F32x4_S\000"
  /* 23789 */ "NEAREST_F32x4_S\000"
  /* 23805 */ "DIV_F32x4_S\000"
  /* 23817 */ "SIMD_RELAXED_FMAX_F32x4_S\000"
  /* 23843 */ "PMAX_F32x4_S\000"
  /* 23856 */ "demote_zero_F32x4_S\000"
  /* 23876 */ "sint_to_fp_F32x4_S\000"
  /* 23895 */ "uint_to_fp_F32x4_S\000"
  /* 23914 */ "CONST_V128_I32x4_S\000"
  /* 23933 */ "SUB_I32x4_S\000"
  /* 23945 */ "ADD_I32x4_S\000"
  /* 23957 */ "REPLACE_LANE_I32x4_S\000"
  /* 23978 */ "EXTRACT_LANE_I32x4_S\000"
  /* 23999 */ "ALLTRUE_I32x4_S\000"
  /* 24015 */ "NEG_I32x4_S\000"
  /* 24027 */ "BITMASK_I32x4_S\000"
  /* 24043 */ "SHL_I32x4_S\000"
  /* 24055 */ "MUL_I32x4_S\000"
  /* 24067 */ "EQ_I32x4_S\000"
  /* 24078 */ "ABS_I32x4_S\000"
  /* 24090 */ "GE_S_I32x4_S\000"
  /* 24103 */ "LE_S_I32x4_S\000"
  /* 24116 */ "EXTMUL_HIGH_S_I32x4_S\000"
  /* 24138 */ "MIN_S_I32x4_S\000"
  /* 24152 */ "SHR_S_I32x4_S\000"
  /* 24166 */ "GT_S_I32x4_S\000"
  /* 24179 */ "LT_S_I32x4_S\000"
  /* 24192 */ "EXTMUL_LOW_S_I32x4_S\000"
  /* 24213 */ "MAX_S_I32x4_S\000"
  /* 24227 */ "SPLAT_I32x4_S\000"
  /* 24241 */ "LANESELECT_I32x4_S\000"
  /* 24260 */ "GE_U_I32x4_S\000"
  /* 24273 */ "LE_U_I32x4_S\000"
  /* 24286 */ "EXTMUL_HIGH_U_I32x4_S\000"
  /* 24308 */ "MIN_U_I32x4_S\000"
  /* 24322 */ "SHR_U_I32x4_S\000"
  /* 24336 */ "GT_U_I32x4_S\000"
  /* 24349 */ "LT_U_I32x4_S\000"
  /* 24362 */ "EXTMUL_LOW_U_I32x4_S\000"
  /* 24383 */ "MAX_U_I32x4_S\000"
  /* 24397 */ "int_wasm_relaxed_trunc_signed_I32x4_S\000"
  /* 24435 */ "int_wasm_relaxed_trunc_unsigned_I32x4_S\000"
  /* 24475 */ "int_wasm_relaxed_trunc_signed_zero_I32x4_S\000"
  /* 24518 */ "int_wasm_relaxed_trunc_unsigned_zero_I32x4_S\000"
  /* 24563 */ "extadd_pairwise_s_I32x4_S\000"
  /* 24589 */ "extend_high_s_I32x4_S\000"
  /* 24611 */ "trunc_sat_zero_s_I32x4_S\000"
  /* 24636 */ "extend_low_s_I32x4_S\000"
  /* 24657 */ "fp_to_sint_I32x4_S\000"
  /* 24676 */ "fp_to_uint_I32x4_S\000"
  /* 24695 */ "extadd_pairwise_u_I32x4_S\000"
  /* 24721 */ "extend_high_u_I32x4_S\000"
  /* 24743 */ "trunc_sat_zero_u_I32x4_S\000"
  /* 24768 */ "extend_low_u_I32x4_S\000"
  /* 24789 */ "ARGUMENT_v8f16_S\000"
  /* 24806 */ "ARGUMENT_v8i16_S\000"
  /* 24823 */ "CONST_V128_I8x16_S\000"
  /* 24842 */ "SUB_I8x16_S\000"
  /* 24854 */ "ADD_I8x16_S\000"
  /* 24866 */ "REPLACE_LANE_I8x16_S\000"
  /* 24887 */ "ALLTRUE_I8x16_S\000"
  /* 24903 */ "NEG_I8x16_S\000"
  /* 24915 */ "BITMASK_I8x16_S\000"
  /* 24931 */ "SHL_I8x16_S\000"
  /* 24943 */ "EQ_I8x16_S\000"
  /* 24954 */ "ABS_I8x16_S\000"
  /* 24966 */ "GE_S_I8x16_S\000"
  /* 24979 */ "LE_S_I8x16_S\000"
  /* 24992 */ "MIN_S_I8x16_S\000"
  /* 25006 */ "SHR_S_I8x16_S\000"
  /* 25020 */ "SUB_SAT_S_I8x16_S\000"
  /* 25038 */ "ADD_SAT_S_I8x16_S\000"
  /* 25056 */ "GT_S_I8x16_S\000"
  /* 25069 */ "LT_S_I8x16_S\000"
  /* 25082 */ "NARROW_S_I8x16_S\000"
  /* 25099 */ "MAX_S_I8x16_S\000"
  /* 25113 */ "SPLAT_I8x16_S\000"
  /* 25127 */ "LANESELECT_I8x16_S\000"
  /* 25146 */ "POPCNT_I8x16_S\000"
  /* 25161 */ "GE_U_I8x16_S\000"
  /* 25174 */ "LE_U_I8x16_S\000"
  /* 25187 */ "MIN_U_I8x16_S\000"
  /* 25201 */ "AVGR_U_I8x16_S\000"
  /* 25216 */ "SHR_U_I8x16_S\000"
  /* 25230 */ "SUB_SAT_U_I8x16_S\000"
  /* 25248 */ "ADD_SAT_U_I8x16_S\000"
  /* 25266 */ "GT_U_I8x16_S\000"
  /* 25279 */ "LT_U_I8x16_S\000"
  /* 25292 */ "NARROW_U_I8x16_S\000"
  /* 25309 */ "MAX_U_I8x16_S\000"
  /* 25323 */ "I64_SUB128_S\000"
  /* 25336 */ "I64_ADD128_S\000"
  /* 25349 */ "LOCAL_TEE_V128_S\000"
  /* 25366 */ "DROP_V128_S\000"
  /* 25378 */ "SELECT_V128_S\000"
  /* 25392 */ "GLOBAL_GET_V128_S\000"
  /* 25410 */ "LOCAL_GET_V128_S\000"
  /* 25427 */ "GLOBAL_SET_V128_S\000"
  /* 25445 */ "LOCAL_SET_V128_S\000"
  /* 25462 */ "COPY_V128_S\000"
  /* 25474 */ "ARGUMENT_v16i8_S\000"
  /* 25491 */ "SUB_F16x8_S\000"
  /* 25503 */ "TRUNC_F16x8_S\000"
  /* 25517 */ "NMADD_F16x8_S\000"
  /* 25531 */ "GE_F16x8_S\000"
  /* 25542 */ "LE_F16x8_S\000"
  /* 25553 */ "REPLACE_LANE_F16x8_S\000"
  /* 25574 */ "EXTRACT_LANE_F16x8_S\000"
  /* 25595 */ "NEG_F16x8_S\000"
  /* 25607 */ "CEIL_F16x8_S\000"
  /* 25620 */ "MUL_F16x8_S\000"
  /* 25632 */ "PMIN_F16x8_S\000"
  /* 25645 */ "EQ_F16x8_S\000"
  /* 25656 */ "FLOOR_F16x8_S\000"
  /* 25670 */ "ABS_F16x8_S\000"
  /* 25682 */ "SPLAT_F16x8_S\000"
  /* 25696 */ "GT_F16x8_S\000"
  /* 25707 */ "LT_F16x8_S\000"
  /* 25718 */ "SQRT_F16x8_S\000"
  /* 25731 */ "NEAREST_F16x8_S\000"
  /* 25747 */ "DIV_F16x8_S\000"
  /* 25759 */ "PMAX_F16x8_S\000"
  /* 25772 */ "sint_to_fp_F16x8_S\000"
  /* 25791 */ "uint_to_fp_F16x8_S\000"
  /* 25810 */ "CONST_V128_I16x8_S\000"
  /* 25829 */ "SUB_I16x8_S\000"
  /* 25841 */ "ADD_I16x8_S\000"
  /* 25853 */ "REPLACE_LANE_I16x8_S\000"
  /* 25874 */ "ALLTRUE_I16x8_S\000"
  /* 25890 */ "NEG_I16x8_S\000"
  /* 25902 */ "BITMASK_I16x8_S\000"
  /* 25918 */ "SHL_I16x8_S\000"
  /* 25930 */ "MUL_I16x8_S\000"
  /* 25942 */ "EQ_I16x8_S\000"
  /* 25953 */ "ABS_I16x8_S\000"
  /* 25965 */ "GE_S_I16x8_S\000"
  /* 25978 */ "LE_S_I16x8_S\000"
  /* 25991 */ "EXTMUL_HIGH_S_I16x8_S\000"
  /* 26013 */ "MIN_S_I16x8_S\000"
  /* 26027 */ "SHR_S_I16x8_S\000"
  /* 26041 */ "RELAXED_Q15MULR_S_I16x8_S\000"
  /* 26067 */ "SUB_SAT_S_I16x8_S\000"
  /* 26085 */ "ADD_SAT_S_I16x8_S\000"
  /* 26103 */ "Q15MULR_SAT_S_I16x8_S\000"
  /* 26125 */ "GT_S_I16x8_S\000"
  /* 26138 */ "LT_S_I16x8_S\000"
  /* 26151 */ "EXTMUL_LOW_S_I16x8_S\000"
  /* 26172 */ "NARROW_S_I16x8_S\000"
  /* 26189 */ "MAX_S_I16x8_S\000"
  /* 26203 */ "SPLAT_I16x8_S\000"
  /* 26217 */ "LANESELECT_I16x8_S\000"
  /* 26236 */ "GE_U_I16x8_S\000"
  /* 26249 */ "LE_U_I16x8_S\000"
  /* 26262 */ "EXTMUL_HIGH_U_I16x8_S\000"
  /* 26284 */ "MIN_U_I16x8_S\000"
  /* 26298 */ "AVGR_U_I16x8_S\000"
  /* 26313 */ "SHR_U_I16x8_S\000"
  /* 26327 */ "SUB_SAT_U_I16x8_S\000"
  /* 26345 */ "ADD_SAT_U_I16x8_S\000"
  /* 26363 */ "GT_U_I16x8_S\000"
  /* 26376 */ "LT_U_I16x8_S\000"
  /* 26389 */ "EXTMUL_LOW_U_I16x8_S\000"
  /* 26410 */ "NARROW_U_I16x8_S\000"
  /* 26427 */ "MAX_U_I16x8_S\000"
  /* 26441 */ "extadd_pairwise_s_I16x8_S\000"
  /* 26467 */ "extend_high_s_I16x8_S\000"
  /* 26489 */ "extend_low_s_I16x8_S\000"
  /* 26510 */ "fp_to_sint_I16x8_S\000"
  /* 26529 */ "fp_to_uint_I16x8_S\000"
  /* 26548 */ "extadd_pairwise_u_I16x8_S\000"
  /* 26574 */ "extend_high_u_I16x8_S\000"
  /* 26596 */ "extend_low_u_I16x8_S\000"
  /* 26617 */ "REF_FUNC_S\000"
  /* 26628 */ "RELAXED_DOT_ADD_S\000"
  /* 26646 */ "AND_S\000"
  /* 26652 */ "END_S\000"
  /* 26658 */ "ATOMIC_FENCE_S\000"
  /* 26673 */ "COMPILER_FENCE_S\000"
  /* 26690 */ "I64_MUL_WIDE_S\000"
  /* 26705 */ "DEBUG_UNREACHABLE_S\000"
  /* 26725 */ "END_TRY_TABLE_S\000"
  /* 26741 */ "SHUFFLE_S\000"
  /* 26751 */ "RELAXED_SWIZZLE_S\000"
  /* 26769 */ "ELSE_S\000"
  /* 26776 */ "DELEGATE_S\000"
  /* 26787 */ "ANYTRUE_S\000"
  /* 26797 */ "TABLE_SIZE_S\000"
  /* 26810 */ "LOCAL_TEE_FUNCREF_S\000"
  /* 26830 */ "TABLE_FILL_FUNCREF_S\000"
  /* 26851 */ "REF_NULL_FUNCREF_S\000"
  /* 26870 */ "REF_IS_NULL_FUNCREF_S\000"
  /* 26892 */ "DROP_FUNCREF_S\000"
  /* 26907 */ "SELECT_FUNCREF_S\000"
  /* 26924 */ "TABLE_GET_FUNCREF_S\000"
  /* 26944 */ "GLOBAL_GET_FUNCREF_S\000"
  /* 26965 */ "LOCAL_GET_FUNCREF_S\000"
  /* 26985 */ "TABLE_SET_FUNCREF_S\000"
  /* 27005 */ "GLOBAL_SET_FUNCREF_S\000"
  /* 27026 */ "LOCAL_SET_FUNCREF_S\000"
  /* 27046 */ "REF_TEST_FUNCREF_S\000"
  /* 27065 */ "TABLE_GROW_FUNCREF_S\000"
  /* 27086 */ "COPY_FUNCREF_S\000"
  /* 27101 */ "LOCAL_TEE_EXTERNREF_S\000"
  /* 27123 */ "TABLE_FILL_EXTERNREF_S\000"
  /* 27146 */ "REF_NULL_EXTERNREF_S\000"
  /* 27167 */ "REF_IS_NULL_EXTERNREF_S\000"
  /* 27191 */ "DROP_EXTERNREF_S\000"
  /* 27208 */ "SELECT_EXTERNREF_S\000"
  /* 27227 */ "TABLE_GET_EXTERNREF_S\000"
  /* 27249 */ "GLOBAL_GET_EXTERNREF_S\000"
  /* 27272 */ "LOCAL_GET_EXTERNREF_S\000"
  /* 27294 */ "TABLE_SET_EXTERNREF_S\000"
  /* 27316 */ "GLOBAL_SET_EXTERNREF_S\000"
  /* 27339 */ "LOCAL_SET_EXTERNREF_S\000"
  /* 27361 */ "TABLE_GROW_EXTERNREF_S\000"
  /* 27384 */ "COPY_EXTERNREF_S\000"
  /* 27401 */ "LOCAL_TEE_EXNREF_S\000"
  /* 27420 */ "TABLE_FILL_EXNREF_S\000"
  /* 27440 */ "REF_NULL_EXNREF_S\000"
  /* 27458 */ "REF_IS_NULL_EXNREF_S\000"
  /* 27479 */ "DROP_EXNREF_S\000"
  /* 27493 */ "SELECT_EXNREF_S\000"
  /* 27509 */ "TABLE_GET_EXNREF_S\000"
  /* 27528 */ "GLOBAL_GET_EXNREF_S\000"
  /* 27548 */ "LOCAL_GET_EXNREF_S\000"
  /* 27567 */ "TABLE_SET_EXNREF_S\000"
  /* 27586 */ "GLOBAL_SET_EXNREF_S\000"
  /* 27606 */ "LOCAL_SET_EXNREF_S\000"
  /* 27625 */ "TABLE_GROW_EXNREF_S\000"
  /* 27645 */ "COPY_EXNREF_S\000"
  /* 27659 */ "CATCH_REF_S\000"
  /* 27671 */ "CATCH_ALL_REF_S\000"
  /* 27687 */ "THROW_REF_S\000"
  /* 27699 */ "END_IF_S\000"
  /* 27708 */ "BR_IF_S\000"
  /* 27716 */ "CATCH_S\000"
  /* 27724 */ "END_BLOCK_S\000"
  /* 27736 */ "RET_CALL_S\000"
  /* 27747 */ "CATCH_ALL_S\000"
  /* 27759 */ "END_FUNCTION_S\000"
  /* 27774 */ "FALLTHROUGH_RETURN_S\000"
  /* 27795 */ "ADJCALLSTACKDOWN_S\000"
  /* 27814 */ "NOP_S\000"
  /* 27820 */ "END_LOOP_S\000"
  /* 27831 */ "DATA_DROP_S\000"
  /* 27843 */ "ADJCALLSTACKUP_S\000"
  /* 27860 */ "BR_S\000"
  /* 27865 */ "XOR_S\000"
  /* 27871 */ "CALL_PARAMS_S\000"
  /* 27885 */ "BR_UNLESS_S\000"
  /* 27897 */ "RET_CALL_RESULTS_S\000"
  /* 27916 */ "I64_MUL_WIDE_S_S\000"
  /* 27933 */ "RELAXED_DOT_BFLOAT_S\000"
  /* 27954 */ "G_TRUNC_SSAT_S\000"
  /* 27969 */ "BITSELECT_S\000"
  /* 27981 */ "RET_CALL_INDIRECT_S\000"
  /* 28001 */ "CATCHRET_S\000"
  /* 28012 */ "CLEANUPRET_S\000"
  /* 28025 */ "RELAXED_DOT_S\000"
  /* 28039 */ "ANDNOT_S\000"
  /* 28048 */ "I64_MUL_WIDE_U_S\000"
  /* 28065 */ "RETHROW_S\000"
  /* 28075 */ "CATCH_LEGACY_S\000"
  /* 28090 */ "CATCH_ALL_LEGACY_S\000"
  /* 28109 */ "TABLE_COPY_S\000"
  /* 28122 */ "END_TRY_S\000"
  /* 28132 */ "ARGUMENT_funcref_S\000"
  /* 28151 */ "ARGUMENT_externref_S\000"
  /* 28172 */ "ARGUMENT_exnref_S\000"
  /* 28190 */ "EXTRACT_LANE_I8x16_s_S\000"
  /* 28213 */ "EXTRACT_LANE_I16x8_s_S\000"
  /* 28236 */ "EXTRACT_LANE_I8x16_u_S\000"
  /* 28259 */ "EXTRACT_LANE_I16x8_u_S\000"
  /* 28282 */ "RELAXED_DOT_BFLOAT\000"
  /* 28301 */ "G_SSUBSAT\000"
  /* 28311 */ "G_USUBSAT\000"
  /* 28321 */ "G_SADDSAT\000"
  /* 28331 */ "G_UADDSAT\000"
  /* 28341 */ "G_SSHLSAT\000"
  /* 28351 */ "G_USHLSAT\000"
  /* 28361 */ "G_SMULFIXSAT\000"
  /* 28374 */ "G_UMULFIXSAT\000"
  /* 28387 */ "G_SDIVFIXSAT\000"
  /* 28400 */ "G_UDIVFIXSAT\000"
  /* 28413 */ "G_ATOMICRMW_USUB_SAT\000"
  /* 28434 */ "G_FPTOSI_SAT\000"
  /* 28447 */ "G_FPTOUI_SAT\000"
  /* 28460 */ "G_EXTRACT\000"
  /* 28470 */ "BITSELECT\000"
  /* 28480 */ "G_SELECT\000"
  /* 28489 */ "G_BRINDIRECT\000"
  /* 28502 */ "RET_CALL_INDIRECT\000"
  /* 28520 */ "CATCHRET\000"
  /* 28529 */ "CLEANUPRET\000"
  /* 28540 */ "PATCHABLE_RET\000"
  /* 28554 */ "G_MEMSET\000"
  /* 28563 */ "PATCHABLE_FUNCTION_EXIT\000"
  /* 28587 */ "G_BRJT\000"
  /* 28594 */ "G_EXTRACT_VECTOR_ELT\000"
  /* 28615 */ "G_INSERT_VECTOR_ELT\000"
  /* 28635 */ "G_FCONSTANT\000"
  /* 28647 */ "G_CONSTANT\000"
  /* 28658 */ "G_INTRINSIC_CONVERGENT\000"
  /* 28681 */ "STATEPOINT\000"
  /* 28692 */ "PATCHPOINT\000"
  /* 28703 */ "G_PTRTOINT\000"
  /* 28714 */ "G_FRINT\000"
  /* 28722 */ "G_INTRINSIC_LLRINT\000"
  /* 28741 */ "G_INTRINSIC_LRINT\000"
  /* 28759 */ "G_FNEARBYINT\000"
  /* 28772 */ "RELAXED_DOT\000"
  /* 28784 */ "ANDNOT\000"
  /* 28791 */ "G_VASTART\000"
  /* 28801 */ "LIFETIME_START\000"
  /* 28816 */ "G_INVOKE_REGION_START\000"
  /* 28838 */ "G_INSERT\000"
  /* 28847 */ "G_FSQRT\000"
  /* 28855 */ "G_STRICT_FSQRT\000"
  /* 28870 */ "G_BITCAST\000"
  /* 28880 */ "G_ADDRSPACE_CAST\000"
  /* 28897 */ "DBG_VALUE_LIST\000"
  /* 28912 */ "G_FPEXT\000"
  /* 28920 */ "G_SEXT\000"
  /* 28927 */ "G_ASSERT_SEXT\000"
  /* 28941 */ "G_ANYEXT\000"
  /* 28950 */ "G_ZEXT\000"
  /* 28957 */ "G_ASSERT_ZEXT\000"
  /* 28971 */ "G_ABDU\000"
  /* 28978 */ "I64_MUL_WIDE_U\000"
  /* 28993 */ "G_TRUNC_SSAT_U\000"
  /* 29008 */ "G_TRUNC_USAT_U\000"
  /* 29023 */ "G_FDIV\000"
  /* 29030 */ "G_STRICT_FDIV\000"
  /* 29044 */ "G_SDIV\000"
  /* 29051 */ "G_UDIV\000"
  /* 29058 */ "G_GET_FPENV\000"
  /* 29070 */ "G_RESET_FPENV\000"
  /* 29084 */ "G_SET_FPENV\000"
  /* 29096 */ "G_FPOW\000"
  /* 29103 */ "RETHROW\000"
  /* 29111 */ "G_VECREDUCE_FMAX\000"
  /* 29128 */ "G_ATOMICRMW_FMAX\000"
  /* 29145 */ "G_VECREDUCE_SMAX\000"
  /* 29162 */ "G_SMAX\000"
  /* 29169 */ "G_VECREDUCE_UMAX\000"
  /* 29186 */ "G_UMAX\000"
  /* 29193 */ "G_ATOMICRMW_UMAX\000"
  /* 29210 */ "G_ATOMICRMW_MAX\000"
  /* 29226 */ "G_FRAME_INDEX\000"
  /* 29240 */ "G_SBFX\000"
  /* 29247 */ "G_UBFX\000"
  /* 29254 */ "G_SMULFIX\000"
  /* 29264 */ "G_UMULFIX\000"
  /* 29274 */ "G_SDIVFIX\000"
  /* 29284 */ "G_UDIVFIX\000"
  /* 29294 */ "CATCH_LEGACY\000"
  /* 29307 */ "CATCH_ALL_LEGACY\000"
  /* 29324 */ "G_MEMCPY\000"
  /* 29333 */ "TABLE_COPY\000"
  /* 29344 */ "CONVERGENCECTRL_ENTRY\000"
  /* 29366 */ "END_TRY\000"
  /* 29374 */ "G_CTLZ\000"
  /* 29381 */ "G_CTTZ\000"
  /* 29388 */ "ARGUMENT_funcref\000"
  /* 29405 */ "ARGUMENT_externref\000"
  /* 29424 */ "ARGUMENT_exnref\000"
  /* 29440 */ "EXTRACT_LANE_I8x16_s\000"
  /* 29461 */ "EXTRACT_LANE_I16x8_s\000"
  /* 29482 */ "EXTRACT_LANE_I8x16_u\000"
  /* 29503 */ "EXTRACT_LANE_I16x8_u\000"
};
#ifdef __GNUC__
#pragma GCC diagnostic pop
#endif

extern const unsigned WebAssemblyInstrNameIndices[] = {
    12794U, 13229U, 14073U, 13648U, 12877U, 12858U, 12886U, 13065U, 
    12581U, 12596U, 11737U, 11724U, 12623U, 14612U, 11545U, 28897U, 
    12537U, 12790U, 12867U, 11245U, 29339U, 12834U, 11399U, 28801U, 
    11044U, 11168U, 11218U, 13778U, 13043U, 28692U, 11151U, 14008U, 
    12716U, 28681U, 11457U, 13981U, 13968U, 14134U, 28540U, 28563U, 
    12966U, 13022U, 12995U, 12903U, 11527U, 14099U, 13732U, 11446U, 
    29344U, 14252U, 13929U, 11593U, 28927U, 28957U, 13478U, 10941U, 
    10643U, 13168U, 29044U, 29051U, 13195U, 13202U, 13209U, 13219U, 
    11022U, 14461U, 14424U, 14512U, 28971U, 14296U, 12955U, 14284U, 
    12944U, 11735U, 12792U, 29226U, 11555U, 11570U, 13070U, 28460U, 
    14519U, 28838U, 14536U, 14347U, 10722U, 14595U, 28703U, 14488U, 
    28870U, 11644U, 14110U, 11125U, 10696U, 11107U, 28741U, 28722U, 
    13456U, 14159U, 14178U, 10842U, 10786U, 10816U, 10827U, 10767U, 
    10797U, 11501U, 11485U, 14642U, 12637U, 12654U, 10973U, 10649U, 
    11028U, 10989U, 14466U, 14430U, 29210U, 13604U, 29193U, 13587U, 
    10908U, 10626U, 29128U, 13522U, 13324U, 13271U, 13397U, 13359U, 
    13840U, 13818U, 11066U, 28413U, 11210U, 12739U, 11057U, 28489U, 
    28816U, 10665U, 14700U, 28658U, 14727U, 28941U, 10714U, 27954U, 
    28993U, 29008U, 28647U, 28635U, 28791U, 12708U, 28920U, 12610U, 
    28950U, 12930U, 14245U, 14231U, 12923U, 14238U, 14481U, 13086U, 
    13895U, 13888U, 13902U, 13909U, 28480U, 13724U, 11266U, 13708U, 
    11189U, 13716U, 11258U, 13700U, 11181U, 13762U, 13754U, 12758U, 
    12750U, 28331U, 28321U, 28311U, 28301U, 28351U, 28341U, 29254U, 
    29264U, 28361U, 28374U, 29274U, 29284U, 28387U, 28400U, 10866U, 
    10605U, 13110U, 10586U, 10760U, 29023U, 13174U, 11680U, 29096U, 
    12816U, 14052U, 3559U, 9U, 12701U, 3542U, 0U, 14027U, 
    14059U, 12574U, 28912U, 10686U, 12798U, 12807U, 13870U, 13879U, 
    28434U, 28447U, 14499U, 13493U, 14629U, 11653U, 13421U, 13431U, 
    11315U, 11330U, 13260U, 13313U, 13345U, 13383U, 29058U, 29084U, 
    29070U, 11274U, 11302U, 11287U, 12671U, 12686U, 10947U, 12848U, 
    13556U, 29162U, 13580U, 29186U, 14506U, 11098U, 11088U, 14068U, 
    28587U, 11345U, 14328U, 14308U, 28615U, 28594U, 14362U, 14393U, 
    14379U, 14682U, 29381U, 11706U, 29374U, 11688U, 14551U, 13950U, 
    13862U, 11514U, 12936U, 14578U, 13628U, 14585U, 13449U, 14570U, 
    13620U, 13441U, 3550U, 12782U, 12774U, 12766U, 28847U, 14275U, 
    28714U, 28759U, 28880U, 14086U, 11372U, 10743U, 11622U, 11470U, 
    10894U, 10612U, 13138U, 29030U, 13181U, 10592U, 28855U, 14036U, 
    14198U, 14214U, 29324U, 11430U, 11634U, 28554U, 13770U, 13811U, 
    13787U, 13799U, 10873U, 13117U, 10849U, 13093U, 29111U, 13505U, 
    13292U, 13239U, 10925U, 13152U, 11006U, 14446U, 14408U, 29145U, 
    13539U, 29169U, 13563U, 29240U, 29247U, 14558U, 27871U, 14769U, 
    27901U, 28520U, 28001U, 28529U, 28012U, 11230U, 26673U, 14765U, 
    27897U, 9755U, 25670U, 2641U, 17657U, 8049U, 23728U, 6956U, 
    22457U, 3761U, 18930U, 9998U, 25953U, 8353U, 24078U, 4071U, 
    19286U, 9137U, 24954U, 9626U, 25519U, 2510U, 17498U, 7896U, 
    23551U, 6826U, 22299U, 3608U, 18753U, 9902U, 25841U, 2960U, 
    18024U, 8238U, 23945U, 7275U, 22824U, 3956U, 19153U, 9051U, 
    24854U, 10114U, 26085U, 9209U, 25038U, 10342U, 26345U, 9391U, 
    25248U, 13683U, 27795U, 13993U, 27843U, 9931U, 25874U, 8286U, 
    23999U, 4004U, 19207U, 9080U, 24887U, 11002U, 28784U, 28039U, 
    2968U, 18034U, 7283U, 22834U, 26646U, 11614U, 26787U, 29424U, 
    28172U, 29405U, 28151U, 3501U, 18659U, 7814U, 23457U, 29388U, 
    28132U, 3529U, 18691U, 7842U, 23489U, 9587U, 25474U, 7799U, 
    23440U, 7827U, 23472U, 3486U, 18642U, 3514U, 18674U, 8994U, 
    24789U, 9009U, 24806U, 11197U, 26658U, 743U, 15569U, 5059U, 
    20370U, 1865U, 16785U, 6181U, 21586U, 1841U, 16759U, 6157U, 
    21560U, 767U, 15595U, 5083U, 20396U, 1889U, 16811U, 6205U, 
    21612U, 201U, 14983U, 4517U, 19784U, 1116U, 15976U, 5432U, 
    20777U, 221U, 15005U, 4537U, 19806U, 1163U, 16027U, 5479U, 
    20828U, 297U, 15087U, 4613U, 19888U, 1266U, 16138U, 5582U, 
    20939U, 394U, 15192U, 4710U, 19993U, 1394U, 16276U, 5710U, 
    21077U, 637U, 15453U, 4953U, 20254U, 1718U, 16624U, 6034U, 
    21425U, 125U, 14901U, 4441U, 19702U, 1040U, 15894U, 5356U, 
    20695U, 482U, 15286U, 4798U, 20087U, 1510U, 16400U, 5826U, 
    21201U, 561U, 15371U, 4877U, 20172U, 1616U, 16514U, 5932U, 
    21315U, 1136U, 15998U, 5452U, 20799U, 1239U, 16109U, 5555U, 
    20910U, 1363U, 16243U, 5679U, 21044U, 1692U, 16596U, 6008U, 
    21397U, 1013U, 15865U, 5329U, 20666U, 1482U, 16370U, 5798U, 
    21171U, 1589U, 16485U, 5905U, 21286U, 248U, 15034U, 4564U, 
    19835U, 1190U, 16056U, 5506U, 20857U, 324U, 15116U, 4640U, 
    19917U, 1293U, 16167U, 5609U, 20968U, 425U, 15225U, 4741U, 
    20026U, 1425U, 16309U, 5741U, 21110U, 663U, 15481U, 4979U, 
    20282U, 1744U, 16652U, 6060U, 21453U, 152U, 14930U, 4468U, 
    19731U, 1067U, 15923U, 5383U, 20724U, 510U, 15316U, 4826U, 
    20117U, 1538U, 16430U, 5854U, 21231U, 588U, 15400U, 4904U, 
    20201U, 1643U, 16543U, 5959U, 21344U, 274U, 15062U, 4590U, 
    19863U, 1216U, 16084U, 5532U, 20885U, 350U, 15144U, 4666U, 
    19945U, 1319U, 16195U, 5635U, 20996U, 455U, 15257U, 4771U, 
    20058U, 1455U, 16341U, 5771U, 21142U, 688U, 15508U, 5004U, 
    20309U, 1769U, 16679U, 6085U, 21480U, 178U, 14958U, 4494U, 
    19759U, 1093U, 15951U, 5409U, 20752U, 537U, 15345U, 4853U, 
    20146U, 1565U, 16459U, 5881U, 21260U, 614U, 15428U, 4930U, 
    20229U, 1669U, 16571U, 5985U, 21372U, 80U, 14852U, 4396U, 
    19653U, 968U, 15816U, 5284U, 20617U, 945U, 15791U, 5261U, 
    20592U, 103U, 14877U, 4419U, 19678U, 991U, 15841U, 5307U, 
    20642U, 373U, 15169U, 4689U, 19970U, 1342U, 16220U, 5658U, 
    21021U, 10301U, 26298U, 9350U, 25201U, 9955U, 25902U, 8310U, 
    24027U, 4028U, 19235U, 9104U, 24915U, 28470U, 27969U, 12828U, 
    27728U, 14070U, 12568U, 27708U, 27860U, 2990U, 18060U, 7305U, 
    22860U, 14672U, 27885U, 12981U, 28506U, 27985U, 27740U, 12733U, 
    13055U, 29307U, 28090U, 12523U, 27671U, 27747U, 29294U, 28075U, 
    12513U, 27659U, 27716U, 9702U, 25607U, 2577U, 17579U, 7972U, 
    23639U, 6892U, 22379U, 3684U, 18841U, 3462U, 18612U, 7775U, 
    23410U, 2885U, 17935U, 7200U, 22735U, 3324U, 18450U, 7654U, 
    23267U, 7855U, 23504U, 3567U, 18706U, 9875U, 25810U, 8211U, 
    23914U, 3929U, 19122U, 9024U, 24823U, 2594U, 17600U, 6909U, 
    22400U, 12501U, 27645U, 12268U, 27384U, 2943U, 18003U, 7258U, 
    22803U, 11998U, 27086U, 3453U, 18601U, 7766U, 23399U, 9577U, 
    25462U, 3478U, 18632U, 7791U, 23430U, 13958U, 27831U, 11354U, 
    26705U, 11536U, 26776U, 9820U, 25747U, 2927U, 17983U, 8114U, 
    23805U, 7242U, 22783U, 3826U, 19007U, 3214U, 18324U, 7544U, 
    23141U, 3443U, 18589U, 7756U, 23387U, 28780U, 28033U, 12353U, 
    27479U, 12093U, 27191U, 2615U, 17625U, 6930U, 22425U, 11824U, 
    26892U, 3035U, 18115U, 7363U, 22930U, 9493U, 25366U, 11509U, 
    26769U, 11053U, 12824U, 27724U, 13635U, 27759U, 12561U, 27699U, 
    13920U, 27820U, 26652U, 29366U, 28122U, 11385U, 26725U, 3470U, 
    18622U, 7783U, 23420U, 9734U, 25645U, 2624U, 17636U, 8028U, 
    23703U, 6939U, 22436U, 3740U, 18905U, 9989U, 25942U, 3044U, 
    18126U, 8344U, 24067U, 7372U, 22941U, 4062U, 19275U, 9128U, 
    24943U, 10030U, 25991U, 8385U, 24116U, 4103U, 19324U, 10269U, 
    26262U, 8533U, 24286U, 4205U, 19440U, 10172U, 26151U, 8451U, 
    24192U, 4157U, 19386U, 10380U, 26389U, 8599U, 24362U, 4237U, 
    19476U, 9673U, 25574U, 7943U, 23606U, 3655U, 18808U, 29461U, 
    28213U, 29503U, 28259U, 8267U, 23978U, 3985U, 19186U, 29440U, 
    28190U, 29482U, 28236U, 3178U, 18284U, 7508U, 23101U, 3407U, 
    18549U, 7720U, 23347U, 6869U, 22352U, 3264U, 18382U, 3196U, 
    18304U, 7526U, 23121U, 3425U, 18569U, 7738U, 23367U, 2553U, 
    17551U, 7594U, 23199U, 13664U, 27774U, 9743U, 25656U, 2631U, 
    17645U, 8037U, 23714U, 6946U, 22445U, 3749U, 18916U, 2416U, 
    17392U, 6732U, 22193U, 2454U, 17434U, 6770U, 22235U, 2435U, 
    17413U, 6751U, 22214U, 2473U, 17455U, 6789U, 22256U, 9636U, 
    25531U, 2532U, 17524U, 7906U, 23563U, 6848U, 22325U, 3618U, 
    18765U, 10008U, 25965U, 3122U, 18216U, 8363U, 24090U, 7452U, 
    23033U, 4081U, 19298U, 9147U, 24966U, 10247U, 26236U, 3351U, 
    18481U, 8511U, 24260U, 7664U, 23279U, 9316U, 25161U, 12396U, 
    27528U, 12145U, 27249U, 2772U, 17804U, 7087U, 22604U, 11870U, 
    26944U, 3235U, 18349U, 7565U, 23166U, 9515U, 25392U, 12448U, 
    27586U, 12206U, 27316U, 2821U, 17859U, 7136U, 22659U, 11925U, 
    27005U, 3284U, 18404U, 7614U, 23221U, 9546U, 25427U, 9777U, 
    25696U, 2850U, 17892U, 8071U, 23754U, 7165U, 22692U, 3783U, 
    18956U, 10150U, 26125U, 3160U, 18262U, 8429U, 24166U, 7490U, 
    23079U, 4135U, 19360U, 9225U, 25056U, 10358U, 26363U, 3389U, 
    18527U, 8577U, 24336U, 7702U, 23325U, 9407U, 25266U, 3068U, 
    18156U, 3087U, 18177U, 2801U, 17837U, 2649U, 17667U, 6964U, 
    22467U, 2681U, 17703U, 6996U, 22503U, 2895U, 17947U, 7210U, 
    22747U, 2721U, 17747U, 7036U, 22547U, 7350U, 22915U, 9467U, 
    25336U, 7415U, 22992U, 7396U, 22971U, 7434U, 23013U, 3105U, 
    18197U, 3334U, 18462U, 26690U, 27916U, 28978U, 28048U, 7116U, 
    22637U, 9456U, 25323U, 2665U, 17685U, 6980U, 22485U, 2701U, 
    17725U, 7016U, 22525U, 2911U, 17965U, 7226U, 22765U, 2741U, 
    17769U, 7056U, 22569U, 12565U, 27703U, 10230U, 26217U, 8494U, 
    24241U, 4188U, 19421U, 9286U, 25127U, 9645U, 25542U, 2539U, 
    17533U, 7915U, 23574U, 6855U, 22334U, 3627U, 18776U, 10019U, 
    25978U, 3131U, 18227U, 8374U, 24103U, 7461U, 23044U, 4092U, 
    19311U, 9158U, 24979U, 10258U, 26249U, 3360U, 18492U, 8522U, 
    24273U, 7673U, 23290U, 9327U, 25174U, 2273U, 17233U, 6589U, 
    22034U, 710U, 15532U, 5026U, 20333U, 1808U, 16722U, 6124U, 
    21523U, 750U, 15576U, 5066U, 20377U, 1872U, 16792U, 6188U, 
    21593U, 2239U, 17195U, 6555U, 21996U, 1791U, 16703U, 6107U, 
    21504U, 1848U, 16766U, 6164U, 21567U, 2256U, 17214U, 6572U, 
    22015U, 2290U, 17252U, 6606U, 22053U, 727U, 15551U, 5043U, 
    20352U, 1825U, 16741U, 6141U, 21542U, 774U, 15602U, 5090U, 
    20403U, 1896U, 16818U, 6212U, 21619U, 2144U, 17092U, 6460U, 
    21893U, 1992U, 16924U, 6308U, 21725U, 870U, 15708U, 5186U, 
    20509U, 2168U, 17118U, 6484U, 21919U, 2016U, 16950U, 6332U, 
    21751U, 894U, 15734U, 5210U, 20535U, 18U, 14782U, 4334U, 
    19583U, 53U, 14821U, 4369U, 19622U, 918U, 15760U, 5234U, 
    20561U, 208U, 14990U, 4524U, 19791U, 1123U, 15983U, 5439U, 
    20784U, 2040U, 16976U, 6356U, 21777U, 815U, 15647U, 5131U, 
    20448U, 1937U, 16863U, 6253U, 21664U, 2107U, 17051U, 6423U, 
    21852U, 2078U, 17018U, 6394U, 21819U, 832U, 15666U, 5148U, 
    20467U, 1954U, 16882U, 6270U, 21683U, 12414U, 27548U, 12166U, 
    27272U, 2787U, 17821U, 7102U, 22621U, 11889U, 26965U, 3250U, 
    18366U, 7580U, 23183U, 9531U, 25410U, 12466U, 27606U, 12227U, 
    27339U, 2836U, 17876U, 7151U, 22676U, 11944U, 27026U, 3299U, 
    18421U, 7629U, 23238U, 9562U, 25445U, 12283U, 27401U, 12011U, 
    27101U, 2518U, 17508U, 6834U, 22309U, 11750U, 26810U, 2976U, 
    18044U, 7291U, 22844U, 9478U, 25349U, 13924U, 27824U, 9786U, 
    25707U, 2857U, 17901U, 8080U, 23765U, 7172U, 22701U, 3792U, 
    18967U, 10161U, 26138U, 3169U, 18273U, 8440U, 24179U, 7499U, 
    23090U, 4146U, 19373U, 9236U, 25069U, 10369U, 26376U, 3398U, 
    18538U, 8588U, 24349U, 7711U, 23336U, 9418U, 25279U, 9625U, 
    25518U, 7895U, 23550U, 3607U, 18752U, 9831U, 25760U, 2935U, 
    17993U, 8138U, 23831U, 7250U, 22793U, 3850U, 19033U, 10206U, 
    26189U, 8470U, 24213U, 9262U, 25099U, 10414U, 26427U, 8618U, 
    24383U, 9444U, 25309U, 2389U, 17361U, 6705U, 22162U, 2364U, 
    17334U, 6680U, 22135U, 790U, 15620U, 5106U, 20421U, 1912U, 
    16836U, 6228U, 21637U, 2400U, 17374U, 6716U, 22175U, 2223U, 
    17177U, 6539U, 21978U, 2317U, 17283U, 6633U, 22084U, 2306U, 
    17270U, 6622U, 22071U, 9724U, 25633U, 2607U, 17615U, 8007U, 
    23678U, 6922U, 22415U, 3719U, 18880U, 10050U, 26013U, 8405U, 
    24138U, 9169U, 24992U, 10289U, 26284U, 8553U, 24308U, 9338U, 
    25187U, 9713U, 25620U, 2586U, 17590U, 7983U, 23652U, 6901U, 
    22390U, 3695U, 18854U, 9979U, 25930U, 3027U, 18105U, 8334U, 
    24055U, 7342U, 22905U, 4052U, 19263U, 10191U, 26172U, 9247U, 
    25082U, 10399U, 26410U, 9429U, 25292U, 9806U, 25731U, 2873U, 
    17921U, 8100U, 23789U, 7188U, 22721U, 3812U, 18991U, 9692U, 
    25595U, 2569U, 17569U, 7962U, 23627U, 6884U, 22369U, 3674U, 
    18829U, 9945U, 25890U, 8300U, 24015U, 4018U, 19223U, 9094U, 
    24903U, 9664U, 25563U, 2546U, 17542U, 7934U, 23595U, 6862U, 
    22343U, 3646U, 18797U, 9922U, 25863U, 3003U, 18075U, 8258U, 
    23967U, 7318U, 22875U, 3976U, 19175U, 9071U, 24876U, 9624U, 
    25517U, 7894U, 23549U, 3606U, 18751U, 13916U, 27814U, 28787U, 
    28042U, 14272U, 3052U, 18136U, 7380U, 22951U, 27866U, 9830U, 
    25759U, 8148U, 23843U, 3860U, 19045U, 9723U, 25632U, 8017U, 
    23690U, 3729U, 18892U, 3313U, 18437U, 7643U, 23254U, 9303U, 
    25146U, 10130U, 26103U, 10677U, 26617U, 12334U, 27458U, 12071U, 
    27167U, 11804U, 26870U, 12318U, 27440U, 12052U, 27146U, 11787U, 
    26851U, 11962U, 27046U, 28772U, 10957U, 26628U, 28282U, 27933U, 
    28025U, 10074U, 26041U, 11414U, 26751U, 3140U, 18238U, 7470U, 
    23055U, 3369U, 18503U, 7682U, 23301U, 9654U, 25553U, 7924U, 
    23585U, 3636U, 18787U, 9912U, 25853U, 8248U, 23957U, 3966U, 
    19165U, 9061U, 24866U, 29103U, 28065U, 13676U, 27786U, 12986U, 
    28502U, 27981U, 27736U, 3018U, 18094U, 7333U, 22894U, 3059U, 
    18145U, 7387U, 22960U, 12365U, 27493U, 12108U, 27208U, 2761U, 
    17791U, 7076U, 22591U, 11837U, 26907U, 3224U, 18336U, 7554U, 
    23153U, 9503U, 25378U, 9969U, 25918U, 3010U, 18084U, 8324U, 
    24043U, 7325U, 22884U, 4042U, 19251U, 9118U, 24931U, 10062U, 
    26027U, 3150U, 18250U, 8417U, 24152U, 7480U, 23067U, 4123U, 
    19346U, 9181U, 25006U, 10314U, 26313U, 3379U, 18515U, 8565U, 
    24322U, 7692U, 23313U, 4225U, 19462U, 9363U, 25216U, 11406U, 
    26741U, 8124U, 23817U, 3836U, 19019U, 7993U, 23664U, 3705U, 
    18866U, 9765U, 25682U, 8059U, 23740U, 3771U, 18942U, 10218U, 
    26203U, 8482U, 24227U, 4176U, 19407U, 9274U, 25113U, 9795U, 
    25718U, 2864U, 17910U, 8089U, 23776U, 7179U, 22710U, 3801U, 
    18978U, 87U, 14859U, 4403U, 19660U, 975U, 15823U, 5291U, 
    20624U, 952U, 15798U, 5268U, 20599U, 110U, 14884U, 4426U, 
    19685U, 998U, 15848U, 5314U, 20649U, 35U, 14801U, 4351U, 
    19602U, 66U, 14836U, 4382U, 19637U, 931U, 15775U, 5247U, 
    20576U, 380U, 15176U, 4696U, 19977U, 1349U, 16227U, 5665U, 
    21028U, 2123U, 17069U, 6439U, 21870U, 1971U, 16901U, 6287U, 
    21702U, 849U, 15685U, 5165U, 20486U, 2057U, 16995U, 6373U, 
    21796U, 2092U, 17034U, 6408U, 21835U, 9602U, 25491U, 2492U, 
    17476U, 7872U, 23523U, 6808U, 22277U, 3584U, 18725U, 9892U, 
    25829U, 2952U, 18014U, 8228U, 23933U, 7267U, 22814U, 3946U, 
    19141U, 9041U, 24842U, 10098U, 26067U, 9193U, 25020U, 10326U, 
    26327U, 9375U, 25230U, 11422U, 26759U, 29333U, 28109U, 12300U, 
    27420U, 12031U, 27123U, 11768U, 26830U, 12379U, 27509U, 12125U, 
    27227U, 11852U, 26924U, 12483U, 27625U, 12247U, 27361U, 11979U, 
    27065U, 12431U, 27567U, 12186U, 27294U, 11907U, 26985U, 11669U, 
    26797U, 12289U, 27407U, 12017U, 27107U, 2524U, 17514U, 6840U, 
    22315U, 11756U, 26816U, 2982U, 18050U, 7297U, 22850U, 9484U, 
    25355U, 29105U, 12551U, 27687U, 28067U, 9612U, 25503U, 2500U, 
    17486U, 7882U, 23535U, 6816U, 22287U, 3594U, 18737U, 29362U, 
    28126U, 11389U, 26729U, 11360U, 26711U, 14420U, 3051U, 18135U, 
    7379U, 22950U, 27865U, 2333U, 17301U, 2192U, 17144U, 6649U, 
    22102U, 6508U, 21945U, 3871U, 19058U, 3891U, 19080U, 8159U, 
    23856U, 10426U, 26441U, 8788U, 24563U, 10523U, 26548U, 8908U, 
    24695U, 10450U, 26467U, 8812U, 24589U, 4256U, 19497U, 10547U, 
    26574U, 8932U, 24721U, 4295U, 19540U, 10470U, 26489U, 8855U, 
    24636U, 4276U, 19519U, 10567U, 26596U, 8975U, 24768U, 4315U, 
    19562U, 10489U, 26510U, 8874U, 24657U, 10506U, 26529U, 8891U, 
    24676U, 8630U, 24397U, 8704U, 24475U, 8666U, 24435U, 8745U, 
    24518U, 3911U, 19102U, 9841U, 25772U, 8177U, 23876U, 8832U, 
    24611U, 8952U, 24743U, 9858U, 25791U, 8194U, 23895U, 
};

extern const int16_t WebAssemblyRegClassByHwModeTables[2][1] = {
  { // DefaultMode
    WebAssembly::I32RegClassID, // wasm_ptr_rc
  },
  { // WASM64
    WebAssembly::I64RegClassID, // wasm_ptr_rc
  },
};

static inline void InitWebAssemblyMCInstrInfo(MCInstrInfo *II) {
  II->InitMCInstrInfo(WebAssemblyDescs.Insts, WebAssemblyInstrNameIndices, WebAssemblyInstrNameData, nullptr, nullptr, 1959, &WebAssemblyRegClassByHwModeTables[0][0], 1);
}


} // namespace llvm

#endif // GET_INSTRINFO_MC_DESC

#ifdef GET_INSTRINFO_HEADER
#undef GET_INSTRINFO_HEADER

namespace llvm {

struct WebAssemblyGenInstrInfo : public TargetInstrInfo {
  explicit WebAssemblyGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode = ~0u, unsigned CFDestroyOpcode = ~0u, unsigned CatchRetOpcode = ~0u, unsigned ReturnOpcode = ~0u);
  ~WebAssemblyGenInstrInfo() override = default;
};
extern const int16_t WebAssemblyRegClassByHwModeTables[2][1];

} // namespace llvm

namespace llvm::WebAssembly {


} // namespace llvm::WebAssembly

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

extern const WebAssemblyInstrTable WebAssemblyDescs;
extern const unsigned WebAssemblyInstrNameIndices[];
extern const char WebAssemblyInstrNameData[];
WebAssemblyGenInstrInfo::WebAssemblyGenInstrInfo(const TargetSubtargetInfo &STI, const TargetRegisterInfo &TRI, unsigned CFSetupOpcode, unsigned CFDestroyOpcode, unsigned CatchRetOpcode, unsigned ReturnOpcode)
  : TargetInstrInfo(TRI, CFSetupOpcode, CFDestroyOpcode, CatchRetOpcode, ReturnOpcode, WebAssemblyRegClassByHwModeTables[STI.getHwMode(MCSubtargetInfo::HwMode_RegInfo)]) {
  InitMCInstrInfo(WebAssemblyDescs.Insts, WebAssemblyInstrNameIndices, WebAssemblyInstrNameData, nullptr, nullptr, 1959, &WebAssemblyRegClassByHwModeTables[0][0], 1);
}

} // namespace llvm

#endif // GET_INSTRINFO_CTOR_DTOR

#ifdef GET_INSTRINFO_OPERAND_ENUM
#undef GET_INSTRINFO_OPERAND_ENUM

namespace llvm::WebAssembly {

enum class OpName : uint8_t {
  dst = 0,
  order = 1,
  p2align = 2,
  off = 3,
  addr = 4,
  val = 5,
  exp = 6,
  new_ = 7,
  idx = 8,
  vec = 9,
  count = 10,
  timeout = 11,
  NUM_OPERAND_NAMES = 12,
}; // enum class OpName

LLVM_READONLY int16_t getNamedOperandIdx(uint32_t Opcode, OpName Name);
LLVM_READONLY OpName getOperandIdxName(uint32_t Opcode, int16_t Idx);

} // namespace llvm::WebAssembly

#endif // GET_INSTRINFO_OPERAND_ENUM

#ifdef GET_INSTRINFO_NAMED_OPS
#undef GET_INSTRINFO_NAMED_OPS

namespace llvm::WebAssembly {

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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1,
    2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1, 2, 1,
    2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3,
    2, 4, 2, 4, 2, 4, 2, 4, 2, 3, 2, 3, 2, 3, 2, 3,
    2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3,
    2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3,
    2, 4, 2, 4, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3,
    2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3,
    2, 3, 2, 3, 2, 4, 2, 4, 2, 4, 2, 4, 2, 3, 2, 3,
    2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3,
    2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3,
    2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 4, 2, 4,
    2, 4, 2, 4, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3,
    2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3, 2, 3,
    2, 3, 2, 3, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5,
    2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5, 2, 5,
    2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 7, 6,
    7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6,
    7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6,
    7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6,
    7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6,
    7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6,
    7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6,
    7, 8, 9, 8, 9, 8, 9, 8, 9, 8, 9, 8, 9, 8, 9, 8,
    9, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 6, 7, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 10,
    2, 10, 2, 11, 2, 11, 2, 11, 2, 11, 2, 0, 0, 0, 0, 0,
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
    0, 0, 0, 0, 0, 0, 0, 0, 0, 12, 7, 12, 7, 12, 7, 12,
    7, 12, 7, 12, 7, 12, 7, 12, 7, 12, 7, 12, 7, 12, 7, 12,
    7, 12, 7, 12, 7, 12, 7, 12, 7, 12, 7, 12, 7, 12, 7, 12,
    7, 13, 9, 13, 9, 13, 9, 13, 9, 13, 9, 13, 9, 13, 9, 13,
    9, 14, 7, 14, 7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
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
    0, 0, 0, 0, 0, 0, 0,
  };
  return InstructionIndex[Opcode];
}
LLVM_READONLY int16_t getNamedOperandIdx(uint32_t Opcode, OpName Name) {
  assert(Name != OpName::NUM_OPERAND_NAMES);
  static constexpr int8_t OperandMap[][12] = {
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 1, 2, 3, 4, -1, -1, -1, -1, -1, -1, -1, },
    {-1, 0, 1, 2, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, 1, 2, 3, 4, 5, -1, -1, -1, -1, -1, -1, },
    {0, 1, 2, 3, 4, -1, 5, 6, -1, -1, -1, -1, },
    {-1, 0, 1, 2, 3, 4, -1, -1, -1, -1, -1, -1, },
    {0, -1, 1, 2, 3, -1, -1, -1, -1, -1, -1, -1, },
    {-1, -1, 0, 1, -1, -1, -1, -1, -1, -1, -1, -1, },
    {0, -1, 1, 2, 4, -1, -1, -1, 3, 5, -1, -1, },
    {-1, -1, 0, 1, -1, -1, -1, -1, 2, -1, -1, -1, },
    {0, 1, 2, 3, 4, -1, -1, -1, -1, -1, 5, -1, },
    {0, 1, 2, 3, 4, -1, 5, -1, -1, -1, -1, 6, },
    {-1, -1, 0, 1, 2, 3, -1, -1, -1, -1, -1, -1, },
    {-1, -1, 0, 1, 3, -1, -1, -1, 2, 4, -1, -1, },
    {-1, -1, 0, 1, 2, -1, -1, -1, -1, 3, -1, -1, },
  };
  unsigned InstrIdx = getInstructionIndexForOpLookup(Opcode);
  return OperandMap[InstrIdx][(unsigned)Name];
}
LLVM_READONLY OpName getOperandIdxName(uint32_t Opcode, int16_t Idx) {
  assert(Idx >= 0 && Idx < 7);
  static constexpr OpName OperandMap[][7] = {
    {OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::order, OpName::p2align, OpName::off, OpName::addr, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::order, OpName::p2align, OpName::off, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::order, OpName::p2align, OpName::off, OpName::addr, OpName::val, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::order, OpName::p2align, OpName::off, OpName::addr, OpName::exp, OpName::new_, },
    {OpName::order, OpName::p2align, OpName::off, OpName::addr, OpName::val, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::p2align, OpName::off, OpName::addr, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::p2align, OpName::off, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::p2align, OpName::off, OpName::idx, OpName::addr, OpName::vec, OpName::NUM_OPERAND_NAMES, },
    {OpName::p2align, OpName::off, OpName::idx, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::order, OpName::p2align, OpName::off, OpName::addr, OpName::count, OpName::NUM_OPERAND_NAMES, },
    {OpName::dst, OpName::order, OpName::p2align, OpName::off, OpName::addr, OpName::exp, OpName::timeout, },
    {OpName::p2align, OpName::off, OpName::addr, OpName::val, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::p2align, OpName::off, OpName::idx, OpName::addr, OpName::vec, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
    {OpName::p2align, OpName::off, OpName::addr, OpName::vec, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, OpName::NUM_OPERAND_NAMES, },
  };
  unsigned InstrIdx = getInstructionIndexForOpLookup(Opcode);
  return OperandMap[InstrIdx][(unsigned)Idx];
}

} // namespace llvm::WebAssembly

#endif // GET_INSTRINFO_NAMED_OPS

#ifdef GET_INSTRINFO_MC_HELPER_DECLS
#undef GET_INSTRINFO_MC_HELPER_DECLS

namespace llvm {

class MCInst;
class FeatureBitset;

namespace WebAssembly_MC {

void verifyInstructionPredicates(unsigned Opcode, const FeatureBitset &Features);

} // namespace WebAssembly_MC

} // namespace llvm

#endif // GET_INSTRINFO_MC_HELPER_DECLS

#ifdef GET_INSTRINFO_MC_HELPERS
#undef GET_INSTRINFO_MC_HELPERS

namespace llvm::WebAssembly_MC {


} // namespace llvm::WebAssembly_MC

#endif // GET_INSTRINFO_MC_HELPERS

#if (defined(ENABLE_INSTR_PREDICATE_VERIFIER) && !defined(NDEBUG)) ||\
    defined(GET_AVAILABLE_OPCODE_CHECKER)
#define GET_COMPUTE_FEATURES
#endif
#ifdef GET_COMPUTE_FEATURES
#undef GET_COMPUTE_FEATURES

namespace llvm::WebAssembly_MC {

// Bits for subtarget features that participate in instruction matching.
enum SubtargetFeatureBits : uint8_t {
  Feature_HasAtomicsBit = 0,
  Feature_HasBulkMemoryBit = 1,
  Feature_HasBulkMemoryOptBit = 2,
  Feature_HasCallIndirectOverlongBit = 3,
  Feature_HasExceptionHandlingBit = 4,
  Feature_HasExtendedConstBit = 5,
  Feature_HasFP16Bit = 6,
  Feature_HasGCBit = 7,
  Feature_HasMultiMemoryBit = 8,
  Feature_HasMultivalueBit = 9,
  Feature_HasMutableGlobalsBit = 10,
  Feature_HasNontrappingFPToIntBit = 11,
  Feature_NotHasNontrappingFPToIntBit = 19,
  Feature_HasReferenceTypesBit = 12,
  Feature_HasRelaxedAtomicsBit = 13,
  Feature_HasRelaxedSIMDBit = 14,
  Feature_HasSignExtBit = 16,
  Feature_HasSIMD128Bit = 15,
  Feature_HasTailCallBit = 17,
  Feature_HasWideArithmeticBit = 18,
};

inline FeatureBitset computeAvailableFeatures(const FeatureBitset &FB) {
  FeatureBitset Features;
  if (FB[WebAssembly::FeatureAtomics])
    Features.set(Feature_HasAtomicsBit);
  if (FB[WebAssembly::FeatureBulkMemory])
    Features.set(Feature_HasBulkMemoryBit);
  if (FB[WebAssembly::FeatureBulkMemoryOpt])
    Features.set(Feature_HasBulkMemoryOptBit);
  if (FB[WebAssembly::FeatureCallIndirectOverlong])
    Features.set(Feature_HasCallIndirectOverlongBit);
  if (FB[WebAssembly::FeatureExceptionHandling])
    Features.set(Feature_HasExceptionHandlingBit);
  if (FB[WebAssembly::FeatureExtendedConst])
    Features.set(Feature_HasExtendedConstBit);
  if (FB[WebAssembly::FeatureFP16])
    Features.set(Feature_HasFP16Bit);
  if (FB[WebAssembly::FeatureGC])
    Features.set(Feature_HasGCBit);
  if (FB[WebAssembly::FeatureMultiMemory])
    Features.set(Feature_HasMultiMemoryBit);
  if (FB[WebAssembly::FeatureMultivalue])
    Features.set(Feature_HasMultivalueBit);
  if (FB[WebAssembly::FeatureMutableGlobals])
    Features.set(Feature_HasMutableGlobalsBit);
  if (FB[WebAssembly::FeatureNontrappingFPToInt])
    Features.set(Feature_HasNontrappingFPToIntBit);
  if (!FB[WebAssembly::FeatureNontrappingFPToInt])
    Features.set(Feature_NotHasNontrappingFPToIntBit);
  if (FB[WebAssembly::FeatureReferenceTypes])
    Features.set(Feature_HasReferenceTypesBit);
  if (FB[WebAssembly::FeatureRelaxedAtomics])
    Features.set(Feature_HasRelaxedAtomicsBit);
  if (FB[WebAssembly::FeatureRelaxedSIMD])
    Features.set(Feature_HasRelaxedSIMDBit);
  if (FB[WebAssembly::FeatureSignExt])
    Features.set(Feature_HasSignExtBit);
  if (FB[WebAssembly::FeatureSIMD128] || FB[WebAssembly::FeatureRelaxedSIMD])
    Features.set(Feature_HasSIMD128Bit);
  if (FB[WebAssembly::FeatureTailCall])
    Features.set(Feature_HasTailCallBit);
  if (FB[WebAssembly::FeatureWideArithmetic])
    Features.set(Feature_HasWideArithmeticBit);
  return Features;
}

inline FeatureBitset computeRequiredFeatures(unsigned Opcode) {
  enum : uint8_t {
    CEFBS_None,
    CEFBS_HasAtomics,
    CEFBS_HasBulkMemoryOpt,
    CEFBS_HasExceptionHandling,
    CEFBS_HasFP16,
    CEFBS_HasGC,
    CEFBS_HasNontrappingFPToInt,
    CEFBS_HasReferenceTypes,
    CEFBS_HasRelaxedSIMD,
    CEFBS_HasSIMD128,
    CEFBS_HasSignExt,
    CEFBS_HasTailCall,
    CEFBS_HasWideArithmetic,
    CEFBS_NotHasNontrappingFPToInt,
    CEFBS_HasReferenceTypes_HasExceptionHandling,
    CEFBS_HasSIMD128_HasFP16,
    CEFBS_HasSIMD128_HasRelaxedSIMD,
  };

  static constexpr FeatureBitset FeatureBitsets[] = {
    {}, // CEFBS_None
    {Feature_HasAtomicsBit, },
    {Feature_HasBulkMemoryOptBit, },
    {Feature_HasExceptionHandlingBit, },
    {Feature_HasFP16Bit, },
    {Feature_HasGCBit, },
    {Feature_HasNontrappingFPToIntBit, },
    {Feature_HasReferenceTypesBit, },
    {Feature_HasRelaxedSIMDBit, },
    {Feature_HasSIMD128Bit, },
    {Feature_HasSignExtBit, },
    {Feature_HasTailCallBit, },
    {Feature_HasWideArithmeticBit, },
    {Feature_NotHasNontrappingFPToIntBit, },
    {Feature_HasReferenceTypesBit, Feature_HasExceptionHandlingBit, },
    {Feature_HasSIMD128Bit, Feature_HasFP16Bit, },
    {Feature_HasSIMD128Bit, Feature_HasRelaxedSIMDBit, },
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
    CEFBS_None, // CALL_PARAMS
    CEFBS_None, // CALL_PARAMS_S
    CEFBS_None, // CALL_RESULTS
    CEFBS_None, // CALL_RESULTS_S
    CEFBS_HasExceptionHandling, // CATCHRET
    CEFBS_HasExceptionHandling, // CATCHRET_S
    CEFBS_HasExceptionHandling, // CLEANUPRET
    CEFBS_HasExceptionHandling, // CLEANUPRET_S
    CEFBS_HasAtomics, // COMPILER_FENCE
    CEFBS_HasAtomics, // COMPILER_FENCE_S
    CEFBS_None, // RET_CALL_RESULTS
    CEFBS_None, // RET_CALL_RESULTS_S
    CEFBS_HasSIMD128_HasFP16, // ABS_F16x8
    CEFBS_HasSIMD128_HasFP16, // ABS_F16x8_S
    CEFBS_None, // ABS_F32
    CEFBS_None, // ABS_F32_S
    CEFBS_HasSIMD128, // ABS_F32x4
    CEFBS_HasSIMD128, // ABS_F32x4_S
    CEFBS_None, // ABS_F64
    CEFBS_None, // ABS_F64_S
    CEFBS_HasSIMD128, // ABS_F64x2
    CEFBS_HasSIMD128, // ABS_F64x2_S
    CEFBS_HasSIMD128, // ABS_I16x8
    CEFBS_HasSIMD128, // ABS_I16x8_S
    CEFBS_HasSIMD128, // ABS_I32x4
    CEFBS_HasSIMD128, // ABS_I32x4_S
    CEFBS_HasSIMD128, // ABS_I64x2
    CEFBS_HasSIMD128, // ABS_I64x2_S
    CEFBS_HasSIMD128, // ABS_I8x16
    CEFBS_HasSIMD128, // ABS_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // ADD_F16x8
    CEFBS_HasSIMD128_HasFP16, // ADD_F16x8_S
    CEFBS_None, // ADD_F32
    CEFBS_None, // ADD_F32_S
    CEFBS_HasSIMD128, // ADD_F32x4
    CEFBS_HasSIMD128, // ADD_F32x4_S
    CEFBS_None, // ADD_F64
    CEFBS_None, // ADD_F64_S
    CEFBS_HasSIMD128, // ADD_F64x2
    CEFBS_HasSIMD128, // ADD_F64x2_S
    CEFBS_HasSIMD128, // ADD_I16x8
    CEFBS_HasSIMD128, // ADD_I16x8_S
    CEFBS_None, // ADD_I32
    CEFBS_None, // ADD_I32_S
    CEFBS_HasSIMD128, // ADD_I32x4
    CEFBS_HasSIMD128, // ADD_I32x4_S
    CEFBS_None, // ADD_I64
    CEFBS_None, // ADD_I64_S
    CEFBS_HasSIMD128, // ADD_I64x2
    CEFBS_HasSIMD128, // ADD_I64x2_S
    CEFBS_HasSIMD128, // ADD_I8x16
    CEFBS_HasSIMD128, // ADD_I8x16_S
    CEFBS_HasSIMD128, // ADD_SAT_S_I16x8
    CEFBS_HasSIMD128, // ADD_SAT_S_I16x8_S
    CEFBS_HasSIMD128, // ADD_SAT_S_I8x16
    CEFBS_HasSIMD128, // ADD_SAT_S_I8x16_S
    CEFBS_HasSIMD128, // ADD_SAT_U_I16x8
    CEFBS_HasSIMD128, // ADD_SAT_U_I16x8_S
    CEFBS_HasSIMD128, // ADD_SAT_U_I8x16
    CEFBS_HasSIMD128, // ADD_SAT_U_I8x16_S
    CEFBS_None, // ADJCALLSTACKDOWN
    CEFBS_None, // ADJCALLSTACKDOWN_S
    CEFBS_None, // ADJCALLSTACKUP
    CEFBS_None, // ADJCALLSTACKUP_S
    CEFBS_HasSIMD128, // ALLTRUE_I16x8
    CEFBS_HasSIMD128, // ALLTRUE_I16x8_S
    CEFBS_HasSIMD128, // ALLTRUE_I32x4
    CEFBS_HasSIMD128, // ALLTRUE_I32x4_S
    CEFBS_HasSIMD128, // ALLTRUE_I64x2
    CEFBS_HasSIMD128, // ALLTRUE_I64x2_S
    CEFBS_HasSIMD128, // ALLTRUE_I8x16
    CEFBS_HasSIMD128, // ALLTRUE_I8x16_S
    CEFBS_HasSIMD128, // AND
    CEFBS_HasSIMD128, // ANDNOT
    CEFBS_HasSIMD128, // ANDNOT_S
    CEFBS_None, // AND_I32
    CEFBS_None, // AND_I32_S
    CEFBS_None, // AND_I64
    CEFBS_None, // AND_I64_S
    CEFBS_HasSIMD128, // AND_S
    CEFBS_HasSIMD128, // ANYTRUE
    CEFBS_HasSIMD128, // ANYTRUE_S
    CEFBS_None, // ARGUMENT_exnref
    CEFBS_None, // ARGUMENT_exnref_S
    CEFBS_None, // ARGUMENT_externref
    CEFBS_None, // ARGUMENT_externref_S
    CEFBS_None, // ARGUMENT_f32
    CEFBS_None, // ARGUMENT_f32_S
    CEFBS_None, // ARGUMENT_f64
    CEFBS_None, // ARGUMENT_f64_S
    CEFBS_None, // ARGUMENT_funcref
    CEFBS_None, // ARGUMENT_funcref_S
    CEFBS_None, // ARGUMENT_i32
    CEFBS_None, // ARGUMENT_i32_S
    CEFBS_None, // ARGUMENT_i64
    CEFBS_None, // ARGUMENT_i64_S
    CEFBS_None, // ARGUMENT_v16i8
    CEFBS_None, // ARGUMENT_v16i8_S
    CEFBS_None, // ARGUMENT_v2f64
    CEFBS_None, // ARGUMENT_v2f64_S
    CEFBS_None, // ARGUMENT_v2i64
    CEFBS_None, // ARGUMENT_v2i64_S
    CEFBS_None, // ARGUMENT_v4f32
    CEFBS_None, // ARGUMENT_v4f32_S
    CEFBS_None, // ARGUMENT_v4i32
    CEFBS_None, // ARGUMENT_v4i32_S
    CEFBS_None, // ARGUMENT_v8f16
    CEFBS_None, // ARGUMENT_v8f16_S
    CEFBS_None, // ARGUMENT_v8i16
    CEFBS_None, // ARGUMENT_v8i16_S
    CEFBS_HasAtomics, // ATOMIC_FENCE
    CEFBS_HasAtomics, // ATOMIC_FENCE_S
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I32_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I32_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I64_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I64_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD16_U_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD32_U_I64_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD32_U_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD32_U_I64_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD32_U_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I32_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I32_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I64_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I64_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD8_U_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD_I32_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD_I32_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_LOAD_I64_A32
    CEFBS_HasAtomics, // ATOMIC_LOAD_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_LOAD_I64_A64
    CEFBS_HasAtomics, // ATOMIC_LOAD_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_ADD_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_AND_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_CMPXCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_OR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_SUB_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW16_U_XOR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_ADD_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_ADD_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_ADD_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_ADD_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_AND_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_AND_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_AND_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_AND_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_CMPXCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_CMPXCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_CMPXCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_CMPXCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_OR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_OR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_OR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_OR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_SUB_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_SUB_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_SUB_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_SUB_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XOR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XOR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XOR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW32_U_XOR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_ADD_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_AND_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_CMPXCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_OR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_SUB_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW8_U_XOR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_ADD_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_AND_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_CMPXCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_OR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_SUB_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_XCHG_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I32_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I32_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I64_A32
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I64_A64
    CEFBS_HasAtomics, // ATOMIC_RMW_XOR_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE16_I32_A32
    CEFBS_HasAtomics, // ATOMIC_STORE16_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE16_I32_A64
    CEFBS_HasAtomics, // ATOMIC_STORE16_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE16_I64_A32
    CEFBS_HasAtomics, // ATOMIC_STORE16_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE16_I64_A64
    CEFBS_HasAtomics, // ATOMIC_STORE16_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE32_I64_A32
    CEFBS_HasAtomics, // ATOMIC_STORE32_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE32_I64_A64
    CEFBS_HasAtomics, // ATOMIC_STORE32_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE8_I32_A32
    CEFBS_HasAtomics, // ATOMIC_STORE8_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE8_I32_A64
    CEFBS_HasAtomics, // ATOMIC_STORE8_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE8_I64_A32
    CEFBS_HasAtomics, // ATOMIC_STORE8_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE8_I64_A64
    CEFBS_HasAtomics, // ATOMIC_STORE8_I64_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE_I32_A32
    CEFBS_HasAtomics, // ATOMIC_STORE_I32_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE_I32_A64
    CEFBS_HasAtomics, // ATOMIC_STORE_I32_A64_S
    CEFBS_HasAtomics, // ATOMIC_STORE_I64_A32
    CEFBS_HasAtomics, // ATOMIC_STORE_I64_A32_S
    CEFBS_HasAtomics, // ATOMIC_STORE_I64_A64
    CEFBS_HasAtomics, // ATOMIC_STORE_I64_A64_S
    CEFBS_HasSIMD128, // AVGR_U_I16x8
    CEFBS_HasSIMD128, // AVGR_U_I16x8_S
    CEFBS_HasSIMD128, // AVGR_U_I8x16
    CEFBS_HasSIMD128, // AVGR_U_I8x16_S
    CEFBS_HasSIMD128, // BITMASK_I16x8
    CEFBS_HasSIMD128, // BITMASK_I16x8_S
    CEFBS_HasSIMD128, // BITMASK_I32x4
    CEFBS_HasSIMD128, // BITMASK_I32x4_S
    CEFBS_HasSIMD128, // BITMASK_I64x2
    CEFBS_HasSIMD128, // BITMASK_I64x2_S
    CEFBS_HasSIMD128, // BITMASK_I8x16
    CEFBS_HasSIMD128, // BITMASK_I8x16_S
    CEFBS_HasSIMD128, // BITSELECT
    CEFBS_HasSIMD128, // BITSELECT_S
    CEFBS_None, // BLOCK
    CEFBS_None, // BLOCK_S
    CEFBS_None, // BR
    CEFBS_None, // BR_IF
    CEFBS_None, // BR_IF_S
    CEFBS_None, // BR_S
    CEFBS_None, // BR_TABLE_I32
    CEFBS_None, // BR_TABLE_I32_S
    CEFBS_None, // BR_TABLE_I64
    CEFBS_None, // BR_TABLE_I64_S
    CEFBS_None, // BR_UNLESS
    CEFBS_None, // BR_UNLESS_S
    CEFBS_None, // CALL
    CEFBS_None, // CALL_INDIRECT
    CEFBS_None, // CALL_INDIRECT_S
    CEFBS_None, // CALL_S
    CEFBS_HasExceptionHandling, // CATCH
    CEFBS_HasExceptionHandling, // CATCH_ALL
    CEFBS_HasExceptionHandling, // CATCH_ALL_LEGACY
    CEFBS_HasExceptionHandling, // CATCH_ALL_LEGACY_S
    CEFBS_HasExceptionHandling, // CATCH_ALL_REF
    CEFBS_HasExceptionHandling, // CATCH_ALL_REF_S
    CEFBS_HasExceptionHandling, // CATCH_ALL_S
    CEFBS_HasExceptionHandling, // CATCH_LEGACY
    CEFBS_HasExceptionHandling, // CATCH_LEGACY_S
    CEFBS_HasExceptionHandling, // CATCH_REF
    CEFBS_HasExceptionHandling, // CATCH_REF_S
    CEFBS_HasExceptionHandling, // CATCH_S
    CEFBS_HasSIMD128_HasFP16, // CEIL_F16x8
    CEFBS_HasSIMD128_HasFP16, // CEIL_F16x8_S
    CEFBS_None, // CEIL_F32
    CEFBS_None, // CEIL_F32_S
    CEFBS_HasSIMD128, // CEIL_F32x4
    CEFBS_HasSIMD128, // CEIL_F32x4_S
    CEFBS_None, // CEIL_F64
    CEFBS_None, // CEIL_F64_S
    CEFBS_HasSIMD128, // CEIL_F64x2
    CEFBS_HasSIMD128, // CEIL_F64x2_S
    CEFBS_None, // CLZ_I32
    CEFBS_None, // CLZ_I32_S
    CEFBS_None, // CLZ_I64
    CEFBS_None, // CLZ_I64_S
    CEFBS_None, // CONST_F32
    CEFBS_None, // CONST_F32_S
    CEFBS_None, // CONST_F64
    CEFBS_None, // CONST_F64_S
    CEFBS_None, // CONST_I32
    CEFBS_None, // CONST_I32_S
    CEFBS_None, // CONST_I64
    CEFBS_None, // CONST_I64_S
    CEFBS_HasSIMD128, // CONST_V128_F32x4
    CEFBS_HasSIMD128, // CONST_V128_F32x4_S
    CEFBS_HasSIMD128, // CONST_V128_F64x2
    CEFBS_HasSIMD128, // CONST_V128_F64x2_S
    CEFBS_HasSIMD128, // CONST_V128_I16x8
    CEFBS_HasSIMD128, // CONST_V128_I16x8_S
    CEFBS_HasSIMD128, // CONST_V128_I32x4
    CEFBS_HasSIMD128, // CONST_V128_I32x4_S
    CEFBS_HasSIMD128, // CONST_V128_I64x2
    CEFBS_HasSIMD128, // CONST_V128_I64x2_S
    CEFBS_HasSIMD128, // CONST_V128_I8x16
    CEFBS_HasSIMD128, // CONST_V128_I8x16_S
    CEFBS_None, // COPYSIGN_F32
    CEFBS_None, // COPYSIGN_F32_S
    CEFBS_None, // COPYSIGN_F64
    CEFBS_None, // COPYSIGN_F64_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // COPY_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // COPY_EXNREF_S
    CEFBS_HasReferenceTypes, // COPY_EXTERNREF
    CEFBS_HasReferenceTypes, // COPY_EXTERNREF_S
    CEFBS_None, // COPY_F32
    CEFBS_None, // COPY_F32_S
    CEFBS_None, // COPY_F64
    CEFBS_None, // COPY_F64_S
    CEFBS_HasReferenceTypes, // COPY_FUNCREF
    CEFBS_HasReferenceTypes, // COPY_FUNCREF_S
    CEFBS_None, // COPY_I32
    CEFBS_None, // COPY_I32_S
    CEFBS_None, // COPY_I64
    CEFBS_None, // COPY_I64_S
    CEFBS_HasSIMD128, // COPY_V128
    CEFBS_HasSIMD128, // COPY_V128_S
    CEFBS_None, // CTZ_I32
    CEFBS_None, // CTZ_I32_S
    CEFBS_None, // CTZ_I64
    CEFBS_None, // CTZ_I64_S
    CEFBS_HasBulkMemoryOpt, // DATA_DROP
    CEFBS_HasBulkMemoryOpt, // DATA_DROP_S
    CEFBS_None, // DEBUG_UNREACHABLE
    CEFBS_None, // DEBUG_UNREACHABLE_S
    CEFBS_HasExceptionHandling, // DELEGATE
    CEFBS_HasExceptionHandling, // DELEGATE_S
    CEFBS_HasSIMD128_HasFP16, // DIV_F16x8
    CEFBS_HasSIMD128_HasFP16, // DIV_F16x8_S
    CEFBS_None, // DIV_F32
    CEFBS_None, // DIV_F32_S
    CEFBS_HasSIMD128, // DIV_F32x4
    CEFBS_HasSIMD128, // DIV_F32x4_S
    CEFBS_None, // DIV_F64
    CEFBS_None, // DIV_F64_S
    CEFBS_HasSIMD128, // DIV_F64x2
    CEFBS_HasSIMD128, // DIV_F64x2_S
    CEFBS_None, // DIV_S_I32
    CEFBS_None, // DIV_S_I32_S
    CEFBS_None, // DIV_S_I64
    CEFBS_None, // DIV_S_I64_S
    CEFBS_None, // DIV_U_I32
    CEFBS_None, // DIV_U_I32_S
    CEFBS_None, // DIV_U_I64
    CEFBS_None, // DIV_U_I64_S
    CEFBS_HasSIMD128, // DOT
    CEFBS_HasSIMD128, // DOT_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // DROP_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // DROP_EXNREF_S
    CEFBS_HasReferenceTypes, // DROP_EXTERNREF
    CEFBS_HasReferenceTypes, // DROP_EXTERNREF_S
    CEFBS_None, // DROP_F32
    CEFBS_None, // DROP_F32_S
    CEFBS_None, // DROP_F64
    CEFBS_None, // DROP_F64_S
    CEFBS_HasReferenceTypes, // DROP_FUNCREF
    CEFBS_HasReferenceTypes, // DROP_FUNCREF_S
    CEFBS_None, // DROP_I32
    CEFBS_None, // DROP_I32_S
    CEFBS_None, // DROP_I64
    CEFBS_None, // DROP_I64_S
    CEFBS_HasSIMD128, // DROP_V128
    CEFBS_HasSIMD128, // DROP_V128_S
    CEFBS_None, // ELSE
    CEFBS_None, // ELSE_S
    CEFBS_None, // END
    CEFBS_None, // END_BLOCK
    CEFBS_None, // END_BLOCK_S
    CEFBS_None, // END_FUNCTION
    CEFBS_None, // END_FUNCTION_S
    CEFBS_None, // END_IF
    CEFBS_None, // END_IF_S
    CEFBS_None, // END_LOOP
    CEFBS_None, // END_LOOP_S
    CEFBS_None, // END_S
    CEFBS_HasExceptionHandling, // END_TRY
    CEFBS_HasExceptionHandling, // END_TRY_S
    CEFBS_HasExceptionHandling, // END_TRY_TABLE
    CEFBS_HasExceptionHandling, // END_TRY_TABLE_S
    CEFBS_None, // EQZ_I32
    CEFBS_None, // EQZ_I32_S
    CEFBS_None, // EQZ_I64
    CEFBS_None, // EQZ_I64_S
    CEFBS_HasSIMD128_HasFP16, // EQ_F16x8
    CEFBS_HasSIMD128_HasFP16, // EQ_F16x8_S
    CEFBS_None, // EQ_F32
    CEFBS_None, // EQ_F32_S
    CEFBS_HasSIMD128, // EQ_F32x4
    CEFBS_HasSIMD128, // EQ_F32x4_S
    CEFBS_None, // EQ_F64
    CEFBS_None, // EQ_F64_S
    CEFBS_HasSIMD128, // EQ_F64x2
    CEFBS_HasSIMD128, // EQ_F64x2_S
    CEFBS_HasSIMD128, // EQ_I16x8
    CEFBS_HasSIMD128, // EQ_I16x8_S
    CEFBS_None, // EQ_I32
    CEFBS_None, // EQ_I32_S
    CEFBS_HasSIMD128, // EQ_I32x4
    CEFBS_HasSIMD128, // EQ_I32x4_S
    CEFBS_None, // EQ_I64
    CEFBS_None, // EQ_I64_S
    CEFBS_HasSIMD128, // EQ_I64x2
    CEFBS_HasSIMD128, // EQ_I64x2_S
    CEFBS_HasSIMD128, // EQ_I8x16
    CEFBS_HasSIMD128, // EQ_I8x16_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I16x8
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I16x8_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I32x4
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I32x4_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I64x2
    CEFBS_HasSIMD128, // EXTMUL_HIGH_S_I64x2_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I16x8
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I16x8_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I32x4
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I32x4_S
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I64x2
    CEFBS_HasSIMD128, // EXTMUL_HIGH_U_I64x2_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I16x8
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I16x8_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I32x4
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I32x4_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I64x2
    CEFBS_HasSIMD128, // EXTMUL_LOW_S_I64x2_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I16x8
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I16x8_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I32x4
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I32x4_S
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I64x2
    CEFBS_HasSIMD128, // EXTMUL_LOW_U_I64x2_S
    CEFBS_HasFP16, // EXTRACT_LANE_F16x8
    CEFBS_HasFP16, // EXTRACT_LANE_F16x8_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_F32x4
    CEFBS_HasSIMD128, // EXTRACT_LANE_F32x4_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_F64x2
    CEFBS_HasSIMD128, // EXTRACT_LANE_F64x2_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I16x8_s
    CEFBS_HasSIMD128, // EXTRACT_LANE_I16x8_s_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I16x8_u
    CEFBS_HasSIMD128, // EXTRACT_LANE_I16x8_u_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I32x4
    CEFBS_HasSIMD128, // EXTRACT_LANE_I32x4_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I64x2
    CEFBS_HasSIMD128, // EXTRACT_LANE_I64x2_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I8x16_s
    CEFBS_HasSIMD128, // EXTRACT_LANE_I8x16_s_S
    CEFBS_HasSIMD128, // EXTRACT_LANE_I8x16_u
    CEFBS_HasSIMD128, // EXTRACT_LANE_I8x16_u_S
    CEFBS_None, // F32_CONVERT_S_I32
    CEFBS_None, // F32_CONVERT_S_I32_S
    CEFBS_None, // F32_CONVERT_S_I64
    CEFBS_None, // F32_CONVERT_S_I64_S
    CEFBS_None, // F32_CONVERT_U_I32
    CEFBS_None, // F32_CONVERT_U_I32_S
    CEFBS_None, // F32_CONVERT_U_I64
    CEFBS_None, // F32_CONVERT_U_I64_S
    CEFBS_None, // F32_DEMOTE_F64
    CEFBS_None, // F32_DEMOTE_F64_S
    CEFBS_None, // F32_REINTERPRET_I32
    CEFBS_None, // F32_REINTERPRET_I32_S
    CEFBS_None, // F64_CONVERT_S_I32
    CEFBS_None, // F64_CONVERT_S_I32_S
    CEFBS_None, // F64_CONVERT_S_I64
    CEFBS_None, // F64_CONVERT_S_I64_S
    CEFBS_None, // F64_CONVERT_U_I32
    CEFBS_None, // F64_CONVERT_U_I32_S
    CEFBS_None, // F64_CONVERT_U_I64
    CEFBS_None, // F64_CONVERT_U_I64_S
    CEFBS_None, // F64_PROMOTE_F32
    CEFBS_None, // F64_PROMOTE_F32_S
    CEFBS_None, // F64_REINTERPRET_I64
    CEFBS_None, // F64_REINTERPRET_I64_S
    CEFBS_None, // FALLTHROUGH_RETURN
    CEFBS_None, // FALLTHROUGH_RETURN_S
    CEFBS_HasSIMD128_HasFP16, // FLOOR_F16x8
    CEFBS_HasSIMD128_HasFP16, // FLOOR_F16x8_S
    CEFBS_None, // FLOOR_F32
    CEFBS_None, // FLOOR_F32_S
    CEFBS_HasSIMD128, // FLOOR_F32x4
    CEFBS_HasSIMD128, // FLOOR_F32x4_S
    CEFBS_None, // FLOOR_F64
    CEFBS_None, // FLOOR_F64_S
    CEFBS_HasSIMD128, // FLOOR_F64x2
    CEFBS_HasSIMD128, // FLOOR_F64x2_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I32_F32
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I32_F32_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I32_F64
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I32_F64_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I64_F32
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I64_F32_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I64_F64
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_SINT_I64_F64_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I32_F32
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I32_F32_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I32_F64
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I32_F64_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I64_F32
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I64_F32_S
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I64_F64
    CEFBS_NotHasNontrappingFPToInt, // FP_TO_UINT_I64_F64_S
    CEFBS_HasSIMD128_HasFP16, // GE_F16x8
    CEFBS_HasSIMD128_HasFP16, // GE_F16x8_S
    CEFBS_None, // GE_F32
    CEFBS_None, // GE_F32_S
    CEFBS_HasSIMD128, // GE_F32x4
    CEFBS_HasSIMD128, // GE_F32x4_S
    CEFBS_None, // GE_F64
    CEFBS_None, // GE_F64_S
    CEFBS_HasSIMD128, // GE_F64x2
    CEFBS_HasSIMD128, // GE_F64x2_S
    CEFBS_HasSIMD128, // GE_S_I16x8
    CEFBS_HasSIMD128, // GE_S_I16x8_S
    CEFBS_None, // GE_S_I32
    CEFBS_None, // GE_S_I32_S
    CEFBS_HasSIMD128, // GE_S_I32x4
    CEFBS_HasSIMD128, // GE_S_I32x4_S
    CEFBS_None, // GE_S_I64
    CEFBS_None, // GE_S_I64_S
    CEFBS_HasSIMD128, // GE_S_I64x2
    CEFBS_HasSIMD128, // GE_S_I64x2_S
    CEFBS_HasSIMD128, // GE_S_I8x16
    CEFBS_HasSIMD128, // GE_S_I8x16_S
    CEFBS_HasSIMD128, // GE_U_I16x8
    CEFBS_HasSIMD128, // GE_U_I16x8_S
    CEFBS_None, // GE_U_I32
    CEFBS_None, // GE_U_I32_S
    CEFBS_HasSIMD128, // GE_U_I32x4
    CEFBS_HasSIMD128, // GE_U_I32x4_S
    CEFBS_None, // GE_U_I64
    CEFBS_None, // GE_U_I64_S
    CEFBS_HasSIMD128, // GE_U_I8x16
    CEFBS_HasSIMD128, // GE_U_I8x16_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // GLOBAL_GET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // GLOBAL_GET_EXNREF_S
    CEFBS_HasReferenceTypes, // GLOBAL_GET_EXTERNREF
    CEFBS_HasReferenceTypes, // GLOBAL_GET_EXTERNREF_S
    CEFBS_None, // GLOBAL_GET_F32
    CEFBS_None, // GLOBAL_GET_F32_S
    CEFBS_None, // GLOBAL_GET_F64
    CEFBS_None, // GLOBAL_GET_F64_S
    CEFBS_HasReferenceTypes, // GLOBAL_GET_FUNCREF
    CEFBS_HasReferenceTypes, // GLOBAL_GET_FUNCREF_S
    CEFBS_None, // GLOBAL_GET_I32
    CEFBS_None, // GLOBAL_GET_I32_S
    CEFBS_None, // GLOBAL_GET_I64
    CEFBS_None, // GLOBAL_GET_I64_S
    CEFBS_HasSIMD128, // GLOBAL_GET_V128
    CEFBS_HasSIMD128, // GLOBAL_GET_V128_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // GLOBAL_SET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // GLOBAL_SET_EXNREF_S
    CEFBS_HasReferenceTypes, // GLOBAL_SET_EXTERNREF
    CEFBS_HasReferenceTypes, // GLOBAL_SET_EXTERNREF_S
    CEFBS_None, // GLOBAL_SET_F32
    CEFBS_None, // GLOBAL_SET_F32_S
    CEFBS_None, // GLOBAL_SET_F64
    CEFBS_None, // GLOBAL_SET_F64_S
    CEFBS_HasReferenceTypes, // GLOBAL_SET_FUNCREF
    CEFBS_HasReferenceTypes, // GLOBAL_SET_FUNCREF_S
    CEFBS_None, // GLOBAL_SET_I32
    CEFBS_None, // GLOBAL_SET_I32_S
    CEFBS_None, // GLOBAL_SET_I64
    CEFBS_None, // GLOBAL_SET_I64_S
    CEFBS_HasSIMD128, // GLOBAL_SET_V128
    CEFBS_HasSIMD128, // GLOBAL_SET_V128_S
    CEFBS_HasSIMD128_HasFP16, // GT_F16x8
    CEFBS_HasSIMD128_HasFP16, // GT_F16x8_S
    CEFBS_None, // GT_F32
    CEFBS_None, // GT_F32_S
    CEFBS_HasSIMD128, // GT_F32x4
    CEFBS_HasSIMD128, // GT_F32x4_S
    CEFBS_None, // GT_F64
    CEFBS_None, // GT_F64_S
    CEFBS_HasSIMD128, // GT_F64x2
    CEFBS_HasSIMD128, // GT_F64x2_S
    CEFBS_HasSIMD128, // GT_S_I16x8
    CEFBS_HasSIMD128, // GT_S_I16x8_S
    CEFBS_None, // GT_S_I32
    CEFBS_None, // GT_S_I32_S
    CEFBS_HasSIMD128, // GT_S_I32x4
    CEFBS_HasSIMD128, // GT_S_I32x4_S
    CEFBS_None, // GT_S_I64
    CEFBS_None, // GT_S_I64_S
    CEFBS_HasSIMD128, // GT_S_I64x2
    CEFBS_HasSIMD128, // GT_S_I64x2_S
    CEFBS_HasSIMD128, // GT_S_I8x16
    CEFBS_HasSIMD128, // GT_S_I8x16_S
    CEFBS_HasSIMD128, // GT_U_I16x8
    CEFBS_HasSIMD128, // GT_U_I16x8_S
    CEFBS_None, // GT_U_I32
    CEFBS_None, // GT_U_I32_S
    CEFBS_HasSIMD128, // GT_U_I32x4
    CEFBS_HasSIMD128, // GT_U_I32x4_S
    CEFBS_None, // GT_U_I64
    CEFBS_None, // GT_U_I64_S
    CEFBS_HasSIMD128, // GT_U_I8x16
    CEFBS_HasSIMD128, // GT_U_I8x16_S
    CEFBS_HasSignExt, // I32_EXTEND16_S_I32
    CEFBS_HasSignExt, // I32_EXTEND16_S_I32_S
    CEFBS_HasSignExt, // I32_EXTEND8_S_I32
    CEFBS_HasSignExt, // I32_EXTEND8_S_I32_S
    CEFBS_None, // I32_REINTERPRET_F32
    CEFBS_None, // I32_REINTERPRET_F32_S
    CEFBS_None, // I32_TRUNC_S_F32
    CEFBS_None, // I32_TRUNC_S_F32_S
    CEFBS_None, // I32_TRUNC_S_F64
    CEFBS_None, // I32_TRUNC_S_F64_S
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_S_SAT_F32
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_S_SAT_F32_S
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_S_SAT_F64
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_S_SAT_F64_S
    CEFBS_None, // I32_TRUNC_U_F32
    CEFBS_None, // I32_TRUNC_U_F32_S
    CEFBS_None, // I32_TRUNC_U_F64
    CEFBS_None, // I32_TRUNC_U_F64_S
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_U_SAT_F32
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_U_SAT_F32_S
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_U_SAT_F64
    CEFBS_HasNontrappingFPToInt, // I32_TRUNC_U_SAT_F64_S
    CEFBS_None, // I32_WRAP_I64
    CEFBS_None, // I32_WRAP_I64_S
    CEFBS_HasWideArithmetic, // I64_ADD128
    CEFBS_HasWideArithmetic, // I64_ADD128_S
    CEFBS_HasSignExt, // I64_EXTEND16_S_I64
    CEFBS_HasSignExt, // I64_EXTEND16_S_I64_S
    CEFBS_HasSignExt, // I64_EXTEND32_S_I64
    CEFBS_HasSignExt, // I64_EXTEND32_S_I64_S
    CEFBS_HasSignExt, // I64_EXTEND8_S_I64
    CEFBS_HasSignExt, // I64_EXTEND8_S_I64_S
    CEFBS_None, // I64_EXTEND_S_I32
    CEFBS_None, // I64_EXTEND_S_I32_S
    CEFBS_None, // I64_EXTEND_U_I32
    CEFBS_None, // I64_EXTEND_U_I32_S
    CEFBS_HasWideArithmetic, // I64_MUL_WIDE_S
    CEFBS_HasWideArithmetic, // I64_MUL_WIDE_S_S
    CEFBS_HasWideArithmetic, // I64_MUL_WIDE_U
    CEFBS_HasWideArithmetic, // I64_MUL_WIDE_U_S
    CEFBS_None, // I64_REINTERPRET_F64
    CEFBS_None, // I64_REINTERPRET_F64_S
    CEFBS_HasWideArithmetic, // I64_SUB128
    CEFBS_HasWideArithmetic, // I64_SUB128_S
    CEFBS_None, // I64_TRUNC_S_F32
    CEFBS_None, // I64_TRUNC_S_F32_S
    CEFBS_None, // I64_TRUNC_S_F64
    CEFBS_None, // I64_TRUNC_S_F64_S
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_S_SAT_F32
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_S_SAT_F32_S
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_S_SAT_F64
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_S_SAT_F64_S
    CEFBS_None, // I64_TRUNC_U_F32
    CEFBS_None, // I64_TRUNC_U_F32_S
    CEFBS_None, // I64_TRUNC_U_F64
    CEFBS_None, // I64_TRUNC_U_F64_S
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_U_SAT_F32
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_U_SAT_F32_S
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_U_SAT_F64
    CEFBS_HasNontrappingFPToInt, // I64_TRUNC_U_SAT_F64_S
    CEFBS_None, // IF
    CEFBS_None, // IF_S
    CEFBS_HasRelaxedSIMD, // LANESELECT_I16x8
    CEFBS_HasRelaxedSIMD, // LANESELECT_I16x8_S
    CEFBS_HasRelaxedSIMD, // LANESELECT_I32x4
    CEFBS_HasRelaxedSIMD, // LANESELECT_I32x4_S
    CEFBS_HasRelaxedSIMD, // LANESELECT_I64x2
    CEFBS_HasRelaxedSIMD, // LANESELECT_I64x2_S
    CEFBS_HasRelaxedSIMD, // LANESELECT_I8x16
    CEFBS_HasRelaxedSIMD, // LANESELECT_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // LE_F16x8
    CEFBS_HasSIMD128_HasFP16, // LE_F16x8_S
    CEFBS_None, // LE_F32
    CEFBS_None, // LE_F32_S
    CEFBS_HasSIMD128, // LE_F32x4
    CEFBS_HasSIMD128, // LE_F32x4_S
    CEFBS_None, // LE_F64
    CEFBS_None, // LE_F64_S
    CEFBS_HasSIMD128, // LE_F64x2
    CEFBS_HasSIMD128, // LE_F64x2_S
    CEFBS_HasSIMD128, // LE_S_I16x8
    CEFBS_HasSIMD128, // LE_S_I16x8_S
    CEFBS_None, // LE_S_I32
    CEFBS_None, // LE_S_I32_S
    CEFBS_HasSIMD128, // LE_S_I32x4
    CEFBS_HasSIMD128, // LE_S_I32x4_S
    CEFBS_None, // LE_S_I64
    CEFBS_None, // LE_S_I64_S
    CEFBS_HasSIMD128, // LE_S_I64x2
    CEFBS_HasSIMD128, // LE_S_I64x2_S
    CEFBS_HasSIMD128, // LE_S_I8x16
    CEFBS_HasSIMD128, // LE_S_I8x16_S
    CEFBS_HasSIMD128, // LE_U_I16x8
    CEFBS_HasSIMD128, // LE_U_I16x8_S
    CEFBS_None, // LE_U_I32
    CEFBS_None, // LE_U_I32_S
    CEFBS_HasSIMD128, // LE_U_I32x4
    CEFBS_HasSIMD128, // LE_U_I32x4_S
    CEFBS_None, // LE_U_I64
    CEFBS_None, // LE_U_I64_S
    CEFBS_HasSIMD128, // LE_U_I8x16
    CEFBS_HasSIMD128, // LE_U_I8x16_S
    CEFBS_HasSIMD128, // LOAD16_SPLAT_A32
    CEFBS_HasSIMD128, // LOAD16_SPLAT_A32_S
    CEFBS_HasSIMD128, // LOAD16_SPLAT_A64
    CEFBS_HasSIMD128, // LOAD16_SPLAT_A64_S
    CEFBS_None, // LOAD16_S_I32_A32
    CEFBS_None, // LOAD16_S_I32_A32_S
    CEFBS_None, // LOAD16_S_I32_A64
    CEFBS_None, // LOAD16_S_I32_A64_S
    CEFBS_None, // LOAD16_S_I64_A32
    CEFBS_None, // LOAD16_S_I64_A32_S
    CEFBS_None, // LOAD16_S_I64_A64
    CEFBS_None, // LOAD16_S_I64_A64_S
    CEFBS_None, // LOAD16_U_I32_A32
    CEFBS_None, // LOAD16_U_I32_A32_S
    CEFBS_None, // LOAD16_U_I32_A64
    CEFBS_None, // LOAD16_U_I32_A64_S
    CEFBS_None, // LOAD16_U_I64_A32
    CEFBS_None, // LOAD16_U_I64_A32_S
    CEFBS_None, // LOAD16_U_I64_A64
    CEFBS_None, // LOAD16_U_I64_A64_S
    CEFBS_HasSIMD128, // LOAD32_SPLAT_A32
    CEFBS_HasSIMD128, // LOAD32_SPLAT_A32_S
    CEFBS_HasSIMD128, // LOAD32_SPLAT_A64
    CEFBS_HasSIMD128, // LOAD32_SPLAT_A64_S
    CEFBS_None, // LOAD32_S_I64_A32
    CEFBS_None, // LOAD32_S_I64_A32_S
    CEFBS_None, // LOAD32_S_I64_A64
    CEFBS_None, // LOAD32_S_I64_A64_S
    CEFBS_None, // LOAD32_U_I64_A32
    CEFBS_None, // LOAD32_U_I64_A32_S
    CEFBS_None, // LOAD32_U_I64_A64
    CEFBS_None, // LOAD32_U_I64_A64_S
    CEFBS_HasSIMD128, // LOAD64_SPLAT_A32
    CEFBS_HasSIMD128, // LOAD64_SPLAT_A32_S
    CEFBS_HasSIMD128, // LOAD64_SPLAT_A64
    CEFBS_HasSIMD128, // LOAD64_SPLAT_A64_S
    CEFBS_HasSIMD128, // LOAD8_SPLAT_A32
    CEFBS_HasSIMD128, // LOAD8_SPLAT_A32_S
    CEFBS_HasSIMD128, // LOAD8_SPLAT_A64
    CEFBS_HasSIMD128, // LOAD8_SPLAT_A64_S
    CEFBS_None, // LOAD8_S_I32_A32
    CEFBS_None, // LOAD8_S_I32_A32_S
    CEFBS_None, // LOAD8_S_I32_A64
    CEFBS_None, // LOAD8_S_I32_A64_S
    CEFBS_None, // LOAD8_S_I64_A32
    CEFBS_None, // LOAD8_S_I64_A32_S
    CEFBS_None, // LOAD8_S_I64_A64
    CEFBS_None, // LOAD8_S_I64_A64_S
    CEFBS_None, // LOAD8_U_I32_A32
    CEFBS_None, // LOAD8_U_I32_A32_S
    CEFBS_None, // LOAD8_U_I32_A64
    CEFBS_None, // LOAD8_U_I32_A64_S
    CEFBS_None, // LOAD8_U_I64_A32
    CEFBS_None, // LOAD8_U_I64_A32_S
    CEFBS_None, // LOAD8_U_I64_A64
    CEFBS_None, // LOAD8_U_I64_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I16x8_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I16x8_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I16x8_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I16x8_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I32x4_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I32x4_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I32x4_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I32x4_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I64x2_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I64x2_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I64x2_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_S_I64x2_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I16x8_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I16x8_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I16x8_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I16x8_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I32x4_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I32x4_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I32x4_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I32x4_A64_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I64x2_A32
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I64x2_A32_S
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I64x2_A64
    CEFBS_HasSIMD128, // LOAD_EXTEND_U_I64x2_A64_S
    CEFBS_HasFP16, // LOAD_F16_F32_A32
    CEFBS_HasFP16, // LOAD_F16_F32_A32_S
    CEFBS_HasFP16, // LOAD_F16_F32_A64
    CEFBS_HasFP16, // LOAD_F16_F32_A64_S
    CEFBS_None, // LOAD_F32_A32
    CEFBS_None, // LOAD_F32_A32_S
    CEFBS_None, // LOAD_F32_A64
    CEFBS_None, // LOAD_F32_A64_S
    CEFBS_None, // LOAD_F64_A32
    CEFBS_None, // LOAD_F64_A32_S
    CEFBS_None, // LOAD_F64_A64
    CEFBS_None, // LOAD_F64_A64_S
    CEFBS_None, // LOAD_I32_A32
    CEFBS_None, // LOAD_I32_A32_S
    CEFBS_None, // LOAD_I32_A64
    CEFBS_None, // LOAD_I32_A64_S
    CEFBS_None, // LOAD_I64_A32
    CEFBS_None, // LOAD_I64_A32_S
    CEFBS_None, // LOAD_I64_A64
    CEFBS_None, // LOAD_I64_A64_S
    CEFBS_HasSIMD128, // LOAD_LANE_16_A32
    CEFBS_HasSIMD128, // LOAD_LANE_16_A32_S
    CEFBS_HasSIMD128, // LOAD_LANE_16_A64
    CEFBS_HasSIMD128, // LOAD_LANE_16_A64_S
    CEFBS_HasSIMD128, // LOAD_LANE_32_A32
    CEFBS_HasSIMD128, // LOAD_LANE_32_A32_S
    CEFBS_HasSIMD128, // LOAD_LANE_32_A64
    CEFBS_HasSIMD128, // LOAD_LANE_32_A64_S
    CEFBS_HasSIMD128, // LOAD_LANE_64_A32
    CEFBS_HasSIMD128, // LOAD_LANE_64_A32_S
    CEFBS_HasSIMD128, // LOAD_LANE_64_A64
    CEFBS_HasSIMD128, // LOAD_LANE_64_A64_S
    CEFBS_HasSIMD128, // LOAD_LANE_8_A32
    CEFBS_HasSIMD128, // LOAD_LANE_8_A32_S
    CEFBS_HasSIMD128, // LOAD_LANE_8_A64
    CEFBS_HasSIMD128, // LOAD_LANE_8_A64_S
    CEFBS_HasSIMD128, // LOAD_V128_A32
    CEFBS_HasSIMD128, // LOAD_V128_A32_S
    CEFBS_HasSIMD128, // LOAD_V128_A64
    CEFBS_HasSIMD128, // LOAD_V128_A64_S
    CEFBS_HasSIMD128, // LOAD_ZERO_32_A32
    CEFBS_HasSIMD128, // LOAD_ZERO_32_A32_S
    CEFBS_HasSIMD128, // LOAD_ZERO_32_A64
    CEFBS_HasSIMD128, // LOAD_ZERO_32_A64_S
    CEFBS_HasSIMD128, // LOAD_ZERO_64_A32
    CEFBS_HasSIMD128, // LOAD_ZERO_64_A32_S
    CEFBS_HasSIMD128, // LOAD_ZERO_64_A64
    CEFBS_HasSIMD128, // LOAD_ZERO_64_A64_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_GET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_GET_EXNREF_S
    CEFBS_HasReferenceTypes, // LOCAL_GET_EXTERNREF
    CEFBS_HasReferenceTypes, // LOCAL_GET_EXTERNREF_S
    CEFBS_None, // LOCAL_GET_F32
    CEFBS_None, // LOCAL_GET_F32_S
    CEFBS_None, // LOCAL_GET_F64
    CEFBS_None, // LOCAL_GET_F64_S
    CEFBS_HasReferenceTypes, // LOCAL_GET_FUNCREF
    CEFBS_HasReferenceTypes, // LOCAL_GET_FUNCREF_S
    CEFBS_None, // LOCAL_GET_I32
    CEFBS_None, // LOCAL_GET_I32_S
    CEFBS_None, // LOCAL_GET_I64
    CEFBS_None, // LOCAL_GET_I64_S
    CEFBS_HasSIMD128, // LOCAL_GET_V128
    CEFBS_HasSIMD128, // LOCAL_GET_V128_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_SET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_SET_EXNREF_S
    CEFBS_HasReferenceTypes, // LOCAL_SET_EXTERNREF
    CEFBS_HasReferenceTypes, // LOCAL_SET_EXTERNREF_S
    CEFBS_None, // LOCAL_SET_F32
    CEFBS_None, // LOCAL_SET_F32_S
    CEFBS_None, // LOCAL_SET_F64
    CEFBS_None, // LOCAL_SET_F64_S
    CEFBS_HasReferenceTypes, // LOCAL_SET_FUNCREF
    CEFBS_HasReferenceTypes, // LOCAL_SET_FUNCREF_S
    CEFBS_None, // LOCAL_SET_I32
    CEFBS_None, // LOCAL_SET_I32_S
    CEFBS_None, // LOCAL_SET_I64
    CEFBS_None, // LOCAL_SET_I64_S
    CEFBS_HasSIMD128, // LOCAL_SET_V128
    CEFBS_HasSIMD128, // LOCAL_SET_V128_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_TEE_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // LOCAL_TEE_EXNREF_S
    CEFBS_HasReferenceTypes, // LOCAL_TEE_EXTERNREF
    CEFBS_HasReferenceTypes, // LOCAL_TEE_EXTERNREF_S
    CEFBS_None, // LOCAL_TEE_F32
    CEFBS_None, // LOCAL_TEE_F32_S
    CEFBS_None, // LOCAL_TEE_F64
    CEFBS_None, // LOCAL_TEE_F64_S
    CEFBS_HasReferenceTypes, // LOCAL_TEE_FUNCREF
    CEFBS_HasReferenceTypes, // LOCAL_TEE_FUNCREF_S
    CEFBS_None, // LOCAL_TEE_I32
    CEFBS_None, // LOCAL_TEE_I32_S
    CEFBS_None, // LOCAL_TEE_I64
    CEFBS_None, // LOCAL_TEE_I64_S
    CEFBS_HasSIMD128, // LOCAL_TEE_V128
    CEFBS_HasSIMD128, // LOCAL_TEE_V128_S
    CEFBS_None, // LOOP
    CEFBS_None, // LOOP_S
    CEFBS_HasSIMD128_HasFP16, // LT_F16x8
    CEFBS_HasSIMD128_HasFP16, // LT_F16x8_S
    CEFBS_None, // LT_F32
    CEFBS_None, // LT_F32_S
    CEFBS_HasSIMD128, // LT_F32x4
    CEFBS_HasSIMD128, // LT_F32x4_S
    CEFBS_None, // LT_F64
    CEFBS_None, // LT_F64_S
    CEFBS_HasSIMD128, // LT_F64x2
    CEFBS_HasSIMD128, // LT_F64x2_S
    CEFBS_HasSIMD128, // LT_S_I16x8
    CEFBS_HasSIMD128, // LT_S_I16x8_S
    CEFBS_None, // LT_S_I32
    CEFBS_None, // LT_S_I32_S
    CEFBS_HasSIMD128, // LT_S_I32x4
    CEFBS_HasSIMD128, // LT_S_I32x4_S
    CEFBS_None, // LT_S_I64
    CEFBS_None, // LT_S_I64_S
    CEFBS_HasSIMD128, // LT_S_I64x2
    CEFBS_HasSIMD128, // LT_S_I64x2_S
    CEFBS_HasSIMD128, // LT_S_I8x16
    CEFBS_HasSIMD128, // LT_S_I8x16_S
    CEFBS_HasSIMD128, // LT_U_I16x8
    CEFBS_HasSIMD128, // LT_U_I16x8_S
    CEFBS_None, // LT_U_I32
    CEFBS_None, // LT_U_I32_S
    CEFBS_HasSIMD128, // LT_U_I32x4
    CEFBS_HasSIMD128, // LT_U_I32x4_S
    CEFBS_None, // LT_U_I64
    CEFBS_None, // LT_U_I64_S
    CEFBS_HasSIMD128, // LT_U_I8x16
    CEFBS_HasSIMD128, // LT_U_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // MADD_F16x8
    CEFBS_HasSIMD128_HasFP16, // MADD_F16x8_S
    CEFBS_HasSIMD128_HasRelaxedSIMD, // MADD_F32x4
    CEFBS_HasSIMD128_HasRelaxedSIMD, // MADD_F32x4_S
    CEFBS_HasSIMD128_HasRelaxedSIMD, // MADD_F64x2
    CEFBS_HasSIMD128_HasRelaxedSIMD, // MADD_F64x2_S
    CEFBS_HasSIMD128_HasFP16, // MAX_F16x8
    CEFBS_HasSIMD128_HasFP16, // MAX_F16x8_S
    CEFBS_None, // MAX_F32
    CEFBS_None, // MAX_F32_S
    CEFBS_HasSIMD128, // MAX_F32x4
    CEFBS_HasSIMD128, // MAX_F32x4_S
    CEFBS_None, // MAX_F64
    CEFBS_None, // MAX_F64_S
    CEFBS_HasSIMD128, // MAX_F64x2
    CEFBS_HasSIMD128, // MAX_F64x2_S
    CEFBS_HasSIMD128, // MAX_S_I16x8
    CEFBS_HasSIMD128, // MAX_S_I16x8_S
    CEFBS_HasSIMD128, // MAX_S_I32x4
    CEFBS_HasSIMD128, // MAX_S_I32x4_S
    CEFBS_HasSIMD128, // MAX_S_I8x16
    CEFBS_HasSIMD128, // MAX_S_I8x16_S
    CEFBS_HasSIMD128, // MAX_U_I16x8
    CEFBS_HasSIMD128, // MAX_U_I16x8_S
    CEFBS_HasSIMD128, // MAX_U_I32x4
    CEFBS_HasSIMD128, // MAX_U_I32x4_S
    CEFBS_HasSIMD128, // MAX_U_I8x16
    CEFBS_HasSIMD128, // MAX_U_I8x16_S
    CEFBS_HasBulkMemoryOpt, // MEMCPY_A32
    CEFBS_HasBulkMemoryOpt, // MEMCPY_A32_S
    CEFBS_HasBulkMemoryOpt, // MEMCPY_A64
    CEFBS_HasBulkMemoryOpt, // MEMCPY_A64_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_NOTIFY_A32
    CEFBS_HasAtomics, // MEMORY_ATOMIC_NOTIFY_A32_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_NOTIFY_A64
    CEFBS_HasAtomics, // MEMORY_ATOMIC_NOTIFY_A64_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT32_A32
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT32_A32_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT32_A64
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT32_A64_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT64_A32
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT64_A32_S
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT64_A64
    CEFBS_HasAtomics, // MEMORY_ATOMIC_WAIT64_A64_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_COPY_A32
    CEFBS_HasBulkMemoryOpt, // MEMORY_COPY_A32_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_COPY_A64
    CEFBS_HasBulkMemoryOpt, // MEMORY_COPY_A64_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_FILL_A32
    CEFBS_HasBulkMemoryOpt, // MEMORY_FILL_A32_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_FILL_A64
    CEFBS_HasBulkMemoryOpt, // MEMORY_FILL_A64_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_INIT_A32
    CEFBS_HasBulkMemoryOpt, // MEMORY_INIT_A32_S
    CEFBS_HasBulkMemoryOpt, // MEMORY_INIT_A64
    CEFBS_HasBulkMemoryOpt, // MEMORY_INIT_A64_S
    CEFBS_HasBulkMemoryOpt, // MEMSET_A32
    CEFBS_HasBulkMemoryOpt, // MEMSET_A32_S
    CEFBS_HasBulkMemoryOpt, // MEMSET_A64
    CEFBS_HasBulkMemoryOpt, // MEMSET_A64_S
    CEFBS_HasSIMD128_HasFP16, // MIN_F16x8
    CEFBS_HasSIMD128_HasFP16, // MIN_F16x8_S
    CEFBS_None, // MIN_F32
    CEFBS_None, // MIN_F32_S
    CEFBS_HasSIMD128, // MIN_F32x4
    CEFBS_HasSIMD128, // MIN_F32x4_S
    CEFBS_None, // MIN_F64
    CEFBS_None, // MIN_F64_S
    CEFBS_HasSIMD128, // MIN_F64x2
    CEFBS_HasSIMD128, // MIN_F64x2_S
    CEFBS_HasSIMD128, // MIN_S_I16x8
    CEFBS_HasSIMD128, // MIN_S_I16x8_S
    CEFBS_HasSIMD128, // MIN_S_I32x4
    CEFBS_HasSIMD128, // MIN_S_I32x4_S
    CEFBS_HasSIMD128, // MIN_S_I8x16
    CEFBS_HasSIMD128, // MIN_S_I8x16_S
    CEFBS_HasSIMD128, // MIN_U_I16x8
    CEFBS_HasSIMD128, // MIN_U_I16x8_S
    CEFBS_HasSIMD128, // MIN_U_I32x4
    CEFBS_HasSIMD128, // MIN_U_I32x4_S
    CEFBS_HasSIMD128, // MIN_U_I8x16
    CEFBS_HasSIMD128, // MIN_U_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // MUL_F16x8
    CEFBS_HasSIMD128_HasFP16, // MUL_F16x8_S
    CEFBS_None, // MUL_F32
    CEFBS_None, // MUL_F32_S
    CEFBS_HasSIMD128, // MUL_F32x4
    CEFBS_HasSIMD128, // MUL_F32x4_S
    CEFBS_None, // MUL_F64
    CEFBS_None, // MUL_F64_S
    CEFBS_HasSIMD128, // MUL_F64x2
    CEFBS_HasSIMD128, // MUL_F64x2_S
    CEFBS_HasSIMD128, // MUL_I16x8
    CEFBS_HasSIMD128, // MUL_I16x8_S
    CEFBS_None, // MUL_I32
    CEFBS_None, // MUL_I32_S
    CEFBS_HasSIMD128, // MUL_I32x4
    CEFBS_HasSIMD128, // MUL_I32x4_S
    CEFBS_None, // MUL_I64
    CEFBS_None, // MUL_I64_S
    CEFBS_HasSIMD128, // MUL_I64x2
    CEFBS_HasSIMD128, // MUL_I64x2_S
    CEFBS_HasSIMD128, // NARROW_S_I16x8
    CEFBS_HasSIMD128, // NARROW_S_I16x8_S
    CEFBS_HasSIMD128, // NARROW_S_I8x16
    CEFBS_HasSIMD128, // NARROW_S_I8x16_S
    CEFBS_HasSIMD128, // NARROW_U_I16x8
    CEFBS_HasSIMD128, // NARROW_U_I16x8_S
    CEFBS_HasSIMD128, // NARROW_U_I8x16
    CEFBS_HasSIMD128, // NARROW_U_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // NEAREST_F16x8
    CEFBS_HasSIMD128_HasFP16, // NEAREST_F16x8_S
    CEFBS_None, // NEAREST_F32
    CEFBS_None, // NEAREST_F32_S
    CEFBS_HasSIMD128, // NEAREST_F32x4
    CEFBS_HasSIMD128, // NEAREST_F32x4_S
    CEFBS_None, // NEAREST_F64
    CEFBS_None, // NEAREST_F64_S
    CEFBS_HasSIMD128, // NEAREST_F64x2
    CEFBS_HasSIMD128, // NEAREST_F64x2_S
    CEFBS_HasSIMD128_HasFP16, // NEG_F16x8
    CEFBS_HasSIMD128_HasFP16, // NEG_F16x8_S
    CEFBS_None, // NEG_F32
    CEFBS_None, // NEG_F32_S
    CEFBS_HasSIMD128, // NEG_F32x4
    CEFBS_HasSIMD128, // NEG_F32x4_S
    CEFBS_None, // NEG_F64
    CEFBS_None, // NEG_F64_S
    CEFBS_HasSIMD128, // NEG_F64x2
    CEFBS_HasSIMD128, // NEG_F64x2_S
    CEFBS_HasSIMD128, // NEG_I16x8
    CEFBS_HasSIMD128, // NEG_I16x8_S
    CEFBS_HasSIMD128, // NEG_I32x4
    CEFBS_HasSIMD128, // NEG_I32x4_S
    CEFBS_HasSIMD128, // NEG_I64x2
    CEFBS_HasSIMD128, // NEG_I64x2_S
    CEFBS_HasSIMD128, // NEG_I8x16
    CEFBS_HasSIMD128, // NEG_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // NE_F16x8
    CEFBS_HasSIMD128_HasFP16, // NE_F16x8_S
    CEFBS_None, // NE_F32
    CEFBS_None, // NE_F32_S
    CEFBS_HasSIMD128, // NE_F32x4
    CEFBS_HasSIMD128, // NE_F32x4_S
    CEFBS_None, // NE_F64
    CEFBS_None, // NE_F64_S
    CEFBS_HasSIMD128, // NE_F64x2
    CEFBS_HasSIMD128, // NE_F64x2_S
    CEFBS_HasSIMD128, // NE_I16x8
    CEFBS_HasSIMD128, // NE_I16x8_S
    CEFBS_None, // NE_I32
    CEFBS_None, // NE_I32_S
    CEFBS_HasSIMD128, // NE_I32x4
    CEFBS_HasSIMD128, // NE_I32x4_S
    CEFBS_None, // NE_I64
    CEFBS_None, // NE_I64_S
    CEFBS_HasSIMD128, // NE_I64x2
    CEFBS_HasSIMD128, // NE_I64x2_S
    CEFBS_HasSIMD128, // NE_I8x16
    CEFBS_HasSIMD128, // NE_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // NMADD_F16x8
    CEFBS_HasSIMD128_HasFP16, // NMADD_F16x8_S
    CEFBS_HasSIMD128_HasRelaxedSIMD, // NMADD_F32x4
    CEFBS_HasSIMD128_HasRelaxedSIMD, // NMADD_F32x4_S
    CEFBS_HasSIMD128_HasRelaxedSIMD, // NMADD_F64x2
    CEFBS_HasSIMD128_HasRelaxedSIMD, // NMADD_F64x2_S
    CEFBS_None, // NOP
    CEFBS_None, // NOP_S
    CEFBS_HasSIMD128, // NOT
    CEFBS_HasSIMD128, // NOT_S
    CEFBS_HasSIMD128, // OR
    CEFBS_None, // OR_I32
    CEFBS_None, // OR_I32_S
    CEFBS_None, // OR_I64
    CEFBS_None, // OR_I64_S
    CEFBS_HasSIMD128, // OR_S
    CEFBS_HasSIMD128_HasFP16, // PMAX_F16x8
    CEFBS_HasSIMD128_HasFP16, // PMAX_F16x8_S
    CEFBS_HasSIMD128, // PMAX_F32x4
    CEFBS_HasSIMD128, // PMAX_F32x4_S
    CEFBS_HasSIMD128, // PMAX_F64x2
    CEFBS_HasSIMD128, // PMAX_F64x2_S
    CEFBS_HasSIMD128_HasFP16, // PMIN_F16x8
    CEFBS_HasSIMD128_HasFP16, // PMIN_F16x8_S
    CEFBS_HasSIMD128, // PMIN_F32x4
    CEFBS_HasSIMD128, // PMIN_F32x4_S
    CEFBS_HasSIMD128, // PMIN_F64x2
    CEFBS_HasSIMD128, // PMIN_F64x2_S
    CEFBS_None, // POPCNT_I32
    CEFBS_None, // POPCNT_I32_S
    CEFBS_None, // POPCNT_I64
    CEFBS_None, // POPCNT_I64_S
    CEFBS_HasSIMD128, // POPCNT_I8x16
    CEFBS_HasSIMD128, // POPCNT_I8x16_S
    CEFBS_HasSIMD128, // Q15MULR_SAT_S_I16x8
    CEFBS_HasSIMD128, // Q15MULR_SAT_S_I16x8_S
    CEFBS_HasReferenceTypes, // REF_FUNC
    CEFBS_HasReferenceTypes, // REF_FUNC_S
    CEFBS_HasReferenceTypes, // REF_IS_NULL_EXNREF
    CEFBS_HasReferenceTypes, // REF_IS_NULL_EXNREF_S
    CEFBS_HasReferenceTypes, // REF_IS_NULL_EXTERNREF
    CEFBS_HasReferenceTypes, // REF_IS_NULL_EXTERNREF_S
    CEFBS_HasReferenceTypes, // REF_IS_NULL_FUNCREF
    CEFBS_HasReferenceTypes, // REF_IS_NULL_FUNCREF_S
    CEFBS_HasReferenceTypes, // REF_NULL_EXNREF
    CEFBS_HasReferenceTypes, // REF_NULL_EXNREF_S
    CEFBS_HasReferenceTypes, // REF_NULL_EXTERNREF
    CEFBS_HasReferenceTypes, // REF_NULL_EXTERNREF_S
    CEFBS_HasReferenceTypes, // REF_NULL_FUNCREF
    CEFBS_HasReferenceTypes, // REF_NULL_FUNCREF_S
    CEFBS_HasGC, // REF_TEST_FUNCREF
    CEFBS_HasGC, // REF_TEST_FUNCREF_S
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT_ADD
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT_ADD_S
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT_BFLOAT
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT_BFLOAT_S
    CEFBS_HasRelaxedSIMD, // RELAXED_DOT_S
    CEFBS_HasRelaxedSIMD, // RELAXED_Q15MULR_S_I16x8
    CEFBS_HasRelaxedSIMD, // RELAXED_Q15MULR_S_I16x8_S
    CEFBS_HasRelaxedSIMD, // RELAXED_SWIZZLE
    CEFBS_HasRelaxedSIMD, // RELAXED_SWIZZLE_S
    CEFBS_None, // REM_S_I32
    CEFBS_None, // REM_S_I32_S
    CEFBS_None, // REM_S_I64
    CEFBS_None, // REM_S_I64_S
    CEFBS_None, // REM_U_I32
    CEFBS_None, // REM_U_I32_S
    CEFBS_None, // REM_U_I64
    CEFBS_None, // REM_U_I64_S
    CEFBS_HasFP16, // REPLACE_LANE_F16x8
    CEFBS_HasFP16, // REPLACE_LANE_F16x8_S
    CEFBS_HasSIMD128, // REPLACE_LANE_F32x4
    CEFBS_HasSIMD128, // REPLACE_LANE_F32x4_S
    CEFBS_HasSIMD128, // REPLACE_LANE_F64x2
    CEFBS_HasSIMD128, // REPLACE_LANE_F64x2_S
    CEFBS_HasSIMD128, // REPLACE_LANE_I16x8
    CEFBS_HasSIMD128, // REPLACE_LANE_I16x8_S
    CEFBS_HasSIMD128, // REPLACE_LANE_I32x4
    CEFBS_HasSIMD128, // REPLACE_LANE_I32x4_S
    CEFBS_HasSIMD128, // REPLACE_LANE_I64x2
    CEFBS_HasSIMD128, // REPLACE_LANE_I64x2_S
    CEFBS_HasSIMD128, // REPLACE_LANE_I8x16
    CEFBS_HasSIMD128, // REPLACE_LANE_I8x16_S
    CEFBS_HasExceptionHandling, // RETHROW
    CEFBS_HasExceptionHandling, // RETHROW_S
    CEFBS_None, // RETURN
    CEFBS_None, // RETURN_S
    CEFBS_HasTailCall, // RET_CALL
    CEFBS_HasTailCall, // RET_CALL_INDIRECT
    CEFBS_HasTailCall, // RET_CALL_INDIRECT_S
    CEFBS_HasTailCall, // RET_CALL_S
    CEFBS_None, // ROTL_I32
    CEFBS_None, // ROTL_I32_S
    CEFBS_None, // ROTL_I64
    CEFBS_None, // ROTL_I64_S
    CEFBS_None, // ROTR_I32
    CEFBS_None, // ROTR_I32_S
    CEFBS_None, // ROTR_I64
    CEFBS_None, // ROTR_I64_S
    CEFBS_HasReferenceTypes, // SELECT_EXNREF
    CEFBS_HasReferenceTypes, // SELECT_EXNREF_S
    CEFBS_HasReferenceTypes, // SELECT_EXTERNREF
    CEFBS_HasReferenceTypes, // SELECT_EXTERNREF_S
    CEFBS_None, // SELECT_F32
    CEFBS_None, // SELECT_F32_S
    CEFBS_None, // SELECT_F64
    CEFBS_None, // SELECT_F64_S
    CEFBS_HasReferenceTypes, // SELECT_FUNCREF
    CEFBS_HasReferenceTypes, // SELECT_FUNCREF_S
    CEFBS_None, // SELECT_I32
    CEFBS_None, // SELECT_I32_S
    CEFBS_None, // SELECT_I64
    CEFBS_None, // SELECT_I64_S
    CEFBS_None, // SELECT_V128
    CEFBS_None, // SELECT_V128_S
    CEFBS_HasSIMD128, // SHL_I16x8
    CEFBS_HasSIMD128, // SHL_I16x8_S
    CEFBS_None, // SHL_I32
    CEFBS_None, // SHL_I32_S
    CEFBS_HasSIMD128, // SHL_I32x4
    CEFBS_HasSIMD128, // SHL_I32x4_S
    CEFBS_None, // SHL_I64
    CEFBS_None, // SHL_I64_S
    CEFBS_HasSIMD128, // SHL_I64x2
    CEFBS_HasSIMD128, // SHL_I64x2_S
    CEFBS_HasSIMD128, // SHL_I8x16
    CEFBS_HasSIMD128, // SHL_I8x16_S
    CEFBS_HasSIMD128, // SHR_S_I16x8
    CEFBS_HasSIMD128, // SHR_S_I16x8_S
    CEFBS_None, // SHR_S_I32
    CEFBS_None, // SHR_S_I32_S
    CEFBS_HasSIMD128, // SHR_S_I32x4
    CEFBS_HasSIMD128, // SHR_S_I32x4_S
    CEFBS_None, // SHR_S_I64
    CEFBS_None, // SHR_S_I64_S
    CEFBS_HasSIMD128, // SHR_S_I64x2
    CEFBS_HasSIMD128, // SHR_S_I64x2_S
    CEFBS_HasSIMD128, // SHR_S_I8x16
    CEFBS_HasSIMD128, // SHR_S_I8x16_S
    CEFBS_HasSIMD128, // SHR_U_I16x8
    CEFBS_HasSIMD128, // SHR_U_I16x8_S
    CEFBS_None, // SHR_U_I32
    CEFBS_None, // SHR_U_I32_S
    CEFBS_HasSIMD128, // SHR_U_I32x4
    CEFBS_HasSIMD128, // SHR_U_I32x4_S
    CEFBS_None, // SHR_U_I64
    CEFBS_None, // SHR_U_I64_S
    CEFBS_HasSIMD128, // SHR_U_I64x2
    CEFBS_HasSIMD128, // SHR_U_I64x2_S
    CEFBS_HasSIMD128, // SHR_U_I8x16
    CEFBS_HasSIMD128, // SHR_U_I8x16_S
    CEFBS_HasSIMD128, // SHUFFLE
    CEFBS_HasSIMD128, // SHUFFLE_S
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMAX_F32x4
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMAX_F32x4_S
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMAX_F64x2
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMAX_F64x2_S
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMIN_F32x4
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMIN_F32x4_S
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMIN_F64x2
    CEFBS_HasRelaxedSIMD, // SIMD_RELAXED_FMIN_F64x2_S
    CEFBS_HasFP16, // SPLAT_F16x8
    CEFBS_HasFP16, // SPLAT_F16x8_S
    CEFBS_HasSIMD128, // SPLAT_F32x4
    CEFBS_HasSIMD128, // SPLAT_F32x4_S
    CEFBS_HasSIMD128, // SPLAT_F64x2
    CEFBS_HasSIMD128, // SPLAT_F64x2_S
    CEFBS_HasSIMD128, // SPLAT_I16x8
    CEFBS_HasSIMD128, // SPLAT_I16x8_S
    CEFBS_HasSIMD128, // SPLAT_I32x4
    CEFBS_HasSIMD128, // SPLAT_I32x4_S
    CEFBS_HasSIMD128, // SPLAT_I64x2
    CEFBS_HasSIMD128, // SPLAT_I64x2_S
    CEFBS_HasSIMD128, // SPLAT_I8x16
    CEFBS_HasSIMD128, // SPLAT_I8x16_S
    CEFBS_HasSIMD128_HasFP16, // SQRT_F16x8
    CEFBS_HasSIMD128_HasFP16, // SQRT_F16x8_S
    CEFBS_None, // SQRT_F32
    CEFBS_None, // SQRT_F32_S
    CEFBS_HasSIMD128, // SQRT_F32x4
    CEFBS_HasSIMD128, // SQRT_F32x4_S
    CEFBS_None, // SQRT_F64
    CEFBS_None, // SQRT_F64_S
    CEFBS_HasSIMD128, // SQRT_F64x2
    CEFBS_HasSIMD128, // SQRT_F64x2_S
    CEFBS_None, // STORE16_I32_A32
    CEFBS_None, // STORE16_I32_A32_S
    CEFBS_None, // STORE16_I32_A64
    CEFBS_None, // STORE16_I32_A64_S
    CEFBS_None, // STORE16_I64_A32
    CEFBS_None, // STORE16_I64_A32_S
    CEFBS_None, // STORE16_I64_A64
    CEFBS_None, // STORE16_I64_A64_S
    CEFBS_None, // STORE32_I64_A32
    CEFBS_None, // STORE32_I64_A32_S
    CEFBS_None, // STORE32_I64_A64
    CEFBS_None, // STORE32_I64_A64_S
    CEFBS_None, // STORE8_I32_A32
    CEFBS_None, // STORE8_I32_A32_S
    CEFBS_None, // STORE8_I32_A64
    CEFBS_None, // STORE8_I32_A64_S
    CEFBS_None, // STORE8_I64_A32
    CEFBS_None, // STORE8_I64_A32_S
    CEFBS_None, // STORE8_I64_A64
    CEFBS_None, // STORE8_I64_A64_S
    CEFBS_HasFP16, // STORE_F16_F32_A32
    CEFBS_HasFP16, // STORE_F16_F32_A32_S
    CEFBS_HasFP16, // STORE_F16_F32_A64
    CEFBS_HasFP16, // STORE_F16_F32_A64_S
    CEFBS_None, // STORE_F32_A32
    CEFBS_None, // STORE_F32_A32_S
    CEFBS_None, // STORE_F32_A64
    CEFBS_None, // STORE_F32_A64_S
    CEFBS_None, // STORE_F64_A32
    CEFBS_None, // STORE_F64_A32_S
    CEFBS_None, // STORE_F64_A64
    CEFBS_None, // STORE_F64_A64_S
    CEFBS_None, // STORE_I32_A32
    CEFBS_None, // STORE_I32_A32_S
    CEFBS_None, // STORE_I32_A64
    CEFBS_None, // STORE_I32_A64_S
    CEFBS_None, // STORE_I64_A32
    CEFBS_None, // STORE_I64_A32_S
    CEFBS_None, // STORE_I64_A64
    CEFBS_None, // STORE_I64_A64_S
    CEFBS_HasSIMD128, // STORE_LANE_I16x8_A32
    CEFBS_HasSIMD128, // STORE_LANE_I16x8_A32_S
    CEFBS_HasSIMD128, // STORE_LANE_I16x8_A64
    CEFBS_HasSIMD128, // STORE_LANE_I16x8_A64_S
    CEFBS_HasSIMD128, // STORE_LANE_I32x4_A32
    CEFBS_HasSIMD128, // STORE_LANE_I32x4_A32_S
    CEFBS_HasSIMD128, // STORE_LANE_I32x4_A64
    CEFBS_HasSIMD128, // STORE_LANE_I32x4_A64_S
    CEFBS_HasSIMD128, // STORE_LANE_I64x2_A32
    CEFBS_HasSIMD128, // STORE_LANE_I64x2_A32_S
    CEFBS_HasSIMD128, // STORE_LANE_I64x2_A64
    CEFBS_HasSIMD128, // STORE_LANE_I64x2_A64_S
    CEFBS_HasSIMD128, // STORE_LANE_I8x16_A32
    CEFBS_HasSIMD128, // STORE_LANE_I8x16_A32_S
    CEFBS_HasSIMD128, // STORE_LANE_I8x16_A64
    CEFBS_HasSIMD128, // STORE_LANE_I8x16_A64_S
    CEFBS_HasSIMD128, // STORE_V128_A32
    CEFBS_HasSIMD128, // STORE_V128_A32_S
    CEFBS_HasSIMD128, // STORE_V128_A64
    CEFBS_HasSIMD128, // STORE_V128_A64_S
    CEFBS_HasSIMD128_HasFP16, // SUB_F16x8
    CEFBS_HasSIMD128_HasFP16, // SUB_F16x8_S
    CEFBS_None, // SUB_F32
    CEFBS_None, // SUB_F32_S
    CEFBS_HasSIMD128, // SUB_F32x4
    CEFBS_HasSIMD128, // SUB_F32x4_S
    CEFBS_None, // SUB_F64
    CEFBS_None, // SUB_F64_S
    CEFBS_HasSIMD128, // SUB_F64x2
    CEFBS_HasSIMD128, // SUB_F64x2_S
    CEFBS_HasSIMD128, // SUB_I16x8
    CEFBS_HasSIMD128, // SUB_I16x8_S
    CEFBS_None, // SUB_I32
    CEFBS_None, // SUB_I32_S
    CEFBS_HasSIMD128, // SUB_I32x4
    CEFBS_HasSIMD128, // SUB_I32x4_S
    CEFBS_None, // SUB_I64
    CEFBS_None, // SUB_I64_S
    CEFBS_HasSIMD128, // SUB_I64x2
    CEFBS_HasSIMD128, // SUB_I64x2_S
    CEFBS_HasSIMD128, // SUB_I8x16
    CEFBS_HasSIMD128, // SUB_I8x16_S
    CEFBS_HasSIMD128, // SUB_SAT_S_I16x8
    CEFBS_HasSIMD128, // SUB_SAT_S_I16x8_S
    CEFBS_HasSIMD128, // SUB_SAT_S_I8x16
    CEFBS_HasSIMD128, // SUB_SAT_S_I8x16_S
    CEFBS_HasSIMD128, // SUB_SAT_U_I16x8
    CEFBS_HasSIMD128, // SUB_SAT_U_I16x8_S
    CEFBS_HasSIMD128, // SUB_SAT_U_I8x16
    CEFBS_HasSIMD128, // SUB_SAT_U_I8x16_S
    CEFBS_HasSIMD128, // SWIZZLE
    CEFBS_HasSIMD128, // SWIZZLE_S
    CEFBS_HasReferenceTypes, // TABLE_COPY
    CEFBS_HasReferenceTypes, // TABLE_COPY_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_FILL_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_FILL_EXNREF_S
    CEFBS_HasReferenceTypes, // TABLE_FILL_EXTERNREF
    CEFBS_HasReferenceTypes, // TABLE_FILL_EXTERNREF_S
    CEFBS_HasReferenceTypes, // TABLE_FILL_FUNCREF
    CEFBS_HasReferenceTypes, // TABLE_FILL_FUNCREF_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_GET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_GET_EXNREF_S
    CEFBS_HasReferenceTypes, // TABLE_GET_EXTERNREF
    CEFBS_HasReferenceTypes, // TABLE_GET_EXTERNREF_S
    CEFBS_HasReferenceTypes, // TABLE_GET_FUNCREF
    CEFBS_HasReferenceTypes, // TABLE_GET_FUNCREF_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_GROW_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_GROW_EXNREF_S
    CEFBS_HasReferenceTypes, // TABLE_GROW_EXTERNREF
    CEFBS_HasReferenceTypes, // TABLE_GROW_EXTERNREF_S
    CEFBS_HasReferenceTypes, // TABLE_GROW_FUNCREF
    CEFBS_HasReferenceTypes, // TABLE_GROW_FUNCREF_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_SET_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TABLE_SET_EXNREF_S
    CEFBS_HasReferenceTypes, // TABLE_SET_EXTERNREF
    CEFBS_HasReferenceTypes, // TABLE_SET_EXTERNREF_S
    CEFBS_HasReferenceTypes, // TABLE_SET_FUNCREF
    CEFBS_HasReferenceTypes, // TABLE_SET_FUNCREF_S
    CEFBS_HasReferenceTypes, // TABLE_SIZE
    CEFBS_HasReferenceTypes, // TABLE_SIZE_S
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TEE_EXNREF
    CEFBS_HasReferenceTypes_HasExceptionHandling, // TEE_EXNREF_S
    CEFBS_HasReferenceTypes, // TEE_EXTERNREF
    CEFBS_HasReferenceTypes, // TEE_EXTERNREF_S
    CEFBS_None, // TEE_F32
    CEFBS_None, // TEE_F32_S
    CEFBS_None, // TEE_F64
    CEFBS_None, // TEE_F64_S
    CEFBS_HasReferenceTypes, // TEE_FUNCREF
    CEFBS_HasReferenceTypes, // TEE_FUNCREF_S
    CEFBS_None, // TEE_I32
    CEFBS_None, // TEE_I32_S
    CEFBS_None, // TEE_I64
    CEFBS_None, // TEE_I64_S
    CEFBS_HasSIMD128, // TEE_V128
    CEFBS_HasSIMD128, // TEE_V128_S
    CEFBS_HasExceptionHandling, // THROW
    CEFBS_HasExceptionHandling, // THROW_REF
    CEFBS_HasExceptionHandling, // THROW_REF_S
    CEFBS_HasExceptionHandling, // THROW_S
    CEFBS_HasSIMD128_HasFP16, // TRUNC_F16x8
    CEFBS_HasSIMD128_HasFP16, // TRUNC_F16x8_S
    CEFBS_None, // TRUNC_F32
    CEFBS_None, // TRUNC_F32_S
    CEFBS_HasSIMD128, // TRUNC_F32x4
    CEFBS_HasSIMD128, // TRUNC_F32x4_S
    CEFBS_None, // TRUNC_F64
    CEFBS_None, // TRUNC_F64_S
    CEFBS_HasSIMD128, // TRUNC_F64x2
    CEFBS_HasSIMD128, // TRUNC_F64x2_S
    CEFBS_HasExceptionHandling, // TRY
    CEFBS_HasExceptionHandling, // TRY_S
    CEFBS_HasExceptionHandling, // TRY_TABLE
    CEFBS_HasExceptionHandling, // TRY_TABLE_S
    CEFBS_None, // UNREACHABLE
    CEFBS_None, // UNREACHABLE_S
    CEFBS_HasSIMD128, // XOR
    CEFBS_None, // XOR_I32
    CEFBS_None, // XOR_I32_S
    CEFBS_None, // XOR_I64
    CEFBS_None, // XOR_I64_S
    CEFBS_HasSIMD128, // XOR_S
    CEFBS_None, // anonymous_14783MEMORY_GROW_A32
    CEFBS_None, // anonymous_14783MEMORY_GROW_A32_S
    CEFBS_None, // anonymous_14783MEMORY_SIZE_A32
    CEFBS_None, // anonymous_14783MEMORY_SIZE_A32_S
    CEFBS_None, // anonymous_14784MEMORY_GROW_A64
    CEFBS_None, // anonymous_14784MEMORY_GROW_A64_S
    CEFBS_None, // anonymous_14784MEMORY_SIZE_A64
    CEFBS_None, // anonymous_14784MEMORY_SIZE_A64_S
    CEFBS_HasSIMD128, // convert_low_s_F64x2
    CEFBS_HasSIMD128, // convert_low_s_F64x2_S
    CEFBS_HasSIMD128, // convert_low_u_F64x2
    CEFBS_HasSIMD128, // convert_low_u_F64x2_S
    CEFBS_HasSIMD128, // demote_zero_F32x4
    CEFBS_HasSIMD128, // demote_zero_F32x4_S
    CEFBS_HasSIMD128, // extadd_pairwise_s_I16x8
    CEFBS_HasSIMD128, // extadd_pairwise_s_I16x8_S
    CEFBS_HasSIMD128, // extadd_pairwise_s_I32x4
    CEFBS_HasSIMD128, // extadd_pairwise_s_I32x4_S
    CEFBS_HasSIMD128, // extadd_pairwise_u_I16x8
    CEFBS_HasSIMD128, // extadd_pairwise_u_I16x8_S
    CEFBS_HasSIMD128, // extadd_pairwise_u_I32x4
    CEFBS_HasSIMD128, // extadd_pairwise_u_I32x4_S
    CEFBS_HasSIMD128, // extend_high_s_I16x8
    CEFBS_HasSIMD128, // extend_high_s_I16x8_S
    CEFBS_HasSIMD128, // extend_high_s_I32x4
    CEFBS_HasSIMD128, // extend_high_s_I32x4_S
    CEFBS_HasSIMD128, // extend_high_s_I64x2
    CEFBS_HasSIMD128, // extend_high_s_I64x2_S
    CEFBS_HasSIMD128, // extend_high_u_I16x8
    CEFBS_HasSIMD128, // extend_high_u_I16x8_S
    CEFBS_HasSIMD128, // extend_high_u_I32x4
    CEFBS_HasSIMD128, // extend_high_u_I32x4_S
    CEFBS_HasSIMD128, // extend_high_u_I64x2
    CEFBS_HasSIMD128, // extend_high_u_I64x2_S
    CEFBS_HasSIMD128, // extend_low_s_I16x8
    CEFBS_HasSIMD128, // extend_low_s_I16x8_S
    CEFBS_HasSIMD128, // extend_low_s_I32x4
    CEFBS_HasSIMD128, // extend_low_s_I32x4_S
    CEFBS_HasSIMD128, // extend_low_s_I64x2
    CEFBS_HasSIMD128, // extend_low_s_I64x2_S
    CEFBS_HasSIMD128, // extend_low_u_I16x8
    CEFBS_HasSIMD128, // extend_low_u_I16x8_S
    CEFBS_HasSIMD128, // extend_low_u_I32x4
    CEFBS_HasSIMD128, // extend_low_u_I32x4_S
    CEFBS_HasSIMD128, // extend_low_u_I64x2
    CEFBS_HasSIMD128, // extend_low_u_I64x2_S
    CEFBS_HasSIMD128_HasFP16, // fp_to_sint_I16x8
    CEFBS_HasSIMD128_HasFP16, // fp_to_sint_I16x8_S
    CEFBS_HasSIMD128, // fp_to_sint_I32x4
    CEFBS_HasSIMD128, // fp_to_sint_I32x4_S
    CEFBS_HasSIMD128_HasFP16, // fp_to_uint_I16x8
    CEFBS_HasSIMD128_HasFP16, // fp_to_uint_I16x8_S
    CEFBS_HasSIMD128, // fp_to_uint_I32x4
    CEFBS_HasSIMD128, // fp_to_uint_I32x4_S
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_signed_I32x4
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_signed_I32x4_S
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_signed_zero_I32x4
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_signed_zero_I32x4_S
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_unsigned_I32x4
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_unsigned_I32x4_S
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_unsigned_zero_I32x4
    CEFBS_HasRelaxedSIMD, // int_wasm_relaxed_trunc_unsigned_zero_I32x4_S
    CEFBS_HasSIMD128, // promote_low_F64x2
    CEFBS_HasSIMD128, // promote_low_F64x2_S
    CEFBS_HasSIMD128_HasFP16, // sint_to_fp_F16x8
    CEFBS_HasSIMD128_HasFP16, // sint_to_fp_F16x8_S
    CEFBS_HasSIMD128, // sint_to_fp_F32x4
    CEFBS_HasSIMD128, // sint_to_fp_F32x4_S
    CEFBS_HasSIMD128, // trunc_sat_zero_s_I32x4
    CEFBS_HasSIMD128, // trunc_sat_zero_s_I32x4_S
    CEFBS_HasSIMD128, // trunc_sat_zero_u_I32x4
    CEFBS_HasSIMD128, // trunc_sat_zero_u_I32x4_S
    CEFBS_HasSIMD128_HasFP16, // uint_to_fp_F16x8
    CEFBS_HasSIMD128_HasFP16, // uint_to_fp_F16x8_S
    CEFBS_HasSIMD128, // uint_to_fp_F32x4
    CEFBS_HasSIMD128, // uint_to_fp_F32x4_S
  };

  assert(Opcode < 1959);
  return FeatureBitsets[RequiredFeaturesRefs[Opcode]];
}


} // namespace llvm::WebAssembly_MC

#endif // GET_COMPUTE_FEATURES

#ifdef GET_AVAILABLE_OPCODE_CHECKER
#undef GET_AVAILABLE_OPCODE_CHECKER

namespace llvm::WebAssembly_MC {

bool isOpcodeAvailable(unsigned Opcode, const FeatureBitset &Features) {
  FeatureBitset AvailableFeatures = computeAvailableFeatures(Features);
  FeatureBitset RequiredFeatures = computeRequiredFeatures(Opcode);
  FeatureBitset MissingFeatures =
      (AvailableFeatures & RequiredFeatures) ^
      RequiredFeatures;
  return !MissingFeatures.any();
}

} // namespace llvm::WebAssembly_MC

#endif // GET_AVAILABLE_OPCODE_CHECKER

#ifdef ENABLE_INSTR_PREDICATE_VERIFIER
#undef ENABLE_INSTR_PREDICATE_VERIFIER

#include <sstream>

namespace llvm::WebAssembly_MC {

#ifndef NDEBUG
static const char *SubtargetFeatureNames[] = {
  "Feature_HasAtomics",
  "Feature_HasBulkMemory",
  "Feature_HasBulkMemoryOpt",
  "Feature_HasCallIndirectOverlong",
  "Feature_HasExceptionHandling",
  "Feature_HasExtendedConst",
  "Feature_HasFP16",
  "Feature_HasGC",
  "Feature_HasMultiMemory",
  "Feature_HasMultivalue",
  "Feature_HasMutableGlobals",
  "Feature_HasNontrappingFPToInt",
  "Feature_HasReferenceTypes",
  "Feature_HasRelaxedAtomics",
  "Feature_HasRelaxedSIMD",
  "Feature_HasSIMD128",
  "Feature_HasSignExt",
  "Feature_HasTailCall",
  "Feature_HasWideArithmetic",
  "Feature_NotHasNontrappingFPToInt",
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
    Msg << "Attempting to emit " << &WebAssemblyInstrNameData[WebAssemblyInstrNameIndices[Opcode]]
        << " instruction but the ";
    for (unsigned i = 0, e = MissingFeatures.size(); i != e; ++i)
      if (MissingFeatures.test(i))
        Msg << SubtargetFeatureNames[i] << " ";
    Msg << "predicate(s) are not met";
    report_fatal_error(Msg.str().c_str());
  }
#endif // NDEBUG
}

} // namespace llvm::WebAssembly_MC

#endif // ENABLE_INSTR_PREDICATE_VERIFIER

#ifdef GET_INSTRMAP_INFO
#undef GET_INSTRMAP_INFO

namespace llvm::WebAssembly {

enum IsWasm64 {
  IsWasm64_1
};

enum StackBased {
  StackBased_0,
  StackBased_1
};

// getRegisterOpcode
LLVM_READONLY
int32_t getRegisterOpcode(uint32_t Opcode) {
  using namespace WebAssembly;
  static constexpr uint32_t Table[][2] = {
    { CALL_PARAMS_S, CALL_PARAMS },
    { CALL_RESULTS_S, CALL_RESULTS },
    { CATCHRET_S, CATCHRET },
    { CLEANUPRET_S, CLEANUPRET },
    { COMPILER_FENCE_S, COMPILER_FENCE },
    { RET_CALL_RESULTS_S, RET_CALL_RESULTS },
    { ABS_F16x8_S, ABS_F16x8 },
    { ABS_F32_S, ABS_F32 },
    { ABS_F32x4_S, ABS_F32x4 },
    { ABS_F64_S, ABS_F64 },
    { ABS_F64x2_S, ABS_F64x2 },
    { ABS_I16x8_S, ABS_I16x8 },
    { ABS_I32x4_S, ABS_I32x4 },
    { ABS_I64x2_S, ABS_I64x2 },
    { ABS_I8x16_S, ABS_I8x16 },
    { ADD_F16x8_S, ADD_F16x8 },
    { ADD_F32_S, ADD_F32 },
    { ADD_F32x4_S, ADD_F32x4 },
    { ADD_F64_S, ADD_F64 },
    { ADD_F64x2_S, ADD_F64x2 },
    { ADD_I16x8_S, ADD_I16x8 },
    { ADD_I32_S, ADD_I32 },
    { ADD_I32x4_S, ADD_I32x4 },
    { ADD_I64_S, ADD_I64 },
    { ADD_I64x2_S, ADD_I64x2 },
    { ADD_I8x16_S, ADD_I8x16 },
    { ADD_SAT_S_I16x8_S, ADD_SAT_S_I16x8 },
    { ADD_SAT_S_I8x16_S, ADD_SAT_S_I8x16 },
    { ADD_SAT_U_I16x8_S, ADD_SAT_U_I16x8 },
    { ADD_SAT_U_I8x16_S, ADD_SAT_U_I8x16 },
    { ADJCALLSTACKDOWN_S, ADJCALLSTACKDOWN },
    { ADJCALLSTACKUP_S, ADJCALLSTACKUP },
    { ALLTRUE_I16x8_S, ALLTRUE_I16x8 },
    { ALLTRUE_I32x4_S, ALLTRUE_I32x4 },
    { ALLTRUE_I64x2_S, ALLTRUE_I64x2 },
    { ALLTRUE_I8x16_S, ALLTRUE_I8x16 },
    { ANDNOT_S, ANDNOT },
    { AND_I32_S, AND_I32 },
    { AND_I64_S, AND_I64 },
    { AND_S, AND },
    { ANYTRUE_S, ANYTRUE },
    { ARGUMENT_exnref_S, ARGUMENT_exnref },
    { ARGUMENT_externref_S, ARGUMENT_externref },
    { ARGUMENT_f32_S, ARGUMENT_f32 },
    { ARGUMENT_f64_S, ARGUMENT_f64 },
    { ARGUMENT_funcref_S, ARGUMENT_funcref },
    { ARGUMENT_i32_S, ARGUMENT_i32 },
    { ARGUMENT_i64_S, ARGUMENT_i64 },
    { ARGUMENT_v16i8_S, ARGUMENT_v16i8 },
    { ARGUMENT_v2f64_S, ARGUMENT_v2f64 },
    { ARGUMENT_v2i64_S, ARGUMENT_v2i64 },
    { ARGUMENT_v4f32_S, ARGUMENT_v4f32 },
    { ARGUMENT_v4i32_S, ARGUMENT_v4i32 },
    { ARGUMENT_v8f16_S, ARGUMENT_v8f16 },
    { ARGUMENT_v8i16_S, ARGUMENT_v8i16 },
    { ATOMIC_FENCE_S, ATOMIC_FENCE },
    { ATOMIC_LOAD16_U_I32_A32_S, ATOMIC_LOAD16_U_I32_A32 },
    { ATOMIC_LOAD16_U_I32_A64_S, ATOMIC_LOAD16_U_I32_A64 },
    { ATOMIC_LOAD16_U_I64_A32_S, ATOMIC_LOAD16_U_I64_A32 },
    { ATOMIC_LOAD16_U_I64_A64_S, ATOMIC_LOAD16_U_I64_A64 },
    { ATOMIC_LOAD32_U_I64_A32_S, ATOMIC_LOAD32_U_I64_A32 },
    { ATOMIC_LOAD32_U_I64_A64_S, ATOMIC_LOAD32_U_I64_A64 },
    { ATOMIC_LOAD8_U_I32_A32_S, ATOMIC_LOAD8_U_I32_A32 },
    { ATOMIC_LOAD8_U_I32_A64_S, ATOMIC_LOAD8_U_I32_A64 },
    { ATOMIC_LOAD8_U_I64_A32_S, ATOMIC_LOAD8_U_I64_A32 },
    { ATOMIC_LOAD8_U_I64_A64_S, ATOMIC_LOAD8_U_I64_A64 },
    { ATOMIC_LOAD_I32_A32_S, ATOMIC_LOAD_I32_A32 },
    { ATOMIC_LOAD_I32_A64_S, ATOMIC_LOAD_I32_A64 },
    { ATOMIC_LOAD_I64_A32_S, ATOMIC_LOAD_I64_A32 },
    { ATOMIC_LOAD_I64_A64_S, ATOMIC_LOAD_I64_A64 },
    { ATOMIC_RMW16_U_ADD_I32_A32_S, ATOMIC_RMW16_U_ADD_I32_A32 },
    { ATOMIC_RMW16_U_ADD_I32_A64_S, ATOMIC_RMW16_U_ADD_I32_A64 },
    { ATOMIC_RMW16_U_ADD_I64_A32_S, ATOMIC_RMW16_U_ADD_I64_A32 },
    { ATOMIC_RMW16_U_ADD_I64_A64_S, ATOMIC_RMW16_U_ADD_I64_A64 },
    { ATOMIC_RMW16_U_AND_I32_A32_S, ATOMIC_RMW16_U_AND_I32_A32 },
    { ATOMIC_RMW16_U_AND_I32_A64_S, ATOMIC_RMW16_U_AND_I32_A64 },
    { ATOMIC_RMW16_U_AND_I64_A32_S, ATOMIC_RMW16_U_AND_I64_A32 },
    { ATOMIC_RMW16_U_AND_I64_A64_S, ATOMIC_RMW16_U_AND_I64_A64 },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A32_S, ATOMIC_RMW16_U_CMPXCHG_I32_A32 },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A64_S, ATOMIC_RMW16_U_CMPXCHG_I32_A64 },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A32_S, ATOMIC_RMW16_U_CMPXCHG_I64_A32 },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A64_S, ATOMIC_RMW16_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW16_U_OR_I32_A32_S, ATOMIC_RMW16_U_OR_I32_A32 },
    { ATOMIC_RMW16_U_OR_I32_A64_S, ATOMIC_RMW16_U_OR_I32_A64 },
    { ATOMIC_RMW16_U_OR_I64_A32_S, ATOMIC_RMW16_U_OR_I64_A32 },
    { ATOMIC_RMW16_U_OR_I64_A64_S, ATOMIC_RMW16_U_OR_I64_A64 },
    { ATOMIC_RMW16_U_SUB_I32_A32_S, ATOMIC_RMW16_U_SUB_I32_A32 },
    { ATOMIC_RMW16_U_SUB_I32_A64_S, ATOMIC_RMW16_U_SUB_I32_A64 },
    { ATOMIC_RMW16_U_SUB_I64_A32_S, ATOMIC_RMW16_U_SUB_I64_A32 },
    { ATOMIC_RMW16_U_SUB_I64_A64_S, ATOMIC_RMW16_U_SUB_I64_A64 },
    { ATOMIC_RMW16_U_XCHG_I32_A32_S, ATOMIC_RMW16_U_XCHG_I32_A32 },
    { ATOMIC_RMW16_U_XCHG_I32_A64_S, ATOMIC_RMW16_U_XCHG_I32_A64 },
    { ATOMIC_RMW16_U_XCHG_I64_A32_S, ATOMIC_RMW16_U_XCHG_I64_A32 },
    { ATOMIC_RMW16_U_XCHG_I64_A64_S, ATOMIC_RMW16_U_XCHG_I64_A64 },
    { ATOMIC_RMW16_U_XOR_I32_A32_S, ATOMIC_RMW16_U_XOR_I32_A32 },
    { ATOMIC_RMW16_U_XOR_I32_A64_S, ATOMIC_RMW16_U_XOR_I32_A64 },
    { ATOMIC_RMW16_U_XOR_I64_A32_S, ATOMIC_RMW16_U_XOR_I64_A32 },
    { ATOMIC_RMW16_U_XOR_I64_A64_S, ATOMIC_RMW16_U_XOR_I64_A64 },
    { ATOMIC_RMW32_U_ADD_I64_A32_S, ATOMIC_RMW32_U_ADD_I64_A32 },
    { ATOMIC_RMW32_U_ADD_I64_A64_S, ATOMIC_RMW32_U_ADD_I64_A64 },
    { ATOMIC_RMW32_U_AND_I64_A32_S, ATOMIC_RMW32_U_AND_I64_A32 },
    { ATOMIC_RMW32_U_AND_I64_A64_S, ATOMIC_RMW32_U_AND_I64_A64 },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A32_S, ATOMIC_RMW32_U_CMPXCHG_I64_A32 },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A64_S, ATOMIC_RMW32_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW32_U_OR_I64_A32_S, ATOMIC_RMW32_U_OR_I64_A32 },
    { ATOMIC_RMW32_U_OR_I64_A64_S, ATOMIC_RMW32_U_OR_I64_A64 },
    { ATOMIC_RMW32_U_SUB_I64_A32_S, ATOMIC_RMW32_U_SUB_I64_A32 },
    { ATOMIC_RMW32_U_SUB_I64_A64_S, ATOMIC_RMW32_U_SUB_I64_A64 },
    { ATOMIC_RMW32_U_XCHG_I64_A32_S, ATOMIC_RMW32_U_XCHG_I64_A32 },
    { ATOMIC_RMW32_U_XCHG_I64_A64_S, ATOMIC_RMW32_U_XCHG_I64_A64 },
    { ATOMIC_RMW32_U_XOR_I64_A32_S, ATOMIC_RMW32_U_XOR_I64_A32 },
    { ATOMIC_RMW32_U_XOR_I64_A64_S, ATOMIC_RMW32_U_XOR_I64_A64 },
    { ATOMIC_RMW8_U_ADD_I32_A32_S, ATOMIC_RMW8_U_ADD_I32_A32 },
    { ATOMIC_RMW8_U_ADD_I32_A64_S, ATOMIC_RMW8_U_ADD_I32_A64 },
    { ATOMIC_RMW8_U_ADD_I64_A32_S, ATOMIC_RMW8_U_ADD_I64_A32 },
    { ATOMIC_RMW8_U_ADD_I64_A64_S, ATOMIC_RMW8_U_ADD_I64_A64 },
    { ATOMIC_RMW8_U_AND_I32_A32_S, ATOMIC_RMW8_U_AND_I32_A32 },
    { ATOMIC_RMW8_U_AND_I32_A64_S, ATOMIC_RMW8_U_AND_I32_A64 },
    { ATOMIC_RMW8_U_AND_I64_A32_S, ATOMIC_RMW8_U_AND_I64_A32 },
    { ATOMIC_RMW8_U_AND_I64_A64_S, ATOMIC_RMW8_U_AND_I64_A64 },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A32_S, ATOMIC_RMW8_U_CMPXCHG_I32_A32 },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A64_S, ATOMIC_RMW8_U_CMPXCHG_I32_A64 },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A32_S, ATOMIC_RMW8_U_CMPXCHG_I64_A32 },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A64_S, ATOMIC_RMW8_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW8_U_OR_I32_A32_S, ATOMIC_RMW8_U_OR_I32_A32 },
    { ATOMIC_RMW8_U_OR_I32_A64_S, ATOMIC_RMW8_U_OR_I32_A64 },
    { ATOMIC_RMW8_U_OR_I64_A32_S, ATOMIC_RMW8_U_OR_I64_A32 },
    { ATOMIC_RMW8_U_OR_I64_A64_S, ATOMIC_RMW8_U_OR_I64_A64 },
    { ATOMIC_RMW8_U_SUB_I32_A32_S, ATOMIC_RMW8_U_SUB_I32_A32 },
    { ATOMIC_RMW8_U_SUB_I32_A64_S, ATOMIC_RMW8_U_SUB_I32_A64 },
    { ATOMIC_RMW8_U_SUB_I64_A32_S, ATOMIC_RMW8_U_SUB_I64_A32 },
    { ATOMIC_RMW8_U_SUB_I64_A64_S, ATOMIC_RMW8_U_SUB_I64_A64 },
    { ATOMIC_RMW8_U_XCHG_I32_A32_S, ATOMIC_RMW8_U_XCHG_I32_A32 },
    { ATOMIC_RMW8_U_XCHG_I32_A64_S, ATOMIC_RMW8_U_XCHG_I32_A64 },
    { ATOMIC_RMW8_U_XCHG_I64_A32_S, ATOMIC_RMW8_U_XCHG_I64_A32 },
    { ATOMIC_RMW8_U_XCHG_I64_A64_S, ATOMIC_RMW8_U_XCHG_I64_A64 },
    { ATOMIC_RMW8_U_XOR_I32_A32_S, ATOMIC_RMW8_U_XOR_I32_A32 },
    { ATOMIC_RMW8_U_XOR_I32_A64_S, ATOMIC_RMW8_U_XOR_I32_A64 },
    { ATOMIC_RMW8_U_XOR_I64_A32_S, ATOMIC_RMW8_U_XOR_I64_A32 },
    { ATOMIC_RMW8_U_XOR_I64_A64_S, ATOMIC_RMW8_U_XOR_I64_A64 },
    { ATOMIC_RMW_ADD_I32_A32_S, ATOMIC_RMW_ADD_I32_A32 },
    { ATOMIC_RMW_ADD_I32_A64_S, ATOMIC_RMW_ADD_I32_A64 },
    { ATOMIC_RMW_ADD_I64_A32_S, ATOMIC_RMW_ADD_I64_A32 },
    { ATOMIC_RMW_ADD_I64_A64_S, ATOMIC_RMW_ADD_I64_A64 },
    { ATOMIC_RMW_AND_I32_A32_S, ATOMIC_RMW_AND_I32_A32 },
    { ATOMIC_RMW_AND_I32_A64_S, ATOMIC_RMW_AND_I32_A64 },
    { ATOMIC_RMW_AND_I64_A32_S, ATOMIC_RMW_AND_I64_A32 },
    { ATOMIC_RMW_AND_I64_A64_S, ATOMIC_RMW_AND_I64_A64 },
    { ATOMIC_RMW_CMPXCHG_I32_A32_S, ATOMIC_RMW_CMPXCHG_I32_A32 },
    { ATOMIC_RMW_CMPXCHG_I32_A64_S, ATOMIC_RMW_CMPXCHG_I32_A64 },
    { ATOMIC_RMW_CMPXCHG_I64_A32_S, ATOMIC_RMW_CMPXCHG_I64_A32 },
    { ATOMIC_RMW_CMPXCHG_I64_A64_S, ATOMIC_RMW_CMPXCHG_I64_A64 },
    { ATOMIC_RMW_OR_I32_A32_S, ATOMIC_RMW_OR_I32_A32 },
    { ATOMIC_RMW_OR_I32_A64_S, ATOMIC_RMW_OR_I32_A64 },
    { ATOMIC_RMW_OR_I64_A32_S, ATOMIC_RMW_OR_I64_A32 },
    { ATOMIC_RMW_OR_I64_A64_S, ATOMIC_RMW_OR_I64_A64 },
    { ATOMIC_RMW_SUB_I32_A32_S, ATOMIC_RMW_SUB_I32_A32 },
    { ATOMIC_RMW_SUB_I32_A64_S, ATOMIC_RMW_SUB_I32_A64 },
    { ATOMIC_RMW_SUB_I64_A32_S, ATOMIC_RMW_SUB_I64_A32 },
    { ATOMIC_RMW_SUB_I64_A64_S, ATOMIC_RMW_SUB_I64_A64 },
    { ATOMIC_RMW_XCHG_I32_A32_S, ATOMIC_RMW_XCHG_I32_A32 },
    { ATOMIC_RMW_XCHG_I32_A64_S, ATOMIC_RMW_XCHG_I32_A64 },
    { ATOMIC_RMW_XCHG_I64_A32_S, ATOMIC_RMW_XCHG_I64_A32 },
    { ATOMIC_RMW_XCHG_I64_A64_S, ATOMIC_RMW_XCHG_I64_A64 },
    { ATOMIC_RMW_XOR_I32_A32_S, ATOMIC_RMW_XOR_I32_A32 },
    { ATOMIC_RMW_XOR_I32_A64_S, ATOMIC_RMW_XOR_I32_A64 },
    { ATOMIC_RMW_XOR_I64_A32_S, ATOMIC_RMW_XOR_I64_A32 },
    { ATOMIC_RMW_XOR_I64_A64_S, ATOMIC_RMW_XOR_I64_A64 },
    { ATOMIC_STORE16_I32_A32_S, ATOMIC_STORE16_I32_A32 },
    { ATOMIC_STORE16_I32_A64_S, ATOMIC_STORE16_I32_A64 },
    { ATOMIC_STORE16_I64_A32_S, ATOMIC_STORE16_I64_A32 },
    { ATOMIC_STORE16_I64_A64_S, ATOMIC_STORE16_I64_A64 },
    { ATOMIC_STORE32_I64_A32_S, ATOMIC_STORE32_I64_A32 },
    { ATOMIC_STORE32_I64_A64_S, ATOMIC_STORE32_I64_A64 },
    { ATOMIC_STORE8_I32_A32_S, ATOMIC_STORE8_I32_A32 },
    { ATOMIC_STORE8_I32_A64_S, ATOMIC_STORE8_I32_A64 },
    { ATOMIC_STORE8_I64_A32_S, ATOMIC_STORE8_I64_A32 },
    { ATOMIC_STORE8_I64_A64_S, ATOMIC_STORE8_I64_A64 },
    { ATOMIC_STORE_I32_A32_S, ATOMIC_STORE_I32_A32 },
    { ATOMIC_STORE_I32_A64_S, ATOMIC_STORE_I32_A64 },
    { ATOMIC_STORE_I64_A32_S, ATOMIC_STORE_I64_A32 },
    { ATOMIC_STORE_I64_A64_S, ATOMIC_STORE_I64_A64 },
    { AVGR_U_I16x8_S, AVGR_U_I16x8 },
    { AVGR_U_I8x16_S, AVGR_U_I8x16 },
    { BITMASK_I16x8_S, BITMASK_I16x8 },
    { BITMASK_I32x4_S, BITMASK_I32x4 },
    { BITMASK_I64x2_S, BITMASK_I64x2 },
    { BITMASK_I8x16_S, BITMASK_I8x16 },
    { BITSELECT_S, BITSELECT },
    { BLOCK_S, BLOCK },
    { BR_IF_S, BR_IF },
    { BR_S, BR },
    { BR_TABLE_I32_S, BR_TABLE_I32 },
    { BR_TABLE_I64_S, BR_TABLE_I64 },
    { BR_UNLESS_S, BR_UNLESS },
    { CALL_INDIRECT_S, CALL_INDIRECT },
    { CALL_S, CALL },
    { CATCH_ALL_LEGACY_S, CATCH_ALL_LEGACY },
    { CATCH_ALL_REF_S, CATCH_ALL_REF },
    { CATCH_ALL_S, CATCH_ALL },
    { CATCH_LEGACY_S, CATCH_LEGACY },
    { CATCH_REF_S, CATCH_REF },
    { CATCH_S, CATCH },
    { CEIL_F16x8_S, CEIL_F16x8 },
    { CEIL_F32_S, CEIL_F32 },
    { CEIL_F32x4_S, CEIL_F32x4 },
    { CEIL_F64_S, CEIL_F64 },
    { CEIL_F64x2_S, CEIL_F64x2 },
    { CLZ_I32_S, CLZ_I32 },
    { CLZ_I64_S, CLZ_I64 },
    { CONST_F32_S, CONST_F32 },
    { CONST_F64_S, CONST_F64 },
    { CONST_I32_S, CONST_I32 },
    { CONST_I64_S, CONST_I64 },
    { CONST_V128_F32x4_S, CONST_V128_F32x4 },
    { CONST_V128_F64x2_S, CONST_V128_F64x2 },
    { CONST_V128_I16x8_S, CONST_V128_I16x8 },
    { CONST_V128_I32x4_S, CONST_V128_I32x4 },
    { CONST_V128_I64x2_S, CONST_V128_I64x2 },
    { CONST_V128_I8x16_S, CONST_V128_I8x16 },
    { COPYSIGN_F32_S, COPYSIGN_F32 },
    { COPYSIGN_F64_S, COPYSIGN_F64 },
    { COPY_EXNREF_S, COPY_EXNREF },
    { COPY_EXTERNREF_S, COPY_EXTERNREF },
    { COPY_F32_S, COPY_F32 },
    { COPY_F64_S, COPY_F64 },
    { COPY_FUNCREF_S, COPY_FUNCREF },
    { COPY_I32_S, COPY_I32 },
    { COPY_I64_S, COPY_I64 },
    { COPY_V128_S, COPY_V128 },
    { CTZ_I32_S, CTZ_I32 },
    { CTZ_I64_S, CTZ_I64 },
    { DATA_DROP_S, DATA_DROP },
    { DEBUG_UNREACHABLE_S, DEBUG_UNREACHABLE },
    { DELEGATE_S, DELEGATE },
    { DIV_F16x8_S, DIV_F16x8 },
    { DIV_F32_S, DIV_F32 },
    { DIV_F32x4_S, DIV_F32x4 },
    { DIV_F64_S, DIV_F64 },
    { DIV_F64x2_S, DIV_F64x2 },
    { DIV_S_I32_S, DIV_S_I32 },
    { DIV_S_I64_S, DIV_S_I64 },
    { DIV_U_I32_S, DIV_U_I32 },
    { DIV_U_I64_S, DIV_U_I64 },
    { DOT_S, DOT },
    { DROP_EXNREF_S, DROP_EXNREF },
    { DROP_EXTERNREF_S, DROP_EXTERNREF },
    { DROP_F32_S, DROP_F32 },
    { DROP_F64_S, DROP_F64 },
    { DROP_FUNCREF_S, DROP_FUNCREF },
    { DROP_I32_S, DROP_I32 },
    { DROP_I64_S, DROP_I64 },
    { DROP_V128_S, DROP_V128 },
    { ELSE_S, ELSE },
    { END_BLOCK_S, END_BLOCK },
    { END_FUNCTION_S, END_FUNCTION },
    { END_IF_S, END_IF },
    { END_LOOP_S, END_LOOP },
    { END_S, END },
    { END_TRY_S, END_TRY },
    { END_TRY_TABLE_S, END_TRY_TABLE },
    { EQZ_I32_S, EQZ_I32 },
    { EQZ_I64_S, EQZ_I64 },
    { EQ_F16x8_S, EQ_F16x8 },
    { EQ_F32_S, EQ_F32 },
    { EQ_F32x4_S, EQ_F32x4 },
    { EQ_F64_S, EQ_F64 },
    { EQ_F64x2_S, EQ_F64x2 },
    { EQ_I16x8_S, EQ_I16x8 },
    { EQ_I32_S, EQ_I32 },
    { EQ_I32x4_S, EQ_I32x4 },
    { EQ_I64_S, EQ_I64 },
    { EQ_I64x2_S, EQ_I64x2 },
    { EQ_I8x16_S, EQ_I8x16 },
    { EXTMUL_HIGH_S_I16x8_S, EXTMUL_HIGH_S_I16x8 },
    { EXTMUL_HIGH_S_I32x4_S, EXTMUL_HIGH_S_I32x4 },
    { EXTMUL_HIGH_S_I64x2_S, EXTMUL_HIGH_S_I64x2 },
    { EXTMUL_HIGH_U_I16x8_S, EXTMUL_HIGH_U_I16x8 },
    { EXTMUL_HIGH_U_I32x4_S, EXTMUL_HIGH_U_I32x4 },
    { EXTMUL_HIGH_U_I64x2_S, EXTMUL_HIGH_U_I64x2 },
    { EXTMUL_LOW_S_I16x8_S, EXTMUL_LOW_S_I16x8 },
    { EXTMUL_LOW_S_I32x4_S, EXTMUL_LOW_S_I32x4 },
    { EXTMUL_LOW_S_I64x2_S, EXTMUL_LOW_S_I64x2 },
    { EXTMUL_LOW_U_I16x8_S, EXTMUL_LOW_U_I16x8 },
    { EXTMUL_LOW_U_I32x4_S, EXTMUL_LOW_U_I32x4 },
    { EXTMUL_LOW_U_I64x2_S, EXTMUL_LOW_U_I64x2 },
    { EXTRACT_LANE_F16x8_S, EXTRACT_LANE_F16x8 },
    { EXTRACT_LANE_F32x4_S, EXTRACT_LANE_F32x4 },
    { EXTRACT_LANE_F64x2_S, EXTRACT_LANE_F64x2 },
    { EXTRACT_LANE_I16x8_s_S, EXTRACT_LANE_I16x8_s },
    { EXTRACT_LANE_I16x8_u_S, EXTRACT_LANE_I16x8_u },
    { EXTRACT_LANE_I32x4_S, EXTRACT_LANE_I32x4 },
    { EXTRACT_LANE_I64x2_S, EXTRACT_LANE_I64x2 },
    { EXTRACT_LANE_I8x16_s_S, EXTRACT_LANE_I8x16_s },
    { EXTRACT_LANE_I8x16_u_S, EXTRACT_LANE_I8x16_u },
    { F32_CONVERT_S_I32_S, F32_CONVERT_S_I32 },
    { F32_CONVERT_S_I64_S, F32_CONVERT_S_I64 },
    { F32_CONVERT_U_I32_S, F32_CONVERT_U_I32 },
    { F32_CONVERT_U_I64_S, F32_CONVERT_U_I64 },
    { F32_DEMOTE_F64_S, F32_DEMOTE_F64 },
    { F32_REINTERPRET_I32_S, F32_REINTERPRET_I32 },
    { F64_CONVERT_S_I32_S, F64_CONVERT_S_I32 },
    { F64_CONVERT_S_I64_S, F64_CONVERT_S_I64 },
    { F64_CONVERT_U_I32_S, F64_CONVERT_U_I32 },
    { F64_CONVERT_U_I64_S, F64_CONVERT_U_I64 },
    { F64_PROMOTE_F32_S, F64_PROMOTE_F32 },
    { F64_REINTERPRET_I64_S, F64_REINTERPRET_I64 },
    { FALLTHROUGH_RETURN_S, FALLTHROUGH_RETURN },
    { FLOOR_F16x8_S, FLOOR_F16x8 },
    { FLOOR_F32_S, FLOOR_F32 },
    { FLOOR_F32x4_S, FLOOR_F32x4 },
    { FLOOR_F64_S, FLOOR_F64 },
    { FLOOR_F64x2_S, FLOOR_F64x2 },
    { FP_TO_SINT_I32_F32_S, FP_TO_SINT_I32_F32 },
    { FP_TO_SINT_I32_F64_S, FP_TO_SINT_I32_F64 },
    { FP_TO_SINT_I64_F32_S, FP_TO_SINT_I64_F32 },
    { FP_TO_SINT_I64_F64_S, FP_TO_SINT_I64_F64 },
    { FP_TO_UINT_I32_F32_S, FP_TO_UINT_I32_F32 },
    { FP_TO_UINT_I32_F64_S, FP_TO_UINT_I32_F64 },
    { FP_TO_UINT_I64_F32_S, FP_TO_UINT_I64_F32 },
    { FP_TO_UINT_I64_F64_S, FP_TO_UINT_I64_F64 },
    { GE_F16x8_S, GE_F16x8 },
    { GE_F32_S, GE_F32 },
    { GE_F32x4_S, GE_F32x4 },
    { GE_F64_S, GE_F64 },
    { GE_F64x2_S, GE_F64x2 },
    { GE_S_I16x8_S, GE_S_I16x8 },
    { GE_S_I32_S, GE_S_I32 },
    { GE_S_I32x4_S, GE_S_I32x4 },
    { GE_S_I64_S, GE_S_I64 },
    { GE_S_I64x2_S, GE_S_I64x2 },
    { GE_S_I8x16_S, GE_S_I8x16 },
    { GE_U_I16x8_S, GE_U_I16x8 },
    { GE_U_I32_S, GE_U_I32 },
    { GE_U_I32x4_S, GE_U_I32x4 },
    { GE_U_I64_S, GE_U_I64 },
    { GE_U_I8x16_S, GE_U_I8x16 },
    { GLOBAL_GET_EXNREF_S, GLOBAL_GET_EXNREF },
    { GLOBAL_GET_EXTERNREF_S, GLOBAL_GET_EXTERNREF },
    { GLOBAL_GET_F32_S, GLOBAL_GET_F32 },
    { GLOBAL_GET_F64_S, GLOBAL_GET_F64 },
    { GLOBAL_GET_FUNCREF_S, GLOBAL_GET_FUNCREF },
    { GLOBAL_GET_I32_S, GLOBAL_GET_I32 },
    { GLOBAL_GET_I64_S, GLOBAL_GET_I64 },
    { GLOBAL_GET_V128_S, GLOBAL_GET_V128 },
    { GLOBAL_SET_EXNREF_S, GLOBAL_SET_EXNREF },
    { GLOBAL_SET_EXTERNREF_S, GLOBAL_SET_EXTERNREF },
    { GLOBAL_SET_F32_S, GLOBAL_SET_F32 },
    { GLOBAL_SET_F64_S, GLOBAL_SET_F64 },
    { GLOBAL_SET_FUNCREF_S, GLOBAL_SET_FUNCREF },
    { GLOBAL_SET_I32_S, GLOBAL_SET_I32 },
    { GLOBAL_SET_I64_S, GLOBAL_SET_I64 },
    { GLOBAL_SET_V128_S, GLOBAL_SET_V128 },
    { GT_F16x8_S, GT_F16x8 },
    { GT_F32_S, GT_F32 },
    { GT_F32x4_S, GT_F32x4 },
    { GT_F64_S, GT_F64 },
    { GT_F64x2_S, GT_F64x2 },
    { GT_S_I16x8_S, GT_S_I16x8 },
    { GT_S_I32_S, GT_S_I32 },
    { GT_S_I32x4_S, GT_S_I32x4 },
    { GT_S_I64_S, GT_S_I64 },
    { GT_S_I64x2_S, GT_S_I64x2 },
    { GT_S_I8x16_S, GT_S_I8x16 },
    { GT_U_I16x8_S, GT_U_I16x8 },
    { GT_U_I32_S, GT_U_I32 },
    { GT_U_I32x4_S, GT_U_I32x4 },
    { GT_U_I64_S, GT_U_I64 },
    { GT_U_I8x16_S, GT_U_I8x16 },
    { I32_EXTEND16_S_I32_S, I32_EXTEND16_S_I32 },
    { I32_EXTEND8_S_I32_S, I32_EXTEND8_S_I32 },
    { I32_REINTERPRET_F32_S, I32_REINTERPRET_F32 },
    { I32_TRUNC_S_F32_S, I32_TRUNC_S_F32 },
    { I32_TRUNC_S_F64_S, I32_TRUNC_S_F64 },
    { I32_TRUNC_S_SAT_F32_S, I32_TRUNC_S_SAT_F32 },
    { I32_TRUNC_S_SAT_F64_S, I32_TRUNC_S_SAT_F64 },
    { I32_TRUNC_U_F32_S, I32_TRUNC_U_F32 },
    { I32_TRUNC_U_F64_S, I32_TRUNC_U_F64 },
    { I32_TRUNC_U_SAT_F32_S, I32_TRUNC_U_SAT_F32 },
    { I32_TRUNC_U_SAT_F64_S, I32_TRUNC_U_SAT_F64 },
    { I32_WRAP_I64_S, I32_WRAP_I64 },
    { I64_ADD128_S, I64_ADD128 },
    { I64_EXTEND16_S_I64_S, I64_EXTEND16_S_I64 },
    { I64_EXTEND32_S_I64_S, I64_EXTEND32_S_I64 },
    { I64_EXTEND8_S_I64_S, I64_EXTEND8_S_I64 },
    { I64_EXTEND_S_I32_S, I64_EXTEND_S_I32 },
    { I64_EXTEND_U_I32_S, I64_EXTEND_U_I32 },
    { I64_MUL_WIDE_S_S, I64_MUL_WIDE_S },
    { I64_MUL_WIDE_U_S, I64_MUL_WIDE_U },
    { I64_REINTERPRET_F64_S, I64_REINTERPRET_F64 },
    { I64_SUB128_S, I64_SUB128 },
    { I64_TRUNC_S_F32_S, I64_TRUNC_S_F32 },
    { I64_TRUNC_S_F64_S, I64_TRUNC_S_F64 },
    { I64_TRUNC_S_SAT_F32_S, I64_TRUNC_S_SAT_F32 },
    { I64_TRUNC_S_SAT_F64_S, I64_TRUNC_S_SAT_F64 },
    { I64_TRUNC_U_F32_S, I64_TRUNC_U_F32 },
    { I64_TRUNC_U_F64_S, I64_TRUNC_U_F64 },
    { I64_TRUNC_U_SAT_F32_S, I64_TRUNC_U_SAT_F32 },
    { I64_TRUNC_U_SAT_F64_S, I64_TRUNC_U_SAT_F64 },
    { IF_S, IF },
    { LANESELECT_I16x8_S, LANESELECT_I16x8 },
    { LANESELECT_I32x4_S, LANESELECT_I32x4 },
    { LANESELECT_I64x2_S, LANESELECT_I64x2 },
    { LANESELECT_I8x16_S, LANESELECT_I8x16 },
    { LE_F16x8_S, LE_F16x8 },
    { LE_F32_S, LE_F32 },
    { LE_F32x4_S, LE_F32x4 },
    { LE_F64_S, LE_F64 },
    { LE_F64x2_S, LE_F64x2 },
    { LE_S_I16x8_S, LE_S_I16x8 },
    { LE_S_I32_S, LE_S_I32 },
    { LE_S_I32x4_S, LE_S_I32x4 },
    { LE_S_I64_S, LE_S_I64 },
    { LE_S_I64x2_S, LE_S_I64x2 },
    { LE_S_I8x16_S, LE_S_I8x16 },
    { LE_U_I16x8_S, LE_U_I16x8 },
    { LE_U_I32_S, LE_U_I32 },
    { LE_U_I32x4_S, LE_U_I32x4 },
    { LE_U_I64_S, LE_U_I64 },
    { LE_U_I8x16_S, LE_U_I8x16 },
    { LOAD16_SPLAT_A32_S, LOAD16_SPLAT_A32 },
    { LOAD16_SPLAT_A64_S, LOAD16_SPLAT_A64 },
    { LOAD16_S_I32_A32_S, LOAD16_S_I32_A32 },
    { LOAD16_S_I32_A64_S, LOAD16_S_I32_A64 },
    { LOAD16_S_I64_A32_S, LOAD16_S_I64_A32 },
    { LOAD16_S_I64_A64_S, LOAD16_S_I64_A64 },
    { LOAD16_U_I32_A32_S, LOAD16_U_I32_A32 },
    { LOAD16_U_I32_A64_S, LOAD16_U_I32_A64 },
    { LOAD16_U_I64_A32_S, LOAD16_U_I64_A32 },
    { LOAD16_U_I64_A64_S, LOAD16_U_I64_A64 },
    { LOAD32_SPLAT_A32_S, LOAD32_SPLAT_A32 },
    { LOAD32_SPLAT_A64_S, LOAD32_SPLAT_A64 },
    { LOAD32_S_I64_A32_S, LOAD32_S_I64_A32 },
    { LOAD32_S_I64_A64_S, LOAD32_S_I64_A64 },
    { LOAD32_U_I64_A32_S, LOAD32_U_I64_A32 },
    { LOAD32_U_I64_A64_S, LOAD32_U_I64_A64 },
    { LOAD64_SPLAT_A32_S, LOAD64_SPLAT_A32 },
    { LOAD64_SPLAT_A64_S, LOAD64_SPLAT_A64 },
    { LOAD8_SPLAT_A32_S, LOAD8_SPLAT_A32 },
    { LOAD8_SPLAT_A64_S, LOAD8_SPLAT_A64 },
    { LOAD8_S_I32_A32_S, LOAD8_S_I32_A32 },
    { LOAD8_S_I32_A64_S, LOAD8_S_I32_A64 },
    { LOAD8_S_I64_A32_S, LOAD8_S_I64_A32 },
    { LOAD8_S_I64_A64_S, LOAD8_S_I64_A64 },
    { LOAD8_U_I32_A32_S, LOAD8_U_I32_A32 },
    { LOAD8_U_I32_A64_S, LOAD8_U_I32_A64 },
    { LOAD8_U_I64_A32_S, LOAD8_U_I64_A32 },
    { LOAD8_U_I64_A64_S, LOAD8_U_I64_A64 },
    { LOAD_EXTEND_S_I16x8_A32_S, LOAD_EXTEND_S_I16x8_A32 },
    { LOAD_EXTEND_S_I16x8_A64_S, LOAD_EXTEND_S_I16x8_A64 },
    { LOAD_EXTEND_S_I32x4_A32_S, LOAD_EXTEND_S_I32x4_A32 },
    { LOAD_EXTEND_S_I32x4_A64_S, LOAD_EXTEND_S_I32x4_A64 },
    { LOAD_EXTEND_S_I64x2_A32_S, LOAD_EXTEND_S_I64x2_A32 },
    { LOAD_EXTEND_S_I64x2_A64_S, LOAD_EXTEND_S_I64x2_A64 },
    { LOAD_EXTEND_U_I16x8_A32_S, LOAD_EXTEND_U_I16x8_A32 },
    { LOAD_EXTEND_U_I16x8_A64_S, LOAD_EXTEND_U_I16x8_A64 },
    { LOAD_EXTEND_U_I32x4_A32_S, LOAD_EXTEND_U_I32x4_A32 },
    { LOAD_EXTEND_U_I32x4_A64_S, LOAD_EXTEND_U_I32x4_A64 },
    { LOAD_EXTEND_U_I64x2_A32_S, LOAD_EXTEND_U_I64x2_A32 },
    { LOAD_EXTEND_U_I64x2_A64_S, LOAD_EXTEND_U_I64x2_A64 },
    { LOAD_F16_F32_A32_S, LOAD_F16_F32_A32 },
    { LOAD_F16_F32_A64_S, LOAD_F16_F32_A64 },
    { LOAD_F32_A32_S, LOAD_F32_A32 },
    { LOAD_F32_A64_S, LOAD_F32_A64 },
    { LOAD_F64_A32_S, LOAD_F64_A32 },
    { LOAD_F64_A64_S, LOAD_F64_A64 },
    { LOAD_I32_A32_S, LOAD_I32_A32 },
    { LOAD_I32_A64_S, LOAD_I32_A64 },
    { LOAD_I64_A32_S, LOAD_I64_A32 },
    { LOAD_I64_A64_S, LOAD_I64_A64 },
    { LOAD_LANE_16_A32_S, LOAD_LANE_16_A32 },
    { LOAD_LANE_16_A64_S, LOAD_LANE_16_A64 },
    { LOAD_LANE_32_A32_S, LOAD_LANE_32_A32 },
    { LOAD_LANE_32_A64_S, LOAD_LANE_32_A64 },
    { LOAD_LANE_64_A32_S, LOAD_LANE_64_A32 },
    { LOAD_LANE_64_A64_S, LOAD_LANE_64_A64 },
    { LOAD_LANE_8_A32_S, LOAD_LANE_8_A32 },
    { LOAD_LANE_8_A64_S, LOAD_LANE_8_A64 },
    { LOAD_V128_A32_S, LOAD_V128_A32 },
    { LOAD_V128_A64_S, LOAD_V128_A64 },
    { LOAD_ZERO_32_A32_S, LOAD_ZERO_32_A32 },
    { LOAD_ZERO_32_A64_S, LOAD_ZERO_32_A64 },
    { LOAD_ZERO_64_A32_S, LOAD_ZERO_64_A32 },
    { LOAD_ZERO_64_A64_S, LOAD_ZERO_64_A64 },
    { LOCAL_GET_EXNREF_S, LOCAL_GET_EXNREF },
    { LOCAL_GET_EXTERNREF_S, LOCAL_GET_EXTERNREF },
    { LOCAL_GET_F32_S, LOCAL_GET_F32 },
    { LOCAL_GET_F64_S, LOCAL_GET_F64 },
    { LOCAL_GET_FUNCREF_S, LOCAL_GET_FUNCREF },
    { LOCAL_GET_I32_S, LOCAL_GET_I32 },
    { LOCAL_GET_I64_S, LOCAL_GET_I64 },
    { LOCAL_GET_V128_S, LOCAL_GET_V128 },
    { LOCAL_SET_EXNREF_S, LOCAL_SET_EXNREF },
    { LOCAL_SET_EXTERNREF_S, LOCAL_SET_EXTERNREF },
    { LOCAL_SET_F32_S, LOCAL_SET_F32 },
    { LOCAL_SET_F64_S, LOCAL_SET_F64 },
    { LOCAL_SET_FUNCREF_S, LOCAL_SET_FUNCREF },
    { LOCAL_SET_I32_S, LOCAL_SET_I32 },
    { LOCAL_SET_I64_S, LOCAL_SET_I64 },
    { LOCAL_SET_V128_S, LOCAL_SET_V128 },
    { LOCAL_TEE_EXNREF_S, LOCAL_TEE_EXNREF },
    { LOCAL_TEE_EXTERNREF_S, LOCAL_TEE_EXTERNREF },
    { LOCAL_TEE_F32_S, LOCAL_TEE_F32 },
    { LOCAL_TEE_F64_S, LOCAL_TEE_F64 },
    { LOCAL_TEE_FUNCREF_S, LOCAL_TEE_FUNCREF },
    { LOCAL_TEE_I32_S, LOCAL_TEE_I32 },
    { LOCAL_TEE_I64_S, LOCAL_TEE_I64 },
    { LOCAL_TEE_V128_S, LOCAL_TEE_V128 },
    { LOOP_S, LOOP },
    { LT_F16x8_S, LT_F16x8 },
    { LT_F32_S, LT_F32 },
    { LT_F32x4_S, LT_F32x4 },
    { LT_F64_S, LT_F64 },
    { LT_F64x2_S, LT_F64x2 },
    { LT_S_I16x8_S, LT_S_I16x8 },
    { LT_S_I32_S, LT_S_I32 },
    { LT_S_I32x4_S, LT_S_I32x4 },
    { LT_S_I64_S, LT_S_I64 },
    { LT_S_I64x2_S, LT_S_I64x2 },
    { LT_S_I8x16_S, LT_S_I8x16 },
    { LT_U_I16x8_S, LT_U_I16x8 },
    { LT_U_I32_S, LT_U_I32 },
    { LT_U_I32x4_S, LT_U_I32x4 },
    { LT_U_I64_S, LT_U_I64 },
    { LT_U_I8x16_S, LT_U_I8x16 },
    { MADD_F16x8_S, MADD_F16x8 },
    { MADD_F32x4_S, MADD_F32x4 },
    { MADD_F64x2_S, MADD_F64x2 },
    { MAX_F16x8_S, MAX_F16x8 },
    { MAX_F32_S, MAX_F32 },
    { MAX_F32x4_S, MAX_F32x4 },
    { MAX_F64_S, MAX_F64 },
    { MAX_F64x2_S, MAX_F64x2 },
    { MAX_S_I16x8_S, MAX_S_I16x8 },
    { MAX_S_I32x4_S, MAX_S_I32x4 },
    { MAX_S_I8x16_S, MAX_S_I8x16 },
    { MAX_U_I16x8_S, MAX_U_I16x8 },
    { MAX_U_I32x4_S, MAX_U_I32x4 },
    { MAX_U_I8x16_S, MAX_U_I8x16 },
    { MEMCPY_A32_S, MEMCPY_A32 },
    { MEMCPY_A64_S, MEMCPY_A64 },
    { MEMORY_ATOMIC_NOTIFY_A32_S, MEMORY_ATOMIC_NOTIFY_A32 },
    { MEMORY_ATOMIC_NOTIFY_A64_S, MEMORY_ATOMIC_NOTIFY_A64 },
    { MEMORY_ATOMIC_WAIT32_A32_S, MEMORY_ATOMIC_WAIT32_A32 },
    { MEMORY_ATOMIC_WAIT32_A64_S, MEMORY_ATOMIC_WAIT32_A64 },
    { MEMORY_ATOMIC_WAIT64_A32_S, MEMORY_ATOMIC_WAIT64_A32 },
    { MEMORY_ATOMIC_WAIT64_A64_S, MEMORY_ATOMIC_WAIT64_A64 },
    { MEMORY_COPY_A32_S, MEMORY_COPY_A32 },
    { MEMORY_COPY_A64_S, MEMORY_COPY_A64 },
    { MEMORY_FILL_A32_S, MEMORY_FILL_A32 },
    { MEMORY_FILL_A64_S, MEMORY_FILL_A64 },
    { MEMORY_INIT_A32_S, MEMORY_INIT_A32 },
    { MEMORY_INIT_A64_S, MEMORY_INIT_A64 },
    { MEMSET_A32_S, MEMSET_A32 },
    { MEMSET_A64_S, MEMSET_A64 },
    { MIN_F16x8_S, MIN_F16x8 },
    { MIN_F32_S, MIN_F32 },
    { MIN_F32x4_S, MIN_F32x4 },
    { MIN_F64_S, MIN_F64 },
    { MIN_F64x2_S, MIN_F64x2 },
    { MIN_S_I16x8_S, MIN_S_I16x8 },
    { MIN_S_I32x4_S, MIN_S_I32x4 },
    { MIN_S_I8x16_S, MIN_S_I8x16 },
    { MIN_U_I16x8_S, MIN_U_I16x8 },
    { MIN_U_I32x4_S, MIN_U_I32x4 },
    { MIN_U_I8x16_S, MIN_U_I8x16 },
    { MUL_F16x8_S, MUL_F16x8 },
    { MUL_F32_S, MUL_F32 },
    { MUL_F32x4_S, MUL_F32x4 },
    { MUL_F64_S, MUL_F64 },
    { MUL_F64x2_S, MUL_F64x2 },
    { MUL_I16x8_S, MUL_I16x8 },
    { MUL_I32_S, MUL_I32 },
    { MUL_I32x4_S, MUL_I32x4 },
    { MUL_I64_S, MUL_I64 },
    { MUL_I64x2_S, MUL_I64x2 },
    { NARROW_S_I16x8_S, NARROW_S_I16x8 },
    { NARROW_S_I8x16_S, NARROW_S_I8x16 },
    { NARROW_U_I16x8_S, NARROW_U_I16x8 },
    { NARROW_U_I8x16_S, NARROW_U_I8x16 },
    { NEAREST_F16x8_S, NEAREST_F16x8 },
    { NEAREST_F32_S, NEAREST_F32 },
    { NEAREST_F32x4_S, NEAREST_F32x4 },
    { NEAREST_F64_S, NEAREST_F64 },
    { NEAREST_F64x2_S, NEAREST_F64x2 },
    { NEG_F16x8_S, NEG_F16x8 },
    { NEG_F32_S, NEG_F32 },
    { NEG_F32x4_S, NEG_F32x4 },
    { NEG_F64_S, NEG_F64 },
    { NEG_F64x2_S, NEG_F64x2 },
    { NEG_I16x8_S, NEG_I16x8 },
    { NEG_I32x4_S, NEG_I32x4 },
    { NEG_I64x2_S, NEG_I64x2 },
    { NEG_I8x16_S, NEG_I8x16 },
    { NE_F16x8_S, NE_F16x8 },
    { NE_F32_S, NE_F32 },
    { NE_F32x4_S, NE_F32x4 },
    { NE_F64_S, NE_F64 },
    { NE_F64x2_S, NE_F64x2 },
    { NE_I16x8_S, NE_I16x8 },
    { NE_I32_S, NE_I32 },
    { NE_I32x4_S, NE_I32x4 },
    { NE_I64_S, NE_I64 },
    { NE_I64x2_S, NE_I64x2 },
    { NE_I8x16_S, NE_I8x16 },
    { NMADD_F16x8_S, NMADD_F16x8 },
    { NMADD_F32x4_S, NMADD_F32x4 },
    { NMADD_F64x2_S, NMADD_F64x2 },
    { NOP_S, NOP },
    { NOT_S, NOT },
    { OR_I32_S, OR_I32 },
    { OR_I64_S, OR_I64 },
    { OR_S, OR },
    { PMAX_F16x8_S, PMAX_F16x8 },
    { PMAX_F32x4_S, PMAX_F32x4 },
    { PMAX_F64x2_S, PMAX_F64x2 },
    { PMIN_F16x8_S, PMIN_F16x8 },
    { PMIN_F32x4_S, PMIN_F32x4 },
    { PMIN_F64x2_S, PMIN_F64x2 },
    { POPCNT_I32_S, POPCNT_I32 },
    { POPCNT_I64_S, POPCNT_I64 },
    { POPCNT_I8x16_S, POPCNT_I8x16 },
    { Q15MULR_SAT_S_I16x8_S, Q15MULR_SAT_S_I16x8 },
    { REF_FUNC_S, REF_FUNC },
    { REF_IS_NULL_EXNREF_S, REF_IS_NULL_EXNREF },
    { REF_IS_NULL_EXTERNREF_S, REF_IS_NULL_EXTERNREF },
    { REF_IS_NULL_FUNCREF_S, REF_IS_NULL_FUNCREF },
    { REF_NULL_EXNREF_S, REF_NULL_EXNREF },
    { REF_NULL_EXTERNREF_S, REF_NULL_EXTERNREF },
    { REF_NULL_FUNCREF_S, REF_NULL_FUNCREF },
    { REF_TEST_FUNCREF_S, REF_TEST_FUNCREF },
    { RELAXED_DOT_ADD_S, RELAXED_DOT_ADD },
    { RELAXED_DOT_BFLOAT_S, RELAXED_DOT_BFLOAT },
    { RELAXED_DOT_S, RELAXED_DOT },
    { RELAXED_Q15MULR_S_I16x8_S, RELAXED_Q15MULR_S_I16x8 },
    { RELAXED_SWIZZLE_S, RELAXED_SWIZZLE },
    { REM_S_I32_S, REM_S_I32 },
    { REM_S_I64_S, REM_S_I64 },
    { REM_U_I32_S, REM_U_I32 },
    { REM_U_I64_S, REM_U_I64 },
    { REPLACE_LANE_F16x8_S, REPLACE_LANE_F16x8 },
    { REPLACE_LANE_F32x4_S, REPLACE_LANE_F32x4 },
    { REPLACE_LANE_F64x2_S, REPLACE_LANE_F64x2 },
    { REPLACE_LANE_I16x8_S, REPLACE_LANE_I16x8 },
    { REPLACE_LANE_I32x4_S, REPLACE_LANE_I32x4 },
    { REPLACE_LANE_I64x2_S, REPLACE_LANE_I64x2 },
    { REPLACE_LANE_I8x16_S, REPLACE_LANE_I8x16 },
    { RETHROW_S, RETHROW },
    { RETURN_S, RETURN },
    { RET_CALL_INDIRECT_S, RET_CALL_INDIRECT },
    { RET_CALL_S, RET_CALL },
    { ROTL_I32_S, ROTL_I32 },
    { ROTL_I64_S, ROTL_I64 },
    { ROTR_I32_S, ROTR_I32 },
    { ROTR_I64_S, ROTR_I64 },
    { SELECT_EXNREF_S, SELECT_EXNREF },
    { SELECT_EXTERNREF_S, SELECT_EXTERNREF },
    { SELECT_F32_S, SELECT_F32 },
    { SELECT_F64_S, SELECT_F64 },
    { SELECT_FUNCREF_S, SELECT_FUNCREF },
    { SELECT_I32_S, SELECT_I32 },
    { SELECT_I64_S, SELECT_I64 },
    { SELECT_V128_S, SELECT_V128 },
    { SHL_I16x8_S, SHL_I16x8 },
    { SHL_I32_S, SHL_I32 },
    { SHL_I32x4_S, SHL_I32x4 },
    { SHL_I64_S, SHL_I64 },
    { SHL_I64x2_S, SHL_I64x2 },
    { SHL_I8x16_S, SHL_I8x16 },
    { SHR_S_I16x8_S, SHR_S_I16x8 },
    { SHR_S_I32_S, SHR_S_I32 },
    { SHR_S_I32x4_S, SHR_S_I32x4 },
    { SHR_S_I64_S, SHR_S_I64 },
    { SHR_S_I64x2_S, SHR_S_I64x2 },
    { SHR_S_I8x16_S, SHR_S_I8x16 },
    { SHR_U_I16x8_S, SHR_U_I16x8 },
    { SHR_U_I32_S, SHR_U_I32 },
    { SHR_U_I32x4_S, SHR_U_I32x4 },
    { SHR_U_I64_S, SHR_U_I64 },
    { SHR_U_I64x2_S, SHR_U_I64x2 },
    { SHR_U_I8x16_S, SHR_U_I8x16 },
    { SHUFFLE_S, SHUFFLE },
    { SIMD_RELAXED_FMAX_F32x4_S, SIMD_RELAXED_FMAX_F32x4 },
    { SIMD_RELAXED_FMAX_F64x2_S, SIMD_RELAXED_FMAX_F64x2 },
    { SIMD_RELAXED_FMIN_F32x4_S, SIMD_RELAXED_FMIN_F32x4 },
    { SIMD_RELAXED_FMIN_F64x2_S, SIMD_RELAXED_FMIN_F64x2 },
    { SPLAT_F16x8_S, SPLAT_F16x8 },
    { SPLAT_F32x4_S, SPLAT_F32x4 },
    { SPLAT_F64x2_S, SPLAT_F64x2 },
    { SPLAT_I16x8_S, SPLAT_I16x8 },
    { SPLAT_I32x4_S, SPLAT_I32x4 },
    { SPLAT_I64x2_S, SPLAT_I64x2 },
    { SPLAT_I8x16_S, SPLAT_I8x16 },
    { SQRT_F16x8_S, SQRT_F16x8 },
    { SQRT_F32_S, SQRT_F32 },
    { SQRT_F32x4_S, SQRT_F32x4 },
    { SQRT_F64_S, SQRT_F64 },
    { SQRT_F64x2_S, SQRT_F64x2 },
    { STORE16_I32_A32_S, STORE16_I32_A32 },
    { STORE16_I32_A64_S, STORE16_I32_A64 },
    { STORE16_I64_A32_S, STORE16_I64_A32 },
    { STORE16_I64_A64_S, STORE16_I64_A64 },
    { STORE32_I64_A32_S, STORE32_I64_A32 },
    { STORE32_I64_A64_S, STORE32_I64_A64 },
    { STORE8_I32_A32_S, STORE8_I32_A32 },
    { STORE8_I32_A64_S, STORE8_I32_A64 },
    { STORE8_I64_A32_S, STORE8_I64_A32 },
    { STORE8_I64_A64_S, STORE8_I64_A64 },
    { STORE_F16_F32_A32_S, STORE_F16_F32_A32 },
    { STORE_F16_F32_A64_S, STORE_F16_F32_A64 },
    { STORE_F32_A32_S, STORE_F32_A32 },
    { STORE_F32_A64_S, STORE_F32_A64 },
    { STORE_F64_A32_S, STORE_F64_A32 },
    { STORE_F64_A64_S, STORE_F64_A64 },
    { STORE_I32_A32_S, STORE_I32_A32 },
    { STORE_I32_A64_S, STORE_I32_A64 },
    { STORE_I64_A32_S, STORE_I64_A32 },
    { STORE_I64_A64_S, STORE_I64_A64 },
    { STORE_LANE_I16x8_A32_S, STORE_LANE_I16x8_A32 },
    { STORE_LANE_I16x8_A64_S, STORE_LANE_I16x8_A64 },
    { STORE_LANE_I32x4_A32_S, STORE_LANE_I32x4_A32 },
    { STORE_LANE_I32x4_A64_S, STORE_LANE_I32x4_A64 },
    { STORE_LANE_I64x2_A32_S, STORE_LANE_I64x2_A32 },
    { STORE_LANE_I64x2_A64_S, STORE_LANE_I64x2_A64 },
    { STORE_LANE_I8x16_A32_S, STORE_LANE_I8x16_A32 },
    { STORE_LANE_I8x16_A64_S, STORE_LANE_I8x16_A64 },
    { STORE_V128_A32_S, STORE_V128_A32 },
    { STORE_V128_A64_S, STORE_V128_A64 },
    { SUB_F16x8_S, SUB_F16x8 },
    { SUB_F32_S, SUB_F32 },
    { SUB_F32x4_S, SUB_F32x4 },
    { SUB_F64_S, SUB_F64 },
    { SUB_F64x2_S, SUB_F64x2 },
    { SUB_I16x8_S, SUB_I16x8 },
    { SUB_I32_S, SUB_I32 },
    { SUB_I32x4_S, SUB_I32x4 },
    { SUB_I64_S, SUB_I64 },
    { SUB_I64x2_S, SUB_I64x2 },
    { SUB_I8x16_S, SUB_I8x16 },
    { SUB_SAT_S_I16x8_S, SUB_SAT_S_I16x8 },
    { SUB_SAT_S_I8x16_S, SUB_SAT_S_I8x16 },
    { SUB_SAT_U_I16x8_S, SUB_SAT_U_I16x8 },
    { SUB_SAT_U_I8x16_S, SUB_SAT_U_I8x16 },
    { SWIZZLE_S, SWIZZLE },
    { TABLE_COPY_S, TABLE_COPY },
    { TABLE_FILL_EXNREF_S, TABLE_FILL_EXNREF },
    { TABLE_FILL_EXTERNREF_S, TABLE_FILL_EXTERNREF },
    { TABLE_FILL_FUNCREF_S, TABLE_FILL_FUNCREF },
    { TABLE_GET_EXNREF_S, TABLE_GET_EXNREF },
    { TABLE_GET_EXTERNREF_S, TABLE_GET_EXTERNREF },
    { TABLE_GET_FUNCREF_S, TABLE_GET_FUNCREF },
    { TABLE_GROW_EXNREF_S, TABLE_GROW_EXNREF },
    { TABLE_GROW_EXTERNREF_S, TABLE_GROW_EXTERNREF },
    { TABLE_GROW_FUNCREF_S, TABLE_GROW_FUNCREF },
    { TABLE_SET_EXNREF_S, TABLE_SET_EXNREF },
    { TABLE_SET_EXTERNREF_S, TABLE_SET_EXTERNREF },
    { TABLE_SET_FUNCREF_S, TABLE_SET_FUNCREF },
    { TABLE_SIZE_S, TABLE_SIZE },
    { TEE_EXNREF_S, TEE_EXNREF },
    { TEE_EXTERNREF_S, TEE_EXTERNREF },
    { TEE_F32_S, TEE_F32 },
    { TEE_F64_S, TEE_F64 },
    { TEE_FUNCREF_S, TEE_FUNCREF },
    { TEE_I32_S, TEE_I32 },
    { TEE_I64_S, TEE_I64 },
    { TEE_V128_S, TEE_V128 },
    { THROW_REF_S, THROW_REF },
    { THROW_S, THROW },
    { TRUNC_F16x8_S, TRUNC_F16x8 },
    { TRUNC_F32_S, TRUNC_F32 },
    { TRUNC_F32x4_S, TRUNC_F32x4 },
    { TRUNC_F64_S, TRUNC_F64 },
    { TRUNC_F64x2_S, TRUNC_F64x2 },
    { TRY_S, TRY },
    { TRY_TABLE_S, TRY_TABLE },
    { UNREACHABLE_S, UNREACHABLE },
    { XOR_I32_S, XOR_I32 },
    { XOR_I64_S, XOR_I64 },
    { XOR_S, XOR },
    { anonymous_14783MEMORY_GROW_A32_S, anonymous_14783MEMORY_GROW_A32 },
    { anonymous_14783MEMORY_SIZE_A32_S, anonymous_14783MEMORY_SIZE_A32 },
    { anonymous_14784MEMORY_GROW_A64_S, anonymous_14784MEMORY_GROW_A64 },
    { anonymous_14784MEMORY_SIZE_A64_S, anonymous_14784MEMORY_SIZE_A64 },
    { convert_low_s_F64x2_S, convert_low_s_F64x2 },
    { convert_low_u_F64x2_S, convert_low_u_F64x2 },
    { demote_zero_F32x4_S, demote_zero_F32x4 },
    { extadd_pairwise_s_I16x8_S, extadd_pairwise_s_I16x8 },
    { extadd_pairwise_s_I32x4_S, extadd_pairwise_s_I32x4 },
    { extadd_pairwise_u_I16x8_S, extadd_pairwise_u_I16x8 },
    { extadd_pairwise_u_I32x4_S, extadd_pairwise_u_I32x4 },
    { extend_high_s_I16x8_S, extend_high_s_I16x8 },
    { extend_high_s_I32x4_S, extend_high_s_I32x4 },
    { extend_high_s_I64x2_S, extend_high_s_I64x2 },
    { extend_high_u_I16x8_S, extend_high_u_I16x8 },
    { extend_high_u_I32x4_S, extend_high_u_I32x4 },
    { extend_high_u_I64x2_S, extend_high_u_I64x2 },
    { extend_low_s_I16x8_S, extend_low_s_I16x8 },
    { extend_low_s_I32x4_S, extend_low_s_I32x4 },
    { extend_low_s_I64x2_S, extend_low_s_I64x2 },
    { extend_low_u_I16x8_S, extend_low_u_I16x8 },
    { extend_low_u_I32x4_S, extend_low_u_I32x4 },
    { extend_low_u_I64x2_S, extend_low_u_I64x2 },
    { fp_to_sint_I16x8_S, fp_to_sint_I16x8 },
    { fp_to_sint_I32x4_S, fp_to_sint_I32x4 },
    { fp_to_uint_I16x8_S, fp_to_uint_I16x8 },
    { fp_to_uint_I32x4_S, fp_to_uint_I32x4 },
    { int_wasm_relaxed_trunc_signed_I32x4_S, int_wasm_relaxed_trunc_signed_I32x4 },
    { int_wasm_relaxed_trunc_signed_zero_I32x4_S, int_wasm_relaxed_trunc_signed_zero_I32x4 },
    { int_wasm_relaxed_trunc_unsigned_I32x4_S, int_wasm_relaxed_trunc_unsigned_I32x4 },
    { int_wasm_relaxed_trunc_unsigned_zero_I32x4_S, int_wasm_relaxed_trunc_unsigned_zero_I32x4 },
    { promote_low_F64x2_S, promote_low_F64x2 },
    { sint_to_fp_F16x8_S, sint_to_fp_F16x8 },
    { sint_to_fp_F32x4_S, sint_to_fp_F32x4 },
    { trunc_sat_zero_s_I32x4_S, trunc_sat_zero_s_I32x4 },
    { trunc_sat_zero_u_I32x4_S, trunc_sat_zero_u_I32x4 },
    { uint_to_fp_F16x8_S, uint_to_fp_F16x8 },
    { uint_to_fp_F32x4_S, uint_to_fp_F32x4 },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 817;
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

// getStackOpcode
LLVM_READONLY
int32_t getStackOpcode(uint32_t Opcode) {
  using namespace WebAssembly;
  static constexpr uint32_t Table[][2] = {
    { CALL_PARAMS, CALL_PARAMS_S },
    { CALL_RESULTS, CALL_RESULTS_S },
    { CATCHRET, CATCHRET_S },
    { CLEANUPRET, CLEANUPRET_S },
    { COMPILER_FENCE, COMPILER_FENCE_S },
    { RET_CALL_RESULTS, RET_CALL_RESULTS_S },
    { ABS_F16x8, ABS_F16x8_S },
    { ABS_F32, ABS_F32_S },
    { ABS_F32x4, ABS_F32x4_S },
    { ABS_F64, ABS_F64_S },
    { ABS_F64x2, ABS_F64x2_S },
    { ABS_I16x8, ABS_I16x8_S },
    { ABS_I32x4, ABS_I32x4_S },
    { ABS_I64x2, ABS_I64x2_S },
    { ABS_I8x16, ABS_I8x16_S },
    { ADD_F16x8, ADD_F16x8_S },
    { ADD_F32, ADD_F32_S },
    { ADD_F32x4, ADD_F32x4_S },
    { ADD_F64, ADD_F64_S },
    { ADD_F64x2, ADD_F64x2_S },
    { ADD_I16x8, ADD_I16x8_S },
    { ADD_I32, ADD_I32_S },
    { ADD_I32x4, ADD_I32x4_S },
    { ADD_I64, ADD_I64_S },
    { ADD_I64x2, ADD_I64x2_S },
    { ADD_I8x16, ADD_I8x16_S },
    { ADD_SAT_S_I16x8, ADD_SAT_S_I16x8_S },
    { ADD_SAT_S_I8x16, ADD_SAT_S_I8x16_S },
    { ADD_SAT_U_I16x8, ADD_SAT_U_I16x8_S },
    { ADD_SAT_U_I8x16, ADD_SAT_U_I8x16_S },
    { ADJCALLSTACKDOWN, ADJCALLSTACKDOWN_S },
    { ADJCALLSTACKUP, ADJCALLSTACKUP_S },
    { ALLTRUE_I16x8, ALLTRUE_I16x8_S },
    { ALLTRUE_I32x4, ALLTRUE_I32x4_S },
    { ALLTRUE_I64x2, ALLTRUE_I64x2_S },
    { ALLTRUE_I8x16, ALLTRUE_I8x16_S },
    { AND, AND_S },
    { ANDNOT, ANDNOT_S },
    { AND_I32, AND_I32_S },
    { AND_I64, AND_I64_S },
    { ANYTRUE, ANYTRUE_S },
    { ARGUMENT_exnref, ARGUMENT_exnref_S },
    { ARGUMENT_externref, ARGUMENT_externref_S },
    { ARGUMENT_f32, ARGUMENT_f32_S },
    { ARGUMENT_f64, ARGUMENT_f64_S },
    { ARGUMENT_funcref, ARGUMENT_funcref_S },
    { ARGUMENT_i32, ARGUMENT_i32_S },
    { ARGUMENT_i64, ARGUMENT_i64_S },
    { ARGUMENT_v16i8, ARGUMENT_v16i8_S },
    { ARGUMENT_v2f64, ARGUMENT_v2f64_S },
    { ARGUMENT_v2i64, ARGUMENT_v2i64_S },
    { ARGUMENT_v4f32, ARGUMENT_v4f32_S },
    { ARGUMENT_v4i32, ARGUMENT_v4i32_S },
    { ARGUMENT_v8f16, ARGUMENT_v8f16_S },
    { ARGUMENT_v8i16, ARGUMENT_v8i16_S },
    { ATOMIC_FENCE, ATOMIC_FENCE_S },
    { ATOMIC_LOAD16_U_I32_A32, ATOMIC_LOAD16_U_I32_A32_S },
    { ATOMIC_LOAD16_U_I32_A64, ATOMIC_LOAD16_U_I32_A64_S },
    { ATOMIC_LOAD16_U_I64_A32, ATOMIC_LOAD16_U_I64_A32_S },
    { ATOMIC_LOAD16_U_I64_A64, ATOMIC_LOAD16_U_I64_A64_S },
    { ATOMIC_LOAD32_U_I64_A32, ATOMIC_LOAD32_U_I64_A32_S },
    { ATOMIC_LOAD32_U_I64_A64, ATOMIC_LOAD32_U_I64_A64_S },
    { ATOMIC_LOAD8_U_I32_A32, ATOMIC_LOAD8_U_I32_A32_S },
    { ATOMIC_LOAD8_U_I32_A64, ATOMIC_LOAD8_U_I32_A64_S },
    { ATOMIC_LOAD8_U_I64_A32, ATOMIC_LOAD8_U_I64_A32_S },
    { ATOMIC_LOAD8_U_I64_A64, ATOMIC_LOAD8_U_I64_A64_S },
    { ATOMIC_LOAD_I32_A32, ATOMIC_LOAD_I32_A32_S },
    { ATOMIC_LOAD_I32_A64, ATOMIC_LOAD_I32_A64_S },
    { ATOMIC_LOAD_I64_A32, ATOMIC_LOAD_I64_A32_S },
    { ATOMIC_LOAD_I64_A64, ATOMIC_LOAD_I64_A64_S },
    { ATOMIC_RMW16_U_ADD_I32_A32, ATOMIC_RMW16_U_ADD_I32_A32_S },
    { ATOMIC_RMW16_U_ADD_I32_A64, ATOMIC_RMW16_U_ADD_I32_A64_S },
    { ATOMIC_RMW16_U_ADD_I64_A32, ATOMIC_RMW16_U_ADD_I64_A32_S },
    { ATOMIC_RMW16_U_ADD_I64_A64, ATOMIC_RMW16_U_ADD_I64_A64_S },
    { ATOMIC_RMW16_U_AND_I32_A32, ATOMIC_RMW16_U_AND_I32_A32_S },
    { ATOMIC_RMW16_U_AND_I32_A64, ATOMIC_RMW16_U_AND_I32_A64_S },
    { ATOMIC_RMW16_U_AND_I64_A32, ATOMIC_RMW16_U_AND_I64_A32_S },
    { ATOMIC_RMW16_U_AND_I64_A64, ATOMIC_RMW16_U_AND_I64_A64_S },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A32, ATOMIC_RMW16_U_CMPXCHG_I32_A32_S },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A64, ATOMIC_RMW16_U_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A32, ATOMIC_RMW16_U_CMPXCHG_I64_A32_S },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A64, ATOMIC_RMW16_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW16_U_OR_I32_A32, ATOMIC_RMW16_U_OR_I32_A32_S },
    { ATOMIC_RMW16_U_OR_I32_A64, ATOMIC_RMW16_U_OR_I32_A64_S },
    { ATOMIC_RMW16_U_OR_I64_A32, ATOMIC_RMW16_U_OR_I64_A32_S },
    { ATOMIC_RMW16_U_OR_I64_A64, ATOMIC_RMW16_U_OR_I64_A64_S },
    { ATOMIC_RMW16_U_SUB_I32_A32, ATOMIC_RMW16_U_SUB_I32_A32_S },
    { ATOMIC_RMW16_U_SUB_I32_A64, ATOMIC_RMW16_U_SUB_I32_A64_S },
    { ATOMIC_RMW16_U_SUB_I64_A32, ATOMIC_RMW16_U_SUB_I64_A32_S },
    { ATOMIC_RMW16_U_SUB_I64_A64, ATOMIC_RMW16_U_SUB_I64_A64_S },
    { ATOMIC_RMW16_U_XCHG_I32_A32, ATOMIC_RMW16_U_XCHG_I32_A32_S },
    { ATOMIC_RMW16_U_XCHG_I32_A64, ATOMIC_RMW16_U_XCHG_I32_A64_S },
    { ATOMIC_RMW16_U_XCHG_I64_A32, ATOMIC_RMW16_U_XCHG_I64_A32_S },
    { ATOMIC_RMW16_U_XCHG_I64_A64, ATOMIC_RMW16_U_XCHG_I64_A64_S },
    { ATOMIC_RMW16_U_XOR_I32_A32, ATOMIC_RMW16_U_XOR_I32_A32_S },
    { ATOMIC_RMW16_U_XOR_I32_A64, ATOMIC_RMW16_U_XOR_I32_A64_S },
    { ATOMIC_RMW16_U_XOR_I64_A32, ATOMIC_RMW16_U_XOR_I64_A32_S },
    { ATOMIC_RMW16_U_XOR_I64_A64, ATOMIC_RMW16_U_XOR_I64_A64_S },
    { ATOMIC_RMW32_U_ADD_I64_A32, ATOMIC_RMW32_U_ADD_I64_A32_S },
    { ATOMIC_RMW32_U_ADD_I64_A64, ATOMIC_RMW32_U_ADD_I64_A64_S },
    { ATOMIC_RMW32_U_AND_I64_A32, ATOMIC_RMW32_U_AND_I64_A32_S },
    { ATOMIC_RMW32_U_AND_I64_A64, ATOMIC_RMW32_U_AND_I64_A64_S },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A32, ATOMIC_RMW32_U_CMPXCHG_I64_A32_S },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A64, ATOMIC_RMW32_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW32_U_OR_I64_A32, ATOMIC_RMW32_U_OR_I64_A32_S },
    { ATOMIC_RMW32_U_OR_I64_A64, ATOMIC_RMW32_U_OR_I64_A64_S },
    { ATOMIC_RMW32_U_SUB_I64_A32, ATOMIC_RMW32_U_SUB_I64_A32_S },
    { ATOMIC_RMW32_U_SUB_I64_A64, ATOMIC_RMW32_U_SUB_I64_A64_S },
    { ATOMIC_RMW32_U_XCHG_I64_A32, ATOMIC_RMW32_U_XCHG_I64_A32_S },
    { ATOMIC_RMW32_U_XCHG_I64_A64, ATOMIC_RMW32_U_XCHG_I64_A64_S },
    { ATOMIC_RMW32_U_XOR_I64_A32, ATOMIC_RMW32_U_XOR_I64_A32_S },
    { ATOMIC_RMW32_U_XOR_I64_A64, ATOMIC_RMW32_U_XOR_I64_A64_S },
    { ATOMIC_RMW8_U_ADD_I32_A32, ATOMIC_RMW8_U_ADD_I32_A32_S },
    { ATOMIC_RMW8_U_ADD_I32_A64, ATOMIC_RMW8_U_ADD_I32_A64_S },
    { ATOMIC_RMW8_U_ADD_I64_A32, ATOMIC_RMW8_U_ADD_I64_A32_S },
    { ATOMIC_RMW8_U_ADD_I64_A64, ATOMIC_RMW8_U_ADD_I64_A64_S },
    { ATOMIC_RMW8_U_AND_I32_A32, ATOMIC_RMW8_U_AND_I32_A32_S },
    { ATOMIC_RMW8_U_AND_I32_A64, ATOMIC_RMW8_U_AND_I32_A64_S },
    { ATOMIC_RMW8_U_AND_I64_A32, ATOMIC_RMW8_U_AND_I64_A32_S },
    { ATOMIC_RMW8_U_AND_I64_A64, ATOMIC_RMW8_U_AND_I64_A64_S },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A32, ATOMIC_RMW8_U_CMPXCHG_I32_A32_S },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A64, ATOMIC_RMW8_U_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A32, ATOMIC_RMW8_U_CMPXCHG_I64_A32_S },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A64, ATOMIC_RMW8_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW8_U_OR_I32_A32, ATOMIC_RMW8_U_OR_I32_A32_S },
    { ATOMIC_RMW8_U_OR_I32_A64, ATOMIC_RMW8_U_OR_I32_A64_S },
    { ATOMIC_RMW8_U_OR_I64_A32, ATOMIC_RMW8_U_OR_I64_A32_S },
    { ATOMIC_RMW8_U_OR_I64_A64, ATOMIC_RMW8_U_OR_I64_A64_S },
    { ATOMIC_RMW8_U_SUB_I32_A32, ATOMIC_RMW8_U_SUB_I32_A32_S },
    { ATOMIC_RMW8_U_SUB_I32_A64, ATOMIC_RMW8_U_SUB_I32_A64_S },
    { ATOMIC_RMW8_U_SUB_I64_A32, ATOMIC_RMW8_U_SUB_I64_A32_S },
    { ATOMIC_RMW8_U_SUB_I64_A64, ATOMIC_RMW8_U_SUB_I64_A64_S },
    { ATOMIC_RMW8_U_XCHG_I32_A32, ATOMIC_RMW8_U_XCHG_I32_A32_S },
    { ATOMIC_RMW8_U_XCHG_I32_A64, ATOMIC_RMW8_U_XCHG_I32_A64_S },
    { ATOMIC_RMW8_U_XCHG_I64_A32, ATOMIC_RMW8_U_XCHG_I64_A32_S },
    { ATOMIC_RMW8_U_XCHG_I64_A64, ATOMIC_RMW8_U_XCHG_I64_A64_S },
    { ATOMIC_RMW8_U_XOR_I32_A32, ATOMIC_RMW8_U_XOR_I32_A32_S },
    { ATOMIC_RMW8_U_XOR_I32_A64, ATOMIC_RMW8_U_XOR_I32_A64_S },
    { ATOMIC_RMW8_U_XOR_I64_A32, ATOMIC_RMW8_U_XOR_I64_A32_S },
    { ATOMIC_RMW8_U_XOR_I64_A64, ATOMIC_RMW8_U_XOR_I64_A64_S },
    { ATOMIC_RMW_ADD_I32_A32, ATOMIC_RMW_ADD_I32_A32_S },
    { ATOMIC_RMW_ADD_I32_A64, ATOMIC_RMW_ADD_I32_A64_S },
    { ATOMIC_RMW_ADD_I64_A32, ATOMIC_RMW_ADD_I64_A32_S },
    { ATOMIC_RMW_ADD_I64_A64, ATOMIC_RMW_ADD_I64_A64_S },
    { ATOMIC_RMW_AND_I32_A32, ATOMIC_RMW_AND_I32_A32_S },
    { ATOMIC_RMW_AND_I32_A64, ATOMIC_RMW_AND_I32_A64_S },
    { ATOMIC_RMW_AND_I64_A32, ATOMIC_RMW_AND_I64_A32_S },
    { ATOMIC_RMW_AND_I64_A64, ATOMIC_RMW_AND_I64_A64_S },
    { ATOMIC_RMW_CMPXCHG_I32_A32, ATOMIC_RMW_CMPXCHG_I32_A32_S },
    { ATOMIC_RMW_CMPXCHG_I32_A64, ATOMIC_RMW_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW_CMPXCHG_I64_A32, ATOMIC_RMW_CMPXCHG_I64_A32_S },
    { ATOMIC_RMW_CMPXCHG_I64_A64, ATOMIC_RMW_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW_OR_I32_A32, ATOMIC_RMW_OR_I32_A32_S },
    { ATOMIC_RMW_OR_I32_A64, ATOMIC_RMW_OR_I32_A64_S },
    { ATOMIC_RMW_OR_I64_A32, ATOMIC_RMW_OR_I64_A32_S },
    { ATOMIC_RMW_OR_I64_A64, ATOMIC_RMW_OR_I64_A64_S },
    { ATOMIC_RMW_SUB_I32_A32, ATOMIC_RMW_SUB_I32_A32_S },
    { ATOMIC_RMW_SUB_I32_A64, ATOMIC_RMW_SUB_I32_A64_S },
    { ATOMIC_RMW_SUB_I64_A32, ATOMIC_RMW_SUB_I64_A32_S },
    { ATOMIC_RMW_SUB_I64_A64, ATOMIC_RMW_SUB_I64_A64_S },
    { ATOMIC_RMW_XCHG_I32_A32, ATOMIC_RMW_XCHG_I32_A32_S },
    { ATOMIC_RMW_XCHG_I32_A64, ATOMIC_RMW_XCHG_I32_A64_S },
    { ATOMIC_RMW_XCHG_I64_A32, ATOMIC_RMW_XCHG_I64_A32_S },
    { ATOMIC_RMW_XCHG_I64_A64, ATOMIC_RMW_XCHG_I64_A64_S },
    { ATOMIC_RMW_XOR_I32_A32, ATOMIC_RMW_XOR_I32_A32_S },
    { ATOMIC_RMW_XOR_I32_A64, ATOMIC_RMW_XOR_I32_A64_S },
    { ATOMIC_RMW_XOR_I64_A32, ATOMIC_RMW_XOR_I64_A32_S },
    { ATOMIC_RMW_XOR_I64_A64, ATOMIC_RMW_XOR_I64_A64_S },
    { ATOMIC_STORE16_I32_A32, ATOMIC_STORE16_I32_A32_S },
    { ATOMIC_STORE16_I32_A64, ATOMIC_STORE16_I32_A64_S },
    { ATOMIC_STORE16_I64_A32, ATOMIC_STORE16_I64_A32_S },
    { ATOMIC_STORE16_I64_A64, ATOMIC_STORE16_I64_A64_S },
    { ATOMIC_STORE32_I64_A32, ATOMIC_STORE32_I64_A32_S },
    { ATOMIC_STORE32_I64_A64, ATOMIC_STORE32_I64_A64_S },
    { ATOMIC_STORE8_I32_A32, ATOMIC_STORE8_I32_A32_S },
    { ATOMIC_STORE8_I32_A64, ATOMIC_STORE8_I32_A64_S },
    { ATOMIC_STORE8_I64_A32, ATOMIC_STORE8_I64_A32_S },
    { ATOMIC_STORE8_I64_A64, ATOMIC_STORE8_I64_A64_S },
    { ATOMIC_STORE_I32_A32, ATOMIC_STORE_I32_A32_S },
    { ATOMIC_STORE_I32_A64, ATOMIC_STORE_I32_A64_S },
    { ATOMIC_STORE_I64_A32, ATOMIC_STORE_I64_A32_S },
    { ATOMIC_STORE_I64_A64, ATOMIC_STORE_I64_A64_S },
    { AVGR_U_I16x8, AVGR_U_I16x8_S },
    { AVGR_U_I8x16, AVGR_U_I8x16_S },
    { BITMASK_I16x8, BITMASK_I16x8_S },
    { BITMASK_I32x4, BITMASK_I32x4_S },
    { BITMASK_I64x2, BITMASK_I64x2_S },
    { BITMASK_I8x16, BITMASK_I8x16_S },
    { BITSELECT, BITSELECT_S },
    { BLOCK, BLOCK_S },
    { BR, BR_S },
    { BR_IF, BR_IF_S },
    { BR_TABLE_I32, BR_TABLE_I32_S },
    { BR_TABLE_I64, BR_TABLE_I64_S },
    { BR_UNLESS, BR_UNLESS_S },
    { CALL, CALL_S },
    { CALL_INDIRECT, CALL_INDIRECT_S },
    { CATCH, CATCH_S },
    { CATCH_ALL, CATCH_ALL_S },
    { CATCH_ALL_LEGACY, CATCH_ALL_LEGACY_S },
    { CATCH_ALL_REF, CATCH_ALL_REF_S },
    { CATCH_LEGACY, CATCH_LEGACY_S },
    { CATCH_REF, CATCH_REF_S },
    { CEIL_F16x8, CEIL_F16x8_S },
    { CEIL_F32, CEIL_F32_S },
    { CEIL_F32x4, CEIL_F32x4_S },
    { CEIL_F64, CEIL_F64_S },
    { CEIL_F64x2, CEIL_F64x2_S },
    { CLZ_I32, CLZ_I32_S },
    { CLZ_I64, CLZ_I64_S },
    { CONST_F32, CONST_F32_S },
    { CONST_F64, CONST_F64_S },
    { CONST_I32, CONST_I32_S },
    { CONST_I64, CONST_I64_S },
    { CONST_V128_F32x4, CONST_V128_F32x4_S },
    { CONST_V128_F64x2, CONST_V128_F64x2_S },
    { CONST_V128_I16x8, CONST_V128_I16x8_S },
    { CONST_V128_I32x4, CONST_V128_I32x4_S },
    { CONST_V128_I64x2, CONST_V128_I64x2_S },
    { CONST_V128_I8x16, CONST_V128_I8x16_S },
    { COPYSIGN_F32, COPYSIGN_F32_S },
    { COPYSIGN_F64, COPYSIGN_F64_S },
    { COPY_EXNREF, COPY_EXNREF_S },
    { COPY_EXTERNREF, COPY_EXTERNREF_S },
    { COPY_F32, COPY_F32_S },
    { COPY_F64, COPY_F64_S },
    { COPY_FUNCREF, COPY_FUNCREF_S },
    { COPY_I32, COPY_I32_S },
    { COPY_I64, COPY_I64_S },
    { COPY_V128, COPY_V128_S },
    { CTZ_I32, CTZ_I32_S },
    { CTZ_I64, CTZ_I64_S },
    { DATA_DROP, DATA_DROP_S },
    { DEBUG_UNREACHABLE, DEBUG_UNREACHABLE_S },
    { DELEGATE, DELEGATE_S },
    { DIV_F16x8, DIV_F16x8_S },
    { DIV_F32, DIV_F32_S },
    { DIV_F32x4, DIV_F32x4_S },
    { DIV_F64, DIV_F64_S },
    { DIV_F64x2, DIV_F64x2_S },
    { DIV_S_I32, DIV_S_I32_S },
    { DIV_S_I64, DIV_S_I64_S },
    { DIV_U_I32, DIV_U_I32_S },
    { DIV_U_I64, DIV_U_I64_S },
    { DOT, DOT_S },
    { DROP_EXNREF, DROP_EXNREF_S },
    { DROP_EXTERNREF, DROP_EXTERNREF_S },
    { DROP_F32, DROP_F32_S },
    { DROP_F64, DROP_F64_S },
    { DROP_FUNCREF, DROP_FUNCREF_S },
    { DROP_I32, DROP_I32_S },
    { DROP_I64, DROP_I64_S },
    { DROP_V128, DROP_V128_S },
    { ELSE, ELSE_S },
    { END, END_S },
    { END_BLOCK, END_BLOCK_S },
    { END_FUNCTION, END_FUNCTION_S },
    { END_IF, END_IF_S },
    { END_LOOP, END_LOOP_S },
    { END_TRY, END_TRY_S },
    { END_TRY_TABLE, END_TRY_TABLE_S },
    { EQZ_I32, EQZ_I32_S },
    { EQZ_I64, EQZ_I64_S },
    { EQ_F16x8, EQ_F16x8_S },
    { EQ_F32, EQ_F32_S },
    { EQ_F32x4, EQ_F32x4_S },
    { EQ_F64, EQ_F64_S },
    { EQ_F64x2, EQ_F64x2_S },
    { EQ_I16x8, EQ_I16x8_S },
    { EQ_I32, EQ_I32_S },
    { EQ_I32x4, EQ_I32x4_S },
    { EQ_I64, EQ_I64_S },
    { EQ_I64x2, EQ_I64x2_S },
    { EQ_I8x16, EQ_I8x16_S },
    { EXTMUL_HIGH_S_I16x8, EXTMUL_HIGH_S_I16x8_S },
    { EXTMUL_HIGH_S_I32x4, EXTMUL_HIGH_S_I32x4_S },
    { EXTMUL_HIGH_S_I64x2, EXTMUL_HIGH_S_I64x2_S },
    { EXTMUL_HIGH_U_I16x8, EXTMUL_HIGH_U_I16x8_S },
    { EXTMUL_HIGH_U_I32x4, EXTMUL_HIGH_U_I32x4_S },
    { EXTMUL_HIGH_U_I64x2, EXTMUL_HIGH_U_I64x2_S },
    { EXTMUL_LOW_S_I16x8, EXTMUL_LOW_S_I16x8_S },
    { EXTMUL_LOW_S_I32x4, EXTMUL_LOW_S_I32x4_S },
    { EXTMUL_LOW_S_I64x2, EXTMUL_LOW_S_I64x2_S },
    { EXTMUL_LOW_U_I16x8, EXTMUL_LOW_U_I16x8_S },
    { EXTMUL_LOW_U_I32x4, EXTMUL_LOW_U_I32x4_S },
    { EXTMUL_LOW_U_I64x2, EXTMUL_LOW_U_I64x2_S },
    { EXTRACT_LANE_F16x8, EXTRACT_LANE_F16x8_S },
    { EXTRACT_LANE_F32x4, EXTRACT_LANE_F32x4_S },
    { EXTRACT_LANE_F64x2, EXTRACT_LANE_F64x2_S },
    { EXTRACT_LANE_I16x8_s, EXTRACT_LANE_I16x8_s_S },
    { EXTRACT_LANE_I16x8_u, EXTRACT_LANE_I16x8_u_S },
    { EXTRACT_LANE_I32x4, EXTRACT_LANE_I32x4_S },
    { EXTRACT_LANE_I64x2, EXTRACT_LANE_I64x2_S },
    { EXTRACT_LANE_I8x16_s, EXTRACT_LANE_I8x16_s_S },
    { EXTRACT_LANE_I8x16_u, EXTRACT_LANE_I8x16_u_S },
    { F32_CONVERT_S_I32, F32_CONVERT_S_I32_S },
    { F32_CONVERT_S_I64, F32_CONVERT_S_I64_S },
    { F32_CONVERT_U_I32, F32_CONVERT_U_I32_S },
    { F32_CONVERT_U_I64, F32_CONVERT_U_I64_S },
    { F32_DEMOTE_F64, F32_DEMOTE_F64_S },
    { F32_REINTERPRET_I32, F32_REINTERPRET_I32_S },
    { F64_CONVERT_S_I32, F64_CONVERT_S_I32_S },
    { F64_CONVERT_S_I64, F64_CONVERT_S_I64_S },
    { F64_CONVERT_U_I32, F64_CONVERT_U_I32_S },
    { F64_CONVERT_U_I64, F64_CONVERT_U_I64_S },
    { F64_PROMOTE_F32, F64_PROMOTE_F32_S },
    { F64_REINTERPRET_I64, F64_REINTERPRET_I64_S },
    { FALLTHROUGH_RETURN, FALLTHROUGH_RETURN_S },
    { FLOOR_F16x8, FLOOR_F16x8_S },
    { FLOOR_F32, FLOOR_F32_S },
    { FLOOR_F32x4, FLOOR_F32x4_S },
    { FLOOR_F64, FLOOR_F64_S },
    { FLOOR_F64x2, FLOOR_F64x2_S },
    { FP_TO_SINT_I32_F32, FP_TO_SINT_I32_F32_S },
    { FP_TO_SINT_I32_F64, FP_TO_SINT_I32_F64_S },
    { FP_TO_SINT_I64_F32, FP_TO_SINT_I64_F32_S },
    { FP_TO_SINT_I64_F64, FP_TO_SINT_I64_F64_S },
    { FP_TO_UINT_I32_F32, FP_TO_UINT_I32_F32_S },
    { FP_TO_UINT_I32_F64, FP_TO_UINT_I32_F64_S },
    { FP_TO_UINT_I64_F32, FP_TO_UINT_I64_F32_S },
    { FP_TO_UINT_I64_F64, FP_TO_UINT_I64_F64_S },
    { GE_F16x8, GE_F16x8_S },
    { GE_F32, GE_F32_S },
    { GE_F32x4, GE_F32x4_S },
    { GE_F64, GE_F64_S },
    { GE_F64x2, GE_F64x2_S },
    { GE_S_I16x8, GE_S_I16x8_S },
    { GE_S_I32, GE_S_I32_S },
    { GE_S_I32x4, GE_S_I32x4_S },
    { GE_S_I64, GE_S_I64_S },
    { GE_S_I64x2, GE_S_I64x2_S },
    { GE_S_I8x16, GE_S_I8x16_S },
    { GE_U_I16x8, GE_U_I16x8_S },
    { GE_U_I32, GE_U_I32_S },
    { GE_U_I32x4, GE_U_I32x4_S },
    { GE_U_I64, GE_U_I64_S },
    { GE_U_I8x16, GE_U_I8x16_S },
    { GLOBAL_GET_EXNREF, GLOBAL_GET_EXNREF_S },
    { GLOBAL_GET_EXTERNREF, GLOBAL_GET_EXTERNREF_S },
    { GLOBAL_GET_F32, GLOBAL_GET_F32_S },
    { GLOBAL_GET_F64, GLOBAL_GET_F64_S },
    { GLOBAL_GET_FUNCREF, GLOBAL_GET_FUNCREF_S },
    { GLOBAL_GET_I32, GLOBAL_GET_I32_S },
    { GLOBAL_GET_I64, GLOBAL_GET_I64_S },
    { GLOBAL_GET_V128, GLOBAL_GET_V128_S },
    { GLOBAL_SET_EXNREF, GLOBAL_SET_EXNREF_S },
    { GLOBAL_SET_EXTERNREF, GLOBAL_SET_EXTERNREF_S },
    { GLOBAL_SET_F32, GLOBAL_SET_F32_S },
    { GLOBAL_SET_F64, GLOBAL_SET_F64_S },
    { GLOBAL_SET_FUNCREF, GLOBAL_SET_FUNCREF_S },
    { GLOBAL_SET_I32, GLOBAL_SET_I32_S },
    { GLOBAL_SET_I64, GLOBAL_SET_I64_S },
    { GLOBAL_SET_V128, GLOBAL_SET_V128_S },
    { GT_F16x8, GT_F16x8_S },
    { GT_F32, GT_F32_S },
    { GT_F32x4, GT_F32x4_S },
    { GT_F64, GT_F64_S },
    { GT_F64x2, GT_F64x2_S },
    { GT_S_I16x8, GT_S_I16x8_S },
    { GT_S_I32, GT_S_I32_S },
    { GT_S_I32x4, GT_S_I32x4_S },
    { GT_S_I64, GT_S_I64_S },
    { GT_S_I64x2, GT_S_I64x2_S },
    { GT_S_I8x16, GT_S_I8x16_S },
    { GT_U_I16x8, GT_U_I16x8_S },
    { GT_U_I32, GT_U_I32_S },
    { GT_U_I32x4, GT_U_I32x4_S },
    { GT_U_I64, GT_U_I64_S },
    { GT_U_I8x16, GT_U_I8x16_S },
    { I32_EXTEND16_S_I32, I32_EXTEND16_S_I32_S },
    { I32_EXTEND8_S_I32, I32_EXTEND8_S_I32_S },
    { I32_REINTERPRET_F32, I32_REINTERPRET_F32_S },
    { I32_TRUNC_S_F32, I32_TRUNC_S_F32_S },
    { I32_TRUNC_S_F64, I32_TRUNC_S_F64_S },
    { I32_TRUNC_S_SAT_F32, I32_TRUNC_S_SAT_F32_S },
    { I32_TRUNC_S_SAT_F64, I32_TRUNC_S_SAT_F64_S },
    { I32_TRUNC_U_F32, I32_TRUNC_U_F32_S },
    { I32_TRUNC_U_F64, I32_TRUNC_U_F64_S },
    { I32_TRUNC_U_SAT_F32, I32_TRUNC_U_SAT_F32_S },
    { I32_TRUNC_U_SAT_F64, I32_TRUNC_U_SAT_F64_S },
    { I32_WRAP_I64, I32_WRAP_I64_S },
    { I64_ADD128, I64_ADD128_S },
    { I64_EXTEND16_S_I64, I64_EXTEND16_S_I64_S },
    { I64_EXTEND32_S_I64, I64_EXTEND32_S_I64_S },
    { I64_EXTEND8_S_I64, I64_EXTEND8_S_I64_S },
    { I64_EXTEND_S_I32, I64_EXTEND_S_I32_S },
    { I64_EXTEND_U_I32, I64_EXTEND_U_I32_S },
    { I64_MUL_WIDE_S, I64_MUL_WIDE_S_S },
    { I64_MUL_WIDE_U, I64_MUL_WIDE_U_S },
    { I64_REINTERPRET_F64, I64_REINTERPRET_F64_S },
    { I64_SUB128, I64_SUB128_S },
    { I64_TRUNC_S_F32, I64_TRUNC_S_F32_S },
    { I64_TRUNC_S_F64, I64_TRUNC_S_F64_S },
    { I64_TRUNC_S_SAT_F32, I64_TRUNC_S_SAT_F32_S },
    { I64_TRUNC_S_SAT_F64, I64_TRUNC_S_SAT_F64_S },
    { I64_TRUNC_U_F32, I64_TRUNC_U_F32_S },
    { I64_TRUNC_U_F64, I64_TRUNC_U_F64_S },
    { I64_TRUNC_U_SAT_F32, I64_TRUNC_U_SAT_F32_S },
    { I64_TRUNC_U_SAT_F64, I64_TRUNC_U_SAT_F64_S },
    { IF, IF_S },
    { LANESELECT_I16x8, LANESELECT_I16x8_S },
    { LANESELECT_I32x4, LANESELECT_I32x4_S },
    { LANESELECT_I64x2, LANESELECT_I64x2_S },
    { LANESELECT_I8x16, LANESELECT_I8x16_S },
    { LE_F16x8, LE_F16x8_S },
    { LE_F32, LE_F32_S },
    { LE_F32x4, LE_F32x4_S },
    { LE_F64, LE_F64_S },
    { LE_F64x2, LE_F64x2_S },
    { LE_S_I16x8, LE_S_I16x8_S },
    { LE_S_I32, LE_S_I32_S },
    { LE_S_I32x4, LE_S_I32x4_S },
    { LE_S_I64, LE_S_I64_S },
    { LE_S_I64x2, LE_S_I64x2_S },
    { LE_S_I8x16, LE_S_I8x16_S },
    { LE_U_I16x8, LE_U_I16x8_S },
    { LE_U_I32, LE_U_I32_S },
    { LE_U_I32x4, LE_U_I32x4_S },
    { LE_U_I64, LE_U_I64_S },
    { LE_U_I8x16, LE_U_I8x16_S },
    { LOAD16_SPLAT_A32, LOAD16_SPLAT_A32_S },
    { LOAD16_SPLAT_A64, LOAD16_SPLAT_A64_S },
    { LOAD16_S_I32_A32, LOAD16_S_I32_A32_S },
    { LOAD16_S_I32_A64, LOAD16_S_I32_A64_S },
    { LOAD16_S_I64_A32, LOAD16_S_I64_A32_S },
    { LOAD16_S_I64_A64, LOAD16_S_I64_A64_S },
    { LOAD16_U_I32_A32, LOAD16_U_I32_A32_S },
    { LOAD16_U_I32_A64, LOAD16_U_I32_A64_S },
    { LOAD16_U_I64_A32, LOAD16_U_I64_A32_S },
    { LOAD16_U_I64_A64, LOAD16_U_I64_A64_S },
    { LOAD32_SPLAT_A32, LOAD32_SPLAT_A32_S },
    { LOAD32_SPLAT_A64, LOAD32_SPLAT_A64_S },
    { LOAD32_S_I64_A32, LOAD32_S_I64_A32_S },
    { LOAD32_S_I64_A64, LOAD32_S_I64_A64_S },
    { LOAD32_U_I64_A32, LOAD32_U_I64_A32_S },
    { LOAD32_U_I64_A64, LOAD32_U_I64_A64_S },
    { LOAD64_SPLAT_A32, LOAD64_SPLAT_A32_S },
    { LOAD64_SPLAT_A64, LOAD64_SPLAT_A64_S },
    { LOAD8_SPLAT_A32, LOAD8_SPLAT_A32_S },
    { LOAD8_SPLAT_A64, LOAD8_SPLAT_A64_S },
    { LOAD8_S_I32_A32, LOAD8_S_I32_A32_S },
    { LOAD8_S_I32_A64, LOAD8_S_I32_A64_S },
    { LOAD8_S_I64_A32, LOAD8_S_I64_A32_S },
    { LOAD8_S_I64_A64, LOAD8_S_I64_A64_S },
    { LOAD8_U_I32_A32, LOAD8_U_I32_A32_S },
    { LOAD8_U_I32_A64, LOAD8_U_I32_A64_S },
    { LOAD8_U_I64_A32, LOAD8_U_I64_A32_S },
    { LOAD8_U_I64_A64, LOAD8_U_I64_A64_S },
    { LOAD_EXTEND_S_I16x8_A32, LOAD_EXTEND_S_I16x8_A32_S },
    { LOAD_EXTEND_S_I16x8_A64, LOAD_EXTEND_S_I16x8_A64_S },
    { LOAD_EXTEND_S_I32x4_A32, LOAD_EXTEND_S_I32x4_A32_S },
    { LOAD_EXTEND_S_I32x4_A64, LOAD_EXTEND_S_I32x4_A64_S },
    { LOAD_EXTEND_S_I64x2_A32, LOAD_EXTEND_S_I64x2_A32_S },
    { LOAD_EXTEND_S_I64x2_A64, LOAD_EXTEND_S_I64x2_A64_S },
    { LOAD_EXTEND_U_I16x8_A32, LOAD_EXTEND_U_I16x8_A32_S },
    { LOAD_EXTEND_U_I16x8_A64, LOAD_EXTEND_U_I16x8_A64_S },
    { LOAD_EXTEND_U_I32x4_A32, LOAD_EXTEND_U_I32x4_A32_S },
    { LOAD_EXTEND_U_I32x4_A64, LOAD_EXTEND_U_I32x4_A64_S },
    { LOAD_EXTEND_U_I64x2_A32, LOAD_EXTEND_U_I64x2_A32_S },
    { LOAD_EXTEND_U_I64x2_A64, LOAD_EXTEND_U_I64x2_A64_S },
    { LOAD_F16_F32_A32, LOAD_F16_F32_A32_S },
    { LOAD_F16_F32_A64, LOAD_F16_F32_A64_S },
    { LOAD_F32_A32, LOAD_F32_A32_S },
    { LOAD_F32_A64, LOAD_F32_A64_S },
    { LOAD_F64_A32, LOAD_F64_A32_S },
    { LOAD_F64_A64, LOAD_F64_A64_S },
    { LOAD_I32_A32, LOAD_I32_A32_S },
    { LOAD_I32_A64, LOAD_I32_A64_S },
    { LOAD_I64_A32, LOAD_I64_A32_S },
    { LOAD_I64_A64, LOAD_I64_A64_S },
    { LOAD_LANE_16_A32, LOAD_LANE_16_A32_S },
    { LOAD_LANE_16_A64, LOAD_LANE_16_A64_S },
    { LOAD_LANE_32_A32, LOAD_LANE_32_A32_S },
    { LOAD_LANE_32_A64, LOAD_LANE_32_A64_S },
    { LOAD_LANE_64_A32, LOAD_LANE_64_A32_S },
    { LOAD_LANE_64_A64, LOAD_LANE_64_A64_S },
    { LOAD_LANE_8_A32, LOAD_LANE_8_A32_S },
    { LOAD_LANE_8_A64, LOAD_LANE_8_A64_S },
    { LOAD_V128_A32, LOAD_V128_A32_S },
    { LOAD_V128_A64, LOAD_V128_A64_S },
    { LOAD_ZERO_32_A32, LOAD_ZERO_32_A32_S },
    { LOAD_ZERO_32_A64, LOAD_ZERO_32_A64_S },
    { LOAD_ZERO_64_A32, LOAD_ZERO_64_A32_S },
    { LOAD_ZERO_64_A64, LOAD_ZERO_64_A64_S },
    { LOCAL_GET_EXNREF, LOCAL_GET_EXNREF_S },
    { LOCAL_GET_EXTERNREF, LOCAL_GET_EXTERNREF_S },
    { LOCAL_GET_F32, LOCAL_GET_F32_S },
    { LOCAL_GET_F64, LOCAL_GET_F64_S },
    { LOCAL_GET_FUNCREF, LOCAL_GET_FUNCREF_S },
    { LOCAL_GET_I32, LOCAL_GET_I32_S },
    { LOCAL_GET_I64, LOCAL_GET_I64_S },
    { LOCAL_GET_V128, LOCAL_GET_V128_S },
    { LOCAL_SET_EXNREF, LOCAL_SET_EXNREF_S },
    { LOCAL_SET_EXTERNREF, LOCAL_SET_EXTERNREF_S },
    { LOCAL_SET_F32, LOCAL_SET_F32_S },
    { LOCAL_SET_F64, LOCAL_SET_F64_S },
    { LOCAL_SET_FUNCREF, LOCAL_SET_FUNCREF_S },
    { LOCAL_SET_I32, LOCAL_SET_I32_S },
    { LOCAL_SET_I64, LOCAL_SET_I64_S },
    { LOCAL_SET_V128, LOCAL_SET_V128_S },
    { LOCAL_TEE_EXNREF, LOCAL_TEE_EXNREF_S },
    { LOCAL_TEE_EXTERNREF, LOCAL_TEE_EXTERNREF_S },
    { LOCAL_TEE_F32, LOCAL_TEE_F32_S },
    { LOCAL_TEE_F64, LOCAL_TEE_F64_S },
    { LOCAL_TEE_FUNCREF, LOCAL_TEE_FUNCREF_S },
    { LOCAL_TEE_I32, LOCAL_TEE_I32_S },
    { LOCAL_TEE_I64, LOCAL_TEE_I64_S },
    { LOCAL_TEE_V128, LOCAL_TEE_V128_S },
    { LOOP, LOOP_S },
    { LT_F16x8, LT_F16x8_S },
    { LT_F32, LT_F32_S },
    { LT_F32x4, LT_F32x4_S },
    { LT_F64, LT_F64_S },
    { LT_F64x2, LT_F64x2_S },
    { LT_S_I16x8, LT_S_I16x8_S },
    { LT_S_I32, LT_S_I32_S },
    { LT_S_I32x4, LT_S_I32x4_S },
    { LT_S_I64, LT_S_I64_S },
    { LT_S_I64x2, LT_S_I64x2_S },
    { LT_S_I8x16, LT_S_I8x16_S },
    { LT_U_I16x8, LT_U_I16x8_S },
    { LT_U_I32, LT_U_I32_S },
    { LT_U_I32x4, LT_U_I32x4_S },
    { LT_U_I64, LT_U_I64_S },
    { LT_U_I8x16, LT_U_I8x16_S },
    { MADD_F16x8, MADD_F16x8_S },
    { MADD_F32x4, MADD_F32x4_S },
    { MADD_F64x2, MADD_F64x2_S },
    { MAX_F16x8, MAX_F16x8_S },
    { MAX_F32, MAX_F32_S },
    { MAX_F32x4, MAX_F32x4_S },
    { MAX_F64, MAX_F64_S },
    { MAX_F64x2, MAX_F64x2_S },
    { MAX_S_I16x8, MAX_S_I16x8_S },
    { MAX_S_I32x4, MAX_S_I32x4_S },
    { MAX_S_I8x16, MAX_S_I8x16_S },
    { MAX_U_I16x8, MAX_U_I16x8_S },
    { MAX_U_I32x4, MAX_U_I32x4_S },
    { MAX_U_I8x16, MAX_U_I8x16_S },
    { MEMCPY_A32, MEMCPY_A32_S },
    { MEMCPY_A64, MEMCPY_A64_S },
    { MEMORY_ATOMIC_NOTIFY_A32, MEMORY_ATOMIC_NOTIFY_A32_S },
    { MEMORY_ATOMIC_NOTIFY_A64, MEMORY_ATOMIC_NOTIFY_A64_S },
    { MEMORY_ATOMIC_WAIT32_A32, MEMORY_ATOMIC_WAIT32_A32_S },
    { MEMORY_ATOMIC_WAIT32_A64, MEMORY_ATOMIC_WAIT32_A64_S },
    { MEMORY_ATOMIC_WAIT64_A32, MEMORY_ATOMIC_WAIT64_A32_S },
    { MEMORY_ATOMIC_WAIT64_A64, MEMORY_ATOMIC_WAIT64_A64_S },
    { MEMORY_COPY_A32, MEMORY_COPY_A32_S },
    { MEMORY_COPY_A64, MEMORY_COPY_A64_S },
    { MEMORY_FILL_A32, MEMORY_FILL_A32_S },
    { MEMORY_FILL_A64, MEMORY_FILL_A64_S },
    { MEMORY_INIT_A32, MEMORY_INIT_A32_S },
    { MEMORY_INIT_A64, MEMORY_INIT_A64_S },
    { MEMSET_A32, MEMSET_A32_S },
    { MEMSET_A64, MEMSET_A64_S },
    { MIN_F16x8, MIN_F16x8_S },
    { MIN_F32, MIN_F32_S },
    { MIN_F32x4, MIN_F32x4_S },
    { MIN_F64, MIN_F64_S },
    { MIN_F64x2, MIN_F64x2_S },
    { MIN_S_I16x8, MIN_S_I16x8_S },
    { MIN_S_I32x4, MIN_S_I32x4_S },
    { MIN_S_I8x16, MIN_S_I8x16_S },
    { MIN_U_I16x8, MIN_U_I16x8_S },
    { MIN_U_I32x4, MIN_U_I32x4_S },
    { MIN_U_I8x16, MIN_U_I8x16_S },
    { MUL_F16x8, MUL_F16x8_S },
    { MUL_F32, MUL_F32_S },
    { MUL_F32x4, MUL_F32x4_S },
    { MUL_F64, MUL_F64_S },
    { MUL_F64x2, MUL_F64x2_S },
    { MUL_I16x8, MUL_I16x8_S },
    { MUL_I32, MUL_I32_S },
    { MUL_I32x4, MUL_I32x4_S },
    { MUL_I64, MUL_I64_S },
    { MUL_I64x2, MUL_I64x2_S },
    { NARROW_S_I16x8, NARROW_S_I16x8_S },
    { NARROW_S_I8x16, NARROW_S_I8x16_S },
    { NARROW_U_I16x8, NARROW_U_I16x8_S },
    { NARROW_U_I8x16, NARROW_U_I8x16_S },
    { NEAREST_F16x8, NEAREST_F16x8_S },
    { NEAREST_F32, NEAREST_F32_S },
    { NEAREST_F32x4, NEAREST_F32x4_S },
    { NEAREST_F64, NEAREST_F64_S },
    { NEAREST_F64x2, NEAREST_F64x2_S },
    { NEG_F16x8, NEG_F16x8_S },
    { NEG_F32, NEG_F32_S },
    { NEG_F32x4, NEG_F32x4_S },
    { NEG_F64, NEG_F64_S },
    { NEG_F64x2, NEG_F64x2_S },
    { NEG_I16x8, NEG_I16x8_S },
    { NEG_I32x4, NEG_I32x4_S },
    { NEG_I64x2, NEG_I64x2_S },
    { NEG_I8x16, NEG_I8x16_S },
    { NE_F16x8, NE_F16x8_S },
    { NE_F32, NE_F32_S },
    { NE_F32x4, NE_F32x4_S },
    { NE_F64, NE_F64_S },
    { NE_F64x2, NE_F64x2_S },
    { NE_I16x8, NE_I16x8_S },
    { NE_I32, NE_I32_S },
    { NE_I32x4, NE_I32x4_S },
    { NE_I64, NE_I64_S },
    { NE_I64x2, NE_I64x2_S },
    { NE_I8x16, NE_I8x16_S },
    { NMADD_F16x8, NMADD_F16x8_S },
    { NMADD_F32x4, NMADD_F32x4_S },
    { NMADD_F64x2, NMADD_F64x2_S },
    { NOP, NOP_S },
    { NOT, NOT_S },
    { OR, OR_S },
    { OR_I32, OR_I32_S },
    { OR_I64, OR_I64_S },
    { PMAX_F16x8, PMAX_F16x8_S },
    { PMAX_F32x4, PMAX_F32x4_S },
    { PMAX_F64x2, PMAX_F64x2_S },
    { PMIN_F16x8, PMIN_F16x8_S },
    { PMIN_F32x4, PMIN_F32x4_S },
    { PMIN_F64x2, PMIN_F64x2_S },
    { POPCNT_I32, POPCNT_I32_S },
    { POPCNT_I64, POPCNT_I64_S },
    { POPCNT_I8x16, POPCNT_I8x16_S },
    { Q15MULR_SAT_S_I16x8, Q15MULR_SAT_S_I16x8_S },
    { REF_FUNC, REF_FUNC_S },
    { REF_IS_NULL_EXNREF, REF_IS_NULL_EXNREF_S },
    { REF_IS_NULL_EXTERNREF, REF_IS_NULL_EXTERNREF_S },
    { REF_IS_NULL_FUNCREF, REF_IS_NULL_FUNCREF_S },
    { REF_NULL_EXNREF, REF_NULL_EXNREF_S },
    { REF_NULL_EXTERNREF, REF_NULL_EXTERNREF_S },
    { REF_NULL_FUNCREF, REF_NULL_FUNCREF_S },
    { REF_TEST_FUNCREF, REF_TEST_FUNCREF_S },
    { RELAXED_DOT, RELAXED_DOT_S },
    { RELAXED_DOT_ADD, RELAXED_DOT_ADD_S },
    { RELAXED_DOT_BFLOAT, RELAXED_DOT_BFLOAT_S },
    { RELAXED_Q15MULR_S_I16x8, RELAXED_Q15MULR_S_I16x8_S },
    { RELAXED_SWIZZLE, RELAXED_SWIZZLE_S },
    { REM_S_I32, REM_S_I32_S },
    { REM_S_I64, REM_S_I64_S },
    { REM_U_I32, REM_U_I32_S },
    { REM_U_I64, REM_U_I64_S },
    { REPLACE_LANE_F16x8, REPLACE_LANE_F16x8_S },
    { REPLACE_LANE_F32x4, REPLACE_LANE_F32x4_S },
    { REPLACE_LANE_F64x2, REPLACE_LANE_F64x2_S },
    { REPLACE_LANE_I16x8, REPLACE_LANE_I16x8_S },
    { REPLACE_LANE_I32x4, REPLACE_LANE_I32x4_S },
    { REPLACE_LANE_I64x2, REPLACE_LANE_I64x2_S },
    { REPLACE_LANE_I8x16, REPLACE_LANE_I8x16_S },
    { RETHROW, RETHROW_S },
    { RETURN, RETURN_S },
    { RET_CALL, RET_CALL_S },
    { RET_CALL_INDIRECT, RET_CALL_INDIRECT_S },
    { ROTL_I32, ROTL_I32_S },
    { ROTL_I64, ROTL_I64_S },
    { ROTR_I32, ROTR_I32_S },
    { ROTR_I64, ROTR_I64_S },
    { SELECT_EXNREF, SELECT_EXNREF_S },
    { SELECT_EXTERNREF, SELECT_EXTERNREF_S },
    { SELECT_F32, SELECT_F32_S },
    { SELECT_F64, SELECT_F64_S },
    { SELECT_FUNCREF, SELECT_FUNCREF_S },
    { SELECT_I32, SELECT_I32_S },
    { SELECT_I64, SELECT_I64_S },
    { SELECT_V128, SELECT_V128_S },
    { SHL_I16x8, SHL_I16x8_S },
    { SHL_I32, SHL_I32_S },
    { SHL_I32x4, SHL_I32x4_S },
    { SHL_I64, SHL_I64_S },
    { SHL_I64x2, SHL_I64x2_S },
    { SHL_I8x16, SHL_I8x16_S },
    { SHR_S_I16x8, SHR_S_I16x8_S },
    { SHR_S_I32, SHR_S_I32_S },
    { SHR_S_I32x4, SHR_S_I32x4_S },
    { SHR_S_I64, SHR_S_I64_S },
    { SHR_S_I64x2, SHR_S_I64x2_S },
    { SHR_S_I8x16, SHR_S_I8x16_S },
    { SHR_U_I16x8, SHR_U_I16x8_S },
    { SHR_U_I32, SHR_U_I32_S },
    { SHR_U_I32x4, SHR_U_I32x4_S },
    { SHR_U_I64, SHR_U_I64_S },
    { SHR_U_I64x2, SHR_U_I64x2_S },
    { SHR_U_I8x16, SHR_U_I8x16_S },
    { SHUFFLE, SHUFFLE_S },
    { SIMD_RELAXED_FMAX_F32x4, SIMD_RELAXED_FMAX_F32x4_S },
    { SIMD_RELAXED_FMAX_F64x2, SIMD_RELAXED_FMAX_F64x2_S },
    { SIMD_RELAXED_FMIN_F32x4, SIMD_RELAXED_FMIN_F32x4_S },
    { SIMD_RELAXED_FMIN_F64x2, SIMD_RELAXED_FMIN_F64x2_S },
    { SPLAT_F16x8, SPLAT_F16x8_S },
    { SPLAT_F32x4, SPLAT_F32x4_S },
    { SPLAT_F64x2, SPLAT_F64x2_S },
    { SPLAT_I16x8, SPLAT_I16x8_S },
    { SPLAT_I32x4, SPLAT_I32x4_S },
    { SPLAT_I64x2, SPLAT_I64x2_S },
    { SPLAT_I8x16, SPLAT_I8x16_S },
    { SQRT_F16x8, SQRT_F16x8_S },
    { SQRT_F32, SQRT_F32_S },
    { SQRT_F32x4, SQRT_F32x4_S },
    { SQRT_F64, SQRT_F64_S },
    { SQRT_F64x2, SQRT_F64x2_S },
    { STORE16_I32_A32, STORE16_I32_A32_S },
    { STORE16_I32_A64, STORE16_I32_A64_S },
    { STORE16_I64_A32, STORE16_I64_A32_S },
    { STORE16_I64_A64, STORE16_I64_A64_S },
    { STORE32_I64_A32, STORE32_I64_A32_S },
    { STORE32_I64_A64, STORE32_I64_A64_S },
    { STORE8_I32_A32, STORE8_I32_A32_S },
    { STORE8_I32_A64, STORE8_I32_A64_S },
    { STORE8_I64_A32, STORE8_I64_A32_S },
    { STORE8_I64_A64, STORE8_I64_A64_S },
    { STORE_F16_F32_A32, STORE_F16_F32_A32_S },
    { STORE_F16_F32_A64, STORE_F16_F32_A64_S },
    { STORE_F32_A32, STORE_F32_A32_S },
    { STORE_F32_A64, STORE_F32_A64_S },
    { STORE_F64_A32, STORE_F64_A32_S },
    { STORE_F64_A64, STORE_F64_A64_S },
    { STORE_I32_A32, STORE_I32_A32_S },
    { STORE_I32_A64, STORE_I32_A64_S },
    { STORE_I64_A32, STORE_I64_A32_S },
    { STORE_I64_A64, STORE_I64_A64_S },
    { STORE_LANE_I16x8_A32, STORE_LANE_I16x8_A32_S },
    { STORE_LANE_I16x8_A64, STORE_LANE_I16x8_A64_S },
    { STORE_LANE_I32x4_A32, STORE_LANE_I32x4_A32_S },
    { STORE_LANE_I32x4_A64, STORE_LANE_I32x4_A64_S },
    { STORE_LANE_I64x2_A32, STORE_LANE_I64x2_A32_S },
    { STORE_LANE_I64x2_A64, STORE_LANE_I64x2_A64_S },
    { STORE_LANE_I8x16_A32, STORE_LANE_I8x16_A32_S },
    { STORE_LANE_I8x16_A64, STORE_LANE_I8x16_A64_S },
    { STORE_V128_A32, STORE_V128_A32_S },
    { STORE_V128_A64, STORE_V128_A64_S },
    { SUB_F16x8, SUB_F16x8_S },
    { SUB_F32, SUB_F32_S },
    { SUB_F32x4, SUB_F32x4_S },
    { SUB_F64, SUB_F64_S },
    { SUB_F64x2, SUB_F64x2_S },
    { SUB_I16x8, SUB_I16x8_S },
    { SUB_I32, SUB_I32_S },
    { SUB_I32x4, SUB_I32x4_S },
    { SUB_I64, SUB_I64_S },
    { SUB_I64x2, SUB_I64x2_S },
    { SUB_I8x16, SUB_I8x16_S },
    { SUB_SAT_S_I16x8, SUB_SAT_S_I16x8_S },
    { SUB_SAT_S_I8x16, SUB_SAT_S_I8x16_S },
    { SUB_SAT_U_I16x8, SUB_SAT_U_I16x8_S },
    { SUB_SAT_U_I8x16, SUB_SAT_U_I8x16_S },
    { SWIZZLE, SWIZZLE_S },
    { TABLE_COPY, TABLE_COPY_S },
    { TABLE_FILL_EXNREF, TABLE_FILL_EXNREF_S },
    { TABLE_FILL_EXTERNREF, TABLE_FILL_EXTERNREF_S },
    { TABLE_FILL_FUNCREF, TABLE_FILL_FUNCREF_S },
    { TABLE_GET_EXNREF, TABLE_GET_EXNREF_S },
    { TABLE_GET_EXTERNREF, TABLE_GET_EXTERNREF_S },
    { TABLE_GET_FUNCREF, TABLE_GET_FUNCREF_S },
    { TABLE_GROW_EXNREF, TABLE_GROW_EXNREF_S },
    { TABLE_GROW_EXTERNREF, TABLE_GROW_EXTERNREF_S },
    { TABLE_GROW_FUNCREF, TABLE_GROW_FUNCREF_S },
    { TABLE_SET_EXNREF, TABLE_SET_EXNREF_S },
    { TABLE_SET_EXTERNREF, TABLE_SET_EXTERNREF_S },
    { TABLE_SET_FUNCREF, TABLE_SET_FUNCREF_S },
    { TABLE_SIZE, TABLE_SIZE_S },
    { TEE_EXNREF, TEE_EXNREF_S },
    { TEE_EXTERNREF, TEE_EXTERNREF_S },
    { TEE_F32, TEE_F32_S },
    { TEE_F64, TEE_F64_S },
    { TEE_FUNCREF, TEE_FUNCREF_S },
    { TEE_I32, TEE_I32_S },
    { TEE_I64, TEE_I64_S },
    { TEE_V128, TEE_V128_S },
    { THROW, THROW_S },
    { THROW_REF, THROW_REF_S },
    { TRUNC_F16x8, TRUNC_F16x8_S },
    { TRUNC_F32, TRUNC_F32_S },
    { TRUNC_F32x4, TRUNC_F32x4_S },
    { TRUNC_F64, TRUNC_F64_S },
    { TRUNC_F64x2, TRUNC_F64x2_S },
    { TRY, TRY_S },
    { TRY_TABLE, TRY_TABLE_S },
    { UNREACHABLE, UNREACHABLE_S },
    { XOR, XOR_S },
    { XOR_I32, XOR_I32_S },
    { XOR_I64, XOR_I64_S },
    { anonymous_14783MEMORY_GROW_A32, anonymous_14783MEMORY_GROW_A32_S },
    { anonymous_14783MEMORY_SIZE_A32, anonymous_14783MEMORY_SIZE_A32_S },
    { anonymous_14784MEMORY_GROW_A64, anonymous_14784MEMORY_GROW_A64_S },
    { anonymous_14784MEMORY_SIZE_A64, anonymous_14784MEMORY_SIZE_A64_S },
    { convert_low_s_F64x2, convert_low_s_F64x2_S },
    { convert_low_u_F64x2, convert_low_u_F64x2_S },
    { demote_zero_F32x4, demote_zero_F32x4_S },
    { extadd_pairwise_s_I16x8, extadd_pairwise_s_I16x8_S },
    { extadd_pairwise_s_I32x4, extadd_pairwise_s_I32x4_S },
    { extadd_pairwise_u_I16x8, extadd_pairwise_u_I16x8_S },
    { extadd_pairwise_u_I32x4, extadd_pairwise_u_I32x4_S },
    { extend_high_s_I16x8, extend_high_s_I16x8_S },
    { extend_high_s_I32x4, extend_high_s_I32x4_S },
    { extend_high_s_I64x2, extend_high_s_I64x2_S },
    { extend_high_u_I16x8, extend_high_u_I16x8_S },
    { extend_high_u_I32x4, extend_high_u_I32x4_S },
    { extend_high_u_I64x2, extend_high_u_I64x2_S },
    { extend_low_s_I16x8, extend_low_s_I16x8_S },
    { extend_low_s_I32x4, extend_low_s_I32x4_S },
    { extend_low_s_I64x2, extend_low_s_I64x2_S },
    { extend_low_u_I16x8, extend_low_u_I16x8_S },
    { extend_low_u_I32x4, extend_low_u_I32x4_S },
    { extend_low_u_I64x2, extend_low_u_I64x2_S },
    { fp_to_sint_I16x8, fp_to_sint_I16x8_S },
    { fp_to_sint_I32x4, fp_to_sint_I32x4_S },
    { fp_to_uint_I16x8, fp_to_uint_I16x8_S },
    { fp_to_uint_I32x4, fp_to_uint_I32x4_S },
    { int_wasm_relaxed_trunc_signed_I32x4, int_wasm_relaxed_trunc_signed_I32x4_S },
    { int_wasm_relaxed_trunc_signed_zero_I32x4, int_wasm_relaxed_trunc_signed_zero_I32x4_S },
    { int_wasm_relaxed_trunc_unsigned_I32x4, int_wasm_relaxed_trunc_unsigned_I32x4_S },
    { int_wasm_relaxed_trunc_unsigned_zero_I32x4, int_wasm_relaxed_trunc_unsigned_zero_I32x4_S },
    { promote_low_F64x2, promote_low_F64x2_S },
    { sint_to_fp_F16x8, sint_to_fp_F16x8_S },
    { sint_to_fp_F32x4, sint_to_fp_F32x4_S },
    { trunc_sat_zero_s_I32x4, trunc_sat_zero_s_I32x4_S },
    { trunc_sat_zero_u_I32x4, trunc_sat_zero_u_I32x4_S },
    { uint_to_fp_F16x8, uint_to_fp_F16x8_S },
    { uint_to_fp_F32x4, uint_to_fp_F32x4_S },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 817;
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

// getWasm64Opcode
LLVM_READONLY
int32_t getWasm64Opcode(uint32_t Opcode) {
  using namespace WebAssembly;
  static constexpr uint32_t Table[][2] = {
    { ATOMIC_LOAD16_U_I32_A32, ATOMIC_LOAD16_U_I32_A64 },
    { ATOMIC_LOAD16_U_I32_A32_S, ATOMIC_LOAD16_U_I32_A64_S },
    { ATOMIC_LOAD16_U_I64_A32, ATOMIC_LOAD16_U_I64_A64 },
    { ATOMIC_LOAD16_U_I64_A32_S, ATOMIC_LOAD16_U_I64_A64_S },
    { ATOMIC_LOAD32_U_I64_A32, ATOMIC_LOAD32_U_I64_A64 },
    { ATOMIC_LOAD32_U_I64_A32_S, ATOMIC_LOAD32_U_I64_A64_S },
    { ATOMIC_LOAD8_U_I32_A32, ATOMIC_LOAD8_U_I32_A64 },
    { ATOMIC_LOAD8_U_I32_A32_S, ATOMIC_LOAD8_U_I32_A64_S },
    { ATOMIC_LOAD8_U_I64_A32, ATOMIC_LOAD8_U_I64_A64 },
    { ATOMIC_LOAD8_U_I64_A32_S, ATOMIC_LOAD8_U_I64_A64_S },
    { ATOMIC_LOAD_I32_A32, ATOMIC_LOAD_I32_A64 },
    { ATOMIC_LOAD_I32_A32_S, ATOMIC_LOAD_I32_A64_S },
    { ATOMIC_LOAD_I64_A32, ATOMIC_LOAD_I64_A64 },
    { ATOMIC_LOAD_I64_A32_S, ATOMIC_LOAD_I64_A64_S },
    { ATOMIC_RMW16_U_ADD_I32_A32, ATOMIC_RMW16_U_ADD_I32_A64 },
    { ATOMIC_RMW16_U_ADD_I32_A32_S, ATOMIC_RMW16_U_ADD_I32_A64_S },
    { ATOMIC_RMW16_U_ADD_I64_A32, ATOMIC_RMW16_U_ADD_I64_A64 },
    { ATOMIC_RMW16_U_ADD_I64_A32_S, ATOMIC_RMW16_U_ADD_I64_A64_S },
    { ATOMIC_RMW16_U_AND_I32_A32, ATOMIC_RMW16_U_AND_I32_A64 },
    { ATOMIC_RMW16_U_AND_I32_A32_S, ATOMIC_RMW16_U_AND_I32_A64_S },
    { ATOMIC_RMW16_U_AND_I64_A32, ATOMIC_RMW16_U_AND_I64_A64 },
    { ATOMIC_RMW16_U_AND_I64_A32_S, ATOMIC_RMW16_U_AND_I64_A64_S },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A32, ATOMIC_RMW16_U_CMPXCHG_I32_A64 },
    { ATOMIC_RMW16_U_CMPXCHG_I32_A32_S, ATOMIC_RMW16_U_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A32, ATOMIC_RMW16_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW16_U_CMPXCHG_I64_A32_S, ATOMIC_RMW16_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW16_U_OR_I32_A32, ATOMIC_RMW16_U_OR_I32_A64 },
    { ATOMIC_RMW16_U_OR_I32_A32_S, ATOMIC_RMW16_U_OR_I32_A64_S },
    { ATOMIC_RMW16_U_OR_I64_A32, ATOMIC_RMW16_U_OR_I64_A64 },
    { ATOMIC_RMW16_U_OR_I64_A32_S, ATOMIC_RMW16_U_OR_I64_A64_S },
    { ATOMIC_RMW16_U_SUB_I32_A32, ATOMIC_RMW16_U_SUB_I32_A64 },
    { ATOMIC_RMW16_U_SUB_I32_A32_S, ATOMIC_RMW16_U_SUB_I32_A64_S },
    { ATOMIC_RMW16_U_SUB_I64_A32, ATOMIC_RMW16_U_SUB_I64_A64 },
    { ATOMIC_RMW16_U_SUB_I64_A32_S, ATOMIC_RMW16_U_SUB_I64_A64_S },
    { ATOMIC_RMW16_U_XCHG_I32_A32, ATOMIC_RMW16_U_XCHG_I32_A64 },
    { ATOMIC_RMW16_U_XCHG_I32_A32_S, ATOMIC_RMW16_U_XCHG_I32_A64_S },
    { ATOMIC_RMW16_U_XCHG_I64_A32, ATOMIC_RMW16_U_XCHG_I64_A64 },
    { ATOMIC_RMW16_U_XCHG_I64_A32_S, ATOMIC_RMW16_U_XCHG_I64_A64_S },
    { ATOMIC_RMW16_U_XOR_I32_A32, ATOMIC_RMW16_U_XOR_I32_A64 },
    { ATOMIC_RMW16_U_XOR_I32_A32_S, ATOMIC_RMW16_U_XOR_I32_A64_S },
    { ATOMIC_RMW16_U_XOR_I64_A32, ATOMIC_RMW16_U_XOR_I64_A64 },
    { ATOMIC_RMW16_U_XOR_I64_A32_S, ATOMIC_RMW16_U_XOR_I64_A64_S },
    { ATOMIC_RMW32_U_ADD_I64_A32, ATOMIC_RMW32_U_ADD_I64_A64 },
    { ATOMIC_RMW32_U_ADD_I64_A32_S, ATOMIC_RMW32_U_ADD_I64_A64_S },
    { ATOMIC_RMW32_U_AND_I64_A32, ATOMIC_RMW32_U_AND_I64_A64 },
    { ATOMIC_RMW32_U_AND_I64_A32_S, ATOMIC_RMW32_U_AND_I64_A64_S },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A32, ATOMIC_RMW32_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW32_U_CMPXCHG_I64_A32_S, ATOMIC_RMW32_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW32_U_OR_I64_A32, ATOMIC_RMW32_U_OR_I64_A64 },
    { ATOMIC_RMW32_U_OR_I64_A32_S, ATOMIC_RMW32_U_OR_I64_A64_S },
    { ATOMIC_RMW32_U_SUB_I64_A32, ATOMIC_RMW32_U_SUB_I64_A64 },
    { ATOMIC_RMW32_U_SUB_I64_A32_S, ATOMIC_RMW32_U_SUB_I64_A64_S },
    { ATOMIC_RMW32_U_XCHG_I64_A32, ATOMIC_RMW32_U_XCHG_I64_A64 },
    { ATOMIC_RMW32_U_XCHG_I64_A32_S, ATOMIC_RMW32_U_XCHG_I64_A64_S },
    { ATOMIC_RMW32_U_XOR_I64_A32, ATOMIC_RMW32_U_XOR_I64_A64 },
    { ATOMIC_RMW32_U_XOR_I64_A32_S, ATOMIC_RMW32_U_XOR_I64_A64_S },
    { ATOMIC_RMW8_U_ADD_I32_A32, ATOMIC_RMW8_U_ADD_I32_A64 },
    { ATOMIC_RMW8_U_ADD_I32_A32_S, ATOMIC_RMW8_U_ADD_I32_A64_S },
    { ATOMIC_RMW8_U_ADD_I64_A32, ATOMIC_RMW8_U_ADD_I64_A64 },
    { ATOMIC_RMW8_U_ADD_I64_A32_S, ATOMIC_RMW8_U_ADD_I64_A64_S },
    { ATOMIC_RMW8_U_AND_I32_A32, ATOMIC_RMW8_U_AND_I32_A64 },
    { ATOMIC_RMW8_U_AND_I32_A32_S, ATOMIC_RMW8_U_AND_I32_A64_S },
    { ATOMIC_RMW8_U_AND_I64_A32, ATOMIC_RMW8_U_AND_I64_A64 },
    { ATOMIC_RMW8_U_AND_I64_A32_S, ATOMIC_RMW8_U_AND_I64_A64_S },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A32, ATOMIC_RMW8_U_CMPXCHG_I32_A64 },
    { ATOMIC_RMW8_U_CMPXCHG_I32_A32_S, ATOMIC_RMW8_U_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A32, ATOMIC_RMW8_U_CMPXCHG_I64_A64 },
    { ATOMIC_RMW8_U_CMPXCHG_I64_A32_S, ATOMIC_RMW8_U_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW8_U_OR_I32_A32, ATOMIC_RMW8_U_OR_I32_A64 },
    { ATOMIC_RMW8_U_OR_I32_A32_S, ATOMIC_RMW8_U_OR_I32_A64_S },
    { ATOMIC_RMW8_U_OR_I64_A32, ATOMIC_RMW8_U_OR_I64_A64 },
    { ATOMIC_RMW8_U_OR_I64_A32_S, ATOMIC_RMW8_U_OR_I64_A64_S },
    { ATOMIC_RMW8_U_SUB_I32_A32, ATOMIC_RMW8_U_SUB_I32_A64 },
    { ATOMIC_RMW8_U_SUB_I32_A32_S, ATOMIC_RMW8_U_SUB_I32_A64_S },
    { ATOMIC_RMW8_U_SUB_I64_A32, ATOMIC_RMW8_U_SUB_I64_A64 },
    { ATOMIC_RMW8_U_SUB_I64_A32_S, ATOMIC_RMW8_U_SUB_I64_A64_S },
    { ATOMIC_RMW8_U_XCHG_I32_A32, ATOMIC_RMW8_U_XCHG_I32_A64 },
    { ATOMIC_RMW8_U_XCHG_I32_A32_S, ATOMIC_RMW8_U_XCHG_I32_A64_S },
    { ATOMIC_RMW8_U_XCHG_I64_A32, ATOMIC_RMW8_U_XCHG_I64_A64 },
    { ATOMIC_RMW8_U_XCHG_I64_A32_S, ATOMIC_RMW8_U_XCHG_I64_A64_S },
    { ATOMIC_RMW8_U_XOR_I32_A32, ATOMIC_RMW8_U_XOR_I32_A64 },
    { ATOMIC_RMW8_U_XOR_I32_A32_S, ATOMIC_RMW8_U_XOR_I32_A64_S },
    { ATOMIC_RMW8_U_XOR_I64_A32, ATOMIC_RMW8_U_XOR_I64_A64 },
    { ATOMIC_RMW8_U_XOR_I64_A32_S, ATOMIC_RMW8_U_XOR_I64_A64_S },
    { ATOMIC_RMW_ADD_I32_A32, ATOMIC_RMW_ADD_I32_A64 },
    { ATOMIC_RMW_ADD_I32_A32_S, ATOMIC_RMW_ADD_I32_A64_S },
    { ATOMIC_RMW_ADD_I64_A32, ATOMIC_RMW_ADD_I64_A64 },
    { ATOMIC_RMW_ADD_I64_A32_S, ATOMIC_RMW_ADD_I64_A64_S },
    { ATOMIC_RMW_AND_I32_A32, ATOMIC_RMW_AND_I32_A64 },
    { ATOMIC_RMW_AND_I32_A32_S, ATOMIC_RMW_AND_I32_A64_S },
    { ATOMIC_RMW_AND_I64_A32, ATOMIC_RMW_AND_I64_A64 },
    { ATOMIC_RMW_AND_I64_A32_S, ATOMIC_RMW_AND_I64_A64_S },
    { ATOMIC_RMW_CMPXCHG_I32_A32, ATOMIC_RMW_CMPXCHG_I32_A64 },
    { ATOMIC_RMW_CMPXCHG_I32_A32_S, ATOMIC_RMW_CMPXCHG_I32_A64_S },
    { ATOMIC_RMW_CMPXCHG_I64_A32, ATOMIC_RMW_CMPXCHG_I64_A64 },
    { ATOMIC_RMW_CMPXCHG_I64_A32_S, ATOMIC_RMW_CMPXCHG_I64_A64_S },
    { ATOMIC_RMW_OR_I32_A32, ATOMIC_RMW_OR_I32_A64 },
    { ATOMIC_RMW_OR_I32_A32_S, ATOMIC_RMW_OR_I32_A64_S },
    { ATOMIC_RMW_OR_I64_A32, ATOMIC_RMW_OR_I64_A64 },
    { ATOMIC_RMW_OR_I64_A32_S, ATOMIC_RMW_OR_I64_A64_S },
    { ATOMIC_RMW_SUB_I32_A32, ATOMIC_RMW_SUB_I32_A64 },
    { ATOMIC_RMW_SUB_I32_A32_S, ATOMIC_RMW_SUB_I32_A64_S },
    { ATOMIC_RMW_SUB_I64_A32, ATOMIC_RMW_SUB_I64_A64 },
    { ATOMIC_RMW_SUB_I64_A32_S, ATOMIC_RMW_SUB_I64_A64_S },
    { ATOMIC_RMW_XCHG_I32_A32, ATOMIC_RMW_XCHG_I32_A64 },
    { ATOMIC_RMW_XCHG_I32_A32_S, ATOMIC_RMW_XCHG_I32_A64_S },
    { ATOMIC_RMW_XCHG_I64_A32, ATOMIC_RMW_XCHG_I64_A64 },
    { ATOMIC_RMW_XCHG_I64_A32_S, ATOMIC_RMW_XCHG_I64_A64_S },
    { ATOMIC_RMW_XOR_I32_A32, ATOMIC_RMW_XOR_I32_A64 },
    { ATOMIC_RMW_XOR_I32_A32_S, ATOMIC_RMW_XOR_I32_A64_S },
    { ATOMIC_RMW_XOR_I64_A32, ATOMIC_RMW_XOR_I64_A64 },
    { ATOMIC_RMW_XOR_I64_A32_S, ATOMIC_RMW_XOR_I64_A64_S },
    { ATOMIC_STORE16_I32_A32, ATOMIC_STORE16_I32_A64 },
    { ATOMIC_STORE16_I32_A32_S, ATOMIC_STORE16_I32_A64_S },
    { ATOMIC_STORE16_I64_A32, ATOMIC_STORE16_I64_A64 },
    { ATOMIC_STORE16_I64_A32_S, ATOMIC_STORE16_I64_A64_S },
    { ATOMIC_STORE32_I64_A32, ATOMIC_STORE32_I64_A64 },
    { ATOMIC_STORE32_I64_A32_S, ATOMIC_STORE32_I64_A64_S },
    { ATOMIC_STORE8_I32_A32, ATOMIC_STORE8_I32_A64 },
    { ATOMIC_STORE8_I32_A32_S, ATOMIC_STORE8_I32_A64_S },
    { ATOMIC_STORE8_I64_A32, ATOMIC_STORE8_I64_A64 },
    { ATOMIC_STORE8_I64_A32_S, ATOMIC_STORE8_I64_A64_S },
    { ATOMIC_STORE_I32_A32, ATOMIC_STORE_I32_A64 },
    { ATOMIC_STORE_I32_A32_S, ATOMIC_STORE_I32_A64_S },
    { ATOMIC_STORE_I64_A32, ATOMIC_STORE_I64_A64 },
    { ATOMIC_STORE_I64_A32_S, ATOMIC_STORE_I64_A64_S },
    { LOAD16_S_I32_A32, LOAD16_S_I32_A64 },
    { LOAD16_S_I32_A32_S, LOAD16_S_I32_A64_S },
    { LOAD16_S_I64_A32, LOAD16_S_I64_A64 },
    { LOAD16_S_I64_A32_S, LOAD16_S_I64_A64_S },
    { LOAD16_U_I32_A32, LOAD16_U_I32_A64 },
    { LOAD16_U_I32_A32_S, LOAD16_U_I32_A64_S },
    { LOAD16_U_I64_A32, LOAD16_U_I64_A64 },
    { LOAD16_U_I64_A32_S, LOAD16_U_I64_A64_S },
    { LOAD32_S_I64_A32, LOAD32_S_I64_A64 },
    { LOAD32_S_I64_A32_S, LOAD32_S_I64_A64_S },
    { LOAD32_U_I64_A32, LOAD32_U_I64_A64 },
    { LOAD32_U_I64_A32_S, LOAD32_U_I64_A64_S },
    { LOAD8_S_I32_A32, LOAD8_S_I32_A64 },
    { LOAD8_S_I32_A32_S, LOAD8_S_I32_A64_S },
    { LOAD8_S_I64_A32, LOAD8_S_I64_A64 },
    { LOAD8_S_I64_A32_S, LOAD8_S_I64_A64_S },
    { LOAD8_U_I32_A32, LOAD8_U_I32_A64 },
    { LOAD8_U_I32_A32_S, LOAD8_U_I32_A64_S },
    { LOAD8_U_I64_A32, LOAD8_U_I64_A64 },
    { LOAD8_U_I64_A32_S, LOAD8_U_I64_A64_S },
    { LOAD_F16_F32_A32, LOAD_F16_F32_A64 },
    { LOAD_F16_F32_A32_S, LOAD_F16_F32_A64_S },
    { LOAD_F32_A32, LOAD_F32_A64 },
    { LOAD_F32_A32_S, LOAD_F32_A64_S },
    { LOAD_F64_A32, LOAD_F64_A64 },
    { LOAD_F64_A32_S, LOAD_F64_A64_S },
    { LOAD_I32_A32, LOAD_I32_A64 },
    { LOAD_I32_A32_S, LOAD_I32_A64_S },
    { LOAD_I64_A32, LOAD_I64_A64 },
    { LOAD_I64_A32_S, LOAD_I64_A64_S },
    { MEMORY_ATOMIC_NOTIFY_A32, MEMORY_ATOMIC_NOTIFY_A64 },
    { MEMORY_ATOMIC_NOTIFY_A32_S, MEMORY_ATOMIC_NOTIFY_A64_S },
    { MEMORY_ATOMIC_WAIT32_A32, MEMORY_ATOMIC_WAIT32_A64 },
    { MEMORY_ATOMIC_WAIT32_A32_S, MEMORY_ATOMIC_WAIT32_A64_S },
    { MEMORY_ATOMIC_WAIT64_A32, MEMORY_ATOMIC_WAIT64_A64 },
    { MEMORY_ATOMIC_WAIT64_A32_S, MEMORY_ATOMIC_WAIT64_A64_S },
    { STORE16_I32_A32, STORE16_I32_A64 },
    { STORE16_I32_A32_S, STORE16_I32_A64_S },
    { STORE16_I64_A32, STORE16_I64_A64 },
    { STORE16_I64_A32_S, STORE16_I64_A64_S },
    { STORE32_I64_A32, STORE32_I64_A64 },
    { STORE32_I64_A32_S, STORE32_I64_A64_S },
    { STORE8_I32_A32, STORE8_I32_A64 },
    { STORE8_I32_A32_S, STORE8_I32_A64_S },
    { STORE8_I64_A32, STORE8_I64_A64 },
    { STORE8_I64_A32_S, STORE8_I64_A64_S },
    { STORE_F16_F32_A32, STORE_F16_F32_A64 },
    { STORE_F16_F32_A32_S, STORE_F16_F32_A64_S },
    { STORE_F32_A32, STORE_F32_A64 },
    { STORE_F32_A32_S, STORE_F32_A64_S },
    { STORE_F64_A32, STORE_F64_A64 },
    { STORE_F64_A32_S, STORE_F64_A64_S },
    { STORE_I32_A32, STORE_I32_A64 },
    { STORE_I32_A32_S, STORE_I32_A64_S },
    { STORE_I64_A32, STORE_I64_A64 },
    { STORE_I64_A32_S, STORE_I64_A64_S },
  }; // End of Table

  unsigned mid;
  unsigned start = 0;
  unsigned end = 182;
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


} // namespace llvm::WebAssembly

#endif // GET_INSTRMAP_INFO

