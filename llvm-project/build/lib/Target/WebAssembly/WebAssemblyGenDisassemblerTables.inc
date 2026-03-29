/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|*  * WebAssembly Disassembler                                                *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/


#include "MCTargetDesc/WebAssemblyMCTargetDesc.h"

namespace {
enum EntryType : uint8_t { ET_Unused, ET_Prefix, ET_Instruction };

struct WebAssemblyInstruction {
  uint16_t Opcode;
  EntryType ET;
  uint8_t NumOperands;
  uint16_t OperandStart;
};
} // end anonymous namespace

constexpr WebAssemblyInstruction InstructionTable0[] = {
  // 0x0: unreachable
  { 1876, ET_Instruction, 0, 0  },
  // 0x1: nop
  { 1542, ET_Instruction, 0, 0  },
  // 0x2: block   	$sig
  { 704, ET_Instruction, 1, 0  },
  // 0x3: loop    	$sig
  { 1342, ET_Instruction, 1, 0  },
  // 0x4: if    	$sig
  { 1124, ET_Instruction, 1, 0  },
  // 0x5: else
  { 832, ET_Instruction, 0, 0  },
  // 0x6: try     	$sig
  { 1872, ET_Instruction, 1, 0  },
  // 0x7: catch   	$tag
  { 727, ET_Instruction, 1, 1  },
  // 0x8: throw   	$tag
  { 1860, ET_Instruction, 1, 1  },
  // 0x9: rethrow 	$ehpad
  { 1620, ET_Instruction, 1, 2  },
  // 0xa: throw_ref
  { 1859, ET_Instruction, 0, 0  },
  // 0xb: end
  { 842, ET_Instruction, 0, 0  },
  // 0xc: br      	$dst
  { 708, ET_Instruction, 1, 2  },
  // 0xd: br_if   	$dst
  { 707, ET_Instruction, 1, 2  },
  // 0xe: br_table 	$brl
  { 710, ET_Instruction, 1, 3  },
  // 0xf: return
  { 1622, ET_Instruction, 0, 0  },
  // 0x10: call	$callee
  { 718, ET_Instruction, 1, 4  },
  // 0x11: call_indirect	$type, $table
  { 717, ET_Instruction, 2, 5  },
  // 0x12: return_call	$callee
  { 1626, ET_Instruction, 1, 4  },
  // 0x13: return_call_indirect	$type, $table
  { 1625, ET_Instruction, 2, 5  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x18: delegate 	 $dst
  { 794, ET_Instruction, 1, 2  },
  // 0x19: catch_all
  { 722, ET_Instruction, 0, 0  },
  // 0x1a: drop
  { 816, ET_Instruction, 0, 0  },
  // 0x1b: f32.select
  { 1640, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x1f: try_table 	$sig $cal
  { 1874, ET_Instruction, 2, 7  },
  // 0x20: local.get	$local
  { 1294, ET_Instruction, 1, 9  },
  // 0x21: local.set	$local
  { 1310, ET_Instruction, 1, 9  },
  // 0x22: local.tee	$local
  { 1326, ET_Instruction, 1, 9  },
  // 0x23: global.get	$addr
  { 1000, ET_Instruction, 1, 10  },
  // 0x24: global.set	$addr
  { 1016, ET_Instruction, 1, 10  },
  // 0x25: table.get	$table
  { 1822, ET_Instruction, 1, 6  },
  // 0x26: table.set	$table
  { 1834, ET_Instruction, 1, 6  },
  { 0, ET_Unused, 0, 0  },
  // 0x28: i32.load	${off}${p2align}
  { 1258, ET_Instruction, 2, 11  },
  // 0x29: i64.load	${off}${p2align}
  { 1262, ET_Instruction, 2, 11  },
  // 0x2a: f32.load	${off}${p2align}
  { 1250, ET_Instruction, 2, 11  },
  // 0x2b: f64.load	${off}${p2align}
  { 1254, ET_Instruction, 2, 11  },
  // 0x2c: i32.load8_s	${off}${p2align}
  { 1206, ET_Instruction, 2, 11  },
  // 0x2d: i32.load8_u	${off}${p2align}
  { 1214, ET_Instruction, 2, 11  },
  // 0x2e: i32.load16_s	${off}${p2align}
  { 1170, ET_Instruction, 2, 11  },
  // 0x2f: i32.load16_u	${off}${p2align}
  { 1178, ET_Instruction, 2, 11  },
  // 0x30: i64.load8_s	${off}${p2align}
  { 1210, ET_Instruction, 2, 11  },
  // 0x31: i64.load8_u	${off}${p2align}
  { 1218, ET_Instruction, 2, 11  },
  // 0x32: i64.load16_s	${off}${p2align}
  { 1174, ET_Instruction, 2, 11  },
  // 0x33: i64.load16_u	${off}${p2align}
  { 1182, ET_Instruction, 2, 11  },
  // 0x34: i64.load32_s	${off}${p2align}
  { 1190, ET_Instruction, 2, 11  },
  // 0x35: i64.load32_u	${off}${p2align}
  { 1194, ET_Instruction, 2, 11  },
  // 0x36: i32.store	${off}${p2align}
  { 1754, ET_Instruction, 2, 11  },
  // 0x37: i64.store	${off}${p2align}
  { 1758, ET_Instruction, 2, 11  },
  // 0x38: f32.store	${off}${p2align}
  { 1746, ET_Instruction, 2, 11  },
  // 0x39: f64.store	${off}${p2align}
  { 1750, ET_Instruction, 2, 11  },
  // 0x3a: i32.store8	${off}${p2align}
  { 1734, ET_Instruction, 2, 11  },
  // 0x3b: i32.store16	${off}${p2align}
  { 1722, ET_Instruction, 2, 11  },
  // 0x3c: i64.store8	${off}${p2align}
  { 1738, ET_Instruction, 2, 11  },
  // 0x3d: i64.store16	${off}${p2align}
  { 1726, ET_Instruction, 2, 11  },
  // 0x3e: i64.store32	${off}${p2align}
  { 1730, ET_Instruction, 2, 11  },
  // 0x3f: memory.size	$flags
  { 1886, ET_Instruction, 1, 13  },
  // 0x40: memory.grow	$flags
  { 1884, ET_Instruction, 1, 13  },
  // 0x41: i32.const	$imm
  { 750, ET_Instruction, 1, 14  },
  // 0x42: i64.const	$imm
  { 752, ET_Instruction, 1, 15  },
  // 0x43: f32.const	$imm
  { 746, ET_Instruction, 1, 16  },
  // 0x44: f64.const	$imm
  { 748, ET_Instruction, 1, 17  },
  // 0x45: i32.eqz
  { 848, ET_Instruction, 0, 0  },
  // 0x46: i32.eq  
  { 864, ET_Instruction, 0, 0  },
  // 0x47: i32.ne  
  { 1526, ET_Instruction, 0, 0  },
  // 0x48: i32.lt_s
  { 1356, ET_Instruction, 0, 0  },
  // 0x49: i32.lt_u
  { 1368, ET_Instruction, 0, 0  },
  // 0x4a: i32.gt_s
  { 1044, ET_Instruction, 0, 0  },
  // 0x4b: i32.gt_u
  { 1056, ET_Instruction, 0, 0  },
  // 0x4c: i32.le_s
  { 1146, ET_Instruction, 0, 0  },
  // 0x4d: i32.le_u
  { 1158, ET_Instruction, 0, 0  },
  // 0x4e: i32.ge_s
  { 980, ET_Instruction, 0, 0  },
  // 0x4f: i32.ge_u
  { 992, ET_Instruction, 0, 0  },
  // 0x50: i64.eqz
  { 850, ET_Instruction, 0, 0  },
  // 0x51: i64.eq  
  { 868, ET_Instruction, 0, 0  },
  // 0x52: i64.ne  
  { 1530, ET_Instruction, 0, 0  },
  // 0x53: i64.lt_s
  { 1360, ET_Instruction, 0, 0  },
  // 0x54: i64.lt_u
  { 1372, ET_Instruction, 0, 0  },
  // 0x55: i64.gt_s
  { 1048, ET_Instruction, 0, 0  },
  // 0x56: i64.gt_u
  { 1060, ET_Instruction, 0, 0  },
  // 0x57: i64.le_s
  { 1150, ET_Instruction, 0, 0  },
  // 0x58: i64.le_u
  { 1162, ET_Instruction, 0, 0  },
  // 0x59: i64.ge_s
  { 984, ET_Instruction, 0, 0  },
  // 0x5a: i64.ge_u
  { 996, ET_Instruction, 0, 0  },
  // 0x5b: f32.eq  
  { 854, ET_Instruction, 0, 0  },
  // 0x5c: f32.ne  
  { 1516, ET_Instruction, 0, 0  },
  // 0x5d: f32.lt  
  { 1346, ET_Instruction, 0, 0  },
  // 0x5e: f32.gt  
  { 1034, ET_Instruction, 0, 0  },
  // 0x5f: f32.le  
  { 1136, ET_Instruction, 0, 0  },
  // 0x60: f32.ge  
  { 970, ET_Instruction, 0, 0  },
  // 0x61: f64.eq  
  { 858, ET_Instruction, 0, 0  },
  // 0x62: f64.ne  
  { 1520, ET_Instruction, 0, 0  },
  // 0x63: f64.lt  
  { 1350, ET_Instruction, 0, 0  },
  // 0x64: f64.gt  
  { 1038, ET_Instruction, 0, 0  },
  // 0x65: f64.le  
  { 1140, ET_Instruction, 0, 0  },
  // 0x66: f64.ge  
  { 974, ET_Instruction, 0, 0  },
  // 0x67: i32.clz 
  { 742, ET_Instruction, 0, 0  },
  // 0x68: i32.ctz 
  { 786, ET_Instruction, 0, 0  },
  // 0x69: i32.popcnt
  { 1564, ET_Instruction, 0, 0  },
  // 0x6a: i32.add 
  { 368, ET_Instruction, 0, 0  },
  // 0x6b: i32.sub 
  { 1794, ET_Instruction, 0, 0  },
  // 0x6c: i32.mul 
  { 1470, ET_Instruction, 0, 0  },
  // 0x6d: i32.div_s
  { 806, ET_Instruction, 0, 0  },
  // 0x6e: i32.div_u
  { 810, ET_Instruction, 0, 0  },
  // 0x6f: i32.rem_s
  { 1598, ET_Instruction, 0, 0  },
  // 0x70: i32.rem_u
  { 1602, ET_Instruction, 0, 0  },
  // 0x71: i32.and 
  { 401, ET_Instruction, 0, 0  },
  // 0x72: i32.or  
  { 1547, ET_Instruction, 0, 0  },
  // 0x73: i32.xor 
  { 1879, ET_Instruction, 0, 0  },
  // 0x74: i32.shl 
  { 1654, ET_Instruction, 0, 0  },
  // 0x75: i32.shr_s
  { 1666, ET_Instruction, 0, 0  },
  // 0x76: i32.shr_u
  { 1678, ET_Instruction, 0, 0  },
  // 0x77: i32.rotl
  { 1628, ET_Instruction, 0, 0  },
  // 0x78: i32.rotr
  { 1632, ET_Instruction, 0, 0  },
  // 0x79: i64.clz 
  { 744, ET_Instruction, 0, 0  },
  // 0x7a: i64.ctz 
  { 788, ET_Instruction, 0, 0  },
  // 0x7b: i64.popcnt
  { 1566, ET_Instruction, 0, 0  },
  // 0x7c: i64.add 
  { 372, ET_Instruction, 0, 0  },
  // 0x7d: i64.sub 
  { 1798, ET_Instruction, 0, 0  },
  // 0x7e: i64.mul 
  { 1474, ET_Instruction, 0, 0  },
  // 0x7f: i64.div_s
  { 808, ET_Instruction, 0, 0  },
  // 0x80: i64.div_u
  { 812, ET_Instruction, 0, 0  },
  // 0x81: i64.rem_s
  { 1600, ET_Instruction, 0, 0  },
  // 0x82: i64.rem_u
  { 1604, ET_Instruction, 0, 0  },
  // 0x83: i64.and 
  { 403, ET_Instruction, 0, 0  },
  // 0x84: i64.or  
  { 1549, ET_Instruction, 0, 0  },
  // 0x85: i64.xor 
  { 1881, ET_Instruction, 0, 0  },
  // 0x86: i64.shl 
  { 1658, ET_Instruction, 0, 0  },
  // 0x87: i64.shr_s
  { 1670, ET_Instruction, 0, 0  },
  // 0x88: i64.shr_u
  { 1682, ET_Instruction, 0, 0  },
  // 0x89: i64.rotl
  { 1630, ET_Instruction, 0, 0  },
  // 0x8a: i64.rotr
  { 1634, ET_Instruction, 0, 0  },
  // 0x8b: f32.abs 
  { 340, ET_Instruction, 0, 0  },
  // 0x8c: f32.neg 
  { 1498, ET_Instruction, 0, 0  },
  // 0x8d: f32.ceil
  { 734, ET_Instruction, 0, 0  },
  // 0x8e: f32.floor
  { 944, ET_Instruction, 0, 0  },
  // 0x8f: f32.trunc
  { 1864, ET_Instruction, 0, 0  },
  // 0x90: f32.nearest
  { 1488, ET_Instruction, 0, 0  },
  // 0x91: f32.sqrt
  { 1714, ET_Instruction, 0, 0  },
  // 0x92: f32.add 
  { 358, ET_Instruction, 0, 0  },
  // 0x93: f32.sub 
  { 1784, ET_Instruction, 0, 0  },
  // 0x94: f32.mul 
  { 1460, ET_Instruction, 0, 0  },
  // 0x95: f32.div 
  { 798, ET_Instruction, 0, 0  },
  // 0x96: f32.min 
  { 1438, ET_Instruction, 0, 0  },
  // 0x97: f32.max 
  { 1384, ET_Instruction, 0, 0  },
  // 0x98: f32.copysign
  { 766, ET_Instruction, 0, 0  },
  // 0x99: f64.abs 
  { 344, ET_Instruction, 0, 0  },
  // 0x9a: f64.neg 
  { 1502, ET_Instruction, 0, 0  },
  // 0x9b: f64.ceil
  { 738, ET_Instruction, 0, 0  },
  // 0x9c: f64.floor
  { 948, ET_Instruction, 0, 0  },
  // 0x9d: f64.trunc
  { 1868, ET_Instruction, 0, 0  },
  // 0x9e: f64.nearest
  { 1492, ET_Instruction, 0, 0  },
  // 0x9f: f64.sqrt
  { 1718, ET_Instruction, 0, 0  },
  // 0xa0: f64.add 
  { 362, ET_Instruction, 0, 0  },
  // 0xa1: f64.sub 
  { 1788, ET_Instruction, 0, 0  },
  // 0xa2: f64.mul 
  { 1464, ET_Instruction, 0, 0  },
  // 0xa3: f64.div 
  { 802, ET_Instruction, 0, 0  },
  // 0xa4: f64.min 
  { 1442, ET_Instruction, 0, 0  },
  // 0xa5: f64.max 
  { 1388, ET_Instruction, 0, 0  },
  // 0xa6: f64.copysign
  { 768, ET_Instruction, 0, 0  },
  // 0xa7: i32.wrap_i64
  { 1086, ET_Instruction, 0, 0  },
  // 0xa8: i32.trunc_f32_s
  { 1070, ET_Instruction, 0, 0  },
  // 0xa9: i32.trunc_f32_u
  { 1078, ET_Instruction, 0, 0  },
  // 0xaa: i32.trunc_f64_s
  { 1072, ET_Instruction, 0, 0  },
  // 0xab: i32.trunc_f64_u
  { 1080, ET_Instruction, 0, 0  },
  // 0xac: i64.extend_i32_s
  { 1096, ET_Instruction, 0, 0  },
  // 0xad: i64.extend_i32_u
  { 1098, ET_Instruction, 0, 0  },
  // 0xae: i64.trunc_f32_s
  { 1108, ET_Instruction, 0, 0  },
  // 0xaf: i64.trunc_f32_u
  { 1116, ET_Instruction, 0, 0  },
  // 0xb0: i64.trunc_f64_s
  { 1110, ET_Instruction, 0, 0  },
  // 0xb1: i64.trunc_f64_u
  { 1118, ET_Instruction, 0, 0  },
  // 0xb2: f32.convert_i32_s
  { 916, ET_Instruction, 0, 0  },
  // 0xb3: f32.convert_i32_u
  { 920, ET_Instruction, 0, 0  },
  // 0xb4: f32.convert_i64_s
  { 918, ET_Instruction, 0, 0  },
  // 0xb5: f32.convert_i64_u
  { 922, ET_Instruction, 0, 0  },
  // 0xb6: f32.demote_f64
  { 924, ET_Instruction, 0, 0  },
  // 0xb7: f64.convert_i32_s
  { 928, ET_Instruction, 0, 0  },
  // 0xb8: f64.convert_i32_u
  { 932, ET_Instruction, 0, 0  },
  // 0xb9: f64.convert_i64_s
  { 930, ET_Instruction, 0, 0  },
  // 0xba: f64.convert_i64_u
  { 934, ET_Instruction, 0, 0  },
  // 0xbb: f64.promote_f32
  { 936, ET_Instruction, 0, 0  },
  // 0xbc: i32.reinterpret_f32
  { 1068, ET_Instruction, 0, 0  },
  // 0xbd: i64.reinterpret_f64
  { 1104, ET_Instruction, 0, 0  },
  // 0xbe: f32.reinterpret_i32
  { 926, ET_Instruction, 0, 0  },
  // 0xbf: f64.reinterpret_i64
  { 938, ET_Instruction, 0, 0  },
  // 0xc0: i32.extend8_s
  { 1066, ET_Instruction, 0, 0  },
  // 0xc1: i32.extend16_s
  { 1064, ET_Instruction, 0, 0  },
  // 0xc2: i64.extend8_s
  { 1094, ET_Instruction, 0, 0  },
  // 0xc3: i64.extend16_s
  { 1090, ET_Instruction, 0, 0  },
  // 0xc4: i64.extend32_s
  { 1092, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Prefix, 0, 0  },
  // 0xd1: ref.is_null
  { 1574, ET_Instruction, 0, 0  },
  // 0xd2: ref.func $func
  { 1572, ET_Instruction, 1, 4  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Prefix, 0, 0  },
  { 0, ET_Prefix, 0, 0  },
  { 0, ET_Prefix, 0, 0  },
  { 0, ET_Prefix, 0, 0  },
  { 0, ET_Unused, 0, 0  },
};

constexpr WebAssemblyInstruction InstructionTable208[] = {
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x69: ref.null_exn
  { 1580, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x6f: ref.null_extern
  { 1582, ET_Instruction, 0, 0  },
  // 0x70: ref.null_func
  { 1584, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
};

constexpr WebAssemblyInstruction InstructionTable251[] = {
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x14: ref.test $type
  { 1586, ET_Instruction, 1, 5  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
};

constexpr WebAssemblyInstruction InstructionTable252[] = {
  // 0x0: i32.trunc_sat_f32_s
  { 1074, ET_Instruction, 0, 0  },
  // 0x1: i32.trunc_sat_f32_u
  { 1082, ET_Instruction, 0, 0  },
  // 0x2: i32.trunc_sat_f64_s
  { 1076, ET_Instruction, 0, 0  },
  // 0x3: i32.trunc_sat_f64_u
  { 1084, ET_Instruction, 0, 0  },
  // 0x4: i64.trunc_sat_f32_s
  { 1112, ET_Instruction, 0, 0  },
  // 0x5: i64.trunc_sat_f32_u
  { 1120, ET_Instruction, 0, 0  },
  // 0x6: i64.trunc_sat_f64_s
  { 1114, ET_Instruction, 0, 0  },
  // 0x7: i64.trunc_sat_f64_u
  { 1122, ET_Instruction, 0, 0  },
  // 0x8: memory.init	$seg, $idx
  { 1428, ET_Instruction, 2, 18  },
  // 0x9: data.drop	$seg
  { 790, ET_Instruction, 1, 14  },
  // 0xa: memory.copy	$src_idx, $dst_idx
  { 1420, ET_Instruction, 2, 18  },
  // 0xb: memory.fill	$idx
  { 1424, ET_Instruction, 1, 14  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xe: table.copy	$table1, $table2
  { 1814, ET_Instruction, 2, 20  },
  // 0xf: table.grow	$table
  { 1828, ET_Instruction, 1, 6  },
  // 0x10: table.size	$table
  { 1840, ET_Instruction, 1, 6  },
  // 0x11: table.fill	$table
  { 1816, ET_Instruction, 1, 6  },
  { 0, ET_Unused, 0, 0  },
  // 0x13: i64.add128
  { 1088, ET_Instruction, 0, 0  },
  // 0x14: i64.sub128
  { 1106, ET_Instruction, 0, 0  },
  // 0x15: i64.mul_wide_s
  { 1100, ET_Instruction, 0, 0  },
  // 0x16: i64.mul_wide_u
  { 1102, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x30: f32.load_f16	${off}${p2align}
  { 1246, ET_Instruction, 2, 11  },
  // 0x31: f32.store_f16	${off}${p2align}
  { 1742, ET_Instruction, 2, 11  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
};

constexpr WebAssemblyInstruction InstructionTable253[] = {
  // 0x0: v128.load	$off$p2align
  { 1282, ET_Instruction, 2, 11  },
  // 0x1: i16x8.load8x8_s	$off$p2align
  { 1222, ET_Instruction, 2, 11  },
  // 0x2: i16x8.load8x8_u	$off$p2align
  { 1234, ET_Instruction, 2, 11  },
  // 0x3: i32x4.load16x4_s	$off$p2align
  { 1226, ET_Instruction, 2, 11  },
  // 0x4: i32x4.load16x4_u	$off$p2align
  { 1238, ET_Instruction, 2, 11  },
  // 0x5: i64x2.load32x2_s	$off$p2align
  { 1230, ET_Instruction, 2, 11  },
  // 0x6: i64x2.load32x2_u	$off$p2align
  { 1242, ET_Instruction, 2, 11  },
  // 0x7: v128.load8_splat	$off$p2align
  { 1202, ET_Instruction, 2, 11  },
  // 0x8: v128.load16_splat	$off$p2align
  { 1166, ET_Instruction, 2, 11  },
  // 0x9: v128.load32_splat	$off$p2align
  { 1186, ET_Instruction, 2, 11  },
  // 0xa: v128.load64_splat	$off$p2align
  { 1198, ET_Instruction, 2, 11  },
  // 0xb: v128.store	$off$p2align
  { 1778, ET_Instruction, 2, 11  },
  // 0xc: v128.const	$i0, $i1, $i2, $i3
  { 760, ET_Instruction, 4, 22  },
  // 0xd: i8x16.shuffle	$m0, $m1, $m2, $m3, $m4, $m5, $m6, $m7, $m8, $m9, $mA, $mB, $mC, $mD, $mE, $mF
  { 1688, ET_Instruction, 16, 26  },
  // 0xe: i8x16.swizzle
  { 1812, ET_Instruction, 0, 0  },
  // 0xf: i8x16.splat
  { 1710, ET_Instruction, 0, 0  },
  // 0x10: i16x8.splat
  { 1704, ET_Instruction, 0, 0  },
  // 0x11: i32x4.splat
  { 1706, ET_Instruction, 0, 0  },
  // 0x12: i64x2.splat
  { 1708, ET_Instruction, 0, 0  },
  // 0x13: f32x4.splat
  { 1700, ET_Instruction, 0, 0  },
  // 0x14: f64x2.splat
  { 1702, ET_Instruction, 0, 0  },
  // 0x15: i8x16.extract_lane_s	$idx
  { 912, ET_Instruction, 1, 26  },
  // 0x16: i8x16.extract_lane_u	$idx
  { 914, ET_Instruction, 1, 26  },
  // 0x17: i8x16.replace_lane	$idx
  { 1618, ET_Instruction, 1, 26  },
  // 0x18: i16x8.extract_lane_s	$idx
  { 904, ET_Instruction, 1, 26  },
  // 0x19: i16x8.extract_lane_u	$idx
  { 906, ET_Instruction, 1, 26  },
  // 0x1a: i16x8.replace_lane	$idx
  { 1612, ET_Instruction, 1, 26  },
  // 0x1b: i32x4.extract_lane	$idx
  { 908, ET_Instruction, 1, 26  },
  // 0x1c: i32x4.replace_lane	$idx
  { 1614, ET_Instruction, 1, 26  },
  // 0x1d: i64x2.extract_lane	$idx
  { 910, ET_Instruction, 1, 26  },
  // 0x1e: i64x2.replace_lane	$idx
  { 1616, ET_Instruction, 1, 26  },
  // 0x1f: f32x4.extract_lane	$idx
  { 900, ET_Instruction, 1, 26  },
  // 0x20: f32x4.replace_lane	$idx
  { 1608, ET_Instruction, 1, 26  },
  // 0x21: f64x2.extract_lane	$idx
  { 902, ET_Instruction, 1, 26  },
  // 0x22: f64x2.replace_lane	$idx
  { 1610, ET_Instruction, 1, 26  },
  // 0x23: i8x16.eq
  { 872, ET_Instruction, 0, 0  },
  // 0x24: i8x16.ne
  { 1534, ET_Instruction, 0, 0  },
  // 0x25: i8x16.lt_s
  { 1364, ET_Instruction, 0, 0  },
  // 0x26: i8x16.lt_u
  { 1374, ET_Instruction, 0, 0  },
  // 0x27: i8x16.gt_s
  { 1052, ET_Instruction, 0, 0  },
  // 0x28: i8x16.gt_u
  { 1062, ET_Instruction, 0, 0  },
  // 0x29: i8x16.le_s
  { 1154, ET_Instruction, 0, 0  },
  // 0x2a: i8x16.le_u
  { 1164, ET_Instruction, 0, 0  },
  // 0x2b: i8x16.ge_s
  { 988, ET_Instruction, 0, 0  },
  // 0x2c: i8x16.ge_u
  { 998, ET_Instruction, 0, 0  },
  // 0x2d: i16x8.eq
  { 862, ET_Instruction, 0, 0  },
  // 0x2e: i16x8.ne
  { 1524, ET_Instruction, 0, 0  },
  // 0x2f: i16x8.lt_s
  { 1354, ET_Instruction, 0, 0  },
  // 0x30: i16x8.lt_u
  { 1366, ET_Instruction, 0, 0  },
  // 0x31: i16x8.gt_s
  { 1042, ET_Instruction, 0, 0  },
  // 0x32: i16x8.gt_u
  { 1054, ET_Instruction, 0, 0  },
  // 0x33: i16x8.le_s
  { 1144, ET_Instruction, 0, 0  },
  // 0x34: i16x8.le_u
  { 1156, ET_Instruction, 0, 0  },
  // 0x35: i16x8.ge_s
  { 978, ET_Instruction, 0, 0  },
  // 0x36: i16x8.ge_u
  { 990, ET_Instruction, 0, 0  },
  // 0x37: i32x4.eq
  { 866, ET_Instruction, 0, 0  },
  // 0x38: i32x4.ne
  { 1528, ET_Instruction, 0, 0  },
  // 0x39: i32x4.lt_s
  { 1358, ET_Instruction, 0, 0  },
  // 0x3a: i32x4.lt_u
  { 1370, ET_Instruction, 0, 0  },
  // 0x3b: i32x4.gt_s
  { 1046, ET_Instruction, 0, 0  },
  // 0x3c: i32x4.gt_u
  { 1058, ET_Instruction, 0, 0  },
  // 0x3d: i32x4.le_s
  { 1148, ET_Instruction, 0, 0  },
  // 0x3e: i32x4.le_u
  { 1160, ET_Instruction, 0, 0  },
  // 0x3f: i32x4.ge_s
  { 982, ET_Instruction, 0, 0  },
  // 0x40: i32x4.ge_u
  { 994, ET_Instruction, 0, 0  },
  // 0x41: f32x4.eq
  { 856, ET_Instruction, 0, 0  },
  // 0x42: f32x4.ne
  { 1518, ET_Instruction, 0, 0  },
  // 0x43: f32x4.lt
  { 1348, ET_Instruction, 0, 0  },
  // 0x44: f32x4.gt
  { 1036, ET_Instruction, 0, 0  },
  // 0x45: f32x4.le
  { 1138, ET_Instruction, 0, 0  },
  // 0x46: f32x4.ge
  { 972, ET_Instruction, 0, 0  },
  // 0x47: f64x2.eq
  { 860, ET_Instruction, 0, 0  },
  // 0x48: f64x2.ne
  { 1522, ET_Instruction, 0, 0  },
  // 0x49: f64x2.lt
  { 1352, ET_Instruction, 0, 0  },
  // 0x4a: f64x2.gt
  { 1040, ET_Instruction, 0, 0  },
  // 0x4b: f64x2.le
  { 1142, ET_Instruction, 0, 0  },
  // 0x4c: f64x2.ge
  { 976, ET_Instruction, 0, 0  },
  // 0x4d: v128.not
  { 1544, ET_Instruction, 0, 0  },
  // 0x4e: v128.and
  { 404, ET_Instruction, 0, 0  },
  // 0x4f: v128.andnot
  { 399, ET_Instruction, 0, 0  },
  // 0x50: v128.or
  { 1550, ET_Instruction, 0, 0  },
  // 0x51: v128.xor
  { 1882, ET_Instruction, 0, 0  },
  // 0x52: v128.bitselect
  { 702, ET_Instruction, 0, 0  },
  // 0x53: v128.any_true
  { 406, ET_Instruction, 0, 0  },
  // 0x54: v128.load8_lane	$off$p2align, $idx
  { 1278, ET_Instruction, 3, 42  },
  // 0x55: v128.load16_lane	$off$p2align, $idx
  { 1266, ET_Instruction, 3, 42  },
  // 0x56: v128.load32_lane	$off$p2align, $idx
  { 1270, ET_Instruction, 3, 42  },
  // 0x57: v128.load64_lane	$off$p2align, $idx
  { 1274, ET_Instruction, 3, 42  },
  // 0x58: v128.store8_lane	$off$p2align, $idx
  { 1774, ET_Instruction, 3, 42  },
  // 0x59: v128.store16_lane	$off$p2align, $idx
  { 1762, ET_Instruction, 3, 42  },
  // 0x5a: v128.store32_lane	$off$p2align, $idx
  { 1766, ET_Instruction, 3, 42  },
  // 0x5b: v128.store64_lane	$off$p2align, $idx
  { 1770, ET_Instruction, 3, 42  },
  // 0x5c: v128.load32_zero	$off$p2align
  { 1286, ET_Instruction, 2, 11  },
  // 0x5d: v128.load64_zero	$off$p2align
  { 1290, ET_Instruction, 2, 11  },
  // 0x5e: f32x4.demote_f64x2_zero
  { 1896, ET_Instruction, 0, 0  },
  // 0x5f: f64x2.promote_low_f32x4
  { 1946, ET_Instruction, 0, 0  },
  // 0x60: i8x16.abs
  { 354, ET_Instruction, 0, 0  },
  // 0x61: i8x16.neg
  { 1512, ET_Instruction, 0, 0  },
  // 0x62: i8x16.popcnt
  { 1568, ET_Instruction, 0, 0  },
  // 0x63: i8x16.all_true
  { 396, ET_Instruction, 0, 0  },
  // 0x64: i8x16.bitmask
  { 700, ET_Instruction, 0, 0  },
  // 0x65: i8x16.narrow_i16x8_s
  { 1480, ET_Instruction, 0, 0  },
  // 0x66: i8x16.narrow_i16x8_u
  { 1484, ET_Instruction, 0, 0  },
  // 0x67: f32x4.ceil
  { 736, ET_Instruction, 0, 0  },
  // 0x68: f32x4.floor
  { 946, ET_Instruction, 0, 0  },
  // 0x69: f32x4.trunc
  { 1866, ET_Instruction, 0, 0  },
  // 0x6a: f32x4.nearest
  { 1490, ET_Instruction, 0, 0  },
  // 0x6b: i8x16.shl
  { 1662, ET_Instruction, 0, 0  },
  // 0x6c: i8x16.shr_s
  { 1674, ET_Instruction, 0, 0  },
  // 0x6d: i8x16.shr_u
  { 1686, ET_Instruction, 0, 0  },
  // 0x6e: i8x16.add
  { 376, ET_Instruction, 0, 0  },
  // 0x6f: i8x16.add_sat_s
  { 380, ET_Instruction, 0, 0  },
  // 0x70: i8x16.add_sat_u
  { 384, ET_Instruction, 0, 0  },
  // 0x71: i8x16.sub
  { 1802, ET_Instruction, 0, 0  },
  // 0x72: i8x16.sub_sat_s
  { 1806, ET_Instruction, 0, 0  },
  // 0x73: i8x16.sub_sat_u
  { 1810, ET_Instruction, 0, 0  },
  // 0x74: f64x2.ceil
  { 740, ET_Instruction, 0, 0  },
  // 0x75: f64x2.floor
  { 950, ET_Instruction, 0, 0  },
  // 0x76: i8x16.min_s
  { 1450, ET_Instruction, 0, 0  },
  // 0x77: i8x16.min_u
  { 1456, ET_Instruction, 0, 0  },
  // 0x78: i8x16.max_s
  { 1396, ET_Instruction, 0, 0  },
  // 0x79: i8x16.max_u
  { 1402, ET_Instruction, 0, 0  },
  // 0x7a: f64x2.trunc
  { 1870, ET_Instruction, 0, 0  },
  // 0x7b: i8x16.avgr_u
  { 692, ET_Instruction, 0, 0  },
  // 0x7c: i16x8.extadd_pairwise_i8x16_s
  { 1898, ET_Instruction, 0, 0  },
  // 0x7d: i16x8.extadd_pairwise_i8x16_u
  { 1902, ET_Instruction, 0, 0  },
  // 0x7e: i32x4.extadd_pairwise_i16x8_s
  { 1900, ET_Instruction, 0, 0  },
  // 0x7f: i32x4.extadd_pairwise_i16x8_u
  { 1904, ET_Instruction, 0, 0  },
  // 0x80: i16x8.abs
  { 348, ET_Instruction, 0, 0  },
  // 0x81: i16x8.neg
  { 1506, ET_Instruction, 0, 0  },
  // 0x82: i16x8.q15mulr_sat_s
  { 1570, ET_Instruction, 0, 0  },
  // 0x83: i16x8.all_true
  { 390, ET_Instruction, 0, 0  },
  // 0x84: i16x8.bitmask
  { 694, ET_Instruction, 0, 0  },
  // 0x85: i16x8.narrow_i32x4_s
  { 1478, ET_Instruction, 0, 0  },
  // 0x86: i16x8.narrow_i32x4_u
  { 1482, ET_Instruction, 0, 0  },
  // 0x87: i16x8.extend_low_i8x16_s
  { 1918, ET_Instruction, 0, 0  },
  // 0x88: i16x8.extend_high_i8x16_s
  { 1906, ET_Instruction, 0, 0  },
  // 0x89: i16x8.extend_low_i8x16_u
  { 1924, ET_Instruction, 0, 0  },
  // 0x8a: i16x8.extend_high_i8x16_u
  { 1912, ET_Instruction, 0, 0  },
  // 0x8b: i16x8.shl
  { 1652, ET_Instruction, 0, 0  },
  // 0x8c: i16x8.shr_s
  { 1664, ET_Instruction, 0, 0  },
  // 0x8d: i16x8.shr_u
  { 1676, ET_Instruction, 0, 0  },
  // 0x8e: i16x8.add
  { 366, ET_Instruction, 0, 0  },
  // 0x8f: i16x8.add_sat_s
  { 378, ET_Instruction, 0, 0  },
  // 0x90: i16x8.add_sat_u
  { 382, ET_Instruction, 0, 0  },
  // 0x91: i16x8.sub
  { 1792, ET_Instruction, 0, 0  },
  // 0x92: i16x8.sub_sat_s
  { 1804, ET_Instruction, 0, 0  },
  // 0x93: i16x8.sub_sat_u
  { 1808, ET_Instruction, 0, 0  },
  // 0x94: f64x2.nearest
  { 1494, ET_Instruction, 0, 0  },
  // 0x95: i16x8.mul
  { 1468, ET_Instruction, 0, 0  },
  // 0x96: i16x8.min_s
  { 1446, ET_Instruction, 0, 0  },
  // 0x97: i16x8.min_u
  { 1452, ET_Instruction, 0, 0  },
  // 0x98: i16x8.max_s
  { 1392, ET_Instruction, 0, 0  },
  // 0x99: i16x8.max_u
  { 1398, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x9b: i16x8.avgr_u
  { 690, ET_Instruction, 0, 0  },
  // 0x9c: i16x8.extmul_low_i8x16_s
  { 886, ET_Instruction, 0, 0  },
  // 0x9d: i16x8.extmul_high_i8x16_s
  { 874, ET_Instruction, 0, 0  },
  // 0x9e: i16x8.extmul_low_i8x16_u
  { 892, ET_Instruction, 0, 0  },
  // 0x9f: i16x8.extmul_high_i8x16_u
  { 880, ET_Instruction, 0, 0  },
  // 0xa0: i32x4.abs
  { 350, ET_Instruction, 0, 0  },
  // 0xa1: i32x4.neg
  { 1508, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xa3: i32x4.all_true
  { 392, ET_Instruction, 0, 0  },
  // 0xa4: i32x4.bitmask
  { 696, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xa7: i32x4.extend_low_i16x8_s
  { 1920, ET_Instruction, 0, 0  },
  // 0xa8: i32x4.extend_high_i16x8_s
  { 1908, ET_Instruction, 0, 0  },
  // 0xa9: i32x4.extend_low_i16x8_u
  { 1926, ET_Instruction, 0, 0  },
  // 0xaa: i32x4.extend_high_i16x8_u
  { 1914, ET_Instruction, 0, 0  },
  // 0xab: i32x4.shl
  { 1656, ET_Instruction, 0, 0  },
  // 0xac: i32x4.shr_s
  { 1668, ET_Instruction, 0, 0  },
  // 0xad: i32x4.shr_u
  { 1680, ET_Instruction, 0, 0  },
  // 0xae: i32x4.add
  { 370, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xb1: i32x4.sub
  { 1796, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xb5: i32x4.mul
  { 1472, ET_Instruction, 0, 0  },
  // 0xb6: i32x4.min_s
  { 1448, ET_Instruction, 0, 0  },
  // 0xb7: i32x4.min_u
  { 1454, ET_Instruction, 0, 0  },
  // 0xb8: i32x4.max_s
  { 1394, ET_Instruction, 0, 0  },
  // 0xb9: i32x4.max_u
  { 1400, ET_Instruction, 0, 0  },
  // 0xba: i32x4.dot_i16x8_s
  { 814, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xbc: i32x4.extmul_low_i16x8_s
  { 888, ET_Instruction, 0, 0  },
  // 0xbd: i32x4.extmul_high_i16x8_s
  { 876, ET_Instruction, 0, 0  },
  // 0xbe: i32x4.extmul_low_i16x8_u
  { 894, ET_Instruction, 0, 0  },
  // 0xbf: i32x4.extmul_high_i16x8_u
  { 882, ET_Instruction, 0, 0  },
  // 0xc0: i64x2.abs
  { 352, ET_Instruction, 0, 0  },
  // 0xc1: i64x2.neg
  { 1510, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xc3: i64x2.all_true
  { 394, ET_Instruction, 0, 0  },
  // 0xc4: i64x2.bitmask
  { 698, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xc7: i64x2.extend_low_i32x4_s
  { 1922, ET_Instruction, 0, 0  },
  // 0xc8: i64x2.extend_high_i32x4_s
  { 1910, ET_Instruction, 0, 0  },
  // 0xc9: i64x2.extend_low_i32x4_u
  { 1928, ET_Instruction, 0, 0  },
  // 0xca: i64x2.extend_high_i32x4_u
  { 1916, ET_Instruction, 0, 0  },
  // 0xcb: i64x2.shl
  { 1660, ET_Instruction, 0, 0  },
  // 0xcc: i64x2.shr_s
  { 1672, ET_Instruction, 0, 0  },
  // 0xcd: i64x2.shr_u
  { 1684, ET_Instruction, 0, 0  },
  // 0xce: i64x2.add
  { 374, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xd1: i64x2.sub
  { 1800, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xd5: i64x2.mul
  { 1476, ET_Instruction, 0, 0  },
  // 0xd6: i64x2.eq
  { 870, ET_Instruction, 0, 0  },
  // 0xd7: i64x2.ne
  { 1532, ET_Instruction, 0, 0  },
  // 0xd8: i64x2.lt_s
  { 1362, ET_Instruction, 0, 0  },
  // 0xd9: i64x2.gt_s
  { 1050, ET_Instruction, 0, 0  },
  // 0xda: i64x2.le_s
  { 1152, ET_Instruction, 0, 0  },
  // 0xdb: i64x2.ge_s
  { 986, ET_Instruction, 0, 0  },
  // 0xdc: i64x2.extmul_low_i32x4_s
  { 890, ET_Instruction, 0, 0  },
  // 0xdd: i64x2.extmul_high_i32x4_s
  { 878, ET_Instruction, 0, 0  },
  // 0xde: i64x2.extmul_low_i32x4_u
  { 896, ET_Instruction, 0, 0  },
  // 0xdf: i64x2.extmul_high_i32x4_u
  { 884, ET_Instruction, 0, 0  },
  // 0xe0: f32x4.abs
  { 342, ET_Instruction, 0, 0  },
  // 0xe1: f32x4.neg
  { 1500, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xe3: f32x4.sqrt
  { 1716, ET_Instruction, 0, 0  },
  // 0xe4: f32x4.add
  { 360, ET_Instruction, 0, 0  },
  // 0xe5: f32x4.sub
  { 1786, ET_Instruction, 0, 0  },
  // 0xe6: f32x4.mul
  { 1462, ET_Instruction, 0, 0  },
  // 0xe7: f32x4.div
  { 800, ET_Instruction, 0, 0  },
  // 0xe8: f32x4.min
  { 1440, ET_Instruction, 0, 0  },
  // 0xe9: f32x4.max
  { 1386, ET_Instruction, 0, 0  },
  // 0xea: f32x4.pmin
  { 1560, ET_Instruction, 0, 0  },
  // 0xeb: f32x4.pmax
  { 1554, ET_Instruction, 0, 0  },
  // 0xec: f64x2.abs
  { 346, ET_Instruction, 0, 0  },
  // 0xed: f64x2.neg
  { 1504, ET_Instruction, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xef: f64x2.sqrt
  { 1720, ET_Instruction, 0, 0  },
  // 0xf0: f64x2.add
  { 364, ET_Instruction, 0, 0  },
  // 0xf1: f64x2.sub
  { 1790, ET_Instruction, 0, 0  },
  // 0xf2: f64x2.mul
  { 1466, ET_Instruction, 0, 0  },
  // 0xf3: f64x2.div
  { 804, ET_Instruction, 0, 0  },
  // 0xf4: f64x2.min
  { 1444, ET_Instruction, 0, 0  },
  // 0xf5: f64x2.max
  { 1390, ET_Instruction, 0, 0  },
  // 0xf6: f64x2.pmin
  { 1562, ET_Instruction, 0, 0  },
  // 0xf7: f64x2.pmax
  { 1556, ET_Instruction, 0, 0  },
  // 0xf8: i32x4.trunc_sat_f32x4_s
  { 1932, ET_Instruction, 0, 0  },
  // 0xf9: i32x4.trunc_sat_f32x4_u
  { 1936, ET_Instruction, 0, 0  },
  // 0xfa: f32x4.convert_i32x4_s
  { 1950, ET_Instruction, 0, 0  },
  // 0xfb: f32x4.convert_i32x4_u
  { 1958, ET_Instruction, 0, 0  },
  // 0xfc: i32x4.trunc_sat_f64x2_s_zero
  { 1952, ET_Instruction, 0, 0  },
  // 0xfd: i32x4.trunc_sat_f64x2_u_zero
  { 1954, ET_Instruction, 0, 0  },
  // 0xfe: f64x2.convert_low_i32x4_s
  { 1892, ET_Instruction, 0, 0  },
  // 0xff: f64x2.convert_low_i32x4_u
  { 1894, ET_Instruction, 0, 0  },
};

constexpr WebAssemblyInstruction InstructionTable254[] = {
  // 0x0: memory.atomic.notify 	${order} ${off}${p2align}
  { 1408, ET_Instruction, 3, 45  },
  // 0x1: memory.atomic.wait32 	${order} ${off}${p2align}
  { 1412, ET_Instruction, 3, 45  },
  // 0x2: memory.atomic.wait64 	${order} ${off}${p2align}
  { 1416, ET_Instruction, 3, 45  },
  // 0x3: atomic.fence	${order}
  { 436, ET_Instruction, 1, 45  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0x10: i32.atomic.load	${order} ${off}${p2align}
  { 458, ET_Instruction, 3, 45  },
  // 0x11: i64.atomic.load	${order} ${off}${p2align}
  { 462, ET_Instruction, 3, 45  },
  // 0x12: i32.atomic.load8_u	${order} ${off}${p2align}
  { 450, ET_Instruction, 3, 45  },
  // 0x13: i32.atomic.load16_u	${order} ${off}${p2align}
  { 438, ET_Instruction, 3, 45  },
  // 0x14: i64.atomic.load8_u	${order} ${off}${p2align}
  { 454, ET_Instruction, 3, 45  },
  // 0x15: i64.atomic.load16_u	${order} ${off}${p2align}
  { 442, ET_Instruction, 3, 45  },
  // 0x16: i64.atomic.load32_u	${order} ${off}${p2align}
  { 446, ET_Instruction, 3, 45  },
  // 0x17: i32.atomic.store	${order} ${off}${p2align}
  { 682, ET_Instruction, 3, 45  },
  // 0x18: i64.atomic.store	${order} ${off}${p2align}
  { 686, ET_Instruction, 3, 45  },
  // 0x19: i32.atomic.store8	${order} ${off}${p2align}
  { 674, ET_Instruction, 3, 45  },
  // 0x1a: i32.atomic.store16	${order} ${off}${p2align}
  { 662, ET_Instruction, 3, 45  },
  // 0x1b: i64.atomic.store8	${order} ${off}${p2align}
  { 678, ET_Instruction, 3, 45  },
  // 0x1c: i64.atomic.store16	${order} ${off}${p2align}
  { 666, ET_Instruction, 3, 45  },
  // 0x1d: i64.atomic.store32	${order} ${off}${p2align}
  { 670, ET_Instruction, 3, 45  },
  // 0x1e: i32.atomic.rmw.add	${order} ${off}${p2align}
  { 606, ET_Instruction, 3, 45  },
  // 0x1f: i64.atomic.rmw.add	${order} ${off}${p2align}
  { 610, ET_Instruction, 3, 45  },
  // 0x20: i32.atomic.rmw8.add_u	${order} ${off}${p2align}
  { 550, ET_Instruction, 3, 45  },
  // 0x21: i32.atomic.rmw16.add_u	${order} ${off}${p2align}
  { 466, ET_Instruction, 3, 45  },
  // 0x22: i64.atomic.rmw8.add_u	${order} ${off}${p2align}
  { 554, ET_Instruction, 3, 45  },
  // 0x23: i64.atomic.rmw16.add_u	${order} ${off}${p2align}
  { 470, ET_Instruction, 3, 45  },
  // 0x24: i64.atomic.rmw32.add_u	${order} ${off}${p2align}
  { 522, ET_Instruction, 3, 45  },
  // 0x25: i32.atomic.rmw.sub	${order} ${off}${p2align}
  { 638, ET_Instruction, 3, 45  },
  // 0x26: i64.atomic.rmw.sub	${order} ${off}${p2align}
  { 642, ET_Instruction, 3, 45  },
  // 0x27: i32.atomic.rmw8.sub_u	${order} ${off}${p2align}
  { 582, ET_Instruction, 3, 45  },
  // 0x28: i32.atomic.rmw16.sub_u	${order} ${off}${p2align}
  { 498, ET_Instruction, 3, 45  },
  // 0x29: i64.atomic.rmw8.sub_u	${order} ${off}${p2align}
  { 586, ET_Instruction, 3, 45  },
  // 0x2a: i64.atomic.rmw16.sub_u	${order} ${off}${p2align}
  { 502, ET_Instruction, 3, 45  },
  // 0x2b: i64.atomic.rmw32.sub_u	${order} ${off}${p2align}
  { 538, ET_Instruction, 3, 45  },
  // 0x2c: i32.atomic.rmw.and	${order} ${off}${p2align}
  { 614, ET_Instruction, 3, 45  },
  // 0x2d: i64.atomic.rmw.and	${order} ${off}${p2align}
  { 618, ET_Instruction, 3, 45  },
  // 0x2e: i32.atomic.rmw8.and_u	${order} ${off}${p2align}
  { 558, ET_Instruction, 3, 45  },
  // 0x2f: i32.atomic.rmw16.and_u	${order} ${off}${p2align}
  { 474, ET_Instruction, 3, 45  },
  // 0x30: i64.atomic.rmw8.and_u	${order} ${off}${p2align}
  { 562, ET_Instruction, 3, 45  },
  // 0x31: i64.atomic.rmw16.and_u	${order} ${off}${p2align}
  { 478, ET_Instruction, 3, 45  },
  // 0x32: i64.atomic.rmw32.and_u	${order} ${off}${p2align}
  { 526, ET_Instruction, 3, 45  },
  // 0x33: i32.atomic.rmw.or	${order} ${off}${p2align}
  { 630, ET_Instruction, 3, 45  },
  // 0x34: i64.atomic.rmw.or	${order} ${off}${p2align}
  { 634, ET_Instruction, 3, 45  },
  // 0x35: i32.atomic.rmw8.or_u	${order} ${off}${p2align}
  { 574, ET_Instruction, 3, 45  },
  // 0x36: i32.atomic.rmw16.or_u	${order} ${off}${p2align}
  { 490, ET_Instruction, 3, 45  },
  // 0x37: i64.atomic.rmw8.or_u	${order} ${off}${p2align}
  { 578, ET_Instruction, 3, 45  },
  // 0x38: i64.atomic.rmw16.or_u	${order} ${off}${p2align}
  { 494, ET_Instruction, 3, 45  },
  // 0x39: i64.atomic.rmw32.or_u	${order} ${off}${p2align}
  { 534, ET_Instruction, 3, 45  },
  // 0x3a: i32.atomic.rmw.xor	${order} ${off}${p2align}
  { 654, ET_Instruction, 3, 45  },
  // 0x3b: i64.atomic.rmw.xor	${order} ${off}${p2align}
  { 658, ET_Instruction, 3, 45  },
  // 0x3c: i32.atomic.rmw8.xor_u	${order} ${off}${p2align}
  { 598, ET_Instruction, 3, 45  },
  // 0x3d: i32.atomic.rmw16.xor_u	${order} ${off}${p2align}
  { 514, ET_Instruction, 3, 45  },
  // 0x3e: i64.atomic.rmw8.xor_u	${order} ${off}${p2align}
  { 602, ET_Instruction, 3, 45  },
  // 0x3f: i64.atomic.rmw16.xor_u	${order} ${off}${p2align}
  { 518, ET_Instruction, 3, 45  },
  // 0x40: i64.atomic.rmw32.xor_u	${order} ${off}${p2align}
  { 546, ET_Instruction, 3, 45  },
  // 0x41: i32.atomic.rmw.xchg	${order} ${off}${p2align}
  { 646, ET_Instruction, 3, 45  },
  // 0x42: i64.atomic.rmw.xchg	${order} ${off}${p2align}
  { 650, ET_Instruction, 3, 45  },
  // 0x43: i32.atomic.rmw8.xchg_u	${order} ${off}${p2align}
  { 590, ET_Instruction, 3, 45  },
  // 0x44: i32.atomic.rmw16.xchg_u	${order} ${off}${p2align}
  { 506, ET_Instruction, 3, 45  },
  // 0x45: i64.atomic.rmw8.xchg_u	${order} ${off}${p2align}
  { 594, ET_Instruction, 3, 45  },
  // 0x46: i64.atomic.rmw16.xchg_u	${order} ${off}${p2align}
  { 510, ET_Instruction, 3, 45  },
  // 0x47: i64.atomic.rmw32.xchg_u	${order} ${off}${p2align}
  { 542, ET_Instruction, 3, 45  },
  // 0x48: i32.atomic.rmw.cmpxchg	${order} ${off}${p2align}
  { 622, ET_Instruction, 3, 45  },
  // 0x49: i64.atomic.rmw.cmpxchg	${order} ${off}${p2align}
  { 626, ET_Instruction, 3, 45  },
  // 0x4a: i32.atomic.rmw8.cmpxchg_u	${order} ${off}${p2align}
  { 566, ET_Instruction, 3, 45  },
  // 0x4b: i32.atomic.rmw16.cmpxchg_u	${order} ${off}${p2align}
  { 482, ET_Instruction, 3, 45  },
  // 0x4c: i64.atomic.rmw8.cmpxchg_u	${order} ${off}${p2align}
  { 570, ET_Instruction, 3, 45  },
  // 0x4d: i64.atomic.rmw16.cmpxchg_u	${order} ${off}${p2align}
  { 486, ET_Instruction, 3, 45  },
  // 0x4e: i64.atomic.rmw32.cmpxchg_u	${order} ${off}${p2align}
  { 530, ET_Instruction, 3, 45  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  { 0, ET_Unused, 0, 0  },
  // 0xff: compiler_fence
  { 334, ET_Instruction, 0, 0  },
};

constexpr uint8_t OperandTable[] = {
  WebAssembly::OPERAND_SIGNATURE,
  WebAssembly::OPERAND_TAG,
  WebAssembly::OPERAND_BASIC_BLOCK,
  WebAssembly::OPERAND_BRLIST,
  WebAssembly::OPERAND_FUNCTION32,
  WebAssembly::OPERAND_TYPEINDEX,
  WebAssembly::OPERAND_TABLE,
  WebAssembly::OPERAND_SIGNATURE,
  WebAssembly::OPERAND_CATCH_LIST,
  WebAssembly::OPERAND_LOCAL,
  WebAssembly::OPERAND_GLOBAL,
  WebAssembly::OPERAND_P2ALIGN,
  WebAssembly::OPERAND_OFFSET32,
  MCOI::OPERAND_IMMEDIATE,
  WebAssembly::OPERAND_I32IMM,
  WebAssembly::OPERAND_I64IMM,
  WebAssembly::OPERAND_F32IMM,
  WebAssembly::OPERAND_F64IMM,
  WebAssembly::OPERAND_I32IMM,
  WebAssembly::OPERAND_I32IMM,
  WebAssembly::OPERAND_TABLE,
  WebAssembly::OPERAND_TABLE,
  WebAssembly::OPERAND_VEC_I32IMM,
  WebAssembly::OPERAND_VEC_I32IMM,
  WebAssembly::OPERAND_VEC_I32IMM,
  WebAssembly::OPERAND_VEC_I32IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_P2ALIGN,
  WebAssembly::OPERAND_OFFSET32,
  WebAssembly::OPERAND_VEC_I8IMM,
  WebAssembly::OPERAND_MEMORDER,
  WebAssembly::OPERAND_P2ALIGN,
  WebAssembly::OPERAND_OFFSET32,
};


constexpr struct {
  uint8_t Prefix;
  const WebAssemblyInstruction *Table;
} PrefixTable[] = {
  { 208, InstructionTable208 },
  { 251, InstructionTable251 },
  { 252, InstructionTable252 },
  { 253, InstructionTable253 },
  { 254, InstructionTable254 },
};
