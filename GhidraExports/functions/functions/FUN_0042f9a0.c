#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042f9a0(float param_1,float *param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  iVar4 = (int)param_1;
  iVar1 = *(int *)((int)param_1 + 0x98);
  local_c = *(undefined4 *)(iVar1 + 0x4c);
  local_8 = *(float *)(iVar1 + 0x50) - -3.1415927;
  local_4 = *(undefined4 *)(iVar1 + 0x54);
  local_18 = *param_2 - *(float *)(iVar1 + 0x40);
  local_14 = param_2[1] - *(float *)(iVar1 + 0x44);
  local_10 = param_2[2] - *(float *)(iVar1 + 0x48);
  FUN_004088d0(&local_18,&local_c,(int)param_1 + 0xec);
  if (*(float *)((int)param_1 + 0xf0) < -14.4) {
    *(undefined4 *)((int)param_1 + 0xf0) = 0xc1666666;
  }
  fVar2 = (float)(&DAT_004597a0)[*(int *)((int)param_1 + 0xe4)] + *(float *)((int)param_1 + 0xf0);
  *(float *)((int)param_1 + 0xf0) = fVar2;
  local_18 = param_2[3] - *(float *)(iVar1 + 0x40);
  local_14 = param_2[4] - *(float *)(iVar1 + 0x44);
  local_10 = param_2[5] - *(float *)(iVar1 + 0x48);
  FUN_004088d0(&local_18,&local_c,(int)param_1 + 0xf8);
  if (*(float *)((int)param_1 + 0xfc) < -14.4) {
    *(undefined4 *)((int)param_1 + 0xfc) = 0xc1666666;
  }
  fVar3 = (float)(&DAT_004597a0)[*(int *)((int)param_1 + 0xe4)] + *(float *)((int)param_1 + 0xfc);
  *(float *)((int)param_1 + 0xfc) = fVar3;
  param_1 = fVar2;
  if (fVar2 < fVar3) {
    param_1 = fVar3;
  }
  local_18 = param_2[6] - *(float *)(iVar1 + 0x40);
  local_14 = param_2[7] - *(float *)(iVar1 + 0x44);
  local_10 = param_2[8] - *(float *)(iVar1 + 0x48);
  FUN_004088d0(&local_18,&local_c,iVar4 + 0x104);
  if (*(float *)(iVar4 + 0x108) < -14.4) {
    *(undefined4 *)(iVar4 + 0x108) = 0xc1666666;
  }
  fVar2 = (float)(&DAT_004597e8)[*(int *)(iVar4 + 0xe4)] + *(float *)(iVar4 + 0x108);
  *(float *)(iVar4 + 0x108) = fVar2;
  if (param_1 < fVar2) {
    param_1 = fVar2;
  }
  local_18 = param_2[9] - *(float *)(iVar1 + 0x40);
  local_14 = param_2[10] - *(float *)(iVar1 + 0x44);
  local_10 = param_2[0xb] - *(float *)(iVar1 + 0x48);
  FUN_004088d0(&local_18,&local_c,iVar4 + 0x110);
  if (*(float *)(iVar4 + 0x114) < -14.4) {
    *(undefined4 *)(iVar4 + 0x114) = 0xc1666666;
  }
  fVar2 = (float)(&DAT_004597e8)[*(int *)(iVar4 + 0xe4)] + *(float *)(iVar4 + 0x114);
  *(float *)(iVar4 + 0x114) = fVar2;
  if (param_1 < fVar2) {
    param_1 = fVar2;
  }
  if (*(float *)(&DAT_004617d0 + *(int *)(iVar4 + 0xe4) * 4) - -12.0 < param_1) {
    param_1 = (*(float *)(&DAT_004617d0 + *(int *)(iVar4 + 0xe4) * 4) - -12.0) - param_1;
    *(float *)(iVar4 + 0xf0) = param_1 + *(float *)(iVar4 + 0xf0);
    *(float *)(iVar4 + 0xfc) = param_1 + *(float *)(iVar4 + 0xfc);
    *(float *)(iVar4 + 0x108) = param_1 + *(float *)(iVar4 + 0x108);
    *(float *)(iVar4 + 0x114) = param_1 + *(float *)(iVar4 + 0x114);
    *(float *)(*(int *)(iVar4 + 0x98) + 0x40) =
         *(float *)(*(int *)(iVar4 + 0x98) + 0x40) - *param_3 * param_1;
    *(float *)(*(int *)(iVar4 + 0x98) + 0x44) =
         *(float *)(*(int *)(iVar4 + 0x98) + 0x44) - param_3[1] * param_1;
    *(float *)(*(int *)(iVar4 + 0x98) + 0x48) =
         *(float *)(*(int *)(iVar4 + 0x98) + 0x48) - param_3[2] * param_1;
  }
  return;
}
