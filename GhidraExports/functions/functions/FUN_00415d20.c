#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00415d20(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004366d0(0x4b);
  if (iVar1 == 0) {
    DAT_00551bc8 = DAT_00551bc8 & 0xfffffffe;
  }
  iVar1 = FUN_004366d0(0x4d);
  if (iVar1 == 0) {
    DAT_00551bc8 = DAT_00551bc8 & 0xfffffffd;
  }
  iVar1 = FUN_004366d0(0x48);
  if (iVar1 == 0) {
    DAT_00551bc8 = DAT_00551bc8 & 0xfffffffb;
  }
  iVar1 = FUN_004366d0(0x50);
  if (iVar1 == 0) {
    DAT_00551bc8 = DAT_00551bc8 & 0xfffffff7;
  }
  iVar1 = FUN_004366d0(0x1c);
  if (iVar1 == 0) {
    DAT_00551bc8 = DAT_00551bc8 & 0xffffffef;
  }
  if ((param_1 == 0x82) && ((DAT_00551bc8 & 1) != 0)) {
    param_1 = 0;
  }
  if ((param_1 == 0x83) && ((DAT_00551bc8 & 2) != 0)) {
    param_1 = 0;
  }
  if ((param_1 == 0x80) && ((DAT_00551bc8 & 4) != 0)) {
    param_1 = 0;
  }
  if ((param_1 == 0x81) && ((DAT_00551bc8 & 8) != 0)) {
    param_1 = 0;
  }
  if ((param_1 == 0xd) && ((DAT_00551bc8 & 0x10) != 0)) {
    param_1 = 0;
  }
  return param_1;
}
