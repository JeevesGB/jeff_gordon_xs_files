#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043e4f0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0xc) + 0x14)) {
    piVar5 = (int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x18) + 0xc);
    do {
      iVar3 = 0;
      if (0 < *piVar5) {
        piVar1 = piVar5 + 6;
        do {
          piVar1[-1] = 0xffffff;
          *piVar1 = 0;
          iVar3 = iVar3 + 1;
          piVar1 = piVar1 + 8;
        } while (iVar3 < *piVar5);
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 0x4d;
    } while (iVar6 < *(int *)(*(int *)(param_1 + 0xc) + 0x14));
  }
  iVar6 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0xc) + 0x24)) {
    piVar5 = (int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x14);
    do {
      iVar3 = 0;
      if (0 < *piVar5) {
        puVar4 = (undefined4 *)(*piVar5 * 0x20 + piVar5[1] + 0x14);
        puVar2 = (undefined4 *)(piVar5[1] + 0x14);
        do {
          puVar2[-1] = 0xffffff;
          *puVar2 = 0;
          puVar4[-1] = 0xffffff;
          *puVar4 = 0;
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 8;
          puVar4 = puVar4 + 8;
        } while (iVar3 < *piVar5);
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 10;
    } while (iVar6 < *(int *)(*(int *)(param_1 + 0xc) + 0x24));
  }
  return;
}
