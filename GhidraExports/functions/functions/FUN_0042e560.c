#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0042e560(float param_1,int *param_2)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40 [4];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = (int)param_1;
  local_58 = *(float *)((int)param_1 + 0x128);
  local_54 = *(float *)((int)param_1 + 300);
  local_50 = *(float *)((int)param_1 + 0x130);
  FUN_0043b580(&local_58,0x42700000);
  param_1 = 0.0;
  if (0 < *param_2) {
    pfVar3 = &local_30;
    pfVar5 = (float *)(iVar1 + 0x14);
    pfVar4 = local_40;
    do {
      local_44 = pfVar5[1];
      local_48 = *pfVar5;
      local_4c = pfVar5[-1];
      *pfVar3 = local_4c;
      pfVar3[1] = local_48;
      pfVar3[2] = local_44;
      FUN_00407900(local_4c + _DAT_004e86c8,local_48 + _DAT_004e86d0,local_44 + _DAT_004e86cc,
                   local_4c + local_58 + _DAT_004e86c8,local_48 + local_54 + _DAT_004e86d0,
                   local_44 + local_50 + _DAT_004e86cc);
      iVar1 = *param_2;
      param_1 = (float)((int)param_1 + 1);
      pfVar5 = pfVar5 + 8;
      pfVar3 = pfVar3 + 3;
      *pfVar4 = (local_4c - local_30) * (float)param_2[0xd] +
                (float)param_2[0xf] * (local_44 - local_28) + local_2c;
      pfVar4 = pfVar4 + 1;
    } while ((int)param_1 < iVar1);
  }
  FUN_00407900(local_30 + _DAT_004e86c8,local_40[0] + _DAT_004e86d0,local_28 + _DAT_004e86cc,
               local_24 + _DAT_004e86c8,local_40[1] + _DAT_004e86d0,local_1c + _DAT_004e86cc);
  if ((*(byte *)(param_2 + 0x11) & 1) != 0) {
    FUN_00407900(local_30 + _DAT_004e86c8,(local_40[0] + _DAT_004e86d0) - -24.0,
                 local_28 + _DAT_004e86cc,local_24 + _DAT_004e86c8,
                 (local_40[1] + _DAT_004e86d0) - -24.0,local_1c + _DAT_004e86cc);
    fVar8 = _DAT_004e86c8 - (local_30 + local_24) * -0.5;
    fVar7 = _DAT_004e86d0 - (local_2c + local_20) * -0.5;
    fVar6 = _DAT_004e86cc - (local_28 + local_1c) * -0.5;
    local_58 = (float)param_2[1];
    local_54 = (float)param_2[2];
    local_50 = (float)param_2[3];
    FUN_0043b580(&local_58,0x42900000);
    FUN_00407900(fVar8,fVar7,fVar6,fVar8 + local_58,fVar7 + local_54,fVar6 + local_50);
    FUN_00407930(fVar8 + local_58,fVar7 + local_54,fVar6 + local_50,0xf0f0f0);
  }
  FUN_00407900(local_30 + _DAT_004e86c8,local_40[0] + _DAT_004e86d0,local_28 + _DAT_004e86cc,
               local_18 + _DAT_004e86c8,local_40[2] + _DAT_004e86d0,local_10 + _DAT_004e86cc);
  if ((*(byte *)(param_2 + 0x11) & 4) != 0) {
    FUN_00407900(local_30 + _DAT_004e86c8,(local_40[0] + _DAT_004e86d0) - -24.0,
                 local_28 + _DAT_004e86cc,local_18 + _DAT_004e86c8,
                 (local_40[2] + _DAT_004e86d0) - -24.0,local_10 + _DAT_004e86cc);
    fVar8 = _DAT_004e86c8 - (local_30 + local_18) * -0.5;
    fVar7 = _DAT_004e86d0 - (local_2c + local_14) * -0.5;
    fVar6 = _DAT_004e86cc - (local_28 + local_10) * -0.5;
    local_58 = (float)param_2[7];
    local_54 = (float)param_2[8];
    local_50 = (float)param_2[9];
    FUN_0043b580(&local_58,0x42900000);
    FUN_00407900(fVar8,fVar7,fVar6,fVar8 + local_58,fVar7 + local_54,fVar6 + local_50);
    FUN_00407930(fVar8 + local_58,fVar7 + local_54,fVar6 + local_50,0xf0f0f0);
  }
  if (*param_2 == 3) {
    FUN_00407900(local_18 + _DAT_004e86c8,local_40[2] + _DAT_004e86d0,local_10 + _DAT_004e86cc,
                 local_24 + _DAT_004e86c8,local_40[1] + _DAT_004e86d0,local_1c + _DAT_004e86cc);
    if ((*(byte *)(param_2 + 0x11) & 2) == 0) {
      return 0;
    }
    FUN_00407900(local_24 + _DAT_004e86c8,(local_40[1] + _DAT_004e86d0) - -24.0,
                 local_1c + _DAT_004e86cc,local_18 + _DAT_004e86c8,
                 (local_40[2] + _DAT_004e86d0) - -24.0,local_10 + _DAT_004e86cc);
    local_5c = _DAT_004e86c8 - (local_18 + local_24) * -0.5;
    fVar2 = _DAT_004e86d0 - (local_14 + local_20) * -0.5;
    param_1 = _DAT_004e86cc - (local_10 + local_1c) * -0.5;
    local_58 = (float)param_2[4];
    local_54 = (float)param_2[5];
    local_50 = (float)param_2[6];
    FUN_0043b580(&local_58,0x42900000);
    fVar8 = param_1 + local_50;
    fVar7 = fVar2 + local_54;
    fVar6 = local_5c + local_58;
    param_2 = (int *)fVar2;
  }
  else {
    FUN_00407900(local_c + _DAT_004e86c8,local_40[3] + _DAT_004e86d0,local_4 + _DAT_004e86cc,
                 local_24 + _DAT_004e86c8,local_40[1] + _DAT_004e86d0,local_1c + _DAT_004e86cc);
    if ((*(byte *)(param_2 + 0x11) & 2) != 0) {
      FUN_00407900(local_24 + _DAT_004e86c8,(local_40[1] + _DAT_004e86d0) - -24.0,
                   local_1c + _DAT_004e86cc,local_c + _DAT_004e86c8,
                   (local_40[3] + _DAT_004e86d0) - -24.0,local_4 + _DAT_004e86cc);
      fVar8 = _DAT_004e86c8 - (local_c + local_24) * -0.5;
      fVar7 = _DAT_004e86d0 - (local_8 + local_20) * -0.5;
      fVar6 = _DAT_004e86cc - (local_4 + local_1c) * -0.5;
      local_58 = (float)param_2[4];
      local_54 = (float)param_2[5];
      local_50 = (float)param_2[6];
      FUN_0043b580(&local_58,0x42900000);
      FUN_00407900(fVar8,fVar7,fVar6,fVar8 + local_58,fVar7 + local_54,fVar6 + local_50);
      FUN_00407930(fVar8 + local_58,fVar7 + local_54,fVar6 + local_50,0xf0f0f0);
    }
    FUN_00407900(local_c + _DAT_004e86c8,local_40[3] + _DAT_004e86d0,local_4 + _DAT_004e86cc,
                 local_18 + _DAT_004e86c8,local_40[2] + _DAT_004e86d0,local_10 + _DAT_004e86cc);
    if ((*(byte *)(param_2 + 0x11) & 8) == 0) {
      return 0;
    }
    FUN_00407900(local_18 + _DAT_004e86c8,(local_40[2] + _DAT_004e86d0) - -24.0,
                 local_10 + _DAT_004e86cc,local_c + _DAT_004e86c8,
                 (local_40[3] + _DAT_004e86d0) - -24.0,local_4 + _DAT_004e86cc);
    local_5c = _DAT_004e86c8 - (local_18 + local_c) * -0.5;
    fVar2 = _DAT_004e86d0 - (local_14 + local_8) * -0.5;
    param_1 = _DAT_004e86cc - (local_10 + local_4) * -0.5;
    local_58 = (float)param_2[10];
    local_54 = (float)param_2[0xb];
    local_50 = (float)param_2[0xc];
    FUN_0043b580(&local_58,0x42900000);
    fVar8 = param_1 + local_50;
    fVar7 = fVar2 + local_54;
    fVar6 = local_5c + local_58;
    param_2 = (int *)fVar2;
  }
  FUN_00407900(local_5c,param_2,param_1,fVar6,fVar7,fVar8);
  FUN_00407930(local_5c + local_58,(float)param_2 + local_54,param_1 + local_50,0xf0f0f0);
  return 0;
}
