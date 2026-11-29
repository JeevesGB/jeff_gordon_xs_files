#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00411340(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_1[2]) {
    do {
      if (*(char *)(iVar3 + *param_1) == '\0') {
        iVar1 = *(int *)(param_1[5] + iVar3 * 4);
        uVar2 = *(uint *)(iVar1 + 0x38);
        if ((uVar2 & 0x800) == 0) {
          uVar2 = uVar2 | 0x1000;
        }
        else {
          uVar2 = uVar2 & 0xffffefff;
        }
        *(uint *)(iVar1 + 0x38) = uVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[2]);
  }
  return;
}
