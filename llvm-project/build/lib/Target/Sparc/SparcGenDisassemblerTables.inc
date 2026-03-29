/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|*  * Sparc Disassembler                                                      *|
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

[[maybe_unused]]
static DecodeStatus Decodesparc_ptr_rcRegClassByHwMode(MCInst &Inst, unsigned Imm, uint64_t Addr, const MCDisassembler *Decoder) {
  switch (Decoder->getSubtargetInfo().getHwMode(MCSubtargetInfo::HwMode_RegInfo)) {
  case 0: // DefaultMode
    return DecodeIntRegsRegisterClass(Inst, Imm, Addr, Decoder);
  case 1: // SPARC64
    return DecodeI64RegsRegisterClass(Inst, Imm, Addr, Decoder);
  default:
    llvm_unreachable("no decoder for hwmode");
  }
}


static const uint8_t DecoderTableSparc32[5290] = {
  OPC_SwitchField, 30, 2,                    //    0: switch Inst[31:30] {
  0, 225, 2,                                 //    3: case 0x0: {
  OPC_SwitchField, 22, 3,                    //    6:  switch Inst[24:22] {
  0, 8,                                      //    9:  case 0x0: {
  OPC_CheckField, 25, 5, 0,                  //   11:   check Inst[29:25] == 0x0
  OPC_Decode, 216, 6, 0,                     //   15:   decode to UNIMP using decoder 0
                                             //   15:  }
  1, 87,                                     //   19:  case 0x1: {
  OPC_SwitchField, 19, 3,                    //   21:   switch Inst[21:19] {
  0, 19,                                     //   24:   case 0x0: {
  OPC_SwitchField, 29, 1,                    //   26:    switch Inst[29] {
  0, 6,                                      //   29:    case 0x0: {
  OPC_CheckPredicate, 0,                     //   31:     check predicate 0
  OPC_Decode, 136, 3, 1,                     //   33:     decode to BPICCNT using decoder 1
                                             //   33:    }
  1, 0,                                      //   37:    case 0x1: {
  OPC_CheckPredicate, 0,                     //   39:     check predicate 0
  OPC_Decode, 135, 3, 1,                     //   41:     decode to BPICCANT using decoder 1
                                             //   41:    }
                                             //   41:    } // switch Inst[29]
                                             //   41:   }
  1, 19,                                     //   45:   case 0x1: {
  OPC_SwitchField, 29, 1,                    //   47:    switch Inst[29] {
  0, 6,                                      //   50:    case 0x0: {
  OPC_CheckPredicate, 0,                     //   52:     check predicate 0
  OPC_Decode, 133, 3, 1,                     //   54:     decode to BPICC using decoder 1
                                             //   54:    }
  1, 0,                                      //   58:    case 0x1: {
  OPC_CheckPredicate, 0,                     //   60:     check predicate 0
  OPC_Decode, 134, 3, 1,                     //   62:     decode to BPICCA using decoder 1
                                             //   62:    }
                                             //   62:    } // switch Inst[29]
                                             //   62:   }
  4, 19,                                     //   66:   case 0x4: {
  OPC_SwitchField, 29, 1,                    //   68:    switch Inst[29] {
  0, 6,                                      //   71:    case 0x0: {
  OPC_CheckPredicate, 1,                     //   73:     check predicate 1
  OPC_Decode, 144, 3, 1,                     //   75:     decode to BPXCCNT using decoder 1
                                             //   75:    }
  1, 0,                                      //   79:    case 0x1: {
  OPC_CheckPredicate, 1,                     //   81:     check predicate 1
  OPC_Decode, 143, 3, 1,                     //   83:     decode to BPXCCANT using decoder 1
                                             //   83:    }
                                             //   83:    } // switch Inst[29]
                                             //   83:   }
  5, 0,                                      //   87:   case 0x5: {
  OPC_SwitchField, 29, 1,                    //   89:    switch Inst[29] {
  0, 6,                                      //   92:    case 0x0: {
  OPC_CheckPredicate, 1,                     //   94:     check predicate 1
  OPC_Decode, 141, 3, 1,                     //   96:     decode to BPXCC using decoder 1
                                             //   96:    }
  1, 0,                                      //  100:    case 0x1: {
  OPC_CheckPredicate, 1,                     //  102:     check predicate 1
  OPC_Decode, 142, 3, 1,                     //  104:     decode to BPXCCA using decoder 1
                                             //  104:    }
                                             //  104:    } // switch Inst[29]
                                             //  104:   }
                                             //  104:   } // switch Inst[21:19]
                                             //  104:  }
  2, 25,                                     //  108:  case 0x2: {
  OPC_SwitchField, 29, 1,                    //  110:   switch Inst[29] {
  0, 14,                                     //  113:   case 0x0: {
  OPC_Scope, 8,                              //  115:    try {
  OPC_CheckField, 25, 4, 8,                  //  117:     check Inst[28:25] == 0x8
  OPC_Decode, 251, 2, 2,                     //  121:     decode to BA using decoder 2
                                             //  121:    } else try {
  OPC_Decode, 252, 2, 3,                     //  125:     decode to BCOND using decoder 3
                                             //  125:    }
                                             //  125:   }
  1, 0,                                      //  129:   case 0x1: {
  OPC_Decode, 253, 2, 3,                     //  131:    decode to BCONDA using decoder 3
                                             //  131:   }
                                             //  131:   } // switch Inst[29]
                                             //  131:  }
  3, 97,                                     //  135:  case 0x3: {
  OPC_SwitchField, 28, 1,                    //  137:   switch Inst[28] {
  0, 45,                                     //  140:   case 0x0: {
  OPC_SwitchField, 19, 1,                    //  142:    switch Inst[19] {
  0, 19,                                     //  145:    case 0x0: {
  OPC_SwitchField, 29, 1,                    //  147:     switch Inst[29] {
  0, 6,                                      //  150:     case 0x0: {
  OPC_CheckPredicate, 1,                     //  152:      check predicate 1
  OPC_Decode, 140, 3, 4,                     //  154:      decode to BPRNT using decoder 4
                                             //  154:     }
  1, 0,                                      //  158:     case 0x1: {
  OPC_CheckPredicate, 1,                     //  160:      check predicate 1
  OPC_Decode, 139, 3, 4,                     //  162:      decode to BPRANT using decoder 4
                                             //  162:     }
                                             //  162:     } // switch Inst[29]
                                             //  162:    }
  1, 0,                                      //  166:    case 0x1: {
  OPC_SwitchField, 29, 1,                    //  168:     switch Inst[29] {
  0, 6,                                      //  171:     case 0x0: {
  OPC_CheckPredicate, 1,                     //  173:      check predicate 1
  OPC_Decode, 137, 3, 4,                     //  175:      decode to BPR using decoder 4
                                             //  175:     }
  1, 0,                                      //  179:     case 0x1: {
  OPC_CheckPredicate, 1,                     //  181:      check predicate 1
  OPC_Decode, 138, 3, 4,                     //  183:      decode to BPRA using decoder 4
                                             //  183:     }
                                             //  183:     } // switch Inst[29]
                                             //  183:    }
                                             //  183:    } // switch Inst[19]
                                             //  183:   }
  1, 0,                                      //  187:   case 0x1: {
  OPC_SwitchField, 13, 1,                    //  189:    switch Inst[13] {
  0, 19,                                     //  192:    case 0x0: {
  OPC_SwitchField, 21, 1,                    //  194:     switch Inst[21] {
  0, 6,                                      //  197:     case 0x0: {
  OPC_CheckPredicate, 2,                     //  199:      check predicate 2
  OPC_Decode, 166, 3, 5,                     //  201:      decode to CWBCONDrr using decoder 5
                                             //  201:     }
  1, 0,                                      //  205:     case 0x1: {
  OPC_CheckPredicate, 2,                     //  207:      check predicate 2
  OPC_Decode, 168, 3, 5,                     //  209:      decode to CXBCONDrr using decoder 5
                                             //  209:     }
                                             //  209:     } // switch Inst[21]
                                             //  209:    }
  1, 0,                                      //  213:    case 0x1: {
  OPC_SwitchField, 21, 1,                    //  215:     switch Inst[21] {
  0, 6,                                      //  218:     case 0x0: {
  OPC_CheckPredicate, 2,                     //  220:      check predicate 2
  OPC_Decode, 165, 3, 6,                     //  222:      decode to CWBCONDri using decoder 6
                                             //  222:     }
  1, 0,                                      //  226:     case 0x1: {
  OPC_CheckPredicate, 2,                     //  228:      check predicate 2
  OPC_Decode, 167, 3, 6,                     //  230:      decode to CXBCONDri using decoder 6
                                             //  230:     }
                                             //  230:     } // switch Inst[21]
                                             //  230:    }
                                             //  230:    } // switch Inst[13]
                                             //  230:   }
                                             //  230:   } // switch Inst[28]
                                             //  230:  }
  4, 18,                                     //  234:  case 0x4: {
  OPC_Scope, 12,                             //  236:   try {
  OPC_CheckField, 0, 22, 0,                  //  238:    check Inst[21:0] == 0x0
  OPC_CheckField, 25, 5, 0,                  //  242:    check Inst[29:25] == 0x0
  OPC_Decode, 181, 5, 7,                     //  246:    decode to NOP using decoder 7
                                             //  246:   } else try {
  OPC_Decode, 224, 5, 8,                     //  250:    decode to SETHIi using decoder 8
                                             //  250:   }
                                             //  250:  }
  5, 69,                                     //  254:  case 0x5: {
  OPC_SwitchField, 19, 1,                    //  256:   switch Inst[19] {
  0, 19,                                     //  259:   case 0x0: {
  OPC_SwitchField, 29, 1,                    //  261:    switch Inst[29] {
  0, 6,                                      //  264:    case 0x0: {
  OPC_CheckPredicate, 0,                     //  266:     check predicate 0
  OPC_Decode, 132, 3, 9,                     //  268:     decode to BPFCCNT using decoder 9
                                             //  268:    }
  1, 0,                                      //  272:    case 0x1: {
  OPC_CheckPredicate, 0,                     //  274:     check predicate 0
  OPC_Decode, 131, 3, 9,                     //  276:     decode to BPFCCANT using decoder 9
                                             //  276:    }
                                             //  276:    } // switch Inst[29]
                                             //  276:   }
  1, 0,                                      //  280:   case 0x1: {
  OPC_SwitchField, 29, 1,                    //  282:    switch Inst[29] {
  0, 18,                                     //  285:    case 0x0: {
  OPC_Scope, 10,                             //  287:     try {
  OPC_CheckField, 20, 2, 0,                  //  289:      check Inst[21:20] == 0x0
  OPC_CheckPredicate, 0,                     //  293:      check predicate 0
  OPC_Decode, 202, 3, 1,                     //  295:      decode to FBCOND_V9 using decoder 1
                                             //  295:     } else try {
  OPC_CheckPredicate, 0,                     //  299:      check predicate 0
  OPC_Decode, 129, 3, 9,                     //  301:      decode to BPFCC using decoder 9
                                             //  301:     }
                                             //  301:    }
  1, 0,                                      //  305:    case 0x1: {
  OPC_Scope, 10,                             //  307:     try {
  OPC_CheckField, 20, 2, 0,                  //  309:      check Inst[21:20] == 0x0
  OPC_CheckPredicate, 0,                     //  313:      check predicate 0
  OPC_Decode, 201, 3, 1,                     //  315:      decode to FBCONDA_V9 using decoder 1
                                             //  315:     } else try {
  OPC_CheckPredicate, 0,                     //  319:      check predicate 0
  OPC_Decode, 130, 3, 9,                     //  321:      decode to BPFCCA using decoder 9
                                             //  321:     }
                                             //  321:    }
                                             //  321:    } // switch Inst[29]
                                             //  321:   }
                                             //  321:   } // switch Inst[19]
                                             //  321:  }
  6, 15,                                     //  325:  case 0x6: {
  OPC_SwitchField, 29, 1,                    //  327:   switch Inst[29] {
  0, 4,                                      //  330:   case 0x0: {
  OPC_Decode, 199, 3, 3,                     //  332:    decode to FBCOND using decoder 3
                                             //  332:   }
  1, 0,                                      //  336:   case 0x1: {
  OPC_Decode, 200, 3, 3,                     //  338:    decode to FBCONDA using decoder 3
                                             //  338:   }
                                             //  338:   } // switch Inst[29]
                                             //  338:  }
  7, 0,                                      //  342:  case 0x7: {
  OPC_SwitchField, 29, 1,                    //  344:   switch Inst[29] {
  0, 4,                                      //  347:   case 0x0: {
  OPC_Decode, 162, 3, 3,                     //  349:    decode to CPBCOND using decoder 3
                                             //  349:   }
  1, 0,                                      //  353:   case 0x1: {
  OPC_Decode, 163, 3, 3,                     //  355:    decode to CPBCONDA using decoder 3
                                             //  355:   }
                                             //  355:   } // switch Inst[29]
                                             //  355:  }
                                             //  355:  } // switch Inst[24:22]
                                             //  355: }
  1, 4,                                      //  359: case 0x1: {
  OPC_Decode, 146, 3, 10,                    //  361:  decode to CALL using decoder 10
                                             //  361: }
  2, 189, 30,                                //  365: case 0x2: {
  OPC_SwitchField, 19, 6,                    //  368:  switch Inst[24:19] {
  0, 19,                                     //  371:  case 0x0: {
  OPC_SwitchField, 13, 1,                    //  373:   switch Inst[13] {
  0, 8,                                      //  376:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  378:    check Inst[12:5] == 0x0
  OPC_Decode, 225, 2, 11,                    //  382:    decode to ADDrr using decoder 11
                                             //  382:   }
  1, 0,                                      //  386:   case 0x1: {
  OPC_Decode, 224, 2, 12,                    //  388:    decode to ADDri using decoder 12
                                             //  388:   }
                                             //  388:   } // switch Inst[13]
                                             //  388:  }
  1, 19,                                     //  392:  case 0x1: {
  OPC_SwitchField, 13, 1,                    //  394:   switch Inst[13] {
  0, 8,                                      //  397:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  399:    check Inst[12:5] == 0x0
  OPC_Decode, 247, 2, 11,                    //  403:    decode to ANDrr using decoder 11
                                             //  403:   }
  1, 0,                                      //  407:   case 0x1: {
  OPC_Decode, 246, 2, 12,                    //  409:    decode to ANDri using decoder 12
                                             //  409:   }
                                             //  409:   } // switch Inst[13]
                                             //  409:  }
  2, 19,                                     //  413:  case 0x2: {
  OPC_SwitchField, 13, 1,                    //  415:   switch Inst[13] {
  0, 8,                                      //  418:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  420:    check Inst[12:5] == 0x0
  OPC_Decode, 190, 5, 11,                    //  424:    decode to ORrr using decoder 11
                                             //  424:   }
  1, 0,                                      //  428:   case 0x1: {
  OPC_Decode, 189, 5, 12,                    //  430:    decode to ORri using decoder 12
                                             //  430:   }
                                             //  430:   } // switch Inst[13]
                                             //  430:  }
  3, 19,                                     //  434:  case 0x3: {
  OPC_SwitchField, 13, 1,                    //  436:   switch Inst[13] {
  0, 8,                                      //  439:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  441:    check Inst[12:5] == 0x0
  OPC_Decode, 247, 6, 11,                    //  445:    decode to XORrr using decoder 11
                                             //  445:   }
  1, 0,                                      //  449:   case 0x1: {
  OPC_Decode, 246, 6, 12,                    //  451:    decode to XORri using decoder 12
                                             //  451:   }
                                             //  451:   } // switch Inst[13]
                                             //  451:  }
  4, 19,                                     //  455:  case 0x4: {
  OPC_SwitchField, 13, 1,                    //  457:   switch Inst[13] {
  0, 8,                                      //  460:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  462:    check Inst[12:5] == 0x0
  OPC_Decode, 175, 6, 11,                    //  466:    decode to SUBrr using decoder 11
                                             //  466:   }
  1, 0,                                      //  470:   case 0x1: {
  OPC_Decode, 174, 6, 12,                    //  472:    decode to SUBri using decoder 12
                                             //  472:   }
                                             //  472:   } // switch Inst[13]
                                             //  472:  }
  5, 19,                                     //  476:  case 0x5: {
  OPC_SwitchField, 13, 1,                    //  478:   switch Inst[13] {
  0, 8,                                      //  481:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  483:    check Inst[12:5] == 0x0
  OPC_Decode, 245, 2, 11,                    //  487:    decode to ANDNrr using decoder 11
                                             //  487:   }
  1, 0,                                      //  491:   case 0x1: {
  OPC_Decode, 244, 2, 12,                    //  493:    decode to ANDNri using decoder 12
                                             //  493:   }
                                             //  493:   } // switch Inst[13]
                                             //  493:  }
  6, 19,                                     //  497:  case 0x6: {
  OPC_SwitchField, 13, 1,                    //  499:   switch Inst[13] {
  0, 8,                                      //  502:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  504:    check Inst[12:5] == 0x0
  OPC_Decode, 188, 5, 11,                    //  508:    decode to ORNrr using decoder 11
                                             //  508:   }
  1, 0,                                      //  512:   case 0x1: {
  OPC_Decode, 187, 5, 12,                    //  514:    decode to ORNri using decoder 12
                                             //  514:   }
                                             //  514:   } // switch Inst[13]
                                             //  514:  }
  7, 19,                                     //  518:  case 0x7: {
  OPC_SwitchField, 13, 1,                    //  520:   switch Inst[13] {
  0, 8,                                      //  523:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  525:    check Inst[12:5] == 0x0
  OPC_Decode, 243, 6, 11,                    //  529:    decode to XNORrr using decoder 11
                                             //  529:   }
  1, 0,                                      //  533:   case 0x1: {
  OPC_Decode, 242, 6, 12,                    //  535:    decode to XNORri using decoder 12
                                             //  535:   }
                                             //  535:   } // switch Inst[13]
                                             //  535:  }
  8, 19,                                     //  539:  case 0x8: {
  OPC_SwitchField, 13, 1,                    //  541:   switch Inst[13] {
  0, 8,                                      //  544:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  546:    check Inst[12:5] == 0x0
  OPC_Decode, 219, 2, 11,                    //  550:    decode to ADDCrr using decoder 11
                                             //  550:   }
  1, 0,                                      //  554:   case 0x1: {
  OPC_Decode, 218, 2, 12,                    //  556:    decode to ADDCri using decoder 12
                                             //  556:   }
                                             //  556:   } // switch Inst[13]
                                             //  556:  }
  9, 23,                                     //  560:  case 0x9: {
  OPC_SwitchField, 13, 1,                    //  562:   switch Inst[13] {
  0, 10,                                     //  565:   case 0x0: {
  OPC_CheckPredicate, 1,                     //  567:    check predicate 1
  OPC_CheckField, 5, 8, 0,                   //  569:    check Inst[12:5] == 0x0
  OPC_Decode, 180, 5, 13,                    //  573:    decode to MULXrr using decoder 13
                                             //  573:   }
  1, 0,                                      //  577:   case 0x1: {
  OPC_CheckPredicate, 1,                     //  579:    check predicate 1
  OPC_Decode, 179, 5, 14,                    //  581:    decode to MULXri using decoder 14
                                             //  581:   }
                                             //  581:   } // switch Inst[13]
                                             //  581:  }
  10, 19,                                    //  585:  case 0xa: {
  OPC_SwitchField, 13, 1,                    //  587:   switch Inst[13] {
  0, 8,                                      //  590:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  592:    check Inst[12:5] == 0x0
  OPC_Decode, 215, 6, 11,                    //  596:    decode to UMULrr using decoder 11
                                             //  596:   }
  1, 0,                                      //  600:   case 0x1: {
  OPC_Decode, 214, 6, 12,                    //  602:    decode to UMULri using decoder 12
                                             //  602:   }
                                             //  602:   } // switch Inst[13]
                                             //  602:  }
  11, 19,                                    //  606:  case 0xb: {
  OPC_SwitchField, 13, 1,                    //  608:   switch Inst[13] {
  0, 8,                                      //  611:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  613:    check Inst[12:5] == 0x0
  OPC_Decode, 240, 5, 11,                    //  617:    decode to SMULrr using decoder 11
                                             //  617:   }
  1, 0,                                      //  621:   case 0x1: {
  OPC_Decode, 239, 5, 12,                    //  623:    decode to SMULri using decoder 12
                                             //  623:   }
                                             //  623:   } // switch Inst[13]
                                             //  623:  }
  12, 19,                                    //  627:  case 0xc: {
  OPC_SwitchField, 13, 1,                    //  629:   switch Inst[13] {
  0, 8,                                      //  632:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  634:    check Inst[12:5] == 0x0
  OPC_Decode, 171, 6, 11,                    //  638:    decode to SUBCrr using decoder 11
                                             //  638:   }
  1, 0,                                      //  642:   case 0x1: {
  OPC_Decode, 170, 6, 12,                    //  644:    decode to SUBCri using decoder 12
                                             //  644:   }
                                             //  644:   } // switch Inst[13]
                                             //  644:  }
  13, 23,                                    //  648:  case 0xd: {
  OPC_SwitchField, 13, 1,                    //  650:   switch Inst[13] {
  0, 10,                                     //  653:   case 0x0: {
  OPC_CheckPredicate, 1,                     //  655:    check predicate 1
  OPC_CheckField, 5, 8, 0,                   //  657:    check Inst[12:5] == 0x0
  OPC_Decode, 206, 6, 13,                    //  661:    decode to UDIVXrr using decoder 13
                                             //  661:   }
  1, 0,                                      //  665:   case 0x1: {
  OPC_CheckPredicate, 1,                     //  667:    check predicate 1
  OPC_Decode, 205, 6, 14,                    //  669:    decode to UDIVXri using decoder 14
                                             //  669:   }
                                             //  669:   } // switch Inst[13]
                                             //  669:  }
  14, 19,                                    //  673:  case 0xe: {
  OPC_SwitchField, 13, 1,                    //  675:   switch Inst[13] {
  0, 8,                                      //  678:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  680:    check Inst[12:5] == 0x0
  OPC_Decode, 208, 6, 11,                    //  684:    decode to UDIVrr using decoder 11
                                             //  684:   }
  1, 0,                                      //  688:   case 0x1: {
  OPC_Decode, 207, 6, 12,                    //  690:    decode to UDIVri using decoder 12
                                             //  690:   }
                                             //  690:   } // switch Inst[13]
                                             //  690:  }
  15, 19,                                    //  694:  case 0xf: {
  OPC_SwitchField, 13, 1,                    //  696:   switch Inst[13] {
  0, 8,                                      //  699:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  701:    check Inst[12:5] == 0x0
  OPC_Decode, 223, 5, 11,                    //  705:    decode to SDIVrr using decoder 11
                                             //  705:   }
  1, 0,                                      //  709:   case 0x1: {
  OPC_Decode, 222, 5, 12,                    //  711:    decode to SDIVri using decoder 12
                                             //  711:   }
                                             //  711:   } // switch Inst[13]
                                             //  711:  }
  16, 19,                                    //  715:  case 0x10: {
  OPC_SwitchField, 13, 1,                    //  717:   switch Inst[13] {
  0, 8,                                      //  720:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  722:    check Inst[12:5] == 0x0
  OPC_Decode, 217, 2, 11,                    //  726:    decode to ADDCCrr using decoder 11
                                             //  726:   }
  1, 0,                                      //  730:   case 0x1: {
  OPC_Decode, 216, 2, 12,                    //  732:    decode to ADDCCri using decoder 12
                                             //  732:   }
                                             //  732:   } // switch Inst[13]
                                             //  732:  }
  17, 19,                                    //  736:  case 0x11: {
  OPC_SwitchField, 13, 1,                    //  738:   switch Inst[13] {
  0, 8,                                      //  741:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  743:    check Inst[12:5] == 0x0
  OPC_Decode, 241, 2, 11,                    //  747:    decode to ANDCCrr using decoder 11
                                             //  747:   }
  1, 0,                                      //  751:   case 0x1: {
  OPC_Decode, 240, 2, 12,                    //  753:    decode to ANDCCri using decoder 12
                                             //  753:   }
                                             //  753:   } // switch Inst[13]
                                             //  753:  }
  18, 19,                                    //  757:  case 0x12: {
  OPC_SwitchField, 13, 1,                    //  759:   switch Inst[13] {
  0, 8,                                      //  762:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  764:    check Inst[12:5] == 0x0
  OPC_Decode, 184, 5, 11,                    //  768:    decode to ORCCrr using decoder 11
                                             //  768:   }
  1, 0,                                      //  772:   case 0x1: {
  OPC_Decode, 183, 5, 12,                    //  774:    decode to ORCCri using decoder 12
                                             //  774:   }
                                             //  774:   } // switch Inst[13]
                                             //  774:  }
  19, 19,                                    //  778:  case 0x13: {
  OPC_SwitchField, 13, 1,                    //  780:   switch Inst[13] {
  0, 8,                                      //  783:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  785:    check Inst[12:5] == 0x0
  OPC_Decode, 245, 6, 11,                    //  789:    decode to XORCCrr using decoder 11
                                             //  789:   }
  1, 0,                                      //  793:   case 0x1: {
  OPC_Decode, 244, 6, 12,                    //  795:    decode to XORCCri using decoder 12
                                             //  795:   }
                                             //  795:   } // switch Inst[13]
                                             //  795:  }
  20, 19,                                    //  799:  case 0x14: {
  OPC_SwitchField, 13, 1,                    //  801:   switch Inst[13] {
  0, 8,                                      //  804:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  806:    check Inst[12:5] == 0x0
  OPC_Decode, 169, 6, 11,                    //  810:    decode to SUBCCrr using decoder 11
                                             //  810:   }
  1, 0,                                      //  814:   case 0x1: {
  OPC_Decode, 168, 6, 12,                    //  816:    decode to SUBCCri using decoder 12
                                             //  816:   }
                                             //  816:   } // switch Inst[13]
                                             //  816:  }
  21, 19,                                    //  820:  case 0x15: {
  OPC_SwitchField, 13, 1,                    //  822:   switch Inst[13] {
  0, 8,                                      //  825:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  827:    check Inst[12:5] == 0x0
  OPC_Decode, 243, 2, 11,                    //  831:    decode to ANDNCCrr using decoder 11
                                             //  831:   }
  1, 0,                                      //  835:   case 0x1: {
  OPC_Decode, 242, 2, 12,                    //  837:    decode to ANDNCCri using decoder 12
                                             //  837:   }
                                             //  837:   } // switch Inst[13]
                                             //  837:  }
  22, 19,                                    //  841:  case 0x16: {
  OPC_SwitchField, 13, 1,                    //  843:   switch Inst[13] {
  0, 8,                                      //  846:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  848:    check Inst[12:5] == 0x0
  OPC_Decode, 186, 5, 11,                    //  852:    decode to ORNCCrr using decoder 11
                                             //  852:   }
  1, 0,                                      //  856:   case 0x1: {
  OPC_Decode, 185, 5, 12,                    //  858:    decode to ORNCCri using decoder 12
                                             //  858:   }
                                             //  858:   } // switch Inst[13]
                                             //  858:  }
  23, 19,                                    //  862:  case 0x17: {
  OPC_SwitchField, 13, 1,                    //  864:   switch Inst[13] {
  0, 8,                                      //  867:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  869:    check Inst[12:5] == 0x0
  OPC_Decode, 241, 6, 11,                    //  873:    decode to XNORCCrr using decoder 11
                                             //  873:   }
  1, 0,                                      //  877:   case 0x1: {
  OPC_Decode, 240, 6, 12,                    //  879:    decode to XNORCCri using decoder 12
                                             //  879:   }
                                             //  879:   } // switch Inst[13]
                                             //  879:  }
  24, 19,                                    //  883:  case 0x18: {
  OPC_SwitchField, 13, 1,                    //  885:   switch Inst[13] {
  0, 8,                                      //  888:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   //  890:    check Inst[12:5] == 0x0
  OPC_Decode, 221, 2, 11,                    //  894:    decode to ADDErr using decoder 11
                                             //  894:   }
  1, 0,                                      //  898:   case 0x1: {
  OPC_Decode, 220, 2, 12,                    //  900:    decode to ADDEri using decoder 12
                                             //  900:   }
                                             //  900:   } // switch Inst[13]
                                             //  900:  }
  25, 91,                                    //  904:  case 0x19: {
  OPC_SwitchField, 5, 4,                     //  906:   switch Inst[8:5] {
  0, 6,                                      //  909:   case 0x0: {
  OPC_CheckPredicate, 3,                     //  911:    check predicate 3
  OPC_Decode, 230, 2, 15,                    //  913:    decode to AES_EROUND01 using decoder 15
                                             //  913:   }
  1, 6,                                      //  917:   case 0x1: {
  OPC_CheckPredicate, 3,                     //  919:    check predicate 3
  OPC_Decode, 232, 2, 15,                    //  921:    decode to AES_EROUND23 using decoder 15
                                             //  921:   }
  2, 6,                                      //  925:   case 0x2: {
  OPC_CheckPredicate, 3,                     //  927:    check predicate 3
  OPC_Decode, 226, 2, 15,                    //  929:    decode to AES_DROUND01 using decoder 15
                                             //  929:   }
  3, 6,                                      //  933:   case 0x3: {
  OPC_CheckPredicate, 3,                     //  935:    check predicate 3
  OPC_Decode, 228, 2, 15,                    //  937:    decode to AES_DROUND23 using decoder 15
                                             //  937:   }
  4, 6,                                      //  941:   case 0x4: {
  OPC_CheckPredicate, 3,                     //  943:    check predicate 3
  OPC_Decode, 231, 2, 15,                    //  945:    decode to AES_EROUND01_LAST using decoder 15
                                             //  945:   }
  5, 6,                                      //  949:   case 0x5: {
  OPC_CheckPredicate, 3,                     //  951:    check predicate 3
  OPC_Decode, 233, 2, 15,                    //  953:    decode to AES_EROUND23_LAST using decoder 15
                                             //  953:   }
  6, 6,                                      //  957:   case 0x6: {
  OPC_CheckPredicate, 3,                     //  959:    check predicate 3
  OPC_Decode, 227, 2, 15,                    //  961:    decode to AES_DROUND01_LAST using decoder 15
                                             //  961:   }
  7, 6,                                      //  965:   case 0x7: {
  OPC_CheckPredicate, 3,                     //  967:    check predicate 3
  OPC_Decode, 229, 2, 15,                    //  969:    decode to AES_DROUND23_LAST using decoder 15
                                             //  969:   }
  8, 6,                                      //  973:   case 0x8: {
  OPC_CheckPredicate, 3,                     //  975:    check predicate 3
  OPC_Decode, 235, 2, 16,                    //  977:    decode to AES_KEXPAND1 using decoder 16
                                             //  977:   }
  9, 6,                                      //  981:   case 0x9: {
  OPC_CheckPredicate, 3,                     //  983:    check predicate 3
  OPC_Decode, 172, 3, 15,                    //  985:    decode to DES_ROUND using decoder 15
                                             //  985:   }
  12, 0,                                     //  989:   case 0xc: {
  OPC_CheckPredicate, 3,                     //  991:    check predicate 3
  OPC_Decode, 152, 3, 15,                    //  993:    decode to CAMELLIA_F using decoder 15
                                             //  993:   }
                                             //  993:   } // switch Inst[8:5]
                                             //  993:  }
  26, 19,                                    //  997:  case 0x1a: {
  OPC_SwitchField, 13, 1,                    //  999:   switch Inst[13] {
  0, 8,                                      // 1002:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1004:    check Inst[12:5] == 0x0
  OPC_Decode, 212, 6, 11,                    // 1008:    decode to UMULCCrr using decoder 11
                                             // 1008:   }
  1, 0,                                      // 1012:   case 0x1: {
  OPC_Decode, 211, 6, 12,                    // 1014:    decode to UMULCCri using decoder 12
                                             // 1014:   }
                                             // 1014:   } // switch Inst[13]
                                             // 1014:  }
  27, 19,                                    // 1018:  case 0x1b: {
  OPC_SwitchField, 13, 1,                    // 1020:   switch Inst[13] {
  0, 8,                                      // 1023:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1025:    check Inst[12:5] == 0x0
  OPC_Decode, 238, 5, 11,                    // 1029:    decode to SMULCCrr using decoder 11
                                             // 1029:   }
  1, 0,                                      // 1033:   case 0x1: {
  OPC_Decode, 237, 5, 12,                    // 1035:    decode to SMULCCri using decoder 12
                                             // 1035:   }
                                             // 1035:   } // switch Inst[13]
                                             // 1035:  }
  28, 19,                                    // 1039:  case 0x1c: {
  OPC_SwitchField, 13, 1,                    // 1041:   switch Inst[13] {
  0, 8,                                      // 1044:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1046:    check Inst[12:5] == 0x0
  OPC_Decode, 173, 6, 11,                    // 1050:    decode to SUBErr using decoder 11
                                             // 1050:   }
  1, 0,                                      // 1054:   case 0x1: {
  OPC_Decode, 172, 6, 12,                    // 1056:    decode to SUBEri using decoder 12
                                             // 1056:   }
                                             // 1056:   } // switch Inst[13]
                                             // 1056:  }
  30, 19,                                    // 1060:  case 0x1e: {
  OPC_SwitchField, 13, 1,                    // 1062:   switch Inst[13] {
  0, 8,                                      // 1065:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1067:    check Inst[12:5] == 0x0
  OPC_Decode, 204, 6, 11,                    // 1071:    decode to UDIVCCrr using decoder 11
                                             // 1071:   }
  1, 0,                                      // 1075:   case 0x1: {
  OPC_Decode, 203, 6, 12,                    // 1077:    decode to UDIVCCri using decoder 12
                                             // 1077:   }
                                             // 1077:   } // switch Inst[13]
                                             // 1077:  }
  31, 19,                                    // 1081:  case 0x1f: {
  OPC_SwitchField, 13, 1,                    // 1083:   switch Inst[13] {
  0, 8,                                      // 1086:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1088:    check Inst[12:5] == 0x0
  OPC_Decode, 219, 5, 11,                    // 1092:    decode to SDIVCCrr using decoder 11
                                             // 1092:   }
  1, 0,                                      // 1096:   case 0x1: {
  OPC_Decode, 218, 5, 12,                    // 1098:    decode to SDIVCCri using decoder 12
                                             // 1098:   }
                                             // 1098:   } // switch Inst[13]
                                             // 1098:  }
  32, 19,                                    // 1102:  case 0x20: {
  OPC_SwitchField, 13, 1,                    // 1104:   switch Inst[13] {
  0, 8,                                      // 1107:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1109:    check Inst[12:5] == 0x0
  OPC_Decode, 186, 6, 11,                    // 1113:    decode to TADDCCrr using decoder 11
                                             // 1113:   }
  1, 0,                                      // 1117:   case 0x1: {
  OPC_Decode, 185, 6, 12,                    // 1119:    decode to TADDCCri using decoder 12
                                             // 1119:   }
                                             // 1119:   } // switch Inst[13]
                                             // 1119:  }
  33, 19,                                    // 1123:  case 0x21: {
  OPC_SwitchField, 13, 1,                    // 1125:   switch Inst[13] {
  0, 8,                                      // 1128:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1130:    check Inst[12:5] == 0x0
  OPC_Decode, 200, 6, 11,                    // 1134:    decode to TSUBCCrr using decoder 11
                                             // 1134:   }
  1, 0,                                      // 1138:   case 0x1: {
  OPC_Decode, 199, 6, 12,                    // 1140:    decode to TSUBCCri using decoder 12
                                             // 1140:   }
                                             // 1140:   } // switch Inst[13]
                                             // 1140:  }
  34, 19,                                    // 1144:  case 0x22: {
  OPC_SwitchField, 13, 1,                    // 1146:   switch Inst[13] {
  0, 8,                                      // 1149:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1151:    check Inst[12:5] == 0x0
  OPC_Decode, 184, 6, 11,                    // 1155:    decode to TADDCCTVrr using decoder 11
                                             // 1155:   }
  1, 0,                                      // 1159:   case 0x1: {
  OPC_Decode, 183, 6, 12,                    // 1161:    decode to TADDCCTVri using decoder 12
                                             // 1161:   }
                                             // 1161:   } // switch Inst[13]
                                             // 1161:  }
  35, 19,                                    // 1165:  case 0x23: {
  OPC_SwitchField, 13, 1,                    // 1167:   switch Inst[13] {
  0, 8,                                      // 1170:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1172:    check Inst[12:5] == 0x0
  OPC_Decode, 198, 6, 11,                    // 1176:    decode to TSUBCCTVrr using decoder 11
                                             // 1176:   }
  1, 0,                                      // 1180:   case 0x1: {
  OPC_Decode, 197, 6, 12,                    // 1182:    decode to TSUBCCTVri using decoder 12
                                             // 1182:   }
                                             // 1182:   } // switch Inst[13]
                                             // 1182:  }
  36, 19,                                    // 1186:  case 0x24: {
  OPC_SwitchField, 13, 1,                    // 1188:   switch Inst[13] {
  0, 8,                                      // 1191:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1193:    check Inst[12:5] == 0x0
  OPC_Decode, 178, 5, 11,                    // 1197:    decode to MULSCCrr using decoder 11
                                             // 1197:   }
  1, 0,                                      // 1201:   case 0x1: {
  OPC_Decode, 177, 5, 12,                    // 1203:    decode to MULSCCri using decoder 12
                                             // 1203:   }
                                             // 1203:   } // switch Inst[13]
                                             // 1203:  }
  37, 31,                                    // 1207:  case 0x25: {
  OPC_SwitchField, 12, 2,                    // 1209:   switch Inst[13:12] {
  0, 4,                                      // 1212:   case 0x0: {
  OPC_Decode, 234, 5, 11,                    // 1214:    decode to SLLrr using decoder 11
                                             // 1214:   }
  1, 6,                                      // 1218:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 1220:    check predicate 1
  OPC_Decode, 232, 5, 17,                    // 1222:    decode to SLLXrr using decoder 17
                                             // 1222:   }
  2, 4,                                      // 1226:   case 0x2: {
  OPC_Decode, 233, 5, 18,                    // 1228:    decode to SLLri using decoder 18
                                             // 1228:   }
  3, 0,                                      // 1232:   case 0x3: {
  OPC_CheckPredicate, 1,                     // 1234:    check predicate 1
  OPC_Decode, 231, 5, 19,                    // 1236:    decode to SLLXri using decoder 19
                                             // 1236:   }
                                             // 1236:   } // switch Inst[13:12]
                                             // 1236:  }
  38, 31,                                    // 1240:  case 0x26: {
  OPC_SwitchField, 12, 2,                    // 1242:   switch Inst[13:12] {
  0, 4,                                      // 1245:   case 0x0: {
  OPC_Decode, 248, 5, 11,                    // 1247:    decode to SRLrr using decoder 11
                                             // 1247:   }
  1, 6,                                      // 1251:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 1253:    check predicate 1
  OPC_Decode, 246, 5, 17,                    // 1255:    decode to SRLXrr using decoder 17
                                             // 1255:   }
  2, 4,                                      // 1259:   case 0x2: {
  OPC_Decode, 247, 5, 18,                    // 1261:    decode to SRLri using decoder 18
                                             // 1261:   }
  3, 0,                                      // 1265:   case 0x3: {
  OPC_CheckPredicate, 1,                     // 1267:    check predicate 1
  OPC_Decode, 245, 5, 19,                    // 1269:    decode to SRLXri using decoder 19
                                             // 1269:   }
                                             // 1269:   } // switch Inst[13:12]
                                             // 1269:  }
  39, 31,                                    // 1273:  case 0x27: {
  OPC_SwitchField, 12, 2,                    // 1275:   switch Inst[13:12] {
  0, 4,                                      // 1278:   case 0x0: {
  OPC_Decode, 244, 5, 11,                    // 1280:    decode to SRArr using decoder 11
                                             // 1280:   }
  1, 6,                                      // 1284:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 1286:    check predicate 1
  OPC_Decode, 242, 5, 17,                    // 1288:    decode to SRAXrr using decoder 17
                                             // 1288:   }
  2, 4,                                      // 1292:   case 0x2: {
  OPC_Decode, 243, 5, 18,                    // 1294:    decode to SRAri using decoder 18
                                             // 1294:   }
  3, 0,                                      // 1298:   case 0x3: {
  OPC_CheckPredicate, 1,                     // 1300:    check predicate 1
  OPC_Decode, 241, 5, 19,                    // 1302:    decode to SRAXri using decoder 19
                                             // 1302:   }
                                             // 1302:   } // switch Inst[13:12]
                                             // 1302:  }
  40, 43,                                    // 1306:  case 0x28: {
  OPC_SwitchField, 13, 1,                    // 1308:   switch Inst[13] {
  0, 22,                                     // 1311:   case 0x0: {
  OPC_CheckField, 0, 13, 0,                  // 1313:    check Inst[12:0] == 0x0
  OPC_Scope, 12,                             // 1317:    try {
  OPC_CheckField, 14, 5, 15,                 // 1319:     check Inst[18:14] == 0xf
  OPC_CheckField, 25, 5, 0,                  // 1323:     check Inst[29:25] == 0x0
  OPC_Decode, 251, 5, 7,                     // 1327:     decode to STBAR using decoder 7
                                             // 1327:    } else try {
  OPC_Decode, 201, 5, 20,                    // 1331:     decode to RDASR using decoder 20
                                             // 1331:    }
                                             // 1331:   }
  1, 0,                                      // 1335:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 1337:    check predicate 0
  OPC_CheckField, 25, 5, 0,                  // 1339:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 15,                 // 1343:    check Inst[18:14] == 0xf
  OPC_Decode, 160, 5, 21,                    // 1347:    decode to MEMBARi using decoder 21
                                             // 1347:   }
                                             // 1347:   } // switch Inst[13]
                                             // 1347:  }
  41, 8,                                     // 1351:  case 0x29: {
  OPC_CheckField, 0, 19, 0,                  // 1353:   check Inst[18:0] == 0x0
  OPC_Decode, 204, 5, 22,                    // 1357:   decode to RDPSR using decoder 22
                                             // 1357:  }
  42, 29,                                    // 1361:  case 0x2a: {
  OPC_CheckField, 0, 14, 0,                  // 1363:   check Inst[13:0] == 0x0
  OPC_Scope, 17,                             // 1367:   try {
  OPC_SwitchField, 14, 5,                    // 1369:    switch Inst[18:14] {
  0, 4,                                      // 1372:    case 0x0: {
  OPC_Decode, 206, 5, 22,                    // 1374:     decode to RDWIM using decoder 22
                                             // 1374:    }
  15, 0,                                     // 1378:    case 0xf: {
  OPC_CheckPredicate, 0,                     // 1380:     check predicate 0
  OPC_Decode, 202, 5, 22,                    // 1382:     decode to RDFQ using decoder 22
                                             // 1382:    }
                                             // 1382:    } // switch Inst[18:14]
                                             // 1382:   } else try {
  OPC_CheckPredicate, 0,                     // 1386:    check predicate 0
  OPC_Decode, 203, 5, 23,                    // 1388:    decode to RDPR using decoder 23
                                             // 1388:   }
                                             // 1388:  }
  43, 20,                                    // 1392:  case 0x2b: {
  OPC_CheckField, 0, 19, 0,                  // 1394:   check Inst[18:0] == 0x0
  OPC_Scope, 10,                             // 1398:   try {
  OPC_CheckField, 25, 5, 0,                  // 1400:    check Inst[29:25] == 0x0
  OPC_CheckPredicate, 0,                     // 1404:    check predicate 0
  OPC_Decode, 237, 3, 7,                     // 1406:    decode to FLUSHW using decoder 7
                                             // 1406:   } else try {
  OPC_Decode, 205, 5, 22,                    // 1410:    decode to RDTBR using decoder 22
                                             // 1410:   }
                                             // 1410:  }
  44, 95,                                    // 1414:  case 0x2c: {
  OPC_SwitchField, 13, 1,                    // 1416:   switch Inst[13] {
  0, 44,                                     // 1419:   case 0x0: {
  OPC_SwitchField, 18, 1,                    // 1421:    switch Inst[18] {
  0, 18,                                     // 1424:    case 0x0: {
  OPC_Scope, 10,                             // 1426:     try {
  OPC_CheckField, 11, 2, 0,                  // 1428:      check Inst[12:11] == 0x0
  OPC_CheckPredicate, 0,                     // 1432:      check predicate 0
  OPC_Decode, 165, 5, 24,                    // 1434:      decode to MOVFCCrr using decoder 24
                                             // 1434:     } else try {
  OPC_CheckPredicate, 0,                     // 1438:      check predicate 0
  OPC_Decode, 227, 6, 25,                    // 1440:      decode to V9MOVFCCrr using decoder 25
                                             // 1440:     }
                                             // 1440:    }
  1, 0,                                      // 1444:    case 0x1: {
  OPC_SwitchField, 11, 2,                    // 1446:     switch Inst[12:11] {
  0, 6,                                      // 1449:     case 0x0: {
  OPC_CheckPredicate, 0,                     // 1451:      check predicate 0
  OPC_Decode, 167, 5, 24,                    // 1453:      decode to MOVICCrr using decoder 24
                                             // 1453:     }
  2, 0,                                      // 1457:     case 0x2: {
  OPC_CheckPredicate, 1,                     // 1459:      check predicate 1
  OPC_Decode, 174, 5, 24,                    // 1461:      decode to MOVXCCrr using decoder 24
                                             // 1461:     }
                                             // 1461:     } // switch Inst[12:11]
                                             // 1461:    }
                                             // 1461:    } // switch Inst[18]
                                             // 1461:   }
  1, 0,                                      // 1465:   case 0x1: {
  OPC_SwitchField, 18, 1,                    // 1467:    switch Inst[18] {
  0, 18,                                     // 1470:    case 0x0: {
  OPC_Scope, 10,                             // 1472:     try {
  OPC_CheckField, 11, 2, 0,                  // 1474:      check Inst[12:11] == 0x0
  OPC_CheckPredicate, 0,                     // 1478:      check predicate 0
  OPC_Decode, 164, 5, 26,                    // 1480:      decode to MOVFCCri using decoder 26
                                             // 1480:     } else try {
  OPC_CheckPredicate, 0,                     // 1484:      check predicate 0
  OPC_Decode, 226, 6, 27,                    // 1486:      decode to V9MOVFCCri using decoder 27
                                             // 1486:     }
                                             // 1486:    }
  1, 0,                                      // 1490:    case 0x1: {
  OPC_SwitchField, 11, 2,                    // 1492:     switch Inst[12:11] {
  0, 6,                                      // 1495:     case 0x0: {
  OPC_CheckPredicate, 0,                     // 1497:      check predicate 0
  OPC_Decode, 166, 5, 26,                    // 1499:      decode to MOVICCri using decoder 26
                                             // 1499:     }
  2, 0,                                      // 1503:     case 0x2: {
  OPC_CheckPredicate, 1,                     // 1505:      check predicate 1
  OPC_Decode, 173, 5, 26,                    // 1507:      decode to MOVXCCri using decoder 26
                                             // 1507:     }
                                             // 1507:     } // switch Inst[12:11]
                                             // 1507:    }
                                             // 1507:    } // switch Inst[18]
                                             // 1507:   }
                                             // 1507:   } // switch Inst[13]
                                             // 1507:  }
  45, 23,                                    // 1511:  case 0x2d: {
  OPC_SwitchField, 13, 1,                    // 1513:   switch Inst[13] {
  0, 10,                                     // 1516:   case 0x0: {
  OPC_CheckPredicate, 1,                     // 1518:    check predicate 1
  OPC_CheckField, 5, 8, 0,                   // 1520:    check Inst[12:5] == 0x0
  OPC_Decode, 221, 5, 13,                    // 1524:    decode to SDIVXrr using decoder 13
                                             // 1524:   }
  1, 0,                                      // 1528:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 1530:    check predicate 1
  OPC_Decode, 220, 5, 14,                    // 1532:    decode to SDIVXri using decoder 14
                                             // 1532:   }
                                             // 1532:   } // switch Inst[13]
                                             // 1532:  }
  46, 10,                                    // 1536:  case 0x2e: {
  OPC_CheckPredicate, 0,                     // 1538:   check predicate 0
  OPC_CheckField, 5, 14, 0,                  // 1540:   check Inst[18:5] == 0x0
  OPC_Decode, 194, 5, 28,                    // 1544:   decode to POPCrr using decoder 28
                                             // 1544:  }
  47, 23,                                    // 1548:  case 0x2f: {
  OPC_SwitchField, 13, 1,                    // 1550:   switch Inst[13] {
  0, 10,                                     // 1553:   case 0x0: {
  OPC_CheckPredicate, 1,                     // 1555:    check predicate 1
  OPC_CheckField, 5, 5, 0,                   // 1557:    check Inst[9:5] == 0x0
  OPC_Decode, 169, 5, 29,                    // 1561:    decode to MOVRrr using decoder 29
                                             // 1561:   }
  1, 0,                                      // 1565:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 1567:    check predicate 1
  OPC_Decode, 168, 5, 30,                    // 1569:    decode to MOVRri using decoder 30
                                             // 1569:   }
                                             // 1569:   } // switch Inst[13]
                                             // 1569:  }
  48, 35,                                    // 1573:  case 0x30: {
  OPC_SwitchField, 13, 1,                    // 1575:   switch Inst[13] {
  0, 8,                                      // 1578:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1580:    check Inst[12:5] == 0x0
  OPC_Decode, 229, 6, 31,                    // 1584:    decode to WRASRrr using decoder 31
                                             // 1584:   }
  1, 0,                                      // 1588:   case 0x1: {
  OPC_Scope, 14,                             // 1590:    try {
  OPC_CheckField, 14, 5, 0,                  // 1592:     check Inst[18:14] == 0x0
  OPC_CheckPredicate, 0,                     // 1596:     check predicate 0
  OPC_CheckField, 25, 5, 15,                 // 1598:     check Inst[29:25] == 0xf
  OPC_Decode, 230, 5, 32,                    // 1602:     decode to SIR using decoder 32
                                             // 1602:    } else try {
  OPC_Decode, 228, 6, 33,                    // 1606:     decode to WRASRri using decoder 33
                                             // 1606:    }
                                             // 1606:   }
                                             // 1606:   } // switch Inst[13]
                                             // 1606:  }
  49, 129, 1,                                // 1610:  case 0x31: {
  OPC_SwitchField, 25, 5,                    // 1613:   switch Inst[29:25] {
  0, 35,                                     // 1616:   case 0x0: {
  OPC_SwitchField, 13, 1,                    // 1618:    switch Inst[13] {
  0, 24,                                     // 1621:    case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1623:     check Inst[12:5] == 0x0
  OPC_Scope, 14,                             // 1627:     try {
  OPC_CheckField, 0, 5, 0,                   // 1629:      check Inst[4:0] == 0x0
  OPC_CheckPredicate, 0,                     // 1633:      check predicate 0
  OPC_CheckField, 14, 5, 0,                  // 1635:      check Inst[18:14] == 0x0
  OPC_Decode, 215, 5, 7,                     // 1639:      decode to SAVED using decoder 7
                                             // 1639:     } else try {
  OPC_Decode, 233, 6, 34,                    // 1643:      decode to WRPSRrr using decoder 34
                                             // 1643:     }
                                             // 1643:    }
  1, 0,                                      // 1647:    case 0x1: {
  OPC_Decode, 232, 6, 35,                    // 1649:     decode to WRPSRri using decoder 35
                                             // 1649:    }
                                             // 1649:    } // switch Inst[13]
                                             // 1649:   }
  1, 39,                                     // 1653:   case 0x1: {
  OPC_SwitchField, 13, 1,                    // 1655:    switch Inst[13] {
  0, 26,                                     // 1658:    case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1660:     check Inst[12:5] == 0x0
  OPC_Scope, 14,                             // 1664:     try {
  OPC_CheckField, 0, 5, 0,                   // 1666:      check Inst[4:0] == 0x0
  OPC_CheckPredicate, 0,                     // 1670:      check predicate 0
  OPC_CheckField, 14, 5, 0,                  // 1672:      check Inst[18:14] == 0x0
  OPC_Decode, 207, 5, 7,                     // 1676:      decode to RESTORED using decoder 7
                                             // 1676:     } else try {
  OPC_CheckPredicate, 4,                     // 1680:      check predicate 4
  OPC_Decode, 200, 5, 34,                    // 1682:      decode to PWRPSRrr using decoder 34
                                             // 1682:     }
                                             // 1682:    }
  1, 0,                                      // 1686:    case 0x1: {
  OPC_CheckPredicate, 4,                     // 1688:     check predicate 4
  OPC_Decode, 199, 5, 35,                    // 1690:     decode to PWRPSRri using decoder 35
                                             // 1690:    }
                                             // 1690:    } // switch Inst[13]
                                             // 1690:   }
  2, 10,                                     // 1694:   case 0x2: {
  OPC_CheckPredicate, 5,                     // 1696:    check predicate 5
  OPC_CheckField, 0, 19, 0,                  // 1698:    check Inst[18:0] == 0x0
  OPC_Decode, 239, 2, 7,                     // 1702:    decode to ALLCLEAN using decoder 7
                                             // 1702:   }
  3, 10,                                     // 1706:   case 0x3: {
  OPC_CheckPredicate, 5,                     // 1708:    check predicate 5
  OPC_CheckField, 0, 19, 0,                  // 1710:    check Inst[18:0] == 0x0
  OPC_Decode, 191, 5, 7,                     // 1714:    decode to OTHERW using decoder 7
                                             // 1714:   }
  4, 10,                                     // 1718:   case 0x4: {
  OPC_CheckPredicate, 5,                     // 1720:    check predicate 5
  OPC_CheckField, 0, 19, 0,                  // 1722:    check Inst[18:0] == 0x0
  OPC_Decode, 182, 5, 7,                     // 1726:    decode to NORMALW using decoder 7
                                             // 1726:   }
  5, 0,                                      // 1730:   case 0x5: {
  OPC_CheckPredicate, 5,                     // 1732:    check predicate 5
  OPC_CheckField, 0, 19, 0,                  // 1734:    check Inst[18:0] == 0x0
  OPC_Decode, 225, 4, 7,                     // 1738:    decode to INVALW using decoder 7
                                             // 1738:   }
                                             // 1738:   } // switch Inst[29:25]
                                             // 1738:  }
  50, 43,                                    // 1742:  case 0x32: {
  OPC_SwitchField, 13, 1,                    // 1744:   switch Inst[13] {
  0, 20,                                     // 1747:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 1749:    check Inst[12:5] == 0x0
  OPC_Scope, 8,                              // 1753:    try {
  OPC_CheckField, 25, 5, 0,                  // 1755:     check Inst[29:25] == 0x0
  OPC_Decode, 237, 6, 34,                    // 1759:     decode to WRWIMrr using decoder 34
                                             // 1759:    } else try {
  OPC_CheckPredicate, 0,                     // 1763:     check predicate 0
  OPC_Decode, 231, 6, 36,                    // 1765:     decode to WRPRrr using decoder 36
                                             // 1765:    }
                                             // 1765:   }
  1, 0,                                      // 1769:   case 0x1: {
  OPC_Scope, 8,                              // 1771:    try {
  OPC_CheckField, 25, 5, 0,                  // 1773:     check Inst[29:25] == 0x0
  OPC_Decode, 236, 6, 35,                    // 1777:     decode to WRWIMri using decoder 35
                                             // 1777:    } else try {
  OPC_CheckPredicate, 0,                     // 1781:     check predicate 0
  OPC_Decode, 230, 6, 37,                    // 1783:     decode to WRPRri using decoder 37
                                             // 1783:    }
                                             // 1783:   }
                                             // 1783:   } // switch Inst[13]
                                             // 1783:  }
  51, 27,                                    // 1787:  case 0x33: {
  OPC_SwitchField, 13, 1,                    // 1789:   switch Inst[13] {
  0, 12,                                     // 1792:   case 0x0: {
  OPC_CheckField, 25, 5, 0,                  // 1794:    check Inst[29:25] == 0x0
  OPC_CheckField, 5, 8, 0,                   // 1798:    check Inst[12:5] == 0x0
  OPC_Decode, 235, 6, 34,                    // 1802:    decode to WRTBRrr using decoder 34
                                             // 1802:   }
  1, 0,                                      // 1806:   case 0x1: {
  OPC_CheckField, 25, 5, 0,                  // 1808:    check Inst[29:25] == 0x0
  OPC_Decode, 234, 6, 35,                    // 1812:    decode to WRTBRri using decoder 35
                                             // 1812:   }
                                             // 1812:   } // switch Inst[13]
                                             // 1812:  }
  52, 133, 4,                                // 1816:  case 0x34: {
  OPC_SwitchField, 5, 9,                     // 1819:   switch Inst[13:5] {
  1, 8,                                      // 1822:   case 0x1: {
  OPC_CheckField, 14, 5, 0,                  // 1824:    check Inst[18:14] == 0x0
  OPC_Decode, 254, 3, 38,                    // 1828:    decode to FMOVS using decoder 38
                                             // 1828:   }
  2, 10,                                     // 1832:   case 0x2: {
  OPC_CheckPredicate, 0,                     // 1834:    check predicate 0
  OPC_CheckField, 14, 5, 0,                  // 1836:    check Inst[18:14] == 0x0
  OPC_Decode, 243, 3, 39,                    // 1840:    decode to FMOVD using decoder 39
                                             // 1840:   }
  3, 10,                                     // 1844:   case 0x3: {
  OPC_CheckPredicate, 0,                     // 1846:    check predicate 0
  OPC_CheckField, 14, 5, 0,                  // 1848:    check Inst[18:14] == 0x0
  OPC_Decode, 247, 3, 40,                    // 1852:    decode to FMOVQ using decoder 40
                                             // 1852:   }
  5, 8,                                      // 1856:   case 0x5: {
  OPC_CheckField, 14, 5, 0,                  // 1858:    check Inst[18:14] == 0x0
  OPC_Decode, 148, 4, 38,                    // 1862:    decode to FNEGS using decoder 38
                                             // 1862:   }
  6, 10,                                     // 1866:   case 0x6: {
  OPC_CheckPredicate, 0,                     // 1868:    check predicate 0
  OPC_CheckField, 14, 5, 0,                  // 1870:    check Inst[18:14] == 0x0
  OPC_Decode, 146, 4, 39,                    // 1874:    decode to FNEGD using decoder 39
                                             // 1874:   }
  7, 10,                                     // 1878:   case 0x7: {
  OPC_CheckPredicate, 0,                     // 1880:    check predicate 0
  OPC_CheckField, 14, 5, 0,                  // 1882:    check Inst[18:14] == 0x0
  OPC_Decode, 147, 4, 40,                    // 1886:    decode to FNEGQ using decoder 40
                                             // 1886:   }
  9, 8,                                      // 1890:   case 0x9: {
  OPC_CheckField, 14, 5, 0,                  // 1892:    check Inst[18:14] == 0x0
  OPC_Decode, 188, 3, 38,                    // 1896:    decode to FABSS using decoder 38
                                             // 1896:   }
  10, 10,                                    // 1900:   case 0xa: {
  OPC_CheckPredicate, 0,                     // 1902:    check predicate 0
  OPC_CheckField, 14, 5, 0,                  // 1904:    check Inst[18:14] == 0x0
  OPC_Decode, 186, 3, 39,                    // 1908:    decode to FABSD using decoder 39
                                             // 1908:   }
  11, 10,                                    // 1912:   case 0xb: {
  OPC_CheckPredicate, 0,                     // 1914:    check predicate 0
  OPC_CheckField, 14, 5, 0,                  // 1916:    check Inst[18:14] == 0x0
  OPC_Decode, 187, 3, 40,                    // 1920:    decode to FABSQ using decoder 40
                                             // 1920:   }
  41, 8,                                     // 1924:   case 0x29: {
  OPC_CheckField, 14, 5, 0,                  // 1926:    check Inst[18:14] == 0x0
  OPC_Decode, 198, 4, 38,                    // 1930:    decode to FSQRTS using decoder 38
                                             // 1930:   }
  42, 8,                                     // 1934:   case 0x2a: {
  OPC_CheckField, 14, 5, 0,                  // 1936:    check Inst[18:14] == 0x0
  OPC_Decode, 196, 4, 39,                    // 1940:    decode to FSQRTD using decoder 39
                                             // 1940:   }
  43, 8,                                     // 1944:   case 0x2b: {
  OPC_CheckField, 14, 5, 0,                  // 1946:    check Inst[18:14] == 0x0
  OPC_Decode, 197, 4, 40,                    // 1950:    decode to FSQRTQ using decoder 40
                                             // 1950:   }
  65, 4,                                     // 1954:   case 0x41: {
  OPC_Decode, 191, 3, 41,                    // 1956:    decode to FADDS using decoder 41
                                             // 1956:   }
  66, 4,                                     // 1960:   case 0x42: {
  OPC_Decode, 189, 3, 42,                    // 1962:    decode to FADDD using decoder 42
                                             // 1962:   }
  67, 4,                                     // 1966:   case 0x43: {
  OPC_Decode, 190, 3, 43,                    // 1968:    decode to FADDQ using decoder 43
                                             // 1968:   }
  69, 4,                                     // 1972:   case 0x45: {
  OPC_Decode, 213, 4, 41,                    // 1974:    decode to FSUBS using decoder 41
                                             // 1974:   }
  70, 4,                                     // 1978:   case 0x46: {
  OPC_Decode, 211, 4, 42,                    // 1980:    decode to FSUBD using decoder 42
                                             // 1980:   }
  71, 4,                                     // 1984:   case 0x47: {
  OPC_Decode, 212, 4, 43,                    // 1986:    decode to FSUBQ using decoder 43
                                             // 1986:   }
  73, 4,                                     // 1990:   case 0x49: {
  OPC_Decode, 141, 4, 41,                    // 1992:    decode to FMULS using decoder 41
                                             // 1992:   }
  74, 4,                                     // 1996:   case 0x4a: {
  OPC_Decode, 137, 4, 42,                    // 1998:    decode to FMULD using decoder 42
                                             // 1998:   }
  75, 4,                                     // 2002:   case 0x4b: {
  OPC_Decode, 140, 4, 43,                    // 2004:    decode to FMULQ using decoder 43
                                             // 2004:   }
  77, 4,                                     // 2008:   case 0x4d: {
  OPC_Decode, 220, 3, 41,                    // 2010:    decode to FDIVS using decoder 41
                                             // 2010:   }
  78, 4,                                     // 2014:   case 0x4e: {
  OPC_Decode, 218, 3, 42,                    // 2016:    decode to FDIVD using decoder 42
                                             // 2016:   }
  79, 4,                                     // 2020:   case 0x4f: {
  OPC_Decode, 219, 3, 43,                    // 2022:    decode to FDIVQ using decoder 43
                                             // 2022:   }
  81, 6,                                     // 2026:   case 0x51: {
  OPC_CheckPredicate, 6,                     // 2028:    check predicate 6
  OPC_Decode, 143, 4, 41,                    // 2030:    decode to FNADDS using decoder 41
                                             // 2030:   }
  82, 6,                                     // 2034:   case 0x52: {
  OPC_CheckPredicate, 6,                     // 2036:    check predicate 6
  OPC_Decode, 142, 4, 42,                    // 2038:    decode to FNADDD using decoder 42
                                             // 2038:   }
  89, 6,                                     // 2042:   case 0x59: {
  OPC_CheckPredicate, 6,                     // 2044:    check predicate 6
  OPC_Decode, 156, 4, 41,                    // 2046:    decode to FNMULS using decoder 41
                                             // 2046:   }
  90, 6,                                     // 2050:   case 0x5a: {
  OPC_CheckPredicate, 6,                     // 2052:    check predicate 6
  OPC_Decode, 155, 4, 42,                    // 2054:    decode to FNMULD using decoder 42
                                             // 2054:   }
  97, 6,                                     // 2058:   case 0x61: {
  OPC_CheckPredicate, 6,                     // 2060:    check predicate 6
  OPC_Decode, 228, 3, 41,                    // 2062:    decode to FHADDS using decoder 41
                                             // 2062:   }
  98, 6,                                     // 2066:   case 0x62: {
  OPC_CheckPredicate, 6,                     // 2068:    check predicate 6
  OPC_Decode, 227, 3, 42,                    // 2070:    decode to FHADDD using decoder 42
                                             // 2070:   }
  101, 6,                                    // 2074:   case 0x65: {
  OPC_CheckPredicate, 6,                     // 2076:    check predicate 6
  OPC_Decode, 230, 3, 41,                    // 2078:    decode to FHSUBS using decoder 41
                                             // 2078:   }
  102, 6,                                    // 2082:   case 0x66: {
  OPC_CheckPredicate, 6,                     // 2084:    check predicate 6
  OPC_Decode, 229, 3, 42,                    // 2086:    decode to FHSUBD using decoder 42
                                             // 2086:   }
  105, 4,                                    // 2090:   case 0x69: {
  OPC_Decode, 195, 4, 44,                    // 2092:    decode to FSMULD using decoder 44
                                             // 2092:   }
  110, 4,                                    // 2096:   case 0x6e: {
  OPC_Decode, 221, 3, 45,                    // 2098:    decode to FDMULQ using decoder 45
                                             // 2098:   }
  113, 6,                                    // 2102:   case 0x71: {
  OPC_CheckPredicate, 6,                     // 2104:    check predicate 6
  OPC_Decode, 150, 4, 41,                    // 2106:    decode to FNHADDS using decoder 41
                                             // 2106:   }
  114, 6,                                    // 2110:   case 0x72: {
  OPC_CheckPredicate, 6,                     // 2112:    check predicate 6
  OPC_Decode, 149, 4, 42,                    // 2114:    decode to FNHADDD using decoder 42
                                             // 2114:   }
  121, 6,                                    // 2118:   case 0x79: {
  OPC_CheckPredicate, 6,                     // 2120:    check predicate 6
  OPC_Decode, 163, 4, 44,                    // 2122:    decode to FNSMULD using decoder 44
                                             // 2122:   }
  129, 1, 10,                                // 2126:   case 0x81: {
  OPC_CheckPredicate, 1,                     // 2129:    check predicate 1
  OPC_CheckField, 14, 5, 0,                  // 2131:    check Inst[18:14] == 0x0
  OPC_Decode, 210, 4, 46,                    // 2135:    decode to FSTOX using decoder 46
                                             // 2135:   }
  130, 1, 10,                                // 2139:   case 0x82: {
  OPC_CheckPredicate, 1,                     // 2142:    check predicate 1
  OPC_CheckField, 14, 5, 0,                  // 2144:    check Inst[18:14] == 0x0
  OPC_Decode, 225, 3, 39,                    // 2148:    decode to FDTOX using decoder 39
                                             // 2148:   }
  131, 1, 10,                                // 2152:   case 0x83: {
  OPC_CheckPredicate, 1,                     // 2155:    check predicate 1
  OPC_CheckField, 14, 5, 0,                  // 2157:    check Inst[18:14] == 0x0
  OPC_Decode, 190, 4, 47,                    // 2161:    decode to FQTOX using decoder 47
                                             // 2161:   }
  132, 1, 10,                                // 2165:   case 0x84: {
  OPC_CheckPredicate, 1,                     // 2168:    check predicate 1
  OPC_CheckField, 14, 5, 0,                  // 2170:    check Inst[18:14] == 0x0
  OPC_Decode, 220, 4, 48,                    // 2174:    decode to FXTOS using decoder 48
                                             // 2174:   }
  136, 1, 10,                                // 2178:   case 0x88: {
  OPC_CheckPredicate, 1,                     // 2181:    check predicate 1
  OPC_CheckField, 14, 5, 0,                  // 2183:    check Inst[18:14] == 0x0
  OPC_Decode, 218, 4, 39,                    // 2187:    decode to FXTOD using decoder 39
                                             // 2187:   }
  140, 1, 10,                                // 2191:   case 0x8c: {
  OPC_CheckPredicate, 1,                     // 2194:    check predicate 1
  OPC_CheckField, 14, 5, 0,                  // 2196:    check Inst[18:14] == 0x0
  OPC_Decode, 219, 4, 49,                    // 2200:    decode to FXTOQ using decoder 49
                                             // 2200:   }
  196, 1, 8,                                 // 2204:   case 0xc4: {
  OPC_CheckField, 14, 5, 0,                  // 2207:    check Inst[18:14] == 0x0
  OPC_Decode, 233, 3, 38,                    // 2211:    decode to FITOS using decoder 38
                                             // 2211:   }
  198, 1, 8,                                 // 2215:   case 0xc6: {
  OPC_CheckField, 14, 5, 0,                  // 2218:    check Inst[18:14] == 0x0
  OPC_Decode, 224, 3, 48,                    // 2222:    decode to FDTOS using decoder 48
                                             // 2222:   }
  199, 1, 8,                                 // 2226:   case 0xc7: {
  OPC_CheckField, 14, 5, 0,                  // 2229:    check Inst[18:14] == 0x0
  OPC_Decode, 189, 4, 50,                    // 2233:    decode to FQTOS using decoder 50
                                             // 2233:   }
  200, 1, 8,                                 // 2237:   case 0xc8: {
  OPC_CheckField, 14, 5, 0,                  // 2240:    check Inst[18:14] == 0x0
  OPC_Decode, 231, 3, 46,                    // 2244:    decode to FITOD using decoder 46
                                             // 2244:   }
  201, 1, 8,                                 // 2248:   case 0xc9: {
  OPC_CheckField, 14, 5, 0,                  // 2251:    check Inst[18:14] == 0x0
  OPC_Decode, 207, 4, 46,                    // 2255:    decode to FSTOD using decoder 46
                                             // 2255:   }
  203, 1, 8,                                 // 2259:   case 0xcb: {
  OPC_CheckField, 14, 5, 0,                  // 2262:    check Inst[18:14] == 0x0
  OPC_Decode, 187, 4, 47,                    // 2266:    decode to FQTOD using decoder 47
                                             // 2266:   }
  204, 1, 8,                                 // 2270:   case 0xcc: {
  OPC_CheckField, 14, 5, 0,                  // 2273:    check Inst[18:14] == 0x0
  OPC_Decode, 232, 3, 51,                    // 2277:    decode to FITOQ using decoder 51
                                             // 2277:   }
  205, 1, 8,                                 // 2281:   case 0xcd: {
  OPC_CheckField, 14, 5, 0,                  // 2284:    check Inst[18:14] == 0x0
  OPC_Decode, 209, 4, 51,                    // 2288:    decode to FSTOQ using decoder 51
                                             // 2288:   }
  206, 1, 8,                                 // 2292:   case 0xce: {
  OPC_CheckField, 14, 5, 0,                  // 2295:    check Inst[18:14] == 0x0
  OPC_Decode, 223, 3, 49,                    // 2299:    decode to FDTOQ using decoder 49
                                             // 2299:   }
  209, 1, 8,                                 // 2303:   case 0xd1: {
  OPC_CheckField, 14, 5, 0,                  // 2306:    check Inst[18:14] == 0x0
  OPC_Decode, 208, 4, 38,                    // 2310:    decode to FSTOI using decoder 38
                                             // 2310:   }
  210, 1, 8,                                 // 2314:   case 0xd2: {
  OPC_CheckField, 14, 5, 0,                  // 2317:    check Inst[18:14] == 0x0
  OPC_Decode, 222, 3, 48,                    // 2321:    decode to FDTOI using decoder 48
                                             // 2321:   }
  211, 1, 0,                                 // 2325:   case 0xd3: {
  OPC_CheckField, 14, 5, 0,                  // 2328:    check Inst[18:14] == 0x0
  OPC_Decode, 188, 4, 50,                    // 2332:    decode to FQTOI using decoder 50
                                             // 2332:   }
                                             // 2332:   } // switch Inst[13:5]
                                             // 2332:  }
  53, 155, 2,                                // 2336:  case 0x35: {
  OPC_SwitchField, 5, 5,                     // 2339:   switch Inst[9:5] {
  1, 60,                                     // 2342:   case 0x1: {
  OPC_SwitchField, 13, 1,                    // 2344:    switch Inst[13] {
  0, 26,                                     // 2347:    case 0x0: {
  OPC_CheckField, 10, 1, 0,                  // 2349:     check Inst[10] == 0x0
  OPC_CheckField, 18, 1, 0,                  // 2353:     check Inst[18] == 0x0
  OPC_Scope, 10,                             // 2357:     try {
  OPC_CheckField, 11, 2, 0,                  // 2359:      check Inst[12:11] == 0x0
  OPC_CheckPredicate, 0,                     // 2363:      check predicate 0
  OPC_Decode, 255, 3, 52,                    // 2365:      decode to FMOVS_FCC using decoder 52
                                             // 2365:     } else try {
  OPC_CheckPredicate, 0,                     // 2369:      check predicate 0
  OPC_Decode, 225, 6, 53,                    // 2371:      decode to V9FMOVS_FCC using decoder 53
                                             // 2371:     }
                                             // 2371:    }
  1, 0,                                      // 2375:    case 0x1: {
  OPC_SwitchField, 10, 3,                    // 2377:     switch Inst[12:10] {
  0, 10,                                     // 2380:     case 0x0: {
  OPC_CheckPredicate, 0,                     // 2382:      check predicate 0
  OPC_CheckField, 18, 1, 0,                  // 2384:      check Inst[18] == 0x0
  OPC_Decode, 128, 4, 52,                    // 2388:      decode to FMOVS_ICC using decoder 52
                                             // 2388:     }
  4, 0,                                      // 2392:     case 0x4: {
  OPC_CheckPredicate, 1,                     // 2394:      check predicate 1
  OPC_CheckField, 18, 1, 0,                  // 2396:      check Inst[18] == 0x0
  OPC_Decode, 129, 4, 52,                    // 2400:      decode to FMOVS_XCC using decoder 52
                                             // 2400:     }
                                             // 2400:     } // switch Inst[12:10]
                                             // 2400:    }
                                             // 2400:    } // switch Inst[13]
                                             // 2400:   }
  2, 60,                                     // 2404:   case 0x2: {
  OPC_SwitchField, 13, 1,                    // 2406:    switch Inst[13] {
  0, 26,                                     // 2409:    case 0x0: {
  OPC_CheckField, 10, 1, 0,                  // 2411:     check Inst[10] == 0x0
  OPC_CheckField, 18, 1, 0,                  // 2415:     check Inst[18] == 0x0
  OPC_Scope, 10,                             // 2419:     try {
  OPC_CheckField, 11, 2, 0,                  // 2421:      check Inst[12:11] == 0x0
  OPC_CheckPredicate, 0,                     // 2425:      check predicate 0
  OPC_Decode, 244, 3, 54,                    // 2427:      decode to FMOVD_FCC using decoder 54
                                             // 2427:     } else try {
  OPC_CheckPredicate, 0,                     // 2431:      check predicate 0
  OPC_Decode, 223, 6, 55,                    // 2433:      decode to V9FMOVD_FCC using decoder 55
                                             // 2433:     }
                                             // 2433:    }
  1, 0,                                      // 2437:    case 0x1: {
  OPC_SwitchField, 10, 3,                    // 2439:     switch Inst[12:10] {
  0, 10,                                     // 2442:     case 0x0: {
  OPC_CheckPredicate, 0,                     // 2444:      check predicate 0
  OPC_CheckField, 18, 1, 0,                  // 2446:      check Inst[18] == 0x0
  OPC_Decode, 245, 3, 54,                    // 2450:      decode to FMOVD_ICC using decoder 54
                                             // 2450:     }
  4, 0,                                      // 2454:     case 0x4: {
  OPC_CheckPredicate, 1,                     // 2456:      check predicate 1
  OPC_CheckField, 18, 1, 0,                  // 2458:      check Inst[18] == 0x0
  OPC_Decode, 246, 3, 54,                    // 2462:      decode to FMOVD_XCC using decoder 54
                                             // 2462:     }
                                             // 2462:     } // switch Inst[12:10]
                                             // 2462:    }
                                             // 2462:    } // switch Inst[13]
                                             // 2462:   }
  3, 60,                                     // 2466:   case 0x3: {
  OPC_SwitchField, 13, 1,                    // 2468:    switch Inst[13] {
  0, 26,                                     // 2471:    case 0x0: {
  OPC_CheckField, 10, 1, 0,                  // 2473:     check Inst[10] == 0x0
  OPC_CheckField, 18, 1, 0,                  // 2477:     check Inst[18] == 0x0
  OPC_Scope, 10,                             // 2481:     try {
  OPC_CheckField, 11, 2, 0,                  // 2483:      check Inst[12:11] == 0x0
  OPC_CheckPredicate, 0,                     // 2487:      check predicate 0
  OPC_Decode, 248, 3, 56,                    // 2489:      decode to FMOVQ_FCC using decoder 56
                                             // 2489:     } else try {
  OPC_CheckPredicate, 0,                     // 2493:      check predicate 0
  OPC_Decode, 224, 6, 57,                    // 2495:      decode to V9FMOVQ_FCC using decoder 57
                                             // 2495:     }
                                             // 2495:    }
  1, 0,                                      // 2499:    case 0x1: {
  OPC_SwitchField, 10, 3,                    // 2501:     switch Inst[12:10] {
  0, 10,                                     // 2504:     case 0x0: {
  OPC_CheckPredicate, 0,                     // 2506:      check predicate 0
  OPC_CheckField, 18, 1, 0,                  // 2508:      check Inst[18] == 0x0
  OPC_Decode, 249, 3, 56,                    // 2512:      decode to FMOVQ_ICC using decoder 56
                                             // 2512:     }
  4, 0,                                      // 2516:     case 0x4: {
  OPC_CheckPredicate, 1,                     // 2518:      check predicate 1
  OPC_CheckField, 18, 1, 0,                  // 2520:      check Inst[18] == 0x0
  OPC_Decode, 250, 3, 56,                    // 2524:      decode to FMOVQ_XCC using decoder 56
                                             // 2524:     }
                                             // 2524:     } // switch Inst[12:10]
                                             // 2524:    }
                                             // 2524:    } // switch Inst[13]
                                             // 2524:   }
  5, 10,                                     // 2528:   case 0x5: {
  OPC_CheckPredicate, 1,                     // 2530:    check predicate 1
  OPC_CheckField, 13, 1, 0,                  // 2532:    check Inst[13] == 0x0
  OPC_Decode, 253, 3, 58,                    // 2536:    decode to FMOVRS using decoder 58
                                             // 2536:   }
  6, 10,                                     // 2540:   case 0x6: {
  OPC_CheckPredicate, 1,                     // 2542:    check predicate 1
  OPC_CheckField, 13, 1, 0,                  // 2544:    check Inst[13] == 0x0
  OPC_Decode, 251, 3, 59,                    // 2548:    decode to FMOVRD using decoder 59
                                             // 2548:   }
  7, 8,                                      // 2552:   case 0x7: {
  OPC_CheckField, 13, 1, 0,                  // 2554:    check Inst[13] == 0x0
  OPC_Decode, 252, 3, 60,                    // 2558:    decode to FMOVRQ using decoder 60
                                             // 2558:   }
  17, 8,                                     // 2562:   case 0x11: {
  OPC_CheckField, 10, 4, 2,                  // 2564:    check Inst[13:10] == 0x2
  OPC_Decode, 222, 6, 61,                    // 2568:    decode to V9FCMPS using decoder 61
                                             // 2568:   }
  18, 8,                                     // 2572:   case 0x12: {
  OPC_CheckField, 10, 4, 2,                  // 2574:    check Inst[13:10] == 0x2
  OPC_Decode, 217, 6, 62,                    // 2578:    decode to V9FCMPD using decoder 62
                                             // 2578:   }
  19, 8,                                     // 2582:   case 0x13: {
  OPC_CheckField, 10, 4, 2,                  // 2584:    check Inst[13:10] == 0x2
  OPC_Decode, 221, 6, 63,                    // 2588:    decode to V9FCMPQ using decoder 63
                                             // 2588:   }
  21, 8,                                     // 2592:   case 0x15: {
  OPC_CheckField, 10, 4, 2,                  // 2594:    check Inst[13:10] == 0x2
  OPC_Decode, 220, 6, 61,                    // 2598:    decode to V9FCMPES using decoder 61
                                             // 2598:   }
  22, 8,                                     // 2602:   case 0x16: {
  OPC_CheckField, 10, 4, 2,                  // 2604:    check Inst[13:10] == 0x2
  OPC_Decode, 218, 6, 62,                    // 2608:    decode to V9FCMPED using decoder 62
                                             // 2608:   }
  23, 0,                                     // 2612:   case 0x17: {
  OPC_CheckField, 10, 4, 2,                  // 2614:    check Inst[13:10] == 0x2
  OPC_Decode, 219, 6, 63,                    // 2618:    decode to V9FCMPEQ using decoder 63
                                             // 2618:   }
                                             // 2618:   } // switch Inst[9:5]
                                             // 2618:  }
  54, 241, 9,                                // 2622:  case 0x36: {
  OPC_SwitchField, 5, 9,                     // 2625:   switch Inst[13:5] {
  0, 6,                                      // 2628:   case 0x0: {
  OPC_CheckPredicate, 7,                     // 2630:    check predicate 7
  OPC_Decode, 182, 3, 13,                    // 2632:    decode to EDGE8 using decoder 13
                                             // 2632:   }
  1, 6,                                      // 2636:   case 0x1: {
  OPC_CheckPredicate, 8,                     // 2638:    check predicate 8
  OPC_Decode, 185, 3, 13,                    // 2640:    decode to EDGE8N using decoder 13
                                             // 2640:   }
  2, 6,                                      // 2644:   case 0x2: {
  OPC_CheckPredicate, 7,                     // 2646:    check predicate 7
  OPC_Decode, 183, 3, 13,                    // 2648:    decode to EDGE8L using decoder 13
                                             // 2648:   }
  3, 6,                                      // 2652:   case 0x3: {
  OPC_CheckPredicate, 8,                     // 2654:    check predicate 8
  OPC_Decode, 184, 3, 13,                    // 2656:    decode to EDGE8LN using decoder 13
                                             // 2656:   }
  4, 6,                                      // 2660:   case 0x4: {
  OPC_CheckPredicate, 7,                     // 2662:    check predicate 7
  OPC_Decode, 174, 3, 13,                    // 2664:    decode to EDGE16 using decoder 13
                                             // 2664:   }
  5, 6,                                      // 2668:   case 0x5: {
  OPC_CheckPredicate, 8,                     // 2670:    check predicate 8
  OPC_Decode, 177, 3, 13,                    // 2672:    decode to EDGE16N using decoder 13
                                             // 2672:   }
  6, 6,                                      // 2676:   case 0x6: {
  OPC_CheckPredicate, 7,                     // 2678:    check predicate 7
  OPC_Decode, 175, 3, 13,                    // 2680:    decode to EDGE16L using decoder 13
                                             // 2680:   }
  7, 6,                                      // 2684:   case 0x7: {
  OPC_CheckPredicate, 8,                     // 2686:    check predicate 8
  OPC_Decode, 176, 3, 13,                    // 2688:    decode to EDGE16LN using decoder 13
                                             // 2688:   }
  8, 6,                                      // 2692:   case 0x8: {
  OPC_CheckPredicate, 7,                     // 2694:    check predicate 7
  OPC_Decode, 178, 3, 13,                    // 2696:    decode to EDGE32 using decoder 13
                                             // 2696:   }
  9, 6,                                      // 2700:   case 0x9: {
  OPC_CheckPredicate, 8,                     // 2702:    check predicate 8
  OPC_Decode, 181, 3, 13,                    // 2704:    decode to EDGE32N using decoder 13
                                             // 2704:   }
  10, 6,                                     // 2708:   case 0xa: {
  OPC_CheckPredicate, 7,                     // 2710:    check predicate 7
  OPC_Decode, 179, 3, 13,                    // 2712:    decode to EDGE32L using decoder 13
                                             // 2712:   }
  11, 6,                                     // 2716:   case 0xb: {
  OPC_CheckPredicate, 8,                     // 2718:    check predicate 8
  OPC_Decode, 180, 3, 13,                    // 2720:    decode to EDGE32LN using decoder 13
                                             // 2720:   }
  16, 6,                                     // 2724:   case 0x10: {
  OPC_CheckPredicate, 7,                     // 2726:    check predicate 7
  OPC_Decode, 250, 2, 13,                    // 2728:    decode to ARRAY8 using decoder 13
                                             // 2728:   }
  17, 6,                                     // 2732:   case 0x11: {
  OPC_CheckPredicate, 6,                     // 2734:    check predicate 6
  OPC_Decode, 222, 2, 13,                    // 2736:    decode to ADDXC using decoder 13
                                             // 2736:   }
  18, 6,                                     // 2740:   case 0x12: {
  OPC_CheckPredicate, 7,                     // 2742:    check predicate 7
  OPC_Decode, 248, 2, 13,                    // 2744:    decode to ARRAY16 using decoder 13
                                             // 2744:   }
  19, 6,                                     // 2748:   case 0x13: {
  OPC_CheckPredicate, 6,                     // 2750:    check predicate 6
  OPC_Decode, 223, 2, 13,                    // 2752:    decode to ADDXCCC using decoder 13
                                             // 2752:   }
  20, 6,                                     // 2756:   case 0x14: {
  OPC_CheckPredicate, 7,                     // 2758:    check predicate 7
  OPC_Decode, 249, 2, 13,                    // 2760:    decode to ARRAY32 using decoder 13
                                             // 2760:   }
  22, 6,                                     // 2764:   case 0x16: {
  OPC_CheckPredicate, 6,                     // 2766:    check predicate 6
  OPC_Decode, 213, 6, 13,                    // 2768:    decode to UMULXHI using decoder 13
                                             // 2768:   }
  23, 10,                                    // 2772:   case 0x17: {
  OPC_CheckPredicate, 6,                     // 2774:    check predicate 6
  OPC_CheckField, 14, 5, 0,                  // 2776:    check Inst[18:14] == 0x0
  OPC_Decode, 158, 5, 64,                    // 2780:    decode to LZCNT using decoder 64
                                             // 2780:   }
  24, 6,                                     // 2784:   case 0x18: {
  OPC_CheckPredicate, 7,                     // 2786:    check predicate 7
  OPC_Decode, 237, 2, 13,                    // 2788:    decode to ALIGNADDR using decoder 13
                                             // 2788:   }
  25, 6,                                     // 2792:   case 0x19: {
  OPC_CheckPredicate, 8,                     // 2794:    check predicate 8
  OPC_Decode, 128, 3, 13,                    // 2796:    decode to BMASK using decoder 13
                                             // 2796:   }
  26, 6,                                     // 2800:   case 0x1a: {
  OPC_CheckPredicate, 7,                     // 2802:    check predicate 7
  OPC_Decode, 238, 2, 13,                    // 2804:    decode to ALIGNADDRL using decoder 13
                                             // 2804:   }
  27, 14,                                    // 2808:   case 0x1b: {
  OPC_CheckPredicate, 6,                     // 2810:    check predicate 6
  OPC_CheckField, 25, 5, 0,                  // 2812:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 2816:    check Inst[18:14] == 0x0
  OPC_Decode, 161, 3, 65,                    // 2820:    decode to CMASK8 using decoder 65
                                             // 2820:   }
  29, 14,                                    // 2824:   case 0x1d: {
  OPC_CheckPredicate, 6,                     // 2826:    check predicate 6
  OPC_CheckField, 25, 5, 0,                  // 2828:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 2832:    check Inst[18:14] == 0x0
  OPC_Decode, 159, 3, 65,                    // 2836:    decode to CMASK16 using decoder 65
                                             // 2836:   }
  31, 14,                                    // 2840:   case 0x1f: {
  OPC_CheckPredicate, 6,                     // 2842:    check predicate 6
  OPC_CheckField, 25, 5, 0,                  // 2844:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 2848:    check Inst[18:14] == 0x0
  OPC_Decode, 160, 3, 65,                    // 2852:    decode to CMASK32 using decoder 65
                                             // 2852:   }
  32, 6,                                     // 2856:   case 0x20: {
  OPC_CheckPredicate, 7,                     // 2858:    check predicate 7
  OPC_Decode, 210, 3, 66,                    // 2860:    decode to FCMPLE16 using decoder 66
                                             // 2860:   }
  33, 6,                                     // 2864:   case 0x21: {
  OPC_CheckPredicate, 6,                     // 2866:    check predicate 6
  OPC_Decode, 193, 4, 42,                    // 2868:    decode to FSLL16 using decoder 42
                                             // 2868:   }
  34, 6,                                     // 2872:   case 0x22: {
  OPC_CheckPredicate, 7,                     // 2874:    check predicate 7
  OPC_Decode, 212, 3, 66,                    // 2876:    decode to FCMPNE16 using decoder 66
                                             // 2876:   }
  35, 6,                                     // 2880:   case 0x23: {
  OPC_CheckPredicate, 6,                     // 2882:    check predicate 6
  OPC_Decode, 205, 4, 42,                    // 2884:    decode to FSRL16 using decoder 42
                                             // 2884:   }
  36, 6,                                     // 2888:   case 0x24: {
  OPC_CheckPredicate, 7,                     // 2890:    check predicate 7
  OPC_Decode, 211, 3, 66,                    // 2892:    decode to FCMPLE32 using decoder 66
                                             // 2892:   }
  37, 6,                                     // 2896:   case 0x25: {
  OPC_CheckPredicate, 6,                     // 2898:    check predicate 6
  OPC_Decode, 194, 4, 42,                    // 2900:    decode to FSLL32 using decoder 42
                                             // 2900:   }
  38, 6,                                     // 2904:   case 0x26: {
  OPC_CheckPredicate, 7,                     // 2906:    check predicate 7
  OPC_Decode, 213, 3, 66,                    // 2908:    decode to FCMPNE32 using decoder 66
                                             // 2908:   }
  39, 6,                                     // 2912:   case 0x27: {
  OPC_CheckPredicate, 6,                     // 2914:    check predicate 6
  OPC_Decode, 206, 4, 42,                    // 2916:    decode to FSRL32 using decoder 42
                                             // 2916:   }
  40, 6,                                     // 2920:   case 0x28: {
  OPC_CheckPredicate, 7,                     // 2922:    check predicate 7
  OPC_Decode, 208, 3, 66,                    // 2924:    decode to FCMPGT16 using decoder 66
                                             // 2924:   }
  41, 6,                                     // 2928:   case 0x29: {
  OPC_CheckPredicate, 6,                     // 2930:    check predicate 6
  OPC_Decode, 191, 4, 42,                    // 2932:    decode to FSLAS16 using decoder 42
                                             // 2932:   }
  42, 6,                                     // 2936:   case 0x2a: {
  OPC_CheckPredicate, 7,                     // 2938:    check predicate 7
  OPC_Decode, 206, 3, 66,                    // 2940:    decode to FCMPEQ16 using decoder 66
                                             // 2940:   }
  43, 6,                                     // 2944:   case 0x2b: {
  OPC_CheckPredicate, 6,                     // 2946:    check predicate 6
  OPC_Decode, 199, 4, 42,                    // 2948:    decode to FSRA16 using decoder 42
                                             // 2948:   }
  44, 6,                                     // 2952:   case 0x2c: {
  OPC_CheckPredicate, 7,                     // 2954:    check predicate 7
  OPC_Decode, 209, 3, 66,                    // 2956:    decode to FCMPGT32 using decoder 66
                                             // 2956:   }
  45, 6,                                     // 2960:   case 0x2d: {
  OPC_CheckPredicate, 6,                     // 2962:    check predicate 6
  OPC_Decode, 192, 4, 42,                    // 2964:    decode to FSLAS32 using decoder 42
                                             // 2964:   }
  46, 6,                                     // 2968:   case 0x2e: {
  OPC_CheckPredicate, 7,                     // 2970:    check predicate 7
  OPC_Decode, 207, 3, 66,                    // 2972:    decode to FCMPEQ32 using decoder 66
                                             // 2972:   }
  47, 6,                                     // 2976:   case 0x2f: {
  OPC_CheckPredicate, 6,                     // 2978:    check predicate 6
  OPC_Decode, 200, 4, 42,                    // 2980:    decode to FSRA32 using decoder 42
                                             // 2980:   }
  49, 6,                                     // 2984:   case 0x31: {
  OPC_CheckPredicate, 7,                     // 2986:    check predicate 7
  OPC_Decode, 134, 4, 67,                    // 2988:    decode to FMUL8X16 using decoder 67
                                             // 2988:   }
  51, 6,                                     // 2992:   case 0x33: {
  OPC_CheckPredicate, 7,                     // 2994:    check predicate 7
  OPC_Decode, 136, 4, 44,                    // 2996:    decode to FMUL8X16AU using decoder 44
                                             // 2996:   }
  53, 6,                                     // 3000:   case 0x35: {
  OPC_CheckPredicate, 7,                     // 3002:    check predicate 7
  OPC_Decode, 135, 4, 44,                    // 3004:    decode to FMUL8X16AL using decoder 44
                                             // 3004:   }
  54, 6,                                     // 3008:   case 0x36: {
  OPC_CheckPredicate, 7,                     // 3010:    check predicate 7
  OPC_Decode, 132, 4, 42,                    // 3012:    decode to FMUL8SUX16 using decoder 42
                                             // 3012:   }
  55, 6,                                     // 3016:   case 0x37: {
  OPC_CheckPredicate, 7,                     // 3018:    check predicate 7
  OPC_Decode, 133, 4, 42,                    // 3020:    decode to FMUL8ULX16 using decoder 42
                                             // 3020:   }
  56, 6,                                     // 3024:   case 0x38: {
  OPC_CheckPredicate, 7,                     // 3026:    check predicate 7
  OPC_Decode, 138, 4, 44,                    // 3028:    decode to FMULD8SUX16 using decoder 44
                                             // 3028:   }
  57, 6,                                     // 3032:   case 0x39: {
  OPC_CheckPredicate, 7,                     // 3034:    check predicate 7
  OPC_Decode, 139, 4, 44,                    // 3036:    decode to FMULD8ULX16 using decoder 44
                                             // 3036:   }
  58, 6,                                     // 3040:   case 0x3a: {
  OPC_CheckPredicate, 7,                     // 3042:    check predicate 7
  OPC_Decode, 173, 4, 42,                    // 3044:    decode to FPACK32 using decoder 42
                                             // 3044:   }
  59, 10,                                    // 3048:   case 0x3b: {
  OPC_CheckPredicate, 7,                     // 3050:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3052:    check Inst[18:14] == 0x0
  OPC_Decode, 172, 4, 39,                    // 3056:    decode to FPACK16 using decoder 39
                                             // 3056:   }
  61, 10,                                    // 3060:   case 0x3d: {
  OPC_CheckPredicate, 7,                     // 3062:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3064:    check Inst[18:14] == 0x0
  OPC_Decode, 174, 4, 48,                    // 3068:    decode to FPACKFIX using decoder 48
                                             // 3068:   }
  62, 6,                                     // 3072:   case 0x3e: {
  OPC_CheckPredicate, 7,                     // 3074:    check predicate 7
  OPC_Decode, 192, 5, 42,                    // 3076:    decode to PDIST using decoder 42
                                             // 3076:   }
  63, 6,                                     // 3080:   case 0x3f: {
  OPC_CheckPredicate, 6,                     // 3082:    check predicate 6
  OPC_Decode, 193, 5, 66,                    // 3084:    decode to PDISTN using decoder 66
                                             // 3084:   }
  64, 6,                                     // 3088:   case 0x40: {
  OPC_CheckPredicate, 6,                     // 3090:    check predicate 6
  OPC_Decode, 242, 3, 42,                    // 3092:    decode to FMEAN16 using decoder 42
                                             // 3092:   }
  66, 6,                                     // 3096:   case 0x42: {
  OPC_CheckPredicate, 6,                     // 3098:    check predicate 6
  OPC_Decode, 179, 4, 42,                    // 3100:    decode to FPADD64 using decoder 42
                                             // 3100:   }
  68, 6,                                     // 3104:   case 0x44: {
  OPC_CheckPredicate, 6,                     // 3106:    check predicate 6
  OPC_Decode, 203, 3, 42,                    // 3108:    decode to FCHKSM16 using decoder 42
                                             // 3108:   }
  72, 6,                                     // 3112:   case 0x48: {
  OPC_CheckPredicate, 7,                     // 3114:    check predicate 7
  OPC_Decode, 192, 3, 42,                    // 3116:    decode to FALIGNADATA using decoder 42
                                             // 3116:   }
  75, 6,                                     // 3120:   case 0x4b: {
  OPC_CheckPredicate, 7,                     // 3122:    check predicate 7
  OPC_Decode, 182, 4, 44,                    // 3124:    decode to FPMERGE using decoder 44
                                             // 3124:   }
  76, 6,                                     // 3128:   case 0x4c: {
  OPC_CheckPredicate, 8,                     // 3130:    check predicate 8
  OPC_Decode, 145, 3, 42,                    // 3132:    decode to BSHUFFLE using decoder 42
                                             // 3132:   }
  77, 10,                                    // 3136:   case 0x4d: {
  OPC_CheckPredicate, 7,                     // 3138:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3140:    check Inst[18:14] == 0x0
  OPC_Decode, 226, 3, 46,                    // 3144:    decode to FEXPAND using decoder 46
                                             // 3144:   }
  80, 6,                                     // 3148:   case 0x50: {
  OPC_CheckPredicate, 7,                     // 3150:    check predicate 7
  OPC_Decode, 175, 4, 42,                    // 3152:    decode to FPADD16 using decoder 42
                                             // 3152:   }
  81, 6,                                     // 3156:   case 0x51: {
  OPC_CheckPredicate, 7,                     // 3158:    check predicate 7
  OPC_Decode, 176, 4, 41,                    // 3160:    decode to FPADD16S using decoder 41
                                             // 3160:   }
  82, 6,                                     // 3164:   case 0x52: {
  OPC_CheckPredicate, 7,                     // 3166:    check predicate 7
  OPC_Decode, 177, 4, 42,                    // 3168:    decode to FPADD32 using decoder 42
                                             // 3168:   }
  83, 6,                                     // 3172:   case 0x53: {
  OPC_CheckPredicate, 7,                     // 3174:    check predicate 7
  OPC_Decode, 178, 4, 41,                    // 3176:    decode to FPADD32S using decoder 41
                                             // 3176:   }
  84, 6,                                     // 3180:   case 0x54: {
  OPC_CheckPredicate, 7,                     // 3182:    check predicate 7
  OPC_Decode, 183, 4, 42,                    // 3184:    decode to FPSUB16 using decoder 42
                                             // 3184:   }
  85, 6,                                     // 3188:   case 0x55: {
  OPC_CheckPredicate, 7,                     // 3190:    check predicate 7
  OPC_Decode, 184, 4, 41,                    // 3192:    decode to FPSUB16S using decoder 41
                                             // 3192:   }
  86, 6,                                     // 3196:   case 0x56: {
  OPC_CheckPredicate, 7,                     // 3198:    check predicate 7
  OPC_Decode, 185, 4, 42,                    // 3200:    decode to FPSUB32 using decoder 42
                                             // 3200:   }
  87, 6,                                     // 3204:   case 0x57: {
  OPC_CheckPredicate, 7,                     // 3206:    check predicate 7
  OPC_Decode, 186, 4, 41,                    // 3208:    decode to FPSUB32S using decoder 41
                                             // 3208:   }
  96, 14,                                    // 3212:   case 0x60: {
  OPC_CheckPredicate, 7,                     // 3214:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3216:    check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 3220:    check Inst[4:0] == 0x0
  OPC_Decode, 221, 4, 68,                    // 3224:    decode to FZERO using decoder 68
                                             // 3224:   }
  97, 14,                                    // 3228:   case 0x61: {
  OPC_CheckPredicate, 7,                     // 3230:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3232:    check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 3236:    check Inst[4:0] == 0x0
  OPC_Decode, 222, 4, 69,                    // 3240:    decode to FZEROS using decoder 69
                                             // 3240:   }
  98, 6,                                     // 3244:   case 0x62: {
  OPC_CheckPredicate, 7,                     // 3246:    check predicate 7
  OPC_Decode, 157, 4, 42,                    // 3248:    decode to FNOR using decoder 42
                                             // 3248:   }
  99, 6,                                     // 3252:   case 0x63: {
  OPC_CheckPredicate, 7,                     // 3254:    check predicate 7
  OPC_Decode, 158, 4, 41,                    // 3256:    decode to FNORS using decoder 41
                                             // 3256:   }
  100, 6,                                    // 3260:   case 0x64: {
  OPC_CheckPredicate, 7,                     // 3262:    check predicate 7
  OPC_Decode, 196, 3, 42,                    // 3264:    decode to FANDNOT2 using decoder 42
                                             // 3264:   }
  101, 6,                                    // 3268:   case 0x65: {
  OPC_CheckPredicate, 7,                     // 3270:    check predicate 7
  OPC_Decode, 197, 3, 41,                    // 3272:    decode to FANDNOT2S using decoder 41
                                             // 3272:   }
  102, 10,                                   // 3276:   case 0x66: {
  OPC_CheckPredicate, 7,                     // 3278:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3280:    check Inst[18:14] == 0x0
  OPC_Decode, 161, 4, 39,                    // 3284:    decode to FNOT2 using decoder 39
                                             // 3284:   }
  103, 10,                                   // 3288:   case 0x67: {
  OPC_CheckPredicate, 7,                     // 3290:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3292:    check Inst[18:14] == 0x0
  OPC_Decode, 162, 4, 38,                    // 3296:    decode to FNOT2S using decoder 38
                                             // 3296:   }
  104, 6,                                    // 3300:   case 0x68: {
  OPC_CheckPredicate, 7,                     // 3302:    check predicate 7
  OPC_Decode, 194, 3, 42,                    // 3304:    decode to FANDNOT1 using decoder 42
                                             // 3304:   }
  105, 6,                                    // 3308:   case 0x69: {
  OPC_CheckPredicate, 7,                     // 3310:    check predicate 7
  OPC_Decode, 195, 3, 41,                    // 3312:    decode to FANDNOT1S using decoder 41
                                             // 3312:   }
  106, 10,                                   // 3316:   case 0x6a: {
  OPC_CheckPredicate, 7,                     // 3318:    check predicate 7
  OPC_CheckField, 0, 5, 0,                   // 3320:    check Inst[4:0] == 0x0
  OPC_Decode, 159, 4, 70,                    // 3324:    decode to FNOT1 using decoder 70
                                             // 3324:   }
  107, 10,                                   // 3328:   case 0x6b: {
  OPC_CheckPredicate, 7,                     // 3330:    check predicate 7
  OPC_CheckField, 0, 5, 0,                   // 3332:    check Inst[4:0] == 0x0
  OPC_Decode, 160, 4, 71,                    // 3336:    decode to FNOT1S using decoder 71
                                             // 3336:   }
  108, 6,                                    // 3340:   case 0x6c: {
  OPC_CheckPredicate, 7,                     // 3342:    check predicate 7
  OPC_Decode, 216, 4, 42,                    // 3344:    decode to FXOR using decoder 42
                                             // 3344:   }
  109, 6,                                    // 3348:   case 0x6d: {
  OPC_CheckPredicate, 7,                     // 3350:    check predicate 7
  OPC_Decode, 217, 4, 41,                    // 3352:    decode to FXORS using decoder 41
                                             // 3352:   }
  110, 6,                                    // 3356:   case 0x6e: {
  OPC_CheckPredicate, 7,                     // 3358:    check predicate 7
  OPC_Decode, 144, 4, 42,                    // 3360:    decode to FNAND using decoder 42
                                             // 3360:   }
  111, 6,                                    // 3364:   case 0x6f: {
  OPC_CheckPredicate, 7,                     // 3366:    check predicate 7
  OPC_Decode, 145, 4, 41,                    // 3368:    decode to FNANDS using decoder 41
                                             // 3368:   }
  112, 6,                                    // 3372:   case 0x70: {
  OPC_CheckPredicate, 7,                     // 3374:    check predicate 7
  OPC_Decode, 193, 3, 42,                    // 3376:    decode to FAND using decoder 42
                                             // 3376:   }
  113, 6,                                    // 3380:   case 0x71: {
  OPC_CheckPredicate, 7,                     // 3382:    check predicate 7
  OPC_Decode, 198, 3, 41,                    // 3384:    decode to FANDS using decoder 41
                                             // 3384:   }
  114, 6,                                    // 3388:   case 0x72: {
  OPC_CheckPredicate, 7,                     // 3390:    check predicate 7
  OPC_Decode, 214, 4, 42,                    // 3392:    decode to FXNOR using decoder 42
                                             // 3392:   }
  115, 6,                                    // 3396:   case 0x73: {
  OPC_CheckPredicate, 7,                     // 3398:    check predicate 7
  OPC_Decode, 215, 4, 41,                    // 3400:    decode to FXNORS using decoder 41
                                             // 3400:   }
  116, 10,                                   // 3404:   case 0x74: {
  OPC_CheckPredicate, 7,                     // 3406:    check predicate 7
  OPC_CheckField, 0, 5, 0,                   // 3408:    check Inst[4:0] == 0x0
  OPC_Decode, 201, 4, 70,                    // 3412:    decode to FSRC1 using decoder 70
                                             // 3412:   }
  117, 10,                                   // 3416:   case 0x75: {
  OPC_CheckPredicate, 7,                     // 3418:    check predicate 7
  OPC_CheckField, 0, 5, 0,                   // 3420:    check Inst[4:0] == 0x0
  OPC_Decode, 202, 4, 71,                    // 3424:    decode to FSRC1S using decoder 71
                                             // 3424:   }
  118, 6,                                    // 3428:   case 0x76: {
  OPC_CheckPredicate, 7,                     // 3430:    check predicate 7
  OPC_Decode, 169, 4, 42,                    // 3432:    decode to FORNOT2 using decoder 42
                                             // 3432:   }
  119, 6,                                    // 3436:   case 0x77: {
  OPC_CheckPredicate, 7,                     // 3438:    check predicate 7
  OPC_Decode, 170, 4, 41,                    // 3440:    decode to FORNOT2S using decoder 41
                                             // 3440:   }
  120, 10,                                   // 3444:   case 0x78: {
  OPC_CheckPredicate, 7,                     // 3446:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3448:    check Inst[18:14] == 0x0
  OPC_Decode, 203, 4, 39,                    // 3452:    decode to FSRC2 using decoder 39
                                             // 3452:   }
  121, 10,                                   // 3456:   case 0x79: {
  OPC_CheckPredicate, 7,                     // 3458:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3460:    check Inst[18:14] == 0x0
  OPC_Decode, 204, 4, 38,                    // 3464:    decode to FSRC2S using decoder 38
                                             // 3464:   }
  122, 6,                                    // 3468:   case 0x7a: {
  OPC_CheckPredicate, 7,                     // 3470:    check predicate 7
  OPC_Decode, 167, 4, 42,                    // 3472:    decode to FORNOT1 using decoder 42
                                             // 3472:   }
  123, 6,                                    // 3476:   case 0x7b: {
  OPC_CheckPredicate, 7,                     // 3478:    check predicate 7
  OPC_Decode, 168, 4, 41,                    // 3480:    decode to FORNOT1S using decoder 41
                                             // 3480:   }
  124, 6,                                    // 3484:   case 0x7c: {
  OPC_CheckPredicate, 7,                     // 3486:    check predicate 7
  OPC_Decode, 166, 4, 42,                    // 3488:    decode to FOR using decoder 42
                                             // 3488:   }
  125, 6,                                    // 3492:   case 0x7d: {
  OPC_CheckPredicate, 7,                     // 3494:    check predicate 7
  OPC_Decode, 171, 4, 41,                    // 3496:    decode to FORS using decoder 41
                                             // 3496:   }
  126, 14,                                   // 3500:   case 0x7e: {
  OPC_CheckPredicate, 7,                     // 3502:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3504:    check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 3508:    check Inst[4:0] == 0x0
  OPC_Decode, 164, 4, 68,                    // 3512:    decode to FONE using decoder 68
                                             // 3512:   }
  127, 14,                                   // 3516:   case 0x7f: {
  OPC_CheckPredicate, 7,                     // 3518:    check predicate 7
  OPC_CheckField, 14, 5, 0,                  // 3520:    check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 3524:    check Inst[4:0] == 0x0
  OPC_Decode, 165, 4, 69,                    // 3528:    decode to FONES using decoder 69
                                             // 3528:   }
  128, 1, 18,                                // 3532:   case 0x80: {
  OPC_CheckPredicate, 7,                     // 3535:    check predicate 7
  OPC_CheckField, 25, 5, 0,                  // 3537:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 3541:    check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 3545:    check Inst[4:0] == 0x0
  OPC_Decode, 228, 5, 7,                     // 3549:    decode to SHUTDOWN using decoder 7
                                             // 3549:   }
  129, 1, 18,                                // 3553:   case 0x81: {
  OPC_CheckPredicate, 8,                     // 3556:    check predicate 8
  OPC_CheckField, 25, 5, 0,                  // 3558:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 3562:    check Inst[18:14] == 0x0
  OPC_CheckField, 3, 2, 0,                   // 3566:    check Inst[4:3] == 0x0
  OPC_Decode, 229, 5, 72,                    // 3570:    decode to SIAM using decoder 72
                                             // 3570:   }
  144, 2, 10,                                // 3574:   case 0x110: {
  OPC_CheckPredicate, 6,                     // 3577:    check predicate 6
  OPC_CheckField, 14, 5, 0,                  // 3579:    check Inst[18:14] == 0x0
  OPC_Decode, 163, 5, 73,                    // 3583:    decode to MOVDTOX using decoder 73
                                             // 3583:   }
  145, 2, 10,                                // 3587:   case 0x111: {
  OPC_CheckPredicate, 6,                     // 3590:    check predicate 6
  OPC_CheckField, 14, 5, 0,                  // 3592:    check Inst[18:14] == 0x0
  OPC_Decode, 171, 5, 74,                    // 3596:    decode to MOVSTOUW using decoder 74
                                             // 3596:   }
  147, 2, 10,                                // 3600:   case 0x113: {
  OPC_CheckPredicate, 6,                     // 3603:    check predicate 6
  OPC_CheckField, 14, 5, 0,                  // 3605:    check Inst[18:14] == 0x0
  OPC_Decode, 170, 5, 74,                    // 3609:    decode to MOVSTOSW using decoder 74
                                             // 3609:   }
  149, 2, 6,                                 // 3613:   case 0x115: {
  OPC_CheckPredicate, 6,                     // 3616:    check predicate 6
  OPC_Decode, 238, 6, 13,                    // 3618:    decode to XMULX using decoder 13
                                             // 3618:   }
  150, 2, 6,                                 // 3622:   case 0x116: {
  OPC_CheckPredicate, 6,                     // 3625:    check predicate 6
  OPC_Decode, 239, 6, 13,                    // 3627:    decode to XMULXHI using decoder 13
                                             // 3627:   }
  152, 2, 10,                                // 3631:   case 0x118: {
  OPC_CheckPredicate, 6,                     // 3634:    check predicate 6
  OPC_CheckField, 14, 5, 0,                  // 3636:    check Inst[18:14] == 0x0
  OPC_Decode, 175, 5, 75,                    // 3640:    decode to MOVXTOD using decoder 75
                                             // 3640:   }
  153, 2, 10,                                // 3644:   case 0x119: {
  OPC_CheckPredicate, 6,                     // 3647:    check predicate 6
  OPC_CheckField, 14, 5, 0,                  // 3649:    check Inst[18:14] == 0x0
  OPC_Decode, 172, 5, 76,                    // 3653:    decode to MOVWTOS using decoder 76
                                             // 3653:   }
  176, 2, 6,                                 // 3657:   case 0x130: {
  OPC_CheckPredicate, 3,                     // 3660:    check predicate 3
  OPC_Decode, 234, 2, 42,                    // 3662:    decode to AES_KEXPAND0 using decoder 42
                                             // 3662:   }
  177, 2, 6,                                 // 3666:   case 0x131: {
  OPC_CheckPredicate, 3,                     // 3669:    check predicate 3
  OPC_Decode, 236, 2, 42,                    // 3671:    decode to AES_KEXPAND2 using decoder 42
                                             // 3671:   }
  180, 2, 10,                                // 3675:   case 0x134: {
  OPC_CheckPredicate, 3,                     // 3678:    check predicate 3
  OPC_CheckField, 0, 5, 0,                   // 3680:    check Inst[4:0] == 0x0
  OPC_Decode, 170, 3, 70,                    // 3684:    decode to DES_IP using decoder 70
                                             // 3684:   }
  181, 2, 10,                                // 3688:   case 0x135: {
  OPC_CheckPredicate, 3,                     // 3691:    check predicate 3
  OPC_CheckField, 0, 5, 0,                   // 3693:    check Inst[4:0] == 0x0
  OPC_Decode, 169, 3, 70,                    // 3697:    decode to DES_IIP using decoder 70
                                             // 3697:   }
  182, 2, 6,                                 // 3701:   case 0x136: {
  OPC_CheckPredicate, 3,                     // 3704:    check predicate 3
  OPC_Decode, 171, 3, 77,                    // 3706:    decode to DES_KEXPAND using decoder 77
                                             // 3706:   }
  188, 2, 6,                                 // 3710:   case 0x13c: {
  OPC_CheckPredicate, 3,                     // 3713:    check predicate 3
  OPC_Decode, 153, 3, 42,                    // 3715:    decode to CAMELLIA_FL using decoder 42
                                             // 3715:   }
  189, 2, 6,                                 // 3719:   case 0x13d: {
  OPC_CheckPredicate, 3,                     // 3722:    check predicate 3
  OPC_Decode, 154, 3, 42,                    // 3724:    decode to CAMELLIA_FLI using decoder 42
                                             // 3724:   }
  192, 2, 18,                                // 3728:   case 0x140: {
  OPC_CheckPredicate, 3,                     // 3731:    check predicate 3
  OPC_CheckField, 25, 5, 0,                  // 3733:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 3737:    check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 3741:    check Inst[4:0] == 0x0
  OPC_Decode, 159, 5, 7,                     // 3745:    decode to MD5 using decoder 7
                                             // 3745:   }
  193, 2, 18,                                // 3749:   case 0x141: {
  OPC_CheckPredicate, 3,                     // 3752:    check predicate 3
  OPC_CheckField, 25, 5, 0,                  // 3754:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 3758:    check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 3762:    check Inst[4:0] == 0x0
  OPC_Decode, 225, 5, 7,                     // 3766:    decode to SHA1 using decoder 7
                                             // 3766:   }
  194, 2, 18,                                // 3770:   case 0x142: {
  OPC_CheckPredicate, 3,                     // 3773:    check predicate 3
  OPC_CheckField, 25, 5, 0,                  // 3775:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 3779:    check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 3783:    check Inst[4:0] == 0x0
  OPC_Decode, 226, 5, 7,                     // 3787:    decode to SHA256 using decoder 7
                                             // 3787:   }
  195, 2, 18,                                // 3791:   case 0x143: {
  OPC_CheckPredicate, 3,                     // 3794:    check predicate 3
  OPC_CheckField, 25, 5, 0,                  // 3796:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 3800:    check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 3804:    check Inst[4:0] == 0x0
  OPC_Decode, 227, 5, 7,                     // 3808:    decode to SHA512 using decoder 7
                                             // 3808:   }
  199, 2, 6,                                 // 3812:   case 0x147: {
  OPC_CheckPredicate, 3,                     // 3815:    check predicate 3
  OPC_Decode, 164, 3, 42,                    // 3817:    decode to CRC32C using decoder 42
                                             // 3817:   }
  200, 2, 14,                                // 3821:   case 0x148: {
  OPC_CheckPredicate, 3,                     // 3824:    check predicate 3
  OPC_CheckField, 25, 5, 0,                  // 3826:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 3830:    check Inst[18:14] == 0x0
  OPC_Decode, 176, 5, 78,                    // 3834:    decode to MPMUL using decoder 78
                                             // 3834:   }
  201, 2, 14,                                // 3838:   case 0x149: {
  OPC_CheckPredicate, 3,                     // 3841:    check predicate 3
  OPC_CheckField, 25, 5, 0,                  // 3843:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 3847:    check Inst[18:14] == 0x0
  OPC_Decode, 161, 5, 78,                    // 3851:    decode to MONTMUL using decoder 78
                                             // 3851:   }
  202, 2, 14,                                // 3855:   case 0x14a: {
  OPC_CheckPredicate, 3,                     // 3858:    check predicate 3
  OPC_CheckField, 25, 5, 0,                  // 3860:    check Inst[29:25] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 3864:    check Inst[18:14] == 0x0
  OPC_Decode, 162, 5, 78,                    // 3868:    decode to MONTSQR using decoder 78
                                             // 3868:   }
  209, 2, 6,                                 // 3872:   case 0x151: {
  OPC_CheckPredicate, 6,                     // 3875:    check predicate 6
  OPC_Decode, 235, 3, 61,                    // 3877:    decode to FLCMPS using decoder 61
                                             // 3877:   }
  210, 2, 0,                                 // 3881:   case 0x152: {
  OPC_CheckPredicate, 6,                     // 3884:    check predicate 6
  OPC_Decode, 234, 3, 62,                    // 3886:    decode to FLCMPD using decoder 62
                                             // 3886:   }
                                             // 3886:   } // switch Inst[13:5]
                                             // 3886:  }
  55, 83,                                    // 3890:  case 0x37: {
  OPC_SwitchField, 5, 4,                     // 3892:   switch Inst[8:5] {
  0, 6,                                      // 3895:   case 0x0: {
  OPC_CheckPredicate, 2,                     // 3897:    check predicate 2
  OPC_Decode, 180, 4, 15,                    // 3899:    decode to FPMADDX using decoder 15
                                             // 3899:   }
  1, 6,                                      // 3903:   case 0x1: {
  OPC_CheckPredicate, 9,                     // 3905:    check predicate 9
  OPC_Decode, 241, 3, 79,                    // 3907:    decode to FMADDS using decoder 79
                                             // 3907:   }
  2, 6,                                      // 3911:   case 0x2: {
  OPC_CheckPredicate, 9,                     // 3913:    check predicate 9
  OPC_Decode, 240, 3, 15,                    // 3915:    decode to FMADDD using decoder 15
                                             // 3915:   }
  4, 6,                                      // 3919:   case 0x4: {
  OPC_CheckPredicate, 2,                     // 3921:    check predicate 2
  OPC_Decode, 181, 4, 15,                    // 3923:    decode to FPMADDXHI using decoder 15
                                             // 3923:   }
  5, 6,                                      // 3927:   case 0x5: {
  OPC_CheckPredicate, 9,                     // 3929:    check predicate 9
  OPC_Decode, 131, 4, 79,                    // 3931:    decode to FMSUBS using decoder 79
                                             // 3931:   }
  6, 6,                                      // 3935:   case 0x6: {
  OPC_CheckPredicate, 9,                     // 3937:    check predicate 9
  OPC_Decode, 130, 4, 15,                    // 3939:    decode to FMSUBD using decoder 15
                                             // 3939:   }
  9, 6,                                      // 3943:   case 0x9: {
  OPC_CheckPredicate, 9,                     // 3945:    check predicate 9
  OPC_Decode, 154, 4, 79,                    // 3947:    decode to FNMSUBS using decoder 79
                                             // 3947:   }
  10, 6,                                     // 3951:   case 0xa: {
  OPC_CheckPredicate, 9,                     // 3953:    check predicate 9
  OPC_Decode, 153, 4, 15,                    // 3955:    decode to FNMSUBD using decoder 15
                                             // 3955:   }
  13, 6,                                     // 3959:   case 0xd: {
  OPC_CheckPredicate, 9,                     // 3961:    check predicate 9
  OPC_Decode, 152, 4, 79,                    // 3963:    decode to FNMADDS using decoder 79
                                             // 3963:   }
  14, 0,                                     // 3967:   case 0xe: {
  OPC_CheckPredicate, 9,                     // 3969:    check predicate 9
  OPC_Decode, 151, 4, 15,                    // 3971:    decode to FNMADDD using decoder 15
                                             // 3971:   }
                                             // 3971:   } // switch Inst[8:5]
                                             // 3971:  }
  56, 19,                                    // 3975:  case 0x38: {
  OPC_SwitchField, 13, 1,                    // 3977:   switch Inst[13] {
  0, 8,                                      // 3980:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 3982:    check Inst[12:5] == 0x0
  OPC_Decode, 227, 4, 11,                    // 3986:    decode to JMPLrr using decoder 11
                                             // 3986:   }
  1, 0,                                      // 3990:   case 0x1: {
  OPC_Decode, 226, 4, 12,                    // 3992:    decode to JMPLri using decoder 12
                                             // 3992:   }
                                             // 3992:   } // switch Inst[13]
                                             // 3992:  }
  57, 27,                                    // 3996:  case 0x39: {
  OPC_SwitchField, 13, 1,                    // 3998:   switch Inst[13] {
  0, 12,                                     // 4001:   case 0x0: {
  OPC_CheckField, 25, 5, 0,                  // 4003:    check Inst[29:25] == 0x0
  OPC_CheckField, 5, 8, 0,                   // 4007:    check Inst[12:5] == 0x0
  OPC_Decode, 214, 5, 34,                    // 4011:    decode to RETTrr using decoder 34
                                             // 4011:   }
  1, 0,                                      // 4015:   case 0x1: {
  OPC_CheckField, 25, 5, 0,                  // 4017:    check Inst[29:25] == 0x0
  OPC_Decode, 213, 5, 35,                    // 4021:    decode to RETTri using decoder 35
                                             // 4021:   }
                                             // 4021:   } // switch Inst[13]
                                             // 4021:  }
  58, 78,                                    // 4025:  case 0x3a: {
  OPC_SwitchField, 8, 6,                     // 4027:   switch Inst[13:8] {
  16, 14,                                    // 4030:   case 0x10: {
  OPC_CheckPredicate, 1,                     // 4032:    check predicate 1
  OPC_CheckField, 29, 1, 0,                  // 4034:    check Inst[29] == 0x0
  OPC_CheckField, 5, 3, 0,                   // 4038:    check Inst[7:5] == 0x0
  OPC_Decode, 202, 6, 80,                    // 4042:    decode to TXCCrr using decoder 80
                                             // 4042:   }
  32, 45,                                    // 4046:   case 0x20: {
  OPC_SwitchField, 0, 8,                     // 4048:    switch Inst[7:0] {
  1, 12,                                     // 4051:    case 0x1: {
  OPC_CheckField, 25, 5, 8,                  // 4053:     check Inst[29:25] == 0x8
  OPC_CheckField, 14, 5, 0,                  // 4057:     check Inst[18:14] == 0x0
  OPC_Decode, 180, 6, 7,                     // 4061:     decode to TA1 using decoder 7
                                             // 4061:    }
  3, 12,                                     // 4065:    case 0x3: {
  OPC_CheckField, 25, 5, 8,                  // 4067:     check Inst[29:25] == 0x8
  OPC_CheckField, 14, 5, 0,                  // 4071:     check Inst[18:14] == 0x0
  OPC_Decode, 181, 6, 7,                     // 4075:     decode to TA3 using decoder 7
                                             // 4075:    }
  5, 0,                                      // 4079:    case 0x5: {
  OPC_CheckField, 25, 5, 8,                  // 4081:     check Inst[29:25] == 0x8
  OPC_CheckField, 14, 5, 0,                  // 4085:     check Inst[18:14] == 0x0
  OPC_Decode, 182, 6, 7,                     // 4089:     decode to TA5 using decoder 7
                                             // 4089:    }
                                             // 4089:    } // switch Inst[7:0]
                                             // 4089:   }
  48, 0,                                     // 4093:   case 0x30: {
  OPC_CheckPredicate, 1,                     // 4095:    check predicate 1
  OPC_CheckField, 29, 1, 0,                  // 4097:    check Inst[29] == 0x0
  OPC_Decode, 201, 6, 81,                    // 4101:    decode to TXCCri using decoder 81
                                             // 4101:   }
                                             // 4101:   } // switch Inst[13:8]
                                             // 4101:  }
  59, 41,                                    // 4105:  case 0x3b: {
  OPC_SwitchField, 13, 1,                    // 4107:   switch Inst[13] {
  0, 26,                                     // 4110:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4112:    check Inst[12:5] == 0x0
  OPC_CheckField, 25, 5, 0,                  // 4116:    check Inst[29:25] == 0x0
  OPC_Scope, 12,                             // 4120:    try {
  OPC_CheckField, 0, 5, 0,                   // 4122:     check Inst[4:0] == 0x0
  OPC_CheckField, 14, 5, 0,                  // 4126:     check Inst[18:14] == 0x0
  OPC_Decode, 236, 3, 7,                     // 4130:     decode to FLUSH using decoder 7
                                             // 4130:    } else try {
  OPC_Decode, 239, 3, 34,                    // 4134:     decode to FLUSHrr using decoder 34
                                             // 4134:    }
                                             // 4134:   }
  1, 0,                                      // 4138:   case 0x1: {
  OPC_CheckField, 25, 5, 0,                  // 4140:    check Inst[29:25] == 0x0
  OPC_Decode, 238, 3, 35,                    // 4144:    decode to FLUSHri using decoder 35
                                             // 4144:   }
                                             // 4144:   } // switch Inst[13]
                                             // 4144:  }
  60, 19,                                    // 4148:  case 0x3c: {
  OPC_SwitchField, 13, 1,                    // 4150:   switch Inst[13] {
  0, 8,                                      // 4153:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4155:    check Inst[12:5] == 0x0
  OPC_Decode, 217, 5, 11,                    // 4159:    decode to SAVErr using decoder 11
                                             // 4159:   }
  1, 0,                                      // 4163:   case 0x1: {
  OPC_Decode, 216, 5, 12,                    // 4165:    decode to SAVEri using decoder 12
                                             // 4165:   }
                                             // 4165:   } // switch Inst[13]
                                             // 4165:  }
  61, 19,                                    // 4169:  case 0x3d: {
  OPC_SwitchField, 13, 1,                    // 4171:   switch Inst[13] {
  0, 8,                                      // 4174:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4176:    check Inst[12:5] == 0x0
  OPC_Decode, 209, 5, 11,                    // 4180:    decode to RESTORErr using decoder 11
                                             // 4180:   }
  1, 0,                                      // 4184:   case 0x1: {
  OPC_Decode, 208, 5, 12,                    // 4186:    decode to RESTOREri using decoder 12
                                             // 4186:   }
                                             // 4186:   } // switch Inst[13]
                                             // 4186:  }
  62, 56,                                    // 4190:  case 0x3e: {
  OPC_SwitchField, 13, 1,                    // 4192:   switch Inst[13] {
  0, 45,                                     // 4195:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4197:    check Inst[12:5] == 0x0
  OPC_Scope, 35,                             // 4201:    try {
  OPC_SwitchField, 25, 5,                    // 4203:     switch Inst[29:25] {
  0, 14,                                     // 4206:     case 0x0: {
  OPC_CheckPredicate, 0,                     // 4208:      check predicate 0
  OPC_CheckField, 14, 5, 0,                  // 4210:      check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 4214:      check Inst[4:0] == 0x0
  OPC_Decode, 173, 3, 7,                     // 4218:      decode to DONE using decoder 7
                                             // 4218:     }
  1, 0,                                      // 4222:     case 0x1: {
  OPC_CheckPredicate, 0,                     // 4224:      check predicate 0
  OPC_CheckField, 14, 5, 0,                  // 4226:      check Inst[18:14] == 0x0
  OPC_CheckField, 0, 5, 0,                   // 4230:      check Inst[4:0] == 0x0
  OPC_Decode, 212, 5, 7,                     // 4234:      decode to RETRY using decoder 7
                                             // 4234:     }
                                             // 4234:     } // switch Inst[29:25]
                                             // 4234:    } else try {
  OPC_Decode, 210, 6, 11,                    // 4238:     decode to UMACrr using decoder 11
                                             // 4238:    }
                                             // 4238:   }
  1, 0,                                      // 4242:   case 0x1: {
  OPC_Decode, 209, 6, 12,                    // 4244:    decode to UMACri using decoder 12
                                             // 4244:   }
                                             // 4244:   } // switch Inst[13]
                                             // 4244:  }
  63, 0,                                     // 4248:  case 0x3f: {
  OPC_SwitchField, 13, 1,                    // 4250:   switch Inst[13] {
  0, 8,                                      // 4253:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4255:    check Inst[12:5] == 0x0
  OPC_Decode, 236, 5, 11,                    // 4259:    decode to SMACrr using decoder 11
                                             // 4259:   }
  1, 0,                                      // 4263:   case 0x1: {
  OPC_Decode, 235, 5, 12,                    // 4265:    decode to SMACri using decoder 12
                                             // 4265:   }
                                             // 4265:   } // switch Inst[13]
                                             // 4265:  }
                                             // 4265:  } // switch Inst[24:19]
                                             // 4265: }
  3, 0,                                      // 4269: case 0x3: {
  OPC_SwitchField, 19, 6,                    // 4271:  switch Inst[24:19] {
  0, 19,                                     // 4274:  case 0x0: {
  OPC_SwitchField, 13, 1,                    // 4276:   switch Inst[13] {
  0, 8,                                      // 4279:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4281:    check Inst[12:5] == 0x0
  OPC_Decode, 157, 5, 11,                    // 4285:    decode to LDrr using decoder 11
                                             // 4285:   }
  1, 0,                                      // 4289:   case 0x1: {
  OPC_Decode, 156, 5, 12,                    // 4291:    decode to LDri using decoder 12
                                             // 4291:   }
                                             // 4291:   } // switch Inst[13]
                                             // 4291:  }
  1, 19,                                     // 4295:  case 0x1: {
  OPC_SwitchField, 13, 1,                    // 4297:   switch Inst[13] {
  0, 8,                                      // 4300:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4302:    check Inst[12:5] == 0x0
  OPC_Decode, 145, 5, 11,                    // 4306:    decode to LDUBrr using decoder 11
                                             // 4306:   }
  1, 0,                                      // 4310:   case 0x1: {
  OPC_Decode, 144, 5, 12,                    // 4312:    decode to LDUBri using decoder 12
                                             // 4312:   }
                                             // 4312:   } // switch Inst[13]
                                             // 4312:  }
  2, 19,                                     // 4316:  case 0x2: {
  OPC_SwitchField, 13, 1,                    // 4318:   switch Inst[13] {
  0, 8,                                      // 4321:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4323:    check Inst[12:5] == 0x0
  OPC_Decode, 149, 5, 11,                    // 4327:    decode to LDUHrr using decoder 11
                                             // 4327:   }
  1, 0,                                      // 4331:   case 0x1: {
  OPC_Decode, 148, 5, 12,                    // 4333:    decode to LDUHri using decoder 12
                                             // 4333:   }
                                             // 4333:   } // switch Inst[13]
                                             // 4333:  }
  3, 19,                                     // 4337:  case 0x3: {
  OPC_SwitchField, 13, 1,                    // 4339:   switch Inst[13] {
  0, 8,                                      // 4342:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4344:    check Inst[12:5] == 0x0
  OPC_Decode, 243, 4, 82,                    // 4348:    decode to LDDrr using decoder 82
                                             // 4348:   }
  1, 0,                                      // 4352:   case 0x1: {
  OPC_Decode, 242, 4, 83,                    // 4354:    decode to LDDri using decoder 83
                                             // 4354:   }
                                             // 4354:   } // switch Inst[13]
                                             // 4354:  }
  4, 19,                                     // 4358:  case 0x4: {
  OPC_SwitchField, 13, 1,                    // 4360:   switch Inst[13] {
  0, 8,                                      // 4363:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4365:    check Inst[12:5] == 0x0
  OPC_Decode, 167, 6, 84,                    // 4369:    decode to STrr using decoder 84
                                             // 4369:   }
  1, 0,                                      // 4373:   case 0x1: {
  OPC_Decode, 166, 6, 85,                    // 4375:    decode to STri using decoder 85
                                             // 4375:   }
                                             // 4375:   } // switch Inst[13]
                                             // 4375:  }
  5, 19,                                     // 4379:  case 0x5: {
  OPC_SwitchField, 13, 1,                    // 4381:   switch Inst[13] {
  0, 8,                                      // 4384:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4386:    check Inst[12:5] == 0x0
  OPC_Decode, 255, 5, 84,                    // 4390:    decode to STBrr using decoder 84
                                             // 4390:   }
  1, 0,                                      // 4394:   case 0x1: {
  OPC_Decode, 254, 5, 85,                    // 4396:    decode to STBri using decoder 85
                                             // 4396:   }
                                             // 4396:   } // switch Inst[13]
                                             // 4396:  }
  6, 19,                                     // 4400:  case 0x6: {
  OPC_SwitchField, 13, 1,                    // 4402:   switch Inst[13] {
  0, 8,                                      // 4405:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4407:    check Inst[12:5] == 0x0
  OPC_Decode, 155, 6, 84,                    // 4411:    decode to STHrr using decoder 84
                                             // 4411:   }
  1, 0,                                      // 4415:   case 0x1: {
  OPC_Decode, 154, 6, 85,                    // 4417:    decode to STHri using decoder 85
                                             // 4417:   }
                                             // 4417:   } // switch Inst[13]
                                             // 4417:  }
  7, 19,                                     // 4421:  case 0x7: {
  OPC_SwitchField, 13, 1,                    // 4423:   switch Inst[13] {
  0, 8,                                      // 4426:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4428:    check Inst[12:5] == 0x0
  OPC_Decode, 145, 6, 86,                    // 4432:    decode to STDrr using decoder 86
                                             // 4432:   }
  1, 0,                                      // 4436:   case 0x1: {
  OPC_Decode, 144, 6, 87,                    // 4438:    decode to STDri using decoder 87
                                             // 4438:   }
                                             // 4438:   } // switch Inst[13]
                                             // 4438:  }
  8, 23,                                     // 4442:  case 0x8: {
  OPC_SwitchField, 13, 1,                    // 4444:   switch Inst[13] {
  0, 10,                                     // 4447:   case 0x0: {
  OPC_CheckPredicate, 1,                     // 4449:    check predicate 1
  OPC_CheckField, 5, 8, 0,                   // 4451:    check Inst[12:5] == 0x0
  OPC_Decode, 141, 5, 88,                    // 4455:    decode to LDSWrr using decoder 88
                                             // 4455:   }
  1, 0,                                      // 4459:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 4461:    check predicate 1
  OPC_Decode, 140, 5, 89,                    // 4463:    decode to LDSWri using decoder 89
                                             // 4463:   }
                                             // 4463:   } // switch Inst[13]
                                             // 4463:  }
  9, 19,                                     // 4467:  case 0x9: {
  OPC_SwitchField, 13, 1,                    // 4469:   switch Inst[13] {
  0, 8,                                      // 4472:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4474:    check Inst[12:5] == 0x0
  OPC_Decode, 129, 5, 11,                    // 4478:    decode to LDSBrr using decoder 11
                                             // 4478:   }
  1, 0,                                      // 4482:   case 0x1: {
  OPC_Decode, 128, 5, 12,                    // 4484:    decode to LDSBri using decoder 12
                                             // 4484:   }
                                             // 4484:   } // switch Inst[13]
                                             // 4484:  }
  10, 19,                                    // 4488:  case 0xa: {
  OPC_SwitchField, 13, 1,                    // 4490:   switch Inst[13] {
  0, 8,                                      // 4493:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4495:    check Inst[12:5] == 0x0
  OPC_Decode, 133, 5, 11,                    // 4499:    decode to LDSHrr using decoder 11
                                             // 4499:   }
  1, 0,                                      // 4503:   case 0x1: {
  OPC_Decode, 132, 5, 12,                    // 4505:    decode to LDSHri using decoder 12
                                             // 4505:   }
                                             // 4505:   } // switch Inst[13]
                                             // 4505:  }
  11, 23,                                    // 4509:  case 0xb: {
  OPC_SwitchField, 13, 1,                    // 4511:   switch Inst[13] {
  0, 10,                                     // 4514:   case 0x0: {
  OPC_CheckPredicate, 1,                     // 4516:    check predicate 1
  OPC_CheckField, 5, 8, 0,                   // 4518:    check Inst[12:5] == 0x0
  OPC_Decode, 155, 5, 88,                    // 4522:    decode to LDXrr using decoder 88
                                             // 4522:   }
  1, 0,                                      // 4526:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 4528:    check predicate 1
  OPC_Decode, 154, 5, 89,                    // 4530:    decode to LDXri using decoder 89
                                             // 4530:   }
                                             // 4530:   } // switch Inst[13]
                                             // 4530:  }
  13, 19,                                    // 4534:  case 0xd: {
  OPC_SwitchField, 13, 1,                    // 4536:   switch Inst[13] {
  0, 8,                                      // 4539:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4541:    check Inst[12:5] == 0x0
  OPC_Decode, 137, 5, 11,                    // 4545:    decode to LDSTUBrr using decoder 11
                                             // 4545:   }
  1, 0,                                      // 4549:   case 0x1: {
  OPC_Decode, 136, 5, 12,                    // 4551:    decode to LDSTUBri using decoder 12
                                             // 4551:   }
                                             // 4551:   } // switch Inst[13]
                                             // 4551:  }
  14, 23,                                    // 4555:  case 0xe: {
  OPC_SwitchField, 13, 1,                    // 4557:   switch Inst[13] {
  0, 10,                                     // 4560:   case 0x0: {
  OPC_CheckPredicate, 1,                     // 4562:    check predicate 1
  OPC_CheckField, 5, 8, 0,                   // 4564:    check Inst[12:5] == 0x0
  OPC_Decode, 165, 6, 90,                    // 4568:    decode to STXrr using decoder 90
                                             // 4568:   }
  1, 0,                                      // 4572:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 4574:    check predicate 1
  OPC_Decode, 164, 6, 91,                    // 4576:    decode to STXri using decoder 91
                                             // 4576:   }
                                             // 4576:   } // switch Inst[13]
                                             // 4576:  }
  15, 19,                                    // 4580:  case 0xf: {
  OPC_SwitchField, 13, 1,                    // 4582:   switch Inst[13] {
  0, 8,                                      // 4585:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4587:    check Inst[12:5] == 0x0
  OPC_Decode, 179, 6, 92,                    // 4591:    decode to SWAPrr using decoder 92
                                             // 4591:   }
  1, 0,                                      // 4595:   case 0x1: {
  OPC_Decode, 178, 6, 93,                    // 4597:    decode to SWAPri using decoder 93
                                             // 4597:   }
                                             // 4597:   } // switch Inst[13]
                                             // 4597:  }
  16, 17,                                    // 4601:  case 0x10: {
  OPC_SwitchField, 13, 1,                    // 4603:   switch Inst[13] {
  0, 4,                                      // 4606:   case 0x0: {
  OPC_Decode, 229, 4, 94,                    // 4608:    decode to LDArr using decoder 94
                                             // 4608:   }
  1, 0,                                      // 4612:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4614:    check predicate 0
  OPC_Decode, 228, 4, 12,                    // 4616:    decode to LDAri using decoder 12
                                             // 4616:   }
                                             // 4616:   } // switch Inst[13]
                                             // 4616:  }
  17, 17,                                    // 4620:  case 0x11: {
  OPC_SwitchField, 13, 1,                    // 4622:   switch Inst[13] {
  0, 4,                                      // 4625:   case 0x0: {
  OPC_Decode, 143, 5, 94,                    // 4627:    decode to LDUBArr using decoder 94
                                             // 4627:   }
  1, 0,                                      // 4631:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4633:    check predicate 0
  OPC_Decode, 142, 5, 12,                    // 4635:    decode to LDUBAri using decoder 12
                                             // 4635:   }
                                             // 4635:   } // switch Inst[13]
                                             // 4635:  }
  18, 17,                                    // 4639:  case 0x12: {
  OPC_SwitchField, 13, 1,                    // 4641:   switch Inst[13] {
  0, 4,                                      // 4644:   case 0x0: {
  OPC_Decode, 147, 5, 94,                    // 4646:    decode to LDUHArr using decoder 94
                                             // 4646:   }
  1, 0,                                      // 4650:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4652:    check predicate 0
  OPC_Decode, 146, 5, 12,                    // 4654:    decode to LDUHAri using decoder 12
                                             // 4654:   }
                                             // 4654:   } // switch Inst[13]
                                             // 4654:  }
  19, 17,                                    // 4658:  case 0x13: {
  OPC_SwitchField, 13, 1,                    // 4660:   switch Inst[13] {
  0, 4,                                      // 4663:   case 0x0: {
  OPC_Decode, 235, 4, 95,                    // 4665:    decode to LDDArr using decoder 95
                                             // 4665:   }
  1, 0,                                      // 4669:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4671:    check predicate 0
  OPC_Decode, 234, 4, 83,                    // 4673:    decode to LDDAri using decoder 83
                                             // 4673:   }
                                             // 4673:   } // switch Inst[13]
                                             // 4673:  }
  20, 17,                                    // 4677:  case 0x14: {
  OPC_SwitchField, 13, 1,                    // 4679:   switch Inst[13] {
  0, 4,                                      // 4682:   case 0x0: {
  OPC_Decode, 250, 5, 96,                    // 4684:    decode to STArr using decoder 96
                                             // 4684:   }
  1, 0,                                      // 4688:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4690:    check predicate 0
  OPC_Decode, 249, 5, 85,                    // 4692:    decode to STAri using decoder 85
                                             // 4692:   }
                                             // 4692:   } // switch Inst[13]
                                             // 4692:  }
  21, 17,                                    // 4696:  case 0x15: {
  OPC_SwitchField, 13, 1,                    // 4698:   switch Inst[13] {
  0, 4,                                      // 4701:   case 0x0: {
  OPC_Decode, 253, 5, 96,                    // 4703:    decode to STBArr using decoder 96
                                             // 4703:   }
  1, 0,                                      // 4707:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4709:    check predicate 0
  OPC_Decode, 252, 5, 85,                    // 4711:    decode to STBAri using decoder 85
                                             // 4711:   }
                                             // 4711:   } // switch Inst[13]
                                             // 4711:  }
  22, 17,                                    // 4715:  case 0x16: {
  OPC_SwitchField, 13, 1,                    // 4717:   switch Inst[13] {
  0, 4,                                      // 4720:   case 0x0: {
  OPC_Decode, 153, 6, 96,                    // 4722:    decode to STHArr using decoder 96
                                             // 4722:   }
  1, 0,                                      // 4726:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4728:    check predicate 0
  OPC_Decode, 152, 6, 85,                    // 4730:    decode to STHAri using decoder 85
                                             // 4730:   }
                                             // 4730:   } // switch Inst[13]
                                             // 4730:  }
  23, 17,                                    // 4734:  case 0x17: {
  OPC_SwitchField, 13, 1,                    // 4736:   switch Inst[13] {
  0, 4,                                      // 4739:   case 0x0: {
  OPC_Decode, 133, 6, 97,                    // 4741:    decode to STDArr using decoder 97
                                             // 4741:   }
  1, 0,                                      // 4745:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4747:    check predicate 0
  OPC_Decode, 132, 6, 87,                    // 4749:    decode to STDAri using decoder 87
                                             // 4749:   }
                                             // 4749:   } // switch Inst[13]
                                             // 4749:  }
  24, 19,                                    // 4753:  case 0x18: {
  OPC_SwitchField, 13, 1,                    // 4755:   switch Inst[13] {
  0, 6,                                      // 4758:   case 0x0: {
  OPC_CheckPredicate, 1,                     // 4760:    check predicate 1
  OPC_Decode, 139, 5, 98,                    // 4762:    decode to LDSWArr using decoder 98
                                             // 4762:   }
  1, 0,                                      // 4766:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 4768:    check predicate 1
  OPC_Decode, 138, 5, 89,                    // 4770:    decode to LDSWAri using decoder 89
                                             // 4770:   }
                                             // 4770:   } // switch Inst[13]
                                             // 4770:  }
  25, 17,                                    // 4774:  case 0x19: {
  OPC_SwitchField, 13, 1,                    // 4776:   switch Inst[13] {
  0, 4,                                      // 4779:   case 0x0: {
  OPC_Decode, 255, 4, 94,                    // 4781:    decode to LDSBArr using decoder 94
                                             // 4781:   }
  1, 0,                                      // 4785:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4787:    check predicate 0
  OPC_Decode, 254, 4, 12,                    // 4789:    decode to LDSBAri using decoder 12
                                             // 4789:   }
                                             // 4789:   } // switch Inst[13]
                                             // 4789:  }
  26, 17,                                    // 4793:  case 0x1a: {
  OPC_SwitchField, 13, 1,                    // 4795:   switch Inst[13] {
  0, 4,                                      // 4798:   case 0x0: {
  OPC_Decode, 131, 5, 94,                    // 4800:    decode to LDSHArr using decoder 94
                                             // 4800:   }
  1, 0,                                      // 4804:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4806:    check predicate 0
  OPC_Decode, 130, 5, 12,                    // 4808:    decode to LDSHAri using decoder 12
                                             // 4808:   }
                                             // 4808:   } // switch Inst[13]
                                             // 4808:  }
  27, 19,                                    // 4812:  case 0x1b: {
  OPC_SwitchField, 13, 1,                    // 4814:   switch Inst[13] {
  0, 6,                                      // 4817:   case 0x0: {
  OPC_CheckPredicate, 1,                     // 4819:    check predicate 1
  OPC_Decode, 151, 5, 98,                    // 4821:    decode to LDXArr using decoder 98
                                             // 4821:   }
  1, 0,                                      // 4825:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 4827:    check predicate 1
  OPC_Decode, 150, 5, 89,                    // 4829:    decode to LDXAri using decoder 89
                                             // 4829:   }
                                             // 4829:   } // switch Inst[13]
                                             // 4829:  }
  29, 17,                                    // 4833:  case 0x1d: {
  OPC_SwitchField, 13, 1,                    // 4835:   switch Inst[13] {
  0, 4,                                      // 4838:   case 0x0: {
  OPC_Decode, 135, 5, 94,                    // 4840:    decode to LDSTUBArr using decoder 94
                                             // 4840:   }
  1, 0,                                      // 4844:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4846:    check predicate 0
  OPC_Decode, 134, 5, 12,                    // 4848:    decode to LDSTUBAri using decoder 12
                                             // 4848:   }
                                             // 4848:   } // switch Inst[13]
                                             // 4848:  }
  30, 19,                                    // 4852:  case 0x1e: {
  OPC_SwitchField, 13, 1,                    // 4854:   switch Inst[13] {
  0, 6,                                      // 4857:   case 0x0: {
  OPC_CheckPredicate, 1,                     // 4859:    check predicate 1
  OPC_Decode, 161, 6, 99,                    // 4861:    decode to STXArr using decoder 99
                                             // 4861:   }
  1, 0,                                      // 4865:   case 0x1: {
  OPC_CheckPredicate, 1,                     // 4867:    check predicate 1
  OPC_Decode, 160, 6, 91,                    // 4869:    decode to STXAri using decoder 91
                                             // 4869:   }
                                             // 4869:   } // switch Inst[13]
                                             // 4869:  }
  31, 17,                                    // 4873:  case 0x1f: {
  OPC_SwitchField, 13, 1,                    // 4875:   switch Inst[13] {
  0, 4,                                      // 4878:   case 0x0: {
  OPC_Decode, 177, 6, 100,                   // 4880:    decode to SWAPArr using decoder 100
                                             // 4880:   }
  1, 0,                                      // 4884:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 4886:    check predicate 0
  OPC_Decode, 176, 6, 93,                    // 4888:    decode to SWAPAri using decoder 93
                                             // 4888:   }
                                             // 4888:   } // switch Inst[13]
                                             // 4888:  }
  32, 19,                                    // 4892:  case 0x20: {
  OPC_SwitchField, 13, 1,                    // 4894:   switch Inst[13] {
  0, 8,                                      // 4897:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4899:    check Inst[12:5] == 0x0
  OPC_Decode, 249, 4, 101,                   // 4903:    decode to LDFrr using decoder 101
                                             // 4903:   }
  1, 0,                                      // 4907:   case 0x1: {
  OPC_Decode, 248, 4, 102,                   // 4909:    decode to LDFri using decoder 102
                                             // 4909:   }
                                             // 4909:   } // switch Inst[13]
                                             // 4909:  }
  33, 49,                                    // 4913:  case 0x21: {
  OPC_SwitchField, 13, 1,                    // 4915:   switch Inst[13] {
  0, 25,                                     // 4918:   case 0x0: {
  OPC_SwitchField, 25, 5,                    // 4920:    switch Inst[29:25] {
  0, 8,                                      // 4923:    case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4925:     check Inst[12:5] == 0x0
  OPC_Decode, 247, 4, 34,                    // 4929:     decode to LDFSRrr using decoder 34
                                             // 4929:    }
  1, 0,                                      // 4933:    case 0x1: {
  OPC_CheckPredicate, 0,                     // 4935:     check predicate 0
  OPC_CheckField, 5, 8, 0,                   // 4937:     check Inst[12:5] == 0x0
  OPC_Decode, 153, 5, 34,                    // 4941:     decode to LDXFSRrr using decoder 34
                                             // 4941:    }
                                             // 4941:    } // switch Inst[29:25]
                                             // 4941:   }
  1, 0,                                      // 4945:   case 0x1: {
  OPC_SwitchField, 25, 5,                    // 4947:    switch Inst[29:25] {
  0, 4,                                      // 4950:    case 0x0: {
  OPC_Decode, 246, 4, 35,                    // 4952:     decode to LDFSRri using decoder 35
                                             // 4952:    }
  1, 0,                                      // 4956:    case 0x1: {
  OPC_CheckPredicate, 0,                     // 4958:     check predicate 0
  OPC_Decode, 152, 5, 35,                    // 4960:     decode to LDXFSRri using decoder 35
                                             // 4960:    }
                                             // 4960:    } // switch Inst[29:25]
                                             // 4960:   }
                                             // 4960:   } // switch Inst[13]
                                             // 4960:  }
  35, 19,                                    // 4964:  case 0x23: {
  OPC_SwitchField, 13, 1,                    // 4966:   switch Inst[13] {
  0, 8,                                      // 4969:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4971:    check Inst[12:5] == 0x0
  OPC_Decode, 241, 4, 103,                   // 4975:    decode to LDDFrr using decoder 103
                                             // 4975:   }
  1, 0,                                      // 4979:   case 0x1: {
  OPC_Decode, 240, 4, 104,                   // 4981:    decode to LDDFri using decoder 104
                                             // 4981:   }
                                             // 4981:   } // switch Inst[13]
                                             // 4981:  }
  36, 19,                                    // 4985:  case 0x24: {
  OPC_SwitchField, 13, 1,                    // 4987:   switch Inst[13] {
  0, 8,                                      // 4990:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 4992:    check Inst[12:5] == 0x0
  OPC_Decode, 151, 6, 105,                   // 4996:    decode to STFrr using decoder 105
                                             // 4996:   }
  1, 0,                                      // 5000:   case 0x1: {
  OPC_Decode, 150, 6, 106,                   // 5002:    decode to STFri using decoder 106
                                             // 5002:   }
                                             // 5002:   } // switch Inst[13]
                                             // 5002:  }
  37, 49,                                    // 5006:  case 0x25: {
  OPC_SwitchField, 13, 1,                    // 5008:   switch Inst[13] {
  0, 25,                                     // 5011:   case 0x0: {
  OPC_SwitchField, 25, 5,                    // 5013:    switch Inst[29:25] {
  0, 8,                                      // 5016:    case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 5018:     check Inst[12:5] == 0x0
  OPC_Decode, 149, 6, 34,                    // 5022:     decode to STFSRrr using decoder 34
                                             // 5022:    }
  1, 0,                                      // 5026:    case 0x1: {
  OPC_CheckPredicate, 0,                     // 5028:     check predicate 0
  OPC_CheckField, 5, 8, 0,                   // 5030:     check Inst[12:5] == 0x0
  OPC_Decode, 163, 6, 34,                    // 5034:     decode to STXFSRrr using decoder 34
                                             // 5034:    }
                                             // 5034:    } // switch Inst[29:25]
                                             // 5034:   }
  1, 0,                                      // 5038:   case 0x1: {
  OPC_SwitchField, 25, 5,                    // 5040:    switch Inst[29:25] {
  0, 4,                                      // 5043:    case 0x0: {
  OPC_Decode, 148, 6, 35,                    // 5045:     decode to STFSRri using decoder 35
                                             // 5045:    }
  1, 0,                                      // 5049:    case 0x1: {
  OPC_CheckPredicate, 0,                     // 5051:     check predicate 0
  OPC_Decode, 162, 6, 35,                    // 5053:     decode to STXFSRri using decoder 35
                                             // 5053:    }
                                             // 5053:    } // switch Inst[29:25]
                                             // 5053:   }
                                             // 5053:   } // switch Inst[13]
                                             // 5053:  }
  38, 27,                                    // 5057:  case 0x26: {
  OPC_SwitchField, 13, 1,                    // 5059:   switch Inst[13] {
  0, 12,                                     // 5062:   case 0x0: {
  OPC_CheckField, 25, 5, 0,                  // 5064:    check Inst[29:25] == 0x0
  OPC_CheckField, 5, 8, 0,                   // 5068:    check Inst[12:5] == 0x0
  OPC_Decode, 141, 6, 34,                    // 5072:    decode to STDFQrr using decoder 34
                                             // 5072:   }
  1, 0,                                      // 5076:   case 0x1: {
  OPC_CheckField, 25, 5, 0,                  // 5078:    check Inst[29:25] == 0x0
  OPC_Decode, 140, 6, 35,                    // 5082:    decode to STDFQri using decoder 35
                                             // 5082:   }
                                             // 5082:   } // switch Inst[13]
                                             // 5082:  }
  39, 19,                                    // 5086:  case 0x27: {
  OPC_SwitchField, 13, 1,                    // 5088:   switch Inst[13] {
  0, 8,                                      // 5091:   case 0x0: {
  OPC_CheckField, 5, 8, 0,                   // 5093:    check Inst[12:5] == 0x0
  OPC_Decode, 143, 6, 107,                   // 5097:    decode to STDFrr using decoder 107
                                             // 5097:   }
  1, 0,                                      // 5101:   case 0x1: {
  OPC_Decode, 142, 6, 108,                   // 5103:    decode to STDFri using decoder 108
                                             // 5103:   }
                                             // 5103:   } // switch Inst[13]
                                             // 5103:  }
  45, 23,                                    // 5107:  case 0x2d: {
  OPC_SwitchField, 13, 1,                    // 5109:   switch Inst[13] {
  0, 10,                                     // 5112:   case 0x0: {
  OPC_CheckPredicate, 0,                     // 5114:    check predicate 0
  OPC_CheckField, 5, 8, 0,                   // 5116:    check Inst[12:5] == 0x0
  OPC_Decode, 198, 5, 109,                   // 5120:    decode to PREFETCHr using decoder 109
                                             // 5120:   }
  1, 0,                                      // 5124:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 5126:    check predicate 0
  OPC_Decode, 197, 5, 110,                   // 5128:    decode to PREFETCHi using decoder 110
                                             // 5128:   }
                                             // 5128:   } // switch Inst[13]
                                             // 5128:  }
  49, 27,                                    // 5132:  case 0x31: {
  OPC_SwitchField, 13, 1,                    // 5134:   switch Inst[13] {
  0, 12,                                     // 5137:   case 0x0: {
  OPC_CheckField, 25, 5, 0,                  // 5139:    check Inst[29:25] == 0x0
  OPC_CheckField, 5, 8, 0,                   // 5143:    check Inst[12:5] == 0x0
  OPC_Decode, 231, 4, 34,                    // 5147:    decode to LDCSRrr using decoder 34
                                             // 5147:   }
  1, 0,                                      // 5151:   case 0x1: {
  OPC_CheckField, 25, 5, 0,                  // 5153:    check Inst[29:25] == 0x0
  OPC_Decode, 230, 4, 35,                    // 5157:    decode to LDCSRri using decoder 35
                                             // 5157:   }
                                             // 5157:   } // switch Inst[13]
                                             // 5157:  }
  53, 27,                                    // 5161:  case 0x35: {
  OPC_SwitchField, 13, 1,                    // 5163:   switch Inst[13] {
  0, 12,                                     // 5166:   case 0x0: {
  OPC_CheckField, 25, 5, 0,                  // 5168:    check Inst[29:25] == 0x0
  OPC_CheckField, 5, 8, 0,                   // 5172:    check Inst[12:5] == 0x0
  OPC_Decode, 129, 6, 34,                    // 5176:    decode to STCSRrr using decoder 34
                                             // 5176:   }
  1, 0,                                      // 5180:   case 0x1: {
  OPC_CheckField, 25, 5, 0,                  // 5182:    check Inst[29:25] == 0x0
  OPC_Decode, 128, 6, 35,                    // 5186:    decode to STCSRri using decoder 35
                                             // 5186:   }
                                             // 5186:   } // switch Inst[13]
                                             // 5186:  }
  54, 27,                                    // 5190:  case 0x36: {
  OPC_SwitchField, 13, 1,                    // 5192:   switch Inst[13] {
  0, 12,                                     // 5195:   case 0x0: {
  OPC_CheckField, 25, 5, 0,                  // 5197:    check Inst[29:25] == 0x0
  OPC_CheckField, 5, 8, 0,                   // 5201:    check Inst[12:5] == 0x0
  OPC_Decode, 135, 6, 34,                    // 5205:    decode to STDCQrr using decoder 34
                                             // 5205:   }
  1, 0,                                      // 5209:   case 0x1: {
  OPC_CheckField, 25, 5, 0,                  // 5211:    check Inst[29:25] == 0x0
  OPC_Decode, 134, 6, 35,                    // 5215:    decode to STDCQri using decoder 35
                                             // 5215:   }
                                             // 5215:   } // switch Inst[13]
                                             // 5215:  }
  60, 23,                                    // 5219:  case 0x3c: {
  OPC_SwitchField, 13, 1,                    // 5221:   switch Inst[13] {
  0, 6,                                      // 5224:   case 0x0: {
  OPC_CheckPredicate, 10,                    // 5226:    check predicate 10
  OPC_Decode, 156, 3, 111,                   // 5228:    decode to CASArr using decoder 111
                                             // 5228:   }
  1, 0,                                      // 5232:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 5234:    check predicate 0
  OPC_CheckField, 5, 8, 0,                   // 5236:    check Inst[12:5] == 0x0
  OPC_Decode, 155, 3, 92,                    // 5240:    decode to CASAri using decoder 92
                                             // 5240:   }
                                             // 5240:   } // switch Inst[13]
                                             // 5240:  }
  61, 19,                                    // 5244:  case 0x3d: {
  OPC_SwitchField, 13, 1,                    // 5246:   switch Inst[13] {
  0, 6,                                      // 5249:   case 0x0: {
  OPC_CheckPredicate, 0,                     // 5251:    check predicate 0
  OPC_Decode, 196, 5, 112,                   // 5253:    decode to PREFETCHAr using decoder 112
                                             // 5253:   }
  1, 0,                                      // 5257:   case 0x1: {
  OPC_CheckPredicate, 0,                     // 5259:    check predicate 0
  OPC_Decode, 195, 5, 110,                   // 5261:    decode to PREFETCHAi using decoder 110
                                             // 5261:   }
                                             // 5261:   } // switch Inst[13]
                                             // 5261:  }
  62, 0,                                     // 5265:  case 0x3e: {
  OPC_SwitchField, 13, 1,                    // 5267:   switch Inst[13] {
  0, 6,                                      // 5270:   case 0x0: {
  OPC_CheckPredicate, 11,                    // 5272:    check predicate 11
  OPC_Decode, 158, 3, 113,                   // 5274:    decode to CASXArr using decoder 113
                                             // 5274:   }
  1, 0,                                      // 5278:   case 0x1: {
  OPC_CheckPredicate, 11,                    // 5280:    check predicate 11
  OPC_CheckField, 5, 8, 0,                   // 5282:    check Inst[12:5] == 0x0
  OPC_Decode, 157, 3, 114,                   // 5286:    decode to CASXAri using decoder 114
                                             // 5286:   }
                                             // 5286:   } // switch Inst[13]
                                             // 5286:  }
                                             // 5286:  } // switch Inst[24:19]
                                             // 5286: }
                                             // 5286: } // switch Inst[31:30]
};
static const uint8_t DecoderTableSparcV832[148] = {
  OPC_SwitchField, 19, 6,                    //   0: switch Inst[24:19] {
  48, 27,                                    //   3: case 0x30: {
  OPC_SwitchField, 13, 1,                    //   5:  switch Inst[13] {
  0, 12,                                     //   8:  case 0x0: {
  OPC_CheckField, 30, 2, 3,                  //  10:   check Inst[31:30] == 0x3
  OPC_CheckField, 5, 8, 0,                   //  14:   check Inst[12:5] == 0x0
  OPC_Decode, 233, 4, 115,                   //  18:   decode to LDCrr using decoder 115
                                             //  18:  }
  1, 0,                                      //  22:  case 0x1: {
  OPC_CheckField, 30, 2, 3,                  //  24:   check Inst[31:30] == 0x3
  OPC_Decode, 232, 4, 116,                   //  28:   decode to LDCri using decoder 116
                                             //  28:  }
                                             //  28:  } // switch Inst[13]
                                             //  28: }
  51, 27,                                    //  32: case 0x33: {
  OPC_SwitchField, 13, 1,                    //  34:  switch Inst[13] {
  0, 12,                                     //  37:  case 0x0: {
  OPC_CheckField, 30, 2, 3,                  //  39:   check Inst[31:30] == 0x3
  OPC_CheckField, 5, 8, 0,                   //  43:   check Inst[12:5] == 0x0
  OPC_Decode, 237, 4, 117,                   //  47:   decode to LDDCrr using decoder 117
                                             //  47:  }
  1, 0,                                      //  51:  case 0x1: {
  OPC_CheckField, 30, 2, 3,                  //  53:   check Inst[31:30] == 0x3
  OPC_Decode, 236, 4, 118,                   //  57:   decode to LDDCri using decoder 118
                                             //  57:  }
                                             //  57:  } // switch Inst[13]
                                             //  57: }
  52, 27,                                    //  61: case 0x34: {
  OPC_SwitchField, 13, 1,                    //  63:  switch Inst[13] {
  0, 12,                                     //  66:  case 0x0: {
  OPC_CheckField, 30, 2, 3,                  //  68:   check Inst[31:30] == 0x3
  OPC_CheckField, 5, 8, 0,                   //  72:   check Inst[12:5] == 0x0
  OPC_Decode, 131, 6, 119,                   //  76:   decode to STCrr using decoder 119
                                             //  76:  }
  1, 0,                                      //  80:  case 0x1: {
  OPC_CheckField, 30, 2, 3,                  //  82:   check Inst[31:30] == 0x3
  OPC_Decode, 130, 6, 120,                   //  86:   decode to STCri using decoder 120
                                             //  86:  }
                                             //  86:  } // switch Inst[13]
                                             //  86: }
  55, 27,                                    //  90: case 0x37: {
  OPC_SwitchField, 13, 1,                    //  92:  switch Inst[13] {
  0, 12,                                     //  95:  case 0x0: {
  OPC_CheckField, 30, 2, 3,                  //  97:   check Inst[31:30] == 0x3
  OPC_CheckField, 5, 8, 0,                   // 101:   check Inst[12:5] == 0x0
  OPC_Decode, 137, 6, 121,                   // 105:   decode to STDCrr using decoder 121
                                             // 105:  }
  1, 0,                                      // 109:  case 0x1: {
  OPC_CheckField, 30, 2, 3,                  // 111:   check Inst[31:30] == 0x3
  OPC_Decode, 136, 6, 122,                   // 115:   decode to STDCri using decoder 122
                                             // 115:  }
                                             // 115:  } // switch Inst[13]
                                             // 115: }
  58, 0,                                     // 119: case 0x3a: {
  OPC_SwitchField, 8, 6,                     // 121:  switch Inst[13:8] {
  0, 12,                                     // 124:  case 0x0: {
  OPC_CheckField, 29, 3, 4,                  // 126:   check Inst[31:29] == 0x4
  OPC_CheckField, 5, 3, 0,                   // 130:   check Inst[7:5] == 0x0
  OPC_Decode, 196, 6, 80,                    // 134:   decode to TRAPrr using decoder 80
                                             // 134:  }
  32, 0,                                     // 138:  case 0x20: {
  OPC_CheckField, 29, 3, 4,                  // 140:   check Inst[31:29] == 0x4
  OPC_Decode, 195, 6, 81,                    // 144:   decode to TRAPri using decoder 81
                                             // 144:  }
                                             // 144:  } // switch Inst[13:8]
                                             // 144: }
                                             // 144: } // switch Inst[24:19]
};
static const uint8_t DecoderTableSparcV932[281] = {
  OPC_SwitchField, 19, 6,                    //   0: switch Inst[24:19] {
  34, 31,                                    //   3: case 0x22: {
  OPC_SwitchField, 13, 1,                    //   5:  switch Inst[13] {
  0, 14,                                     //   8:  case 0x0: {
  OPC_CheckPredicate, 0,                     //  10:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  //  12:   check Inst[31:30] == 0x3
  OPC_CheckField, 5, 8, 0,                   //  16:   check Inst[12:5] == 0x0
  OPC_Decode, 253, 4, 123,                   //  20:   decode to LDQFrr using decoder 123
                                             //  20:  }
  1, 0,                                      //  24:  case 0x1: {
  OPC_CheckPredicate, 0,                     //  26:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  //  28:   check Inst[31:30] == 0x3
  OPC_Decode, 252, 4, 124,                   //  32:   decode to LDQFri using decoder 124
                                             //  32:  }
                                             //  32:  } // switch Inst[13]
                                             //  32: }
  38, 31,                                    //  36: case 0x26: {
  OPC_SwitchField, 13, 1,                    //  38:  switch Inst[13] {
  0, 14,                                     //  41:  case 0x0: {
  OPC_CheckPredicate, 0,                     //  43:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  //  45:   check Inst[31:30] == 0x3
  OPC_CheckField, 5, 8, 0,                   //  49:   check Inst[12:5] == 0x0
  OPC_Decode, 159, 6, 125,                   //  53:   decode to STQFrr using decoder 125
                                             //  53:  }
  1, 0,                                      //  57:  case 0x1: {
  OPC_CheckPredicate, 0,                     //  59:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  //  61:   check Inst[31:30] == 0x3
  OPC_Decode, 158, 6, 126,                   //  65:   decode to STQFri using decoder 126
                                             //  65:  }
                                             //  65:  } // switch Inst[13]
                                             //  65: }
  48, 27,                                    //  69: case 0x30: {
  OPC_SwitchField, 13, 1,                    //  71:  switch Inst[13] {
  0, 10,                                     //  74:  case 0x0: {
  OPC_CheckPredicate, 0,                     //  76:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  //  78:   check Inst[31:30] == 0x3
  OPC_Decode, 245, 4, 127,                   //  82:   decode to LDFArr using decoder 127
                                             //  82:  }
  1, 0,                                      //  86:  case 0x1: {
  OPC_CheckPredicate, 0,                     //  88:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  //  90:   check Inst[31:30] == 0x3
  OPC_Decode, 244, 4, 102,                   //  94:   decode to LDFAri using decoder 102
                                             //  94:  }
                                             //  94:  } // switch Inst[13]
                                             //  94: }
  50, 28,                                    //  98: case 0x32: {
  OPC_SwitchField, 13, 1,                    // 100:  switch Inst[13] {
  0, 11,                                     // 103:  case 0x0: {
  OPC_CheckPredicate, 0,                     // 105:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  // 107:   check Inst[31:30] == 0x3
  OPC_Decode, 251, 4, 128, 1,                // 111:   decode to LDQFArr using decoder 128
                                             // 111:  }
  1, 0,                                      // 116:  case 0x1: {
  OPC_CheckPredicate, 0,                     // 118:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  // 120:   check Inst[31:30] == 0x3
  OPC_Decode, 250, 4, 124,                   // 124:   decode to LDQFAri using decoder 124
                                             // 124:  }
                                             // 124:  } // switch Inst[13]
                                             // 124: }
  51, 28,                                    // 128: case 0x33: {
  OPC_SwitchField, 13, 1,                    // 130:  switch Inst[13] {
  0, 11,                                     // 133:  case 0x0: {
  OPC_CheckPredicate, 0,                     // 135:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  // 137:   check Inst[31:30] == 0x3
  OPC_Decode, 239, 4, 129, 1,                // 141:   decode to LDDFArr using decoder 129
                                             // 141:  }
  1, 0,                                      // 146:  case 0x1: {
  OPC_CheckPredicate, 0,                     // 148:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  // 150:   check Inst[31:30] == 0x3
  OPC_Decode, 238, 4, 104,                   // 154:   decode to LDDFAri using decoder 104
                                             // 154:  }
                                             // 154:  } // switch Inst[13]
                                             // 154: }
  52, 28,                                    // 158: case 0x34: {
  OPC_SwitchField, 13, 1,                    // 160:  switch Inst[13] {
  0, 11,                                     // 163:  case 0x0: {
  OPC_CheckPredicate, 0,                     // 165:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  // 167:   check Inst[31:30] == 0x3
  OPC_Decode, 147, 6, 130, 1,                // 171:   decode to STFArr using decoder 130
                                             // 171:  }
  1, 0,                                      // 176:  case 0x1: {
  OPC_CheckPredicate, 0,                     // 178:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  // 180:   check Inst[31:30] == 0x3
  OPC_Decode, 146, 6, 106,                   // 184:   decode to STFAri using decoder 106
                                             // 184:  }
                                             // 184:  } // switch Inst[13]
                                             // 184: }
  54, 28,                                    // 188: case 0x36: {
  OPC_SwitchField, 13, 1,                    // 190:  switch Inst[13] {
  0, 11,                                     // 193:  case 0x0: {
  OPC_CheckPredicate, 0,                     // 195:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  // 197:   check Inst[31:30] == 0x3
  OPC_Decode, 157, 6, 131, 1,                // 201:   decode to STQFArr using decoder 131
                                             // 201:  }
  1, 0,                                      // 206:  case 0x1: {
  OPC_CheckPredicate, 0,                     // 208:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  // 210:   check Inst[31:30] == 0x3
  OPC_Decode, 156, 6, 126,                   // 214:   decode to STQFAri using decoder 126
                                             // 214:  }
                                             // 214:  } // switch Inst[13]
                                             // 214: }
  55, 28,                                    // 218: case 0x37: {
  OPC_SwitchField, 13, 1,                    // 220:  switch Inst[13] {
  0, 11,                                     // 223:  case 0x0: {
  OPC_CheckPredicate, 0,                     // 225:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  // 227:   check Inst[31:30] == 0x3
  OPC_Decode, 139, 6, 132, 1,                // 231:   decode to STDFArr using decoder 132
                                             // 231:  }
  1, 0,                                      // 236:  case 0x1: {
  OPC_CheckPredicate, 0,                     // 238:   check predicate 0
  OPC_CheckField, 30, 2, 3,                  // 240:   check Inst[31:30] == 0x3
  OPC_Decode, 138, 6, 108,                   // 244:   decode to STDFAri using decoder 108
                                             // 244:  }
                                             // 244:  } // switch Inst[13]
                                             // 244: }
  58, 0,                                     // 248: case 0x3a: {
  OPC_SwitchField, 8, 6,                     // 250:  switch Inst[13:8] {
  0, 14,                                     // 253:  case 0x0: {
  OPC_CheckPredicate, 0,                     // 255:   check predicate 0
  OPC_CheckField, 29, 3, 4,                  // 257:   check Inst[31:29] == 0x4
  OPC_CheckField, 5, 3, 0,                   // 261:   check Inst[7:5] == 0x0
  OPC_Decode, 190, 6, 80,                    // 265:   decode to TICCrr using decoder 80
                                             // 265:  }
  32, 0,                                     // 269:  case 0x20: {
  OPC_CheckPredicate, 0,                     // 271:   check predicate 0
  OPC_CheckField, 29, 3, 4,                  // 273:   check Inst[31:29] == 0x4
  OPC_Decode, 189, 6, 81,                    // 277:   decode to TICCri using decoder 81
                                             // 277:  }
                                             // 277:  } // switch Inst[13:8]
                                             // 277: }
                                             // 277: } // switch Inst[24:19]
};
// Handling 133 cases.
template <typename InsnType>
static DecodeStatus decodeToMCInst(unsigned Idx, DecodeStatus S, InsnType insn, MCInst &MI, uint64_t Address, const MCDisassembler *Decoder, bool &DecodeComplete) {
  DecodeComplete = true;
  using TmpType = std::conditional_t<std::is_integral<InsnType>::value, InsnType, uint64_t>;
  TmpType tmp;
  switch (Idx) {
  default: llvm_unreachable("Invalid decoder index!");
  case 0:
    tmp = fieldFromInstruction(insn, 0, 22);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 1:
    tmp = fieldFromInstruction(insn, 0, 19);
    if (!Check(S, DecodeDisp<19>(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 2:
    tmp = fieldFromInstruction(insn, 0, 22);
    if (!Check(S, DecodeDisp<22>(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 3:
    tmp = fieldFromInstruction(insn, 0, 22);
    if (!Check(S, DecodeDisp<22>(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 4:
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 0, 14);
    tmp |= fieldFromInstruction(insn, 20, 2) << 14;
    if (!Check(S, DecodeDisp<16>(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 3);
    MI.addOperand(MCOperand::createImm(tmp));
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 5:
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 5, 8);
    tmp |= fieldFromInstruction(insn, 19, 2) << 8;
    if (!Check(S, DecodeDisp<10>(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 25, 3);
    tmp |= fieldFromInstruction(insn, 29, 1) << 3;
    MI.addOperand(MCOperand::createImm(tmp));
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 6:
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 5, 8);
    tmp |= fieldFromInstruction(insn, 19, 2) << 8;
    if (!Check(S, DecodeDisp<10>(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = 0x0;
    tmp |= fieldFromInstruction(insn, 25, 3);
    tmp |= fieldFromInstruction(insn, 29, 1) << 3;
    MI.addOperand(MCOperand::createImm(tmp));
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeSIMM5(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 7:
    return S;
  case 8:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 22);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 9:
    tmp = fieldFromInstruction(insn, 0, 19);
    if (!Check(S, DecodeDisp<19>(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    tmp = fieldFromInstruction(insn, 20, 2);
    if (!Check(S, DecodeFCCRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 10:
    tmp = fieldFromInstruction(insn, 0, 30);
    if (!Check(S, DecodeCall(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 11:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 12:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 13:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 14:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 15:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 9, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 16:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 9, 5);
    if (!Check(S, DecodeSIMM5(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 17:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 18:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 6);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 19:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 6);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 20:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeASRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 21:
    tmp = fieldFromInstruction(insn, 0, 13);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 22:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 23:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodePRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 24:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 25:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 11, 2);
    if (!Check(S, DecodeFCCRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 26:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 11);
    MI.addOperand(MCOperand::createImm(tmp));
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 27:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 11, 2);
    if (!Check(S, DecodeFCCRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 11);
    MI.addOperand(MCOperand::createImm(tmp));
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 28:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 29:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 10, 3);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 30:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 10);
    MI.addOperand(MCOperand::createImm(tmp));
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 10, 3);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 31:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeASRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 32:
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 33:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeASRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 34:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 35:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 36:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodePRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 37:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodePRRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 38:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 39:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 40:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 41:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 42:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 43:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 44:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 45:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 46:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 47:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 48:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 49:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 50:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 51:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 52:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 53:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 11, 2);
    if (!Check(S, DecodeFCCRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 54:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 55:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 11, 2);
    if (!Check(S, DecodeFCCRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 56:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 57:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 11, 2);
    if (!Check(S, DecodeFCCRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 58:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 10, 3);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 59:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 10, 3);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 60:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 10, 3);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 61:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFCCRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 62:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFCCRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 63:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFCCRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 64:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 65:
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 66:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 67:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 68:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 69:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 70:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 71:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 72:
    tmp = fieldFromInstruction(insn, 0, 3);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 73:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 74:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 75:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 76:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 77:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeSIMM5(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 78:
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeSIMM5(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 79:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 9, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 80:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 81:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    tmp = fieldFromInstruction(insn, 25, 4);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 82:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntPairRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 83:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntPairRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 84:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 85:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 86:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntPairRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 87:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntPairRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 88:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 89:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 90:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 91:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 92:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 93:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 94:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 95:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntPairRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 96:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 97:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntPairRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 98:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 99:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 100:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 101:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 102:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 103:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 104:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 105:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 106:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 107:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 108:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 109:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 110:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 111:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 112:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    tmp = fieldFromInstruction(insn, 25, 5);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 113:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 114:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeI64RegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 115:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeCoprocRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 116:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeCoprocRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 117:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeCoprocPairRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 118:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeCoprocPairRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 119:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeCoprocRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 120:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeCoprocRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 121:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeCoprocPairRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 122:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeCoprocPairRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 123:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 124:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 125:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 126:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 13);
    if (!Check(S, DecodeSIMM13(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    return S;
  case 127:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 128:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 129:
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 130:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 131:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeQFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  case 132:
    tmp = fieldFromInstruction(insn, 14, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 0, 5);
    if (!Check(S, DecodeIntRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 25, 5);
    if (!Check(S, DecodeDFPRegsRegisterClass(MI, tmp, Address, Decoder))) { return MCDisassembler::Fail; }
    tmp = fieldFromInstruction(insn, 5, 8);
    MI.addOperand(MCOperand::createImm(tmp));
    return S;
  }
}
static bool checkDecoderPredicate(unsigned Idx, const FeatureBitset &FB) {
  switch (Idx) {
  default: llvm_unreachable("Invalid index!");
  case 0:
    return FB[Sparc::FeatureV9];
  case 1:
    return FB[Sparc::Feature64Bit];
  case 2:
    return FB[Sparc::FeatureOSA2011];
  case 3:
    return FB[Sparc::FeatureCrypto];
  case 4:
    return FB[Sparc::FeaturePWRPSR];
  case 5:
    return FB[Sparc::FeatureUA2005];
  case 6:
    return FB[Sparc::FeatureVIS3];
  case 7:
    return FB[Sparc::FeatureVIS];
  case 8:
    return FB[Sparc::FeatureVIS2];
  case 9:
    return FB[Sparc::FeatureUA2007];
  case 10:
    return FB[Sparc::LeonCASA] || FB[Sparc::FeatureV9];
  case 11:
    return FB[Sparc::Feature64Bit] && FB[Sparc::FeatureV9];
  }
}


template <typename InsnType>
static DecodeStatus decodeInstruction(const uint8_t DecodeTable[], MCInst &MI,
                                      InsnType insn, uint64_t Address,
                                      const MCDisassembler *DisAsm,
                                      const MCSubtargetInfo &STI) {
  const FeatureBitset &Bits = STI.getFeatureBits();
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
    case OPC_CheckPredicate: {
      // Decode the Predicate Index value.
      unsigned PIdx = decodeULEB128AndIncUnsafe(Ptr);
      // Check the predicate.
      bool Failed = !checkDecoderPredicate(PIdx, Bits);

      LLVM_DEBUG(dbgs() << Loc << ": OPC_CheckPredicate(" << PIdx << "): "
                        << (Failed ? "FAIL, " : "PASS\n"););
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
