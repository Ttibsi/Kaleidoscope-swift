/*===- TableGen'erated file -------------------------------------*- C++ -*-===*\
|*                                                                            *|
|* Target Register Enum Values                                                *|
|*                                                                            *|
|* Automatically generated file, do not edit!                                 *|
|*                                                                            *|
\*===----------------------------------------------------------------------===*/

namespace llvm {

class MCRegisterClass;
extern const MCRegisterClass SPIRVMCRegisterClasses[];

namespace SPIRV {

enum : unsigned {
  NoRegister,
  ID0 = 1,
  TYPE0 = 2,
  fID0 = 3,
  pID0 = 4,
  vID0 = 5,
  vfID0 = 6,
  vpID0 = 7,
  NUM_TARGET_REGS // 8
};

} // namespace SPIRV

// Register classes

namespace SPIRV {

enum {
  ANYRegClassID = 0,
  IDRegClassID = 1,
  TYPERegClassID = 2,
  fIDRegClassID = 3,
  iIDRegClassID = 4,
  pIDRegClassID = 5,
  vpIDRegClassID = 6,
  vIDRegClassID = 7,
  vfIDRegClassID = 8,

};

} // namespace SPIRV
// Register pressure sets enum.
namespace SPIRV {

enum RegisterPressureSets {
  TYPE = 0,
  fID = 1,
  iID = 2,
  pID = 3,
  vpID = 4,
  vID = 5,
  vfID = 6,
  ID = 7,
};

} // namespace SPIRV

} // namespace llvm
