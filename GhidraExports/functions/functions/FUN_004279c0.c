#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004279c0(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  
  FUN_00427920(param_1,param_2);
  iVar2 = param_2 * 0xe0 + param_1;
  pfVar1 = (float *)(iVar2 + 400);
  *pfVar1 = *(float *)(param_1 + 0x728) * *(float *)(iVar2 + 0x1b4) + *pfVar1;
  *(float *)(iVar2 + 0x198) =
       *(float *)(param_1 + 0x728) * *(float *)(iVar2 + 0x1bc) + *(float *)(iVar2 + 0x198);
  FUN_00427870(param_1,param_2);
  pfVar3 = (float *)((param_2 + 2) * 0xe0 + param_1);
  *pfVar3 = *pfVar1;
  pfVar3[1] = *(float *)(iVar2 + 0x194);
  pfVar3[2] = *(float *)(iVar2 + 0x198);
  return;
}
