/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|*  * XCore Disassembler                                                      *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/


#include "llvm/MC/MCInst.h"
#include "llvm/MC/MCSubtargetInfo.h"
#include "llvm/Support/DataTypes.h"
#include "llvm/Support/Debug.h"
#include "llvm/Support/LEB128.h"
#include "llvm/Support/raw_ostream.h"
#include "llvm/TargetParser/SubtargetFeature.h"
#include <assert.h>

namespace {

// InsnBitWidth is essentially a type trait used by the decoder emitter to query
// the supported bitwidth for a given type. But default, the value is 0, making
// it an invalid type for use as `InsnType` when instantiating the decoder.
// Individual targets are expected to provide specializations for these based
// on their usage.
template <typename T> constexpr uint32_t InsnBitWidth = 0;

static const uint8_t DecoderTable16[1069] = {
  OPC_SwitchField, 11, 5,                    //    0: switch Inst[15:11] {
  0, 99,                                     //    3: case 0x0: {
  OPC_Scope, 59,                             //    5:  try {
  OPC_SwitchField, 0, 11,                    //    7:   switch Inst[10:0] {
  236, 15, 4,                                //   10:   case 0x7ec: {
  OPC_Decode, 161, 4, 0,                     //   13:    decode to WAITEU_0R using decoder 0
                                             //   13:   }
  237, 15, 4,                                //   17:   case 0x7ed: {
  OPC_Decode, 240, 2, 0,                     //   20:    decode to CLRE_0R using decoder 0
                                             //   20:   }
  238, 15, 4,                                //   24:   case 0x7ee: {
  OPC_Decode, 137, 4, 0,                     //   27:    decode to SSYNC_0r using decoder 0
                                             //   27:   }
  239, 15, 4,                                //   31:   case 0x7ef: {
  OPC_Decode, 144, 3, 0,                     //   34:    decode to FREET_0R using decoder 0
                                             //   34:   }
  252, 15, 4,                                //   38:   case 0x7fc: {
  OPC_Decode, 249, 2, 0,                     //   41:    decode to DCALL_0R using decoder 0
                                             //   41:   }
  253, 15, 4,                                //   45:   case 0x7fd: {
  OPC_Decode, 175, 3, 0,                     //   48:    decode to KRET_0R using decoder 0
                                             //   48:   }
  254, 15, 4,                                //   52:   case 0x7fe: {
  OPC_Decode, 255, 2, 0,                     //   55:    decode to DRET_0R using decoder 0
                                             //   55:   }
  255, 15, 0,                                //   59:   case 0x7ff: {
  OPC_Decode, 246, 3, 0,                     //   62:    decode to SETKEP_0R using decoder 0
                                             //   62:   }
                                             //   62:   } // switch Inst[10:0]
  OPC_Scope, 15,                             //   66:  } else try {
  OPC_SwitchField, 4, 7,                     //   68:   switch Inst[10:4] {
  126, 4,                                    //   71:   case 0x7e: {
  OPC_Decode, 130, 3, 1,                     //   73:    decode to EDU_1r using decoder 1
                                             //   73:   }
  127, 0,                                    //   77:   case 0x7f: {
  OPC_Decode, 133, 3, 1,                     //   79:    decode to EEU_1r using decoder 1
                                             //   79:   }
                                             //   79:   } // switch Inst[10:4]
  OPC_Scope, 15,                             //   83:  } else try {
  OPC_SwitchField, 4, 1,                     //   85:   switch Inst[4] {
  0, 4,                                      //   88:   case 0x0: {
  OPC_Decode, 162, 3, 2,                     //   90:    decode to INITPC_2r using decoder 2
                                             //   90:   }
  1, 0,                                      //   94:   case 0x1: {
  OPC_Decode, 156, 3, 2,                     //   96:    decode to GETST_2r using decoder 2
                                             //   96:   }
                                             //   96:   } // switch Inst[4]
                                             //   96:  } else try {
  OPC_Decode, 148, 4, 3,                     //  100:   decode to STW_2rus using decoder 3
                                             //  100:  }
                                             //  100: }
  1, 99,                                     //  104: case 0x1: {
  OPC_Scope, 59,                             //  106:  try {
  OPC_SwitchField, 0, 11,                    //  108:   switch Inst[10:0] {
  236, 15, 4,                                //  111:   case 0x7ec: {
  OPC_Decode, 201, 3, 0,                     //  114:    decode to LDSPC_0R using decoder 0
                                             //  114:   }
  237, 15, 4,                                //  118:   case 0x7ed: {
  OPC_Decode, 142, 4, 0,                     //  121:    decode to STSPC_0R using decoder 0
                                             //  121:   }
  238, 15, 4,                                //  125:   case 0x7ee: {
  OPC_Decode, 202, 3, 0,                     //  128:    decode to LDSSR_0R using decoder 0
                                             //  128:   }
  239, 15, 4,                                //  132:   case 0x7ef: {
  OPC_Decode, 143, 4, 0,                     //  135:    decode to STSSR_0R using decoder 0
                                             //  135:   }
  252, 15, 4,                                //  139:   case 0x7fc: {
  OPC_Decode, 141, 4, 0,                     //  142:    decode to STSED_0R using decoder 0
                                             //  142:   }
  253, 15, 4,                                //  146:   case 0x7fd: {
  OPC_Decode, 140, 4, 0,                     //  149:    decode to STET_0R using decoder 0
                                             //  149:   }
  254, 15, 4,                                //  153:   case 0x7fe: {
  OPC_Decode, 146, 3, 0,                     //  156:    decode to GETED_0R using decoder 0
                                             //  156:   }
  255, 15, 0,                                //  160:   case 0x7ff: {
  OPC_Decode, 147, 3, 0,                     //  163:    decode to GETET_0R using decoder 0
                                             //  163:   }
                                             //  163:   } // switch Inst[10:0]
  OPC_Scope, 15,                             //  167:  } else try {
  OPC_SwitchField, 4, 7,                     //  169:   switch Inst[10:4] {
  126, 4,                                    //  172:   case 0x7e: {
  OPC_Decode, 160, 4, 1,                     //  174:    decode to WAITET_1R using decoder 1
                                             //  174:   }
  127, 0,                                    //  178:   case 0x7f: {
  OPC_Decode, 159, 4, 1,                     //  180:    decode to WAITEF_1R using decoder 1
                                             //  180:   }
                                             //  180:   } // switch Inst[10:4]
  OPC_Scope, 15,                             //  184:  } else try {
  OPC_SwitchField, 4, 1,                     //  186:   switch Inst[4] {
  0, 4,                                      //  189:   case 0x0: {
  OPC_Decode, 160, 3, 2,                     //  191:    decode to INITDP_2r using decoder 2
                                             //  191:   }
  1, 0,                                      //  195:   case 0x1: {
  OPC_Decode, 231, 3, 4,                     //  197:    decode to OUTT_2r using decoder 4
                                             //  197:   }
                                             //  197:   } // switch Inst[4]
                                             //  197:  } else try {
  OPC_Decode, 211, 3, 3,                     //  201:   decode to LDW_2rus using decoder 3
                                             //  201:  }
                                             //  201: }
  2, 92,                                     //  205: case 0x2: {
  OPC_Scope, 52,                             //  207:  try {
  OPC_SwitchField, 0, 11,                    //  209:   switch Inst[10:0] {
  236, 15, 4,                                //  212:   case 0x7ec: {
  OPC_Decode, 250, 2, 0,                     //  215:    decode to DENTSP_0R using decoder 0
                                             //  215:   }
  237, 15, 4,                                //  219:   case 0x7ed: {
  OPC_Decode, 254, 2, 0,                     //  222:    decode to DRESTSP_0R using decoder 0
                                             //  222:   }
  238, 15, 4,                                //  226:   case 0x7ee: {
  OPC_Decode, 148, 3, 0,                     //  229:    decode to GETID_0R using decoder 0
                                             //  229:   }
  239, 15, 4,                                //  233:   case 0x7ef: {
  OPC_Decode, 149, 3, 0,                     //  236:    decode to GETKEP_0R using decoder 0
                                             //  236:   }
  252, 15, 4,                                //  240:   case 0x7fc: {
  OPC_Decode, 150, 3, 0,                     //  243:    decode to GETKSP_0R using decoder 0
                                             //  243:   }
  253, 15, 4,                                //  247:   case 0x7fd: {
  OPC_Decode, 200, 3, 0,                     //  250:    decode to LDSED_0R using decoder 0
                                             //  250:   }
  254, 15, 0,                                //  254:   case 0x7fe: {
  OPC_Decode, 198, 3, 0,                     //  257:    decode to LDET_0R using decoder 0
                                             //  257:   }
                                             //  257:   } // switch Inst[10:0]
  OPC_Scope, 15,                             //  261:  } else try {
  OPC_SwitchField, 4, 7,                     //  263:   switch Inst[10:4] {
  126, 4,                                    //  266:   case 0x7e: {
  OPC_Decode, 143, 3, 1,                     //  268:    decode to FREER_1r using decoder 1
                                             //  268:   }
  127, 0,                                    //  272:   case 0x7f: {
  OPC_Decode, 219, 3, 1,                     //  274:    decode to MJOIN_1r using decoder 1
                                             //  274:   }
                                             //  274:   } // switch Inst[10:4]
  OPC_Scope, 15,                             //  278:  } else try {
  OPC_SwitchField, 4, 1,                     //  280:   switch Inst[4] {
  0, 4,                                      //  283:   case 0x0: {
  OPC_Decode, 163, 3, 2,                     //  285:    decode to INITSP_2r using decoder 2
                                             //  285:   }
  1, 0,                                      //  289:   case 0x1: {
  OPC_Decode, 244, 3, 4,                     //  291:    decode to SETD_2r using decoder 4
                                             //  291:   }
                                             //  291:   } // switch Inst[4]
                                             //  291:  } else try {
  OPC_Decode, 208, 2, 5,                     //  295:   decode to ADD_3r using decoder 5
                                             //  295:  }
                                             //  295: }
  3, 38,                                     //  299: case 0x3: {
  OPC_Scope, 15,                             //  301:  try {
  OPC_SwitchField, 4, 7,                     //  303:   switch Inst[10:4] {
  126, 4,                                    //  306:   case 0x7e: {
  OPC_Decode, 158, 4, 1,                     //  308:    decode to TSTART_1R using decoder 1
                                             //  308:   }
  127, 0,                                    //  312:   case 0x7f: {
  OPC_Decode, 222, 3, 1,                     //  314:    decode to MSYNC_1r using decoder 1
                                             //  314:   }
                                             //  314:   } // switch Inst[10:4]
  OPC_Scope, 15,                             //  318:  } else try {
  OPC_SwitchField, 4, 1,                     //  320:   switch Inst[4] {
  0, 4,                                      //  323:   case 0x0: {
  OPC_Decode, 159, 3, 2,                     //  325:    decode to INITCP_2r using decoder 2
                                             //  325:   }
  1, 0,                                      //  329:   case 0x1: {
  OPC_Decode, 156, 4, 6,                     //  331:    decode to TSETMR_2r using decoder 6
                                             //  331:   }
                                             //  331:   } // switch Inst[4]
                                             //  331:  } else try {
  OPC_Decode, 151, 4, 5,                     //  335:   decode to SUB_3r using decoder 5
                                             //  335:  }
                                             //  335: }
  4, 31,                                     //  339: case 0x4: {
  OPC_Scope, 15,                             //  341:  try {
  OPC_SwitchField, 4, 7,                     //  343:   switch Inst[10:4] {
  126, 4,                                    //  346:   case 0x7e: {
  OPC_Decode, 219, 2, 1,                     //  348:    decode to BLA_1r using decoder 1
                                             //  348:   }
  127, 0,                                    //  352:   case 0x7f: {
  OPC_Decode, 213, 2, 1,                     //  354:    decode to BAU_1r using decoder 1
                                             //  354:   }
                                             //  354:   } // switch Inst[10:4]
  OPC_Scope, 8,                              //  358:  } else try {
  OPC_CheckField, 4, 1, 1,                   //  360:   check Inst[4] == 0x1
  OPC_Decode, 132, 3, 2,                     //  364:   decode to EET_2r using decoder 2
                                             //  364:  } else try {
  OPC_Decode, 134, 4, 5,                     //  368:   decode to SHL_3r using decoder 5
                                             //  368:  }
                                             //  368: }
  5, 38,                                     //  372: case 0x5: {
  OPC_Scope, 15,                             //  374:  try {
  OPC_SwitchField, 4, 7,                     //  376:   switch Inst[10:4] {
  126, 4,                                    //  379:   case 0x7e: {
  OPC_Decode, 236, 2, 1,                     //  381:    decode to BRU_1r using decoder 1
                                             //  381:   }
  127, 0,                                    //  385:   case 0x7f: {
  OPC_Decode, 252, 3, 1,                     //  387:    decode to SETSP_1r using decoder 1
                                             //  387:   }
                                             //  387:   } // switch Inst[10:4]
  OPC_Scope, 15,                             //  391:  } else try {
  OPC_SwitchField, 4, 1,                     //  393:   switch Inst[4] {
  0, 4,                                      //  396:   case 0x0: {
  OPC_Decode, 209, 2, 7,                     //  398:    decode to ANDNOT_2r using decoder 7
                                             //  398:   }
  1, 0,                                      //  402:   case 0x1: {
  OPC_Decode, 131, 3, 2,                     //  404:    decode to EEF_2r using decoder 2
                                             //  404:   }
                                             //  404:   } // switch Inst[4]
                                             //  404:  } else try {
  OPC_Decode, 136, 4, 5,                     //  408:   decode to SHR_3r using decoder 5
                                             //  408:  }
                                             //  408: }
  6, 38,                                     //  412: case 0x6: {
  OPC_Scope, 15,                             //  414:  try {
  OPC_SwitchField, 4, 7,                     //  416:   switch Inst[10:4] {
  126, 4,                                    //  419:   case 0x7e: {
  OPC_Decode, 243, 3, 1,                     //  421:    decode to SETDP_1r using decoder 1
                                             //  421:   }
  127, 0,                                    //  425:   case 0x7f: {
  OPC_Decode, 239, 3, 1,                     //  427:    decode to SETCP_1r using decoder 1
                                             //  427:   }
                                             //  427:   } // switch Inst[10:4]
  OPC_Scope, 15,                             //  431:  } else try {
  OPC_SwitchField, 4, 1,                     //  433:   switch Inst[4] {
  0, 4,                                      //  436:   case 0x0: {
  OPC_Decode, 131, 4, 7,                     //  438:    decode to SEXT_2r using decoder 7
                                             //  438:   }
  1, 0,                                      //  442:   case 0x1: {
  OPC_Decode, 132, 4, 8,                     //  444:    decode to SEXT_rus using decoder 8
                                             //  444:   }
                                             //  444:   } // switch Inst[4]
                                             //  444:  } else try {
  OPC_Decode, 138, 3, 5,                     //  448:   decode to EQ_3r using decoder 5
                                             //  448:  }
                                             //  448: }
  7, 38,                                     //  452: case 0x7: {
  OPC_Scope, 15,                             //  454:  try {
  OPC_SwitchField, 4, 7,                     //  456:   switch Inst[10:4] {
  126, 4,                                    //  459:   case 0x7e: {
  OPC_Decode, 251, 2, 1,                     //  461:    decode to DGETREG_1r using decoder 1
                                             //  461:   }
  127, 0,                                    //  465:   case 0x7f: {
  OPC_Decode, 245, 3, 1,                     //  467:    decode to SETEV_1r using decoder 1
                                             //  467:   }
                                             //  467:   } // switch Inst[10:4]
  OPC_Scope, 15,                             //  471:  } else try {
  OPC_SwitchField, 4, 1,                     //  473:   switch Inst[4] {
  0, 4,                                      //  476:   case 0x0: {
  OPC_Decode, 157, 3, 2,                     //  478:    decode to GETTS_2r using decoder 2
                                             //  478:   }
  1, 0,                                      //  482:   case 0x1: {
  OPC_Decode, 250, 3, 4,                     //  484:    decode to SETPT_2r using decoder 4
                                             //  484:   }
                                             //  484:   } // switch Inst[4]
                                             //  484:  } else try {
  OPC_Decode, 210, 2, 5,                     //  488:   decode to AND_3r using decoder 5
                                             //  488:  }
                                             //  488: }
  8, 38,                                     //  492: case 0x8: {
  OPC_Scope, 15,                             //  494:  try {
  OPC_SwitchField, 4, 7,                     //  496:   switch Inst[10:4] {
  126, 4,                                    //  499:   case 0x7e: {
  OPC_Decode, 168, 3, 1,                     //  501:    decode to KCALL_1r using decoder 1
                                             //  501:   }
  127, 0,                                    //  505:   case 0x7f: {
  OPC_Decode, 130, 4, 1,                     //  507:    decode to SETV_1r using decoder 1
                                             //  507:   }
                                             //  507:   } // switch Inst[10:4]
  OPC_Scope, 15,                             //  511:  } else try {
  OPC_SwitchField, 4, 1,                     //  513:   switch Inst[4] {
  0, 4,                                      //  516:   case 0x0: {
  OPC_Decode, 163, 4, 7,                     //  518:    decode to ZEXT_2r using decoder 7
                                             //  518:   }
  1, 0,                                      //  522:   case 0x1: {
  OPC_Decode, 164, 4, 8,                     //  524:    decode to ZEXT_rus using decoder 8
                                             //  524:   }
                                             //  524:   } // switch Inst[4]
                                             //  524:  } else try {
  OPC_Decode, 226, 3, 5,                     //  528:   decode to OR_3r using decoder 5
                                             //  528:  }
                                             //  528: }
  9, 38,                                     //  532: case 0x9: {
  OPC_Scope, 15,                             //  534:  try {
  OPC_SwitchField, 4, 7,                     //  536:   switch Inst[10:4] {
  126, 4,                                    //  539:   case 0x7e: {
  OPC_Decode, 128, 3, 1,                     //  541:    decode to ECALLF_1r using decoder 1
                                             //  541:   }
  127, 0,                                    //  545:   case 0x7f: {
  OPC_Decode, 129, 3, 1,                     //  547:    decode to ECALLT_1r using decoder 1
                                             //  547:   }
                                             //  547:   } // switch Inst[10:4]
  OPC_Scope, 15,                             //  551:  } else try {
  OPC_SwitchField, 4, 1,                     //  553:   switch Inst[4] {
  0, 4,                                      //  556:   case 0x0: {
  OPC_Decode, 227, 3, 2,                     //  558:    decode to OUTCT_2r using decoder 2
                                             //  558:   }
  1, 0,                                      //  562:   case 0x1: {
  OPC_Decode, 228, 3, 9,                     //  564:    decode to OUTCT_rus using decoder 9
                                             //  564:   }
                                             //  564:   } // switch Inst[4]
                                             //  564:  } else try {
  OPC_Decode, 212, 3, 5,                     //  568:   decode to LDW_3r using decoder 5
                                             //  568:  }
                                             //  568: }
  10, 15,                                    //  572: case 0xa: {
  OPC_SwitchField, 10, 1,                    //  574:  switch Inst[10] {
  0, 4,                                      //  577:  case 0x0: {
  OPC_Decode, 145, 4, 10,                    //  579:   decode to STWDP_ru6 using decoder 10
                                             //  579:  }
  1, 0,                                      //  583:  case 0x1: {
  OPC_Decode, 147, 4, 10,                    //  585:   decode to STWSP_ru6 using decoder 10
                                             //  585:  }
                                             //  585:  } // switch Inst[10]
                                             //  585: }
  11, 15,                                    //  589: case 0xb: {
  OPC_SwitchField, 10, 1,                    //  591:  switch Inst[10] {
  0, 4,                                      //  594:  case 0x0: {
  OPC_Decode, 208, 3, 10,                    //  596:   decode to LDWDP_ru6 using decoder 10
                                             //  596:  }
  1, 0,                                      //  600:  case 0x1: {
  OPC_Decode, 210, 3, 10,                    //  602:   decode to LDWSP_ru6 using decoder 10
                                             //  602:  }
                                             //  602:  } // switch Inst[10]
                                             //  602: }
  12, 15,                                    //  606: case 0xc: {
  OPC_SwitchField, 10, 1,                    //  608:  switch Inst[10] {
  0, 4,                                      //  611:  case 0x0: {
  OPC_Decode, 191, 3, 10,                    //  613:   decode to LDAWDP_ru6 using decoder 10
                                             //  613:  }
  1, 0,                                      //  617:  case 0x1: {
  OPC_Decode, 195, 3, 10,                    //  619:   decode to LDAWSP_ru6 using decoder 10
                                             //  619:  }
                                             //  619:  } // switch Inst[10]
                                             //  619: }
  13, 15,                                    //  623: case 0xd: {
  OPC_SwitchField, 10, 1,                    //  625:  switch Inst[10] {
  0, 4,                                      //  628:  case 0x0: {
  OPC_Decode, 197, 3, 10,                    //  630:   decode to LDC_ru6 using decoder 10
                                             //  630:  }
  1, 0,                                      //  634:  case 0x1: {
  OPC_Decode, 205, 3, 10,                    //  636:   decode to LDWCP_ru6 using decoder 10
                                             //  636:  }
                                             //  636:  } // switch Inst[10]
                                             //  636: }
  14, 73,                                    //  640: case 0xe: {
  OPC_SwitchField, 10, 1,                    //  642:  switch Inst[10] {
  0, 33,                                     //  645:  case 0x0: {
  OPC_Scope, 27,                             //  647:   try {
  OPC_SwitchField, 6, 4,                     //  649:    switch Inst[9:6] {
  12, 4,                                     //  652:    case 0xc: {
  OPC_Decode, 235, 2, 11,                    //  654:     decode to BRFU_u6 using decoder 11
                                             //  654:    }
  13, 4,                                     //  658:    case 0xd: {
  OPC_Decode, 218, 2, 11,                    //  660:     decode to BLAT_u6 using decoder 11
                                             //  660:    }
  14, 4,                                     //  664:    case 0xe: {
  OPC_Decode, 140, 3, 11,                    //  666:     decode to EXTDP_u6 using decoder 11
                                             //  666:    }
  15, 0,                                     //  670:    case 0xf: {
  OPC_Decode, 170, 3, 11,                    //  672:     decode to KCALL_u6 using decoder 11
                                             //  672:    }
                                             //  672:    } // switch Inst[9:6]
                                             //  672:   } else try {
  OPC_Decode, 233, 2, 12,                    //  676:    decode to BRFT_ru6 using decoder 12
                                             //  676:   }
                                             //  676:  }
  1, 0,                                      //  680:  case 0x1: {
  OPC_Scope, 27,                             //  682:   try {
  OPC_SwitchField, 6, 4,                     //  684:    switch Inst[9:6] {
  12, 4,                                     //  687:    case 0xc: {
  OPC_Decode, 229, 2, 13,                    //  689:     decode to BRBU_u6 using decoder 13
                                             //  689:    }
  13, 4,                                     //  693:    case 0xd: {
  OPC_Decode, 136, 3, 11,                    //  695:     decode to ENTSP_u6 using decoder 11
                                             //  695:    }
  14, 4,                                     //  699:    case 0xe: {
  OPC_Decode, 142, 3, 11,                    //  701:     decode to EXTSP_u6 using decoder 11
                                             //  701:    }
  15, 0,                                     //  705:    case 0xf: {
  OPC_Decode, 237, 3, 11,                    //  707:     decode to RETSP_u6 using decoder 11
                                             //  707:    }
                                             //  707:    } // switch Inst[9:6]
                                             //  707:   } else try {
  OPC_Decode, 227, 2, 14,                    //  711:    decode to BRBT_ru6 using decoder 14
                                             //  711:   }
                                             //  711:  }
                                             //  711:  } // switch Inst[10]
                                             //  711: }
  15, 61,                                    //  715: case 0xf: {
  OPC_SwitchField, 10, 1,                    //  717:  switch Inst[10] {
  0, 33,                                     //  720:  case 0x0: {
  OPC_Scope, 27,                             //  722:   try {
  OPC_SwitchField, 6, 4,                     //  724:    switch Inst[9:6] {
  12, 4,                                     //  727:    case 0xc: {
  OPC_Decode, 245, 2, 11,                    //  729:     decode to CLRSR_u6 using decoder 11
                                             //  729:    }
  13, 4,                                     //  733:    case 0xd: {
  OPC_Decode, 128, 4, 11,                    //  735:     decode to SETSR_u6 using decoder 11
                                             //  735:    }
  14, 4,                                     //  739:    case 0xe: {
  OPC_Decode, 172, 3, 11,                    //  741:     decode to KENTSP_u6 using decoder 11
                                             //  741:    }
  15, 0,                                     //  745:    case 0xf: {
  OPC_Decode, 174, 3, 11,                    //  747:     decode to KRESTSP_u6 using decoder 11
                                             //  747:    }
                                             //  747:    } // switch Inst[9:6]
                                             //  747:   } else try {
  OPC_Decode, 231, 2, 12,                    //  751:    decode to BRFF_ru6 using decoder 12
                                             //  751:   }
                                             //  751:  }
  1, 0,                                      //  755:  case 0x1: {
  OPC_Scope, 15,                             //  757:   try {
  OPC_SwitchField, 6, 4,                     //  759:    switch Inst[9:6] {
  12, 4,                                     //  762:    case 0xc: {
  OPC_Decode, 155, 3, 11,                    //  764:     decode to GETSR_u6 using decoder 11
                                             //  764:    }
  13, 0,                                     //  768:    case 0xd: {
  OPC_Decode, 189, 3, 11,                    //  770:     decode to LDAWCP_u6 using decoder 11
                                             //  770:    }
                                             //  770:    } // switch Inst[9:6]
                                             //  770:   } else try {
  OPC_Decode, 225, 2, 14,                    //  774:    decode to BRBF_ru6 using decoder 14
                                             //  774:   }
                                             //  774:  }
                                             //  774:  } // switch Inst[10]
                                             //  774: }
  16, 38,                                    //  778: case 0x10: {
  OPC_Scope, 15,                             //  780:  try {
  OPC_SwitchField, 4, 7,                     //  782:   switch Inst[10:4] {
  126, 4,                                    //  785:   case 0x7e: {
  OPC_Decode, 241, 2, 1,                     //  787:    decode to CLRPT_1R using decoder 1
                                             //  787:   }
  127, 0,                                    //  791:   case 0x7f: {
  OPC_Decode, 152, 4, 1,                     //  793:    decode to SYNCR_1r using decoder 1
                                             //  793:   }
                                             //  793:   } // switch Inst[10:4]
  OPC_Scope, 15,                             //  797:  } else try {
  OPC_SwitchField, 4, 1,                     //  799:   switch Inst[4] {
  0, 4,                                      //  802:   case 0x0: {
  OPC_Decode, 153, 3, 9,                     //  804:    decode to GETR_rus using decoder 9
                                             //  804:   }
  1, 0,                                      //  808:   case 0x1: {
  OPC_Decode, 158, 3, 2,                     //  810:    decode to INCT_2r using decoder 2
                                             //  810:   }
                                             //  810:   } // switch Inst[4]
                                             //  810:  } else try {
  OPC_Decode, 177, 3, 5,                     //  814:   decode to LD16S_3r using decoder 5
                                             //  814:  }
                                             //  814: }
  17, 21,                                    //  818: case 0x11: {
  OPC_Scope, 15,                             //  820:  try {
  OPC_SwitchField, 4, 1,                     //  822:   switch Inst[4] {
  0, 4,                                      //  825:   case 0x0: {
  OPC_Decode, 225, 3, 2,                     //  827:    decode to NOT using decoder 2
                                             //  827:   }
  1, 0,                                      //  831:   case 0x1: {
  OPC_Decode, 166, 3, 2,                     //  833:    decode to INT_2r using decoder 2
                                             //  833:   }
                                             //  833:   } // switch Inst[4]
                                             //  833:  } else try {
  OPC_Decode, 178, 3, 5,                     //  837:   decode to LD8U_3r using decoder 5
                                             //  837:  }
                                             //  837: }
  18, 21,                                    //  841: case 0x12: {
  OPC_Scope, 15,                             //  843:  try {
  OPC_SwitchField, 4, 1,                     //  845:   switch Inst[4] {
  0, 4,                                      //  848:   case 0x0: {
  OPC_Decode, 224, 3, 2,                     //  850:    decode to NEG using decoder 2
                                             //  850:   }
  1, 0,                                      //  854:   case 0x1: {
  OPC_Decode, 134, 3, 2,                     //  856:    decode to ENDIN_2r using decoder 2
                                             //  856:   }
                                             //  856:   } // switch Inst[4]
                                             //  856:  } else try {
  OPC_Decode, 207, 2, 3,                     //  860:   decode to ADD_2rus using decoder 3
                                             //  860:  }
                                             //  860: }
  19, 4,                                     //  864: case 0x13: {
  OPC_Decode, 150, 4, 3,                     //  866:  decode to SUB_2rus using decoder 3
                                             //  866: }
  20, 21,                                    //  870: case 0x14: {
  OPC_Scope, 15,                             //  872:  try {
  OPC_SwitchField, 4, 1,                     //  874:   switch Inst[4] {
  0, 4,                                      //  877:   case 0x0: {
  OPC_Decode, 220, 3, 2,                     //  879:    decode to MKMSK_2r using decoder 2
                                             //  879:   }
  1, 0,                                      //  883:   case 0x1: {
  OPC_Decode, 221, 3, 15,                    //  885:    decode to MKMSK_rus using decoder 15
                                             //  885:   }
                                             //  885:   } // switch Inst[4]
                                             //  885:  } else try {
  OPC_Decode, 133, 4, 16,                    //  889:   decode to SHL_2rus using decoder 16
                                             //  889:  }
                                             //  889: }
  21, 21,                                    //  893: case 0x15: {
  OPC_Scope, 15,                             //  895:  try {
  OPC_SwitchField, 4, 1,                     //  897:   switch Inst[4] {
  0, 4,                                      //  900:   case 0x0: {
  OPC_Decode, 232, 3, 4,                     //  902:    decode to OUT_2r using decoder 4
                                             //  902:   }
  1, 0,                                      //  906:   case 0x1: {
  OPC_Decode, 230, 3, 7,                     //  908:    decode to OUTSHR_2r using decoder 7
                                             //  908:   }
                                             //  908:   } // switch Inst[4]
                                             //  908:  } else try {
  OPC_Decode, 135, 4, 16,                    //  912:   decode to SHR_2rus using decoder 16
                                             //  912:  }
                                             //  912: }
  22, 21,                                    //  916: case 0x16: {
  OPC_Scope, 15,                             //  918:  try {
  OPC_SwitchField, 4, 1,                     //  920:   switch Inst[4] {
  0, 4,                                      //  923:   case 0x0: {
  OPC_Decode, 167, 3, 2,                     //  925:    decode to IN_2r using decoder 2
                                             //  925:   }
  1, 0,                                      //  929:   case 0x1: {
  OPC_Decode, 165, 3, 7,                     //  931:    decode to INSHR_2r using decoder 7
                                             //  931:   }
                                             //  931:   } // switch Inst[4]
                                             //  931:  } else try {
  OPC_Decode, 137, 3, 3,                     //  935:   decode to EQ_2rus using decoder 3
                                             //  935:  }
                                             //  935: }
  23, 21,                                    //  939: case 0x17: {
  OPC_Scope, 15,                             //  941:  try {
  OPC_SwitchField, 4, 1,                     //  943:   switch Inst[4] {
  0, 4,                                      //  946:   case 0x0: {
  OPC_Decode, 233, 3, 2,                     //  948:    decode to PEEK_2r using decoder 2
                                             //  948:   }
  1, 0,                                      //  952:   case 0x1: {
  OPC_Decode, 153, 4, 2,                     //  954:    decode to TESTCT_2r using decoder 2
                                             //  954:   }
                                             //  954:   } // switch Inst[4]
                                             //  954:  } else try {
  OPC_Decode, 157, 4, 17,                    //  958:   decode to TSETR_3r using decoder 17
                                             //  958:  }
                                             //  958: }
  24, 21,                                    //  962: case 0x18: {
  OPC_Scope, 15,                             //  964:  try {
  OPC_SwitchField, 4, 1,                     //  966:   switch Inst[4] {
  0, 4,                                      //  969:   case 0x0: {
  OPC_Decode, 248, 3, 4,                     //  971:    decode to SETPSC_2r using decoder 4
                                             //  971:   }
  1, 0,                                      //  975:   case 0x1: {
  OPC_Decode, 155, 4, 2,                     //  977:    decode to TESTWCT_2r using decoder 2
                                             //  977:   }
                                             //  977:   } // switch Inst[4]
                                             //  977:  } else try {
  OPC_Decode, 214, 3, 5,                     //  981:   decode to LSS_3r using decoder 5
                                             //  981:  }
                                             //  981: }
  25, 21,                                    //  985: case 0x19: {
  OPC_Scope, 15,                             //  987:  try {
  OPC_SwitchField, 4, 1,                     //  989:   switch Inst[4] {
  0, 4,                                      //  992:   case 0x0: {
  OPC_Decode, 238, 2, 2,                     //  994:    decode to CHKCT_2r using decoder 2
                                             //  994:   }
  1, 0,                                      //  998:   case 0x1: {
  OPC_Decode, 239, 2, 15,                    // 1000:    decode to CHKCT_rus using decoder 15
                                             // 1000:   }
                                             // 1000:   } // switch Inst[4]
                                             // 1000:  } else try {
  OPC_Decode, 216, 3, 5,                     // 1004:   decode to LSU_3r using decoder 5
                                             // 1004:  }
                                             // 1004: }
  26, 15,                                    // 1008: case 0x1a: {
  OPC_SwitchField, 10, 1,                    // 1010:  switch Inst[10] {
  0, 4,                                      // 1013:  case 0x0: {
  OPC_Decode, 223, 2, 18,                    // 1015:   decode to BLRF_u10 using decoder 18
                                             // 1015:  }
  1, 0,                                      // 1019:  case 0x1: {
  OPC_Decode, 221, 2, 19,                    // 1021:   decode to BLRB_u10 using decoder 19
                                             // 1021:  }
                                             // 1021:  } // switch Inst[10]
                                             // 1021: }
  27, 15,                                    // 1025: case 0x1b: {
  OPC_SwitchField, 10, 1,                    // 1027:  switch Inst[10] {
  0, 4,                                      // 1030:  case 0x0: {
  OPC_Decode, 185, 3, 18,                    // 1032:   decode to LDAPF_u10 using decoder 18
                                             // 1032:  }
  1, 0,                                      // 1036:  case 0x1: {
  OPC_Decode, 182, 3, 19,                    // 1038:   decode to LDAPB_u10 using decoder 19
                                             // 1038:  }
                                             // 1038:  } // switch Inst[10]
                                             // 1038: }
  28, 15,                                    // 1042: case 0x1c: {
  OPC_SwitchField, 10, 1,                    // 1044:  switch Inst[10] {
  0, 4,                                      // 1047:  case 0x0: {
  OPC_Decode, 216, 2, 18,                    // 1049:   decode to BLACP_u10 using decoder 18
                                             // 1049:  }
  1, 0,                                      // 1053:  case 0x1: {
  OPC_Decode, 206, 3, 18,                    // 1055:   decode to LDWCP_u10 using decoder 18
                                             // 1055:  }
                                             // 1055:  } // switch Inst[10]
                                             // 1055: }
  29, 0,                                     // 1059: case 0x1d: {
  OPC_CheckField, 10, 1, 0,                  // 1061:  check Inst[10] == 0x0
  OPC_Decode, 242, 3, 12,                    // 1065:  decode to SETC_ru6 using decoder 12
                                             // 1065: }
                                             // 1065: } // switch Inst[15:11]
};
static const uint8_t DecoderTable32[793] = {
  OPC_SwitchField, 27, 5,                    //   0: switch Inst[31:27] {
  0, 80,                                     //   3: case 0x0: {
  OPC_CheckField, 11, 5, 31,                 //   5:  check Inst[15:11] == 0x1f
  OPC_Scope, 25,                             //   9:  try {
  OPC_SwitchField, 4, 1,                     //  11:   switch Inst[4] {
  0, 9,                                      //  14:   case 0x0: {
  OPC_CheckField, 16, 11, 236, 15,           //  16:    check Inst[26:16] == 0x7ec
  OPC_Decode, 214, 2, 20,                    //  21:    decode to BITREV_l2r using decoder 20
                                             //  21:   }
  1, 0,                                      //  25:   case 0x1: {
  OPC_CheckField, 16, 11, 236, 15,           //  27:    check Inst[26:16] == 0x7ec
  OPC_Decode, 237, 2, 20,                    //  32:    decode to BYTEREV_l2r using decoder 20
                                             //  32:   }
                                             //  32:   } // switch Inst[4]
  OPC_Scope, 9,                              //  36:  } else try {
  OPC_CheckField, 16, 11, 236, 15,           //  38:   check Inst[26:16] == 0x7ec
  OPC_Decode, 149, 4, 21,                    //  43:   decode to STW_l3r using decoder 21
  OPC_Scope, 15,                             //  47:  } else try {
  OPC_SwitchField, 20, 7,                    //  49:   switch Inst[26:20] {
  126, 4,                                    //  52:   case 0x7e: {
  OPC_Decode, 247, 2, 22,                    //  54:    decode to CRC8_l4r using decoder 22
                                             //  54:   }
  127, 0,                                    //  58:   case 0x7f: {
  OPC_Decode, 218, 3, 23,                    //  60:    decode to MACCU_l4r using decoder 23
                                             //  60:   }
                                             //  60:   } // switch Inst[26:20]
  OPC_Scope, 15,                             //  64:  } else try {
  OPC_SwitchField, 20, 1,                    //  66:   switch Inst[20] {
  0, 4,                                      //  69:   case 0x0: {
  OPC_Decode, 199, 3, 24,                    //  71:    decode to LDIVU_l5r using decoder 24
                                             //  71:   }
  1, 0,                                      //  75:   case 0x1: {
  OPC_Decode, 176, 3, 24,                    //  77:    decode to LADD_l5r using decoder 24
                                             //  77:   }
                                             //  77:   } // switch Inst[20]
                                             //  77:  } else try {
  OPC_Decode, 213, 3, 25,                    //  81:   decode to LMUL_l6r using decoder 25
                                             //  81:  }
                                             //  81: }
  1, 69,                                     //  85: case 0x1: {
  OPC_CheckField, 11, 5, 31,                 //  87:  check Inst[15:11] == 0x1f
  OPC_CheckField, 20, 1, 0,                  //  91:  check Inst[20] == 0x0
  OPC_Scope, 31,                             //  95:  try {
  OPC_SwitchField, 4, 1,                     //  97:   switch Inst[4] {
  0, 12,                                     // 100:   case 0x0: {
  OPC_CheckField, 21, 6, 63,                 // 102:    check Inst[26:21] == 0x3f
  OPC_CheckField, 16, 4, 12,                 // 106:    check Inst[19:16] == 0xc
  OPC_Decode, 246, 2, 20,                    // 110:    decode to CLZ_l2r using decoder 20
                                             // 110:   }
  1, 0,                                      // 114:   case 0x1: {
  OPC_CheckField, 21, 6, 63,                 // 116:    check Inst[26:21] == 0x3f
  OPC_CheckField, 16, 4, 12,                 // 120:    check Inst[19:16] == 0xc
  OPC_Decode, 238, 3, 26,                    // 124:    decode to SETCLK_l2r using decoder 26
                                             // 124:   }
                                             // 124:   } // switch Inst[4]
  OPC_Scope, 12,                             // 128:  } else try {
  OPC_CheckField, 16, 4, 12,                 // 130:   check Inst[19:16] == 0xc
  OPC_CheckField, 21, 6, 63,                 // 134:   check Inst[26:21] == 0x3f
  OPC_Decode, 162, 4, 21,                    // 138:   decode to XOR_l3r using decoder 21
  OPC_Scope, 8,                              // 142:  } else try {
  OPC_CheckField, 21, 6, 63,                 // 144:   check Inst[26:21] == 0x3f
  OPC_Decode, 217, 3, 23,                    // 148:   decode to MACCS_l4r using decoder 23
                                             // 148:  } else try {
  OPC_Decode, 215, 3, 24,                    // 152:   decode to LSUB_l5r using decoder 24
                                             // 152:  }
                                             // 152: }
  2, 27,                                     // 156: case 0x2: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 158:  check Inst[26:11] == 0xfd9f
  OPC_Scope, 15,                             // 164:  try {
  OPC_SwitchField, 4, 1,                     // 166:   switch Inst[4] {
  0, 4,                                      // 169:   case 0x0: {
  OPC_Decode, 161, 3, 20,                    // 171:    decode to INITLR_l2r using decoder 20
                                             // 171:   }
  1, 0,                                      // 175:   case 0x1: {
  OPC_Decode, 152, 3, 20,                    // 177:    decode to GETPS_l2r using decoder 20
                                             // 177:   }
                                             // 177:   } // switch Inst[4]
                                             // 177:  } else try {
  OPC_Decode, 212, 2, 21,                    // 181:   decode to ASHR_l3r using decoder 21
                                             // 181:  }
                                             // 181: }
  3, 27,                                     // 185: case 0x3: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 187:  check Inst[26:11] == 0xfd9f
  OPC_Scope, 15,                             // 193:  try {
  OPC_SwitchField, 4, 1,                     // 195:   switch Inst[4] {
  0, 4,                                      // 198:   case 0x0: {
  OPC_Decode, 249, 3, 26,                    // 200:    decode to SETPS_l2r using decoder 26
                                             // 200:   }
  1, 0,                                      // 204:   case 0x1: {
  OPC_Decode, 145, 3, 20,                    // 206:    decode to GETD_l2r using decoder 20
                                             // 206:   }
                                             // 206:   } // switch Inst[4]
                                             // 206:  } else try {
  OPC_Decode, 193, 3, 21,                    // 210:   decode to LDAWF_l3r using decoder 21
                                             // 210:  }
                                             // 210: }
  4, 27,                                     // 214: case 0x4: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 216:  check Inst[26:11] == 0xfd9f
  OPC_Scope, 15,                             // 222:  try {
  OPC_SwitchField, 4, 1,                     // 224:   switch Inst[4] {
  0, 4,                                      // 227:   case 0x0: {
  OPC_Decode, 154, 4, 20,                    // 229:    decode to TESTLCL_l2r using decoder 20
                                             // 229:   }
  1, 0,                                      // 233:   case 0x1: {
  OPC_Decode, 129, 4, 26,                    // 235:    decode to SETTW_l2r using decoder 26
                                             // 235:   }
                                             // 235:   } // switch Inst[4]
                                             // 235:  } else try {
  OPC_Decode, 187, 3, 21,                    // 239:   decode to LDAWB_l3r using decoder 21
                                             // 239:  }
                                             // 239: }
  5, 27,                                     // 243: case 0x5: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 245:  check Inst[26:11] == 0xfd9f
  OPC_Scope, 15,                             // 251:  try {
  OPC_SwitchField, 4, 1,                     // 253:   switch Inst[4] {
  0, 4,                                      // 256:   case 0x0: {
  OPC_Decode, 251, 3, 26,                    // 258:    decode to SETRDY_l2r using decoder 26
                                             // 258:   }
  1, 0,                                      // 262:   case 0x1: {
  OPC_Decode, 240, 3, 20,                    // 264:    decode to SETC_l2r using decoder 20
                                             // 264:   }
                                             // 264:   } // switch Inst[4]
                                             // 264:  } else try {
  OPC_Decode, 180, 3, 21,                    // 268:   decode to LDA16F_l3r using decoder 21
                                             // 268:  }
                                             // 268: }
  6, 27,                                     // 272: case 0x6: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 274:  check Inst[26:11] == 0xfd9f
  OPC_Scope, 15,                             // 280:  try {
  OPC_SwitchField, 4, 1,                     // 282:   switch Inst[4] {
  0, 4,                                      // 285:   case 0x0: {
  OPC_Decode, 247, 3, 26,                    // 287:    decode to SETN_l2r using decoder 26
                                             // 287:   }
  1, 0,                                      // 291:   case 0x1: {
  OPC_Decode, 151, 3, 20,                    // 293:    decode to GETN_l2r using decoder 20
                                             // 293:   }
                                             // 293:   } // switch Inst[4]
                                             // 293:  } else try {
  OPC_Decode, 179, 3, 21,                    // 297:   decode to LDA16B_l3r using decoder 21
                                             // 297:  }
                                             // 297: }
  7, 10,                                     // 301: case 0x7: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 303:  check Inst[26:11] == 0xfd9f
  OPC_Decode, 223, 3, 21,                    // 309:  decode to MUL_l3r using decoder 21
                                             // 309: }
  8, 10,                                     // 313: case 0x8: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 315:  check Inst[26:11] == 0xfd9f
  OPC_Decode, 252, 2, 21,                    // 321:  decode to DIVS_l3r using decoder 21
                                             // 321: }
  9, 10,                                     // 325: case 0x9: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 327:  check Inst[26:11] == 0xfd9f
  OPC_Decode, 253, 2, 21,                    // 333:  decode to DIVU_l3r using decoder 21
                                             // 333: }
  10, 23,                                    // 337: case 0xa: {
  OPC_SwitchField, 26, 1,                    // 339:  switch Inst[26] {
  0, 8,                                      // 342:  case 0x0: {
  OPC_CheckField, 10, 6, 60,                 // 344:   check Inst[15:10] == 0x3c
  OPC_Decode, 144, 4, 27,                    // 348:   decode to STWDP_lru6 using decoder 27
                                             // 348:  }
  1, 0,                                      // 352:  case 0x1: {
  OPC_CheckField, 10, 6, 60,                 // 354:   check Inst[15:10] == 0x3c
  OPC_Decode, 146, 4, 27,                    // 358:   decode to STWSP_lru6 using decoder 27
                                             // 358:  }
                                             // 358:  } // switch Inst[26]
                                             // 358: }
  11, 23,                                    // 362: case 0xb: {
  OPC_SwitchField, 26, 1,                    // 364:  switch Inst[26] {
  0, 8,                                      // 367:  case 0x0: {
  OPC_CheckField, 10, 6, 60,                 // 369:   check Inst[15:10] == 0x3c
  OPC_Decode, 207, 3, 27,                    // 373:   decode to LDWDP_lru6 using decoder 27
                                             // 373:  }
  1, 0,                                      // 377:  case 0x1: {
  OPC_CheckField, 10, 6, 60,                 // 379:   check Inst[15:10] == 0x3c
  OPC_Decode, 209, 3, 27,                    // 383:   decode to LDWSP_lru6 using decoder 27
                                             // 383:  }
                                             // 383:  } // switch Inst[26]
                                             // 383: }
  12, 23,                                    // 387: case 0xc: {
  OPC_SwitchField, 26, 1,                    // 389:  switch Inst[26] {
  0, 8,                                      // 392:  case 0x0: {
  OPC_CheckField, 10, 6, 60,                 // 394:   check Inst[15:10] == 0x3c
  OPC_Decode, 190, 3, 27,                    // 398:   decode to LDAWDP_lru6 using decoder 27
                                             // 398:  }
  1, 0,                                      // 402:  case 0x1: {
  OPC_CheckField, 10, 6, 60,                 // 404:   check Inst[15:10] == 0x3c
  OPC_Decode, 194, 3, 27,                    // 408:   decode to LDAWSP_lru6 using decoder 27
                                             // 408:  }
                                             // 408:  } // switch Inst[26]
                                             // 408: }
  13, 23,                                    // 412: case 0xd: {
  OPC_SwitchField, 26, 1,                    // 414:  switch Inst[26] {
  0, 8,                                      // 417:  case 0x0: {
  OPC_CheckField, 10, 6, 60,                 // 419:   check Inst[15:10] == 0x3c
  OPC_Decode, 196, 3, 27,                    // 423:   decode to LDC_lru6 using decoder 27
                                             // 423:  }
  1, 0,                                      // 427:  case 0x1: {
  OPC_CheckField, 10, 6, 60,                 // 429:   check Inst[15:10] == 0x3c
  OPC_Decode, 203, 3, 27,                    // 433:   decode to LDWCP_lru6 using decoder 27
                                             // 433:  }
                                             // 433:  } // switch Inst[26]
                                             // 433: }
  14, 81,                                    // 437: case 0xe: {
  OPC_SwitchField, 26, 1,                    // 439:  switch Inst[26] {
  0, 37,                                     // 442:  case 0x0: {
  OPC_CheckField, 10, 6, 60,                 // 444:   check Inst[15:10] == 0x3c
  OPC_Scope, 27,                             // 448:   try {
  OPC_SwitchField, 22, 4,                    // 450:    switch Inst[25:22] {
  12, 4,                                     // 453:    case 0xc: {
  OPC_Decode, 234, 2, 28,                    // 455:     decode to BRFU_lu6 using decoder 28
                                             // 455:    }
  13, 4,                                     // 459:    case 0xd: {
  OPC_Decode, 217, 2, 28,                    // 461:     decode to BLAT_lu6 using decoder 28
                                             // 461:    }
  14, 4,                                     // 465:    case 0xe: {
  OPC_Decode, 139, 3, 28,                    // 467:     decode to EXTDP_lu6 using decoder 28
                                             // 467:    }
  15, 0,                                     // 471:    case 0xf: {
  OPC_Decode, 169, 3, 28,                    // 473:     decode to KCALL_lu6 using decoder 28
                                             // 473:    }
                                             // 473:    } // switch Inst[25:22]
                                             // 473:   } else try {
  OPC_Decode, 232, 2, 29,                    // 477:    decode to BRFT_lru6 using decoder 29
                                             // 477:   }
                                             // 477:  }
  1, 0,                                      // 481:  case 0x1: {
  OPC_CheckField, 10, 6, 60,                 // 483:   check Inst[15:10] == 0x3c
  OPC_Scope, 27,                             // 487:   try {
  OPC_SwitchField, 22, 4,                    // 489:    switch Inst[25:22] {
  12, 4,                                     // 492:    case 0xc: {
  OPC_Decode, 228, 2, 30,                    // 494:     decode to BRBU_lu6 using decoder 30
                                             // 494:    }
  13, 4,                                     // 498:    case 0xd: {
  OPC_Decode, 135, 3, 28,                    // 500:     decode to ENTSP_lu6 using decoder 28
                                             // 500:    }
  14, 4,                                     // 504:    case 0xe: {
  OPC_Decode, 141, 3, 28,                    // 506:     decode to EXTSP_lu6 using decoder 28
                                             // 506:    }
  15, 0,                                     // 510:    case 0xf: {
  OPC_Decode, 236, 3, 28,                    // 512:     decode to RETSP_lu6 using decoder 28
                                             // 512:    }
                                             // 512:    } // switch Inst[25:22]
                                             // 512:   } else try {
  OPC_Decode, 226, 2, 31,                    // 516:    decode to BRBT_lru6 using decoder 31
                                             // 516:   }
                                             // 516:  }
                                             // 516:  } // switch Inst[26]
                                             // 516: }
  15, 69,                                    // 520: case 0xf: {
  OPC_SwitchField, 26, 1,                    // 522:  switch Inst[26] {
  0, 37,                                     // 525:  case 0x0: {
  OPC_CheckField, 10, 6, 60,                 // 527:   check Inst[15:10] == 0x3c
  OPC_Scope, 27,                             // 531:   try {
  OPC_SwitchField, 22, 4,                    // 533:    switch Inst[25:22] {
  12, 4,                                     // 536:    case 0xc: {
  OPC_Decode, 244, 2, 28,                    // 538:     decode to CLRSR_lu6 using decoder 28
                                             // 538:    }
  13, 4,                                     // 542:    case 0xd: {
  OPC_Decode, 255, 3, 28,                    // 544:     decode to SETSR_lu6 using decoder 28
                                             // 544:    }
  14, 4,                                     // 548:    case 0xe: {
  OPC_Decode, 171, 3, 28,                    // 550:     decode to KENTSP_lu6 using decoder 28
                                             // 550:    }
  15, 0,                                     // 554:    case 0xf: {
  OPC_Decode, 173, 3, 28,                    // 556:     decode to KRESTSP_lu6 using decoder 28
                                             // 556:    }
                                             // 556:    } // switch Inst[25:22]
                                             // 556:   } else try {
  OPC_Decode, 230, 2, 29,                    // 560:    decode to BRFF_lru6 using decoder 29
                                             // 560:   }
                                             // 560:  }
  1, 0,                                      // 564:  case 0x1: {
  OPC_CheckField, 10, 6, 60,                 // 566:   check Inst[15:10] == 0x3c
  OPC_Scope, 15,                             // 570:   try {
  OPC_SwitchField, 22, 4,                    // 572:    switch Inst[25:22] {
  12, 4,                                     // 575:    case 0xc: {
  OPC_Decode, 154, 3, 28,                    // 577:     decode to GETSR_lu6 using decoder 28
                                             // 577:    }
  13, 0,                                     // 581:    case 0xd: {
  OPC_Decode, 188, 3, 28,                    // 583:     decode to LDAWCP_lu6 using decoder 28
                                             // 583:    }
                                             // 583:    } // switch Inst[25:22]
                                             // 583:   } else try {
  OPC_Decode, 224, 2, 31,                    // 587:    decode to BRBF_lru6 using decoder 31
                                             // 587:   }
                                             // 587:  }
                                             // 587:  } // switch Inst[26]
                                             // 587: }
  16, 10,                                    // 591: case 0x10: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 593:  check Inst[26:11] == 0xfd9f
  OPC_Decode, 138, 4, 21,                    // 599:  decode to ST16_l3r using decoder 21
                                             // 599: }
  17, 10,                                    // 603: case 0x11: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 605:  check Inst[26:11] == 0xfd9f
  OPC_Decode, 139, 4, 21,                    // 611:  decode to ST8_l3r using decoder 21
                                             // 611: }
  18, 27,                                    // 615: case 0x12: {
  OPC_SwitchField, 11, 16,                   // 617:  switch Inst[26:11] {
  159, 251, 3, 4,                            // 620:  case 0xfd9f: {
  OPC_Decode, 211, 2, 32,                    // 624:   decode to ASHR_l2rus using decoder 32
                                             // 624:  }
  191, 251, 3, 4,                            // 628:  case 0xfdbf: {
  OPC_Decode, 229, 3, 32,                    // 632:   decode to OUTPW_l2rus using decoder 32
                                             // 632:  }
  223, 251, 3, 0,                            // 636:  case 0xfddf: {
  OPC_Decode, 164, 3, 32,                    // 640:   decode to INPW_l2rus using decoder 32
                                             // 640:  }
                                             // 640:  } // switch Inst[26:11]
                                             // 640: }
  19, 10,                                    // 644: case 0x13: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 646:  check Inst[26:11] == 0xfd9f
  OPC_Decode, 192, 3, 33,                    // 652:  decode to LDAWF_l2rus using decoder 33
                                             // 652: }
  20, 10,                                    // 656: case 0x14: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 658:  check Inst[26:11] == 0xfd9f
  OPC_Decode, 186, 3, 33,                    // 664:  decode to LDAWB_l2rus using decoder 33
                                             // 664: }
  21, 10,                                    // 668: case 0x15: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 670:  check Inst[26:11] == 0xfd9f
  OPC_Decode, 248, 2, 34,                    // 676:  decode to CRC_l3r using decoder 34
                                             // 676: }
  24, 10,                                    // 680: case 0x18: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 682:  check Inst[26:11] == 0xfd9f
  OPC_Decode, 234, 3, 21,                    // 688:  decode to REMS_l3r using decoder 21
                                             // 688: }
  25, 10,                                    // 692: case 0x19: {
  OPC_CheckField, 11, 16, 159, 251, 3,       // 694:  check Inst[26:11] == 0xfd9f
  OPC_Decode, 235, 3, 21,                    // 700:  decode to REMU_l3r using decoder 21
                                             // 700: }
  26, 23,                                    // 704: case 0x1a: {
  OPC_SwitchField, 26, 1,                    // 706:  switch Inst[26] {
  0, 8,                                      // 709:  case 0x0: {
  OPC_CheckField, 10, 6, 60,                 // 711:   check Inst[15:10] == 0x3c
  OPC_Decode, 222, 2, 35,                    // 715:   decode to BLRF_lu10 using decoder 35
                                             // 715:  }
  1, 0,                                      // 719:  case 0x1: {
  OPC_CheckField, 10, 6, 60,                 // 721:   check Inst[15:10] == 0x3c
  OPC_Decode, 220, 2, 36,                    // 725:   decode to BLRB_lu10 using decoder 36
                                             // 725:  }
                                             // 725:  } // switch Inst[26]
                                             // 725: }
  27, 23,                                    // 729: case 0x1b: {
  OPC_SwitchField, 26, 1,                    // 731:  switch Inst[26] {
  0, 8,                                      // 734:  case 0x0: {
  OPC_CheckField, 10, 6, 60,                 // 736:   check Inst[15:10] == 0x3c
  OPC_Decode, 183, 3, 35,                    // 740:   decode to LDAPF_lu10 using decoder 35
                                             // 740:  }
  1, 0,                                      // 744:  case 0x1: {
  OPC_CheckField, 10, 6, 60,                 // 746:   check Inst[15:10] == 0x3c
  OPC_Decode, 181, 3, 36,                    // 750:   decode to LDAPB_lu10 using decoder 36
                                             // 750:  }
                                             // 750:  } // switch Inst[26]
                                             // 750: }
  28, 23,                                    // 754: case 0x1c: {
  OPC_SwitchField, 26, 1,                    // 756:  switch Inst[26] {
  0, 8,                                      // 759:  case 0x0: {
  OPC_CheckField, 10, 6, 60,                 // 761:   check Inst[15:10] == 0x3c
  OPC_Decode, 215, 2, 35,                    // 765:   decode to BLACP_lu10 using decoder 35
                                             // 765:  }
  1, 0,                                      // 769:  case 0x1: {
  OPC_CheckField, 10, 6, 60,                 // 771:   check Inst[15:10] == 0x3c
  OPC_Decode, 204, 3, 35,                    // 775:   decode to LDWCP_lu10 using decoder 35
                                             // 775:  }
                                             // 775:  } // switch Inst[26]
                                             // 775: }
  29, 0,                                     // 779: case 0x1d: {
  OPC_CheckField, 26, 1, 0,                  // 781:  check Inst[26] == 0x0
  OPC_CheckField, 10, 6, 60,                 // 785:  check Inst[15:10] == 0x3c
  OPC_Decode, 241, 3, 29,                    // 789:  decode to SETC_lru6 using decoder 29
                                             // 789: }
                                             // 789: } // switch Inst[31:27]
};
// Handling 37 cases.
template <typename InsnType>
static DecodeStatus decodeToMCInst(unsigned Idx, DecodeStatus S, InsnType insn, MCInst &MI, uint64_t Address, const MCDisassembler *Decoder, bool &DecodeComplete) {
  DecodeComplete = true;
  using TmpType = std::conditional_t<std::is_integral<InsnType>::value, InsnType, uint64_t>;
  TmpType tmp;
  switch (Idx) {
  default: llvm_unreachable("Invalid decoder index!");
  case 0:
    return S;
  case 1:
    tmp = fieldFromInstruction(insn, 0, 4);
    if (!Check(S, DecodeGRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 2:
    if (!Check(S, Decode2RInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 3:
    if (!Check(S, Decode2RUSInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 4:
    if (!Check(S, DecodeR2RInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 5:
    if (!Check(S, Decode3RInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 6:
    if (!Check(S, Decode2RImmInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 7:
    if (!Check(S, Decode2RSrcDstInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 8:
    if (!Check(S, DecodeRUSSrcDstBitpInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 9:
    if (!Check(S, DecodeRUSInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 10:
    tmp = fieldFromInstruction(insn, 6, 4);
    if (!Check(S, DecodeRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 6);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 11:
    tmp = fieldFromInstruction(insn, 0, 6);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 12:
    tmp = fieldFromInstruction(insn, 6, 4);
    if (!Check(S, DecodeGRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 6);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 13:
    tmp = fieldFromInstruction(insn, 0, 6);
    if (!Check(S, DecodeNegImmOperand(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 14:
    tmp = fieldFromInstruction(insn, 6, 4);
    if (!Check(S, DecodeGRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 6);
    if (!Check(S, DecodeNegImmOperand(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 15:
    if (!Check(S, DecodeRUSBitpInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 16:
    if (!Check(S, Decode2RUSBitpInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 17:
    if (!Check(S, Decode3RImmInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 18:
    tmp = fieldFromInstruction(insn, 0, 10);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 19:
    tmp = fieldFromInstruction(insn, 0, 10);
    if (!Check(S, DecodeNegImmOperand(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 20:
    if (!Check(S, DecodeL2RInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 21:
    if (!Check(S, DecodeL3RInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 22:
    if (!Check(S, DecodeL4RSrcDstInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 23:
    if (!Check(S, DecodeL4RSrcDstSrcDstInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 24:
    if (!Check(S, DecodeL5RInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 25:
    if (!Check(S, DecodeL6RInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 26:
    if (!Check(S, DecodeLR2RInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 27:
    tmp = fieldFromInstruction(insn, 22, 4);
    if (!Check(S, DecodeRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 0, 10) << 6;
    tmp |= fieldFromInstruction(insn, 16, 6);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 28:
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 0, 10) << 6;
    tmp |= fieldFromInstruction(insn, 16, 6);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 29:
    tmp = fieldFromInstruction(insn, 22, 4);
    if (!Check(S, DecodeGRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 0, 10) << 6;
    tmp |= fieldFromInstruction(insn, 16, 6);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 30:
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 0, 10) << 6;
    tmp |= fieldFromInstruction(insn, 16, 6);
    if (!Check(S, DecodeNegImmOperand(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 31:
    tmp = fieldFromInstruction(insn, 22, 4);
    if (!Check(S, DecodeGRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 0, 10) << 6;
    tmp |= fieldFromInstruction(insn, 16, 6);
    if (!Check(S, DecodeNegImmOperand(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 32:
    if (!Check(S, DecodeL2RUSBitpInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 33:
    if (!Check(S, DecodeL2RUSInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 34:
    if (!Check(S, DecodeL3RSrcDstInstruction(MI, insn, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 35:
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 0, 10) << 10;
    tmp |= fieldFromInstruction(insn, 16, 10);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 36:
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 0, 10) << 10;
    tmp |= fieldFromInstruction(insn, 16, 10);
    if (!Check(S, DecodeNegImmOperand(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  }
}

template <typename InsnType>
static DecodeStatus decodeInstruction(const uint8_t DecodeTable[], MCInst &MI,
                                      InsnType insn, uint64_t Address,
                                      const MCDisassembler *DisAsm,
                                      const MCSubtargetInfo &STI) {
  const uint8_t *Ptr = DecodeTable;

  SmallVector<const uint8_t *, 8> ScopeStack;
  DecodeStatus S = MCDisassembler::Success;
  while (true) {
    ptrdiff_t Loc = Ptr - DecodeTable;
    const uint8_t DecoderOp = *Ptr++;
    switch (DecoderOp) {
    default:
      errs() << Loc << ": Unexpected decode table opcode: "
             << (int)DecoderOp << '\n';
      return MCDisassembler::Fail;
    case OPC_Scope: {
      unsigned NumToSkip = decodeULEB128AndIncUnsafe(Ptr);
      const uint8_t *SkipTo = Ptr + NumToSkip;
      ScopeStack.push_back(SkipTo);
      LLVM_DEBUG(dbgs() << Loc << ": OPC_Scope(" << SkipTo - DecodeTable
                        << ")\n");
      continue;
    }
    case OPC_SwitchField: {
      // Decode the start value.
      unsigned Start = decodeULEB128AndIncUnsafe(Ptr);
      unsigned Len = *Ptr++;
      uint64_t FieldValue = fieldFromInstruction(insn, Start, Len);
      uint64_t CaseValue;
      unsigned CaseSize;
      while (true) {
        CaseValue = decodeULEB128AndIncUnsafe(Ptr);
        CaseSize = decodeULEB128AndIncUnsafe(Ptr);
        if (FieldValue == CaseValue || !CaseSize)
          break;
        Ptr += CaseSize;
      }
      if (FieldValue == CaseValue) {
        LLVM_DEBUG(dbgs() << Loc << ": OPC_SwitchField(" << Start << ", " << Len
                          << "): " << FieldValue << '\n');
        continue;
      }
      break;
    }
    case OPC_CheckField: {
      // Decode the start value.
      unsigned Start = decodeULEB128AndIncUnsafe(Ptr);
      unsigned Len = *Ptr;
      uint64_t FieldValue = fieldFromInstruction(insn, Start, Len);
      // Decode the field value.
      unsigned PtrLen = 0;
      uint64_t ExpectedValue = decodeULEB128(++Ptr, &PtrLen);
      Ptr += PtrLen;
      bool Failed = ExpectedValue != FieldValue;

      LLVM_DEBUG(dbgs() << Loc << ": OPC_CheckField(" << Start << ", " << Len
                        << ", " << ExpectedValue << "): FieldValue = "
                        << FieldValue << ", ExpectedValue = " << ExpectedValue
                        << ": " << (Failed ? "FAIL, " : "PASS\n"););
      if (!Failed)
        continue;
      break;
    }
    case OPC_Decode: {
      // Decode the Opcode value.
      unsigned Opc = decodeULEB128AndIncUnsafe(Ptr);
      unsigned DecodeIdx = decodeULEB128AndIncUnsafe(Ptr);

      MI.clear();
      MI.setOpcode(Opc);
      bool DecodeComplete;
      S = decodeToMCInst(DecodeIdx, S, insn, MI, Address, DisAsm,
                         DecodeComplete);
      LLVM_DEBUG(dbgs() << Loc << ": OPC_Decode: opcode " << Opc
                        << ", using decoder " << DecodeIdx << ": "
                        << (S ? "PASS, " : "FAIL, "));

      if (DecodeComplete) {
        LLVM_DEBUG(dbgs() << "decoding complete\n");
        return S;
      }
      assert(S == MCDisassembler::Fail);
      // Reset decode status. This also drops a SoftFail status that could be
      // set before the decode attempt.
      S = MCDisassembler::Success;
      break;
    }
    }
    if (ScopeStack.empty()) {
      LLVM_DEBUG(dbgs() << "returning Fail\n");
      return MCDisassembler::Fail;
    }
    Ptr = ScopeStack.pop_back_val();
    LLVM_DEBUG(dbgs() << "continuing at " << Ptr - DecodeTable << '\n');
  }
  llvm_unreachable("bogosity detected in disassembler state machine!");
}


} // namespace
