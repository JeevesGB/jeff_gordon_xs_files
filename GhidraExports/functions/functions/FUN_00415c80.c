#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00415c80(void)

{
  int iVar1;
  
  iVar1 = FUN_004366d0(0x4b);
  if (iVar1 != 0) {
    DAT_00551bc8 = DAT_00551bc8 | 1;
  }
  iVar1 = FUN_004366d0(0x4d);
  if (iVar1 != 0) {
    DAT_00551bc8 = DAT_00551bc8 | 2;
  }
  iVar1 = FUN_004366d0(0x48);
  if (iVar1 != 0) {
    DAT_00551bc8 = DAT_00551bc8 | 4;
  }
  iVar1 = FUN_004366d0(0x50);
  if (iVar1 != 0) {
    DAT_00551bc8 = DAT_00551bc8 | 8;
  }
  iVar1 = FUN_004366d0(0x1c);
  if (iVar1 != 0) {
    DAT_00551bc8 = DAT_00551bc8 | 0x10;
  }
  iVar1 = FUN_00436490();
  while (iVar1 != 0) {
    FUN_00436570();
    iVar1 = FUN_00436490();
  }
  return;
}
