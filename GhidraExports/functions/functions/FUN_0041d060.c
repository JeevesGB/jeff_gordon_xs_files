#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 __thiscall FUN_0041d060(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = FUN_0041d140(param_2);
  param_1[3] = iVar2;
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = (**(code **)(*param_1 + 8))(param_3);
  param_1[5] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)param_1[3];
    piVar4 = param_1 + 2;
    param_1[1] = 0;
    *piVar4 = 0;
    iVar2 = param_2;
    iVar5 = param_3;
    if (0 < param_2) {
      do {
        piVar3[0xc] = 0;
        if ((int *)*piVar3 != (int *)0x0) {
          *(int *)*piVar3 = piVar3[1];
        }
        if ((int *)piVar3[1] != (int *)0x0) {
          *(int *)piVar3[1] = *piVar3;
        }
        puVar1 = (undefined4 *)*piVar4;
        piVar3[1] = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar3 + 1;
        }
        *piVar3 = (int)piVar4;
        *piVar4 = (int)piVar3;
        piVar3 = piVar3 + 0xd;
        iVar2 = iVar2 + -1;
        iVar5 = param_2;
      } while (iVar2 != 0);
    }
    piVar4 = (int *)param_1[5];
    param_1 = param_1 + 4;
    *param_1 = 0;
    if (0 < iVar5) {
      do {
        if ((int *)*piVar4 != (int *)0x0) {
          *(int *)*piVar4 = piVar4[1];
        }
        if ((int *)piVar4[1] != (int *)0x0) {
          *(int *)piVar4[1] = *piVar4;
        }
        puVar1 = (undefined4 *)*param_1;
        piVar4[1] = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar4 + 1;
        }
        *piVar4 = (int)param_1;
        *param_1 = (int)piVar4;
        piVar4 = (int *)((int)piVar4 + param_3);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    return 0;
  }
  return 1;
}
