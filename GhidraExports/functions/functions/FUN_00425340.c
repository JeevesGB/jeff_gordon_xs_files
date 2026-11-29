#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00425340(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = (*(float *)(param_2 + 0x2c) + *(float *)(param_1 + 0x2c)) * 0.5;
  fVar3 = (*(float *)(param_1 + 0x30) + *(float *)(param_2 + 0x30)) * 0.5;
  fVar5 = (*(float *)(param_2 + 0x34) + *(float *)(param_1 + 0x34)) * 0.5;
  fVar6 = (*(float *)(param_1 + 0x2c) - *(float *)(param_2 + 0x2c)) * 0.5;
  fVar4 = (*(float *)(param_1 + 0x30) - *(float *)(param_2 + 0x30)) * 0.5;
  fVar7 = (*(float *)(param_1 + 0x34) - *(float *)(param_2 + 0x34)) * 0.5;
  *(float *)(param_1 + 0x2c) = fVar2 - fVar6;
  *(float *)(param_1 + 0x30) = fVar3 - fVar4;
  *(float *)(param_1 + 0x34) = fVar5 - fVar7;
  *(float *)(param_2 + 0x2c) = fVar2 + fVar6;
  *(float *)(param_2 + 0x30) = fVar3 + fVar4;
  *(float *)(param_2 + 0x34) = fVar5 + fVar7;
  iVar1 = *(int *)(param_1 + 4);
  fVar3 = (*(float *)(*(int *)(param_2 + 4) + 0x170) + *(float *)(iVar1 + 0x170)) * 0.5;
  fVar2 = (*(float *)(iVar1 + 0x170) - *(float *)(*(int *)(param_2 + 4) + 0x170)) * 0.5;
  *(float *)(iVar1 + 0x170) = fVar3 - fVar2;
  *(float *)(*(int *)(param_2 + 4) + 0x170) = fVar3 + fVar2;
  return;
}
