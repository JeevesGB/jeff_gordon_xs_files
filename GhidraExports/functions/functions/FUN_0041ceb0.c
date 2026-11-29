#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041ceb0(void)

{
  int iVar1;
  int iVar2;
  
  FUN_00444e40(1);
  FUN_0043c4a0(0xe,0);
  FUN_0043c4a0(0x16,1);
  iVar2 = 0;
  iVar1 = DAT_00529b34;
  if (0 < DAT_004e86e0) {
    do {
      if ((*(byte *)(iVar1 + 0x1c) & 6) != 0) {
        FUN_0041c6b0(iVar1);
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x40;
    } while (iVar2 < DAT_004e86e0);
  }
  FUN_00439990(0);
  FUN_0043c4a0(0x16,3);
  FUN_00444e40(0);
  return;
}
