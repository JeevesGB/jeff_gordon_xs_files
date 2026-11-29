#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00428840(int param_1,int param_2,float *param_3,int *param_4,int *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  iVar3 = 0;
  local_28 = 0;
  FUN_004083d0(param_2 + 8,param_1 + 8,&local_24);
  fVar1 = local_24;
  if (local_24 < 0.0) {
    fVar1 = -local_24;
  }
  if (288.0 < fVar1) {
    return 0;
  }
  fVar1 = local_1c;
  if (local_1c < 0.0) {
    fVar1 = -local_1c;
  }
  if (288.0 < fVar1) {
    return 0;
  }
  fVar1 = local_20;
  if (local_20 < 0.0) {
    fVar1 = -local_20;
  }
  if (288.0 < fVar1) {
    return 0;
  }
  if (82944.0 < local_1c * local_1c + local_20 * local_20 + local_24 * local_24) {
    return 0;
  }
  FUN_004243f0(param_1);
  FUN_004243f0(param_2);
  pfVar4 = (float *)(param_1 + 0x60c);
  do {
    local_24 = *pfVar4;
    local_20 = pfVar4[1];
    local_1c = pfVar4[2];
    iVar2 = FUN_004287d0(param_2 + 0x13c,param_2 + 0x130,&local_24);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_2 + 4);
      local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x4c);
      local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x50);
      local_10 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x54);
      FUN_00408e80(&local_18,param_2 + 8,&local_24,local_c);
      iVar2 = FUN_004287d0(param_2 + 0x678,param_2 + 0x66c,local_c);
      if (iVar2 != 0) {
        local_28 = 1;
        *param_3 = local_24;
        param_3[1] = local_20;
        param_3[2] = local_1c;
        *param_4 = iVar3;
      }
    }
    iVar3 = iVar3 + 1;
    pfVar4 = pfVar4 + 3;
  } while (iVar3 < 8);
  iVar3 = 0;
  pfVar4 = (float *)(param_2 + 0x60c);
  do {
    local_24 = *pfVar4;
    local_20 = pfVar4[1];
    local_1c = pfVar4[2];
    iVar2 = FUN_004287d0(param_1 + 0x13c,param_1 + 0x130,&local_24);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 4);
      local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x4c);
      local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x50);
      local_10 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x54);
      FUN_00408e80(&local_18,param_1 + 8,&local_24,local_c);
      iVar2 = FUN_004287d0(param_1 + 0x678,param_1 + 0x66c,local_c);
      if (iVar2 != 0) {
        if (local_28 == 0) {
          local_28 = 1;
          *param_3 = local_24;
          param_3[1] = local_20;
          param_3[2] = local_1c;
        }
        *param_5 = iVar3;
      }
    }
    iVar3 = iVar3 + 1;
    pfVar4 = pfVar4 + 3;
  } while (iVar3 < 8);
  return local_28;
}
