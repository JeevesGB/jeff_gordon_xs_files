#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043bce0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40 [16];
  
  param_1[0xf] = 1.0;
  param_1[10] = 1.0;
  param_1[5] = 1.0;
  *param_1 = 1.0;
  param_1[0xe] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xc] = 0.0;
  param_1[0xb] = 0.0;
  param_1[9] = 0.0;
  param_1[8] = 0.0;
  param_1[7] = 0.0;
  param_1[6] = 0.0;
  param_1[4] = 0.0;
  param_1[3] = 0.0;
  param_1[2] = 0.0;
  param_1[1] = 0.0;
  local_a8 = *param_3 - *param_2;
  local_a4 = param_3[1] - param_2[1];
  local_a0 = param_3[2] - param_2[2];
  fVar1 = SQRT(local_a0 * local_a0 + local_a4 * local_a4 + local_a8 * local_a8);
  if (fVar1 != 0.0) {
    local_a8 = local_a8 / fVar1;
    local_a4 = local_a4 / fVar1;
    local_a0 = local_a0 / fVar1;
  }
  local_9c = local_a0 * param_4[1] - local_a4 * param_4[2];
  local_98 = local_a8 * param_4[2] - local_a0 * *param_4;
  local_94 = local_a4 * *param_4 - local_a8 * param_4[1];
  fVar1 = SQRT(local_94 * local_94 + local_98 * local_98 + local_9c * local_9c);
  local_90 = local_94 * local_a4 - local_98 * local_a0;
  local_8c = local_9c * local_a0 - local_94 * local_a8;
  local_88 = local_98 * local_a8 - local_9c * local_a4;
  if (fVar1 != 0.0) {
    local_9c = local_9c / fVar1;
    local_98 = local_98 / fVar1;
    local_94 = local_94 / fVar1;
  }
  fVar1 = SQRT(local_88 * local_88 + local_8c * local_8c + local_90 * local_90);
  if (fVar1 != 0.0) {
    local_90 = local_90 / fVar1;
    local_8c = local_8c / fVar1;
    local_88 = local_88 / fVar1;
  }
  *param_1 = local_9c;
  param_1[4] = local_98;
  param_1[8] = local_94;
  param_1[1] = local_90;
  param_1[5] = local_8c;
  param_1[9] = local_88;
  param_1[2] = local_a8;
  param_1[6] = local_a4;
  param_1[10] = local_a0;
  param_1[0xc] = -(local_9c * *param_2 + local_98 * param_2[1] + local_94 * param_2[2]);
  param_1[0xd] = -(local_90 * *param_2 + local_8c * param_2[1] + local_88 * param_2[2]);
  param_1[0xe] = -(local_a8 * *param_2 + local_a4 * param_2[1] + local_a0 * param_2[2]);
  if (param_5 != 0.0) {
    fVar5 = (float10)fcos(-(float10)param_5);
    pfVar3 = param_1;
    pfVar4 = local_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar4 = pfVar4 + 1;
    }
    local_44 = 0x3f800000;
    local_58 = 0x3f800000;
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    local_54 = 0;
    local_5c = 0;
    local_60 = 0;
    local_64 = 0;
    local_68 = 0;
    local_74 = 0;
    local_78 = 0;
    local_6c = (float)fVar5;
    local_80 = (float)fVar5;
    fVar5 = (float10)fsin(-(float10)param_5);
    local_70 = (float)fVar5;
    local_7c = (float)-fVar5;
    FUN_0043bae0(param_1,&local_80,local_40);
  }
  return;
}
