#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040ae50(int *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_1[0x1be] != 0) {
    iVar1 = *param_1;
    param_1[0x4b] = param_1[0x4a];
    param_1[0x50] = iVar1;
    param_1[0x4f] = 0;
    if (0 < iVar1) {
      do {
        FUN_0040af10(iVar3,param_1[0x4b],param_1);
        iVar3 = iVar3 + 1;
        param_1[0x4b] = param_1[0x4b] + 0x19;
      } while (iVar3 < iVar1);
    }
    FUN_0040adb0(param_1[0x4a],param_1[0x1ba],param_1);
    param_1[0x4b] = param_1[0x4a];
    if ((param_1[0x4e] == 0) &&
       (bVar2 = (char)param_1[0x51] + 1, *(byte *)(param_1 + 0x51) = bVar2,
       *(byte *)((int)param_1 + 0x145) < bVar2)) {
      *(undefined1 *)(param_1 + 0x51) = 0;
    }
    param_1[0x4e] = 1;
  }
  return;
}
