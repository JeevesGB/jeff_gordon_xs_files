#include "types.h"
#include "globals.h"
#include "prototypes.h"

int * __thiscall FUN_0041d300(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    iVar5 = FUN_00434110(*(undefined4 *)(param_1 + 0x20));
    piVar2[8] = DAT_0052c8f4 * *(int *)(param_1 + 0x20) - iVar5;
    iVar6 = FUN_00434110(*(undefined4 *)(param_1 + 0x24));
    piVar2[2] = (int)(float)(iVar6 - *(int *)(param_1 + 0x24) / 2);
    iVar6 = FUN_00434110(*(undefined4 *)(param_1 + 0x24));
    piVar2[3] = (int)(float)(iVar6 - *(int *)(param_1 + 0x24) / 2);
    iVar6 = FUN_00434110(*(undefined4 *)(param_1 + 0x24));
    piVar2[4] = (int)(float)(iVar6 - *(int *)(param_1 + 0x24) / 2);
    iVar6 = FUN_00434110(*(undefined4 *)(param_1 + 0x28));
    piVar2[5] = (int)(float)(iVar6 - *(int *)(param_1 + 0x28) / 2);
    iVar6 = FUN_00434110(*(undefined4 *)(param_1 + 0x28));
    piVar2[6] = (int)(float)(iVar6 - *(int *)(param_1 + 0x28) / 2);
    iVar6 = FUN_00434110(*(undefined4 *)(param_1 + 0x28));
    fVar4 = (float)iVar5;
    puVar1 = (undefined4 *)(param_2 + 0x30);
    piVar2[7] = (int)(float)(iVar6 - *(int *)(param_1 + 0x28) / 2);
    piVar2[2] = (int)((float)piVar2[2] -
                     (*(float *)(param_2 + 0x14) * fVar4) / (float)*(int *)(param_1 + 0x20));
    piVar2[3] = (int)((float)piVar2[3] -
                     (*(float *)(param_2 + 0x18) * fVar4) / (float)*(int *)(param_1 + 0x20));
    piVar2[4] = (int)((float)piVar2[4] -
                     (*(float *)(param_2 + 0x1c) * fVar4) / (float)*(int *)(param_1 + 0x20));
    if ((int *)*piVar2 != (int *)0x0) {
      *(int *)*piVar2 = piVar2[1];
    }
    if ((int *)piVar2[1] != (int *)0x0) {
      *(int *)piVar2[1] = *piVar2;
    }
    puVar3 = (undefined4 *)*puVar1;
    piVar2[1] = (int)puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = piVar2 + 1;
    }
    *piVar2 = (int)puVar1;
    *puVar1 = piVar2;
  }
  return piVar2;
}
