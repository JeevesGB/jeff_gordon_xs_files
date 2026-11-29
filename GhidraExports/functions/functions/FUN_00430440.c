#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00430440(int param_1,float param_2,undefined4 param_3,float param_4,float *param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float local_7c;
  float local_78;
  int local_74;
  int local_70;
  int local_6c;
  float local_68;
  float local_64;
  float *local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_48 = param_2;
  local_44 = param_3;
  local_3c = *(float *)(param_1 + 0x18c);
  local_38 = *(float *)(param_1 + 400);
  local_40 = param_4;
  local_34 = *(float *)(param_1 + 0x194);
  iVar4 = *(int *)(param_1 + 0x128);
  local_30 = *(float *)(iVar4 + 0x63c);
  local_2c = *(undefined4 *)(iVar4 + 0x640);
  local_28 = *(undefined4 *)(iVar4 + 0x644);
  local_24 = *(undefined4 *)(iVar4 + 0x648);
  local_20 = *(undefined4 *)(iVar4 + 0x64c);
  local_1c = *(undefined4 *)(iVar4 + 0x650);
  local_18 = *(undefined4 *)(iVar4 + 0x654);
  local_14 = *(undefined4 *)(iVar4 + 0x658);
  local_10 = *(undefined4 *)(iVar4 + 0x65c);
  local_c = *(undefined4 *)(iVar4 + 0x660);
  local_8 = *(undefined4 *)(iVar4 + 0x664);
  local_4 = *(undefined4 *)(iVar4 + 0x668);
  *param_7 = 0;
  *param_6 = 0;
  local_74 = 1;
  local_7c = 0.0;
  local_78 = 0.0;
  iVar3 = FUN_00430b10(*(undefined4 *)(param_1 + 0x160),&local_48);
  iVar5 = 1;
  pfVar6 = &local_30;
  iVar4 = 1;
  pfVar8 = &local_30;
  do {
    local_68 = *pfVar6 - local_3c;
    local_64 = pfVar6[1] - local_38;
    fVar2 = (pfVar6[2] - local_34) * (pfVar6[2] - local_34) +
            local_64 * local_64 + local_68 * local_68;
    if (fVar2 <= local_7c) {
      iVar7 = iVar4;
      pfVar9 = pfVar8;
      if (local_78 < fVar2) {
        local_74 = iVar5 + -1;
        local_78 = fVar2;
        local_60 = pfVar6;
      }
    }
    else {
      local_78 = local_7c;
      puVar1 = *(undefined4 **)(DAT_005518e4 + 8 + iVar3 * 0x84);
      local_54 = *puVar1;
      local_50 = puVar1[1];
      local_4c = puVar1[2];
      iVar7 = iVar5 + -1;
      pfVar9 = pfVar6;
      local_7c = fVar2;
      local_74 = iVar4;
      local_60 = pfVar8;
    }
    iVar5 = iVar5 + 1;
    pfVar6 = pfVar6 + 3;
    iVar4 = iVar7;
    pfVar8 = pfVar9;
  } while (iVar5 < 5);
  iVar4 = FUN_0042f5a0(iVar3,local_60,&local_58,&local_6c,&local_70,&local_5c);
  if (iVar4 < 0) {
    local_74 = -1 - local_74;
  }
  else {
    local_74 = FUN_0042f5a0(iVar3,pfVar9,&local_58,&local_6c,&local_70,&local_5c);
    if (local_74 < 0) {
      local_74 = -1 - iVar7;
    }
    else {
      FUN_0042f490(local_5c,&local_30,4,param_6,param_7);
    }
  }
  if (local_74 < 0) {
    *param_5 = 0.0;
    *param_6 = 0;
    *param_7 = 0;
    if (DAT_004e85d4 == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x128) + local_74 * -0xe0 + 0x180) = 1;
      *(int *)(*(int *)(param_1 + 0x128) + 0x684) = -local_74;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x128) + (0x84 - local_74) * 0xc);
      iVar4 = *(int *)(param_1 + 0x128) + local_74 * -0xe0;
      *(undefined4 *)(iVar4 + 0x168) = *puVar1;
      *(undefined4 *)(iVar4 + 0x16c) = puVar1[1];
      *(undefined4 *)(iVar4 + 0x170) = puVar1[2];
      *(undefined4 *)(*(int *)(param_1 + 0x128) + local_74 * -0xe0 + 0x174) = local_54;
      *(undefined4 *)(*(int *)(param_1 + 0x128) + local_74 * -0xe0 + 0x178) = local_50;
      *(undefined4 *)(*(int *)(param_1 + 0x128) + local_74 * -0xe0 + 0x17c) = local_4c;
      return -1;
    }
  }
  else {
    if ((local_6c != 0) && (local_70 != 0)) {
      iVar4 = *(int *)(*(int *)(local_6c + 4) + 0x18) + local_58 * 0x134;
      if ((DAT_0067dc88 == 0) && (DAT_004e85dc != 0)) {
        FUN_0042eff0(local_6c,local_70,local_58,0xffffffff);
      }
      *param_5 = *(float *)(local_70 + 0x3c) *
                 ((local_40 - *(float *)(local_6c + 0x48)) - *(float *)(iVar4 + 0x18)) +
                 *(float *)(local_70 + 0x34) *
                 ((local_48 - *(float *)(local_6c + 0x40)) - *(float *)(iVar4 + 0x10)) +
                 *(float *)(iVar4 + 0x14) + *(float *)(local_6c + 0x44);
      return local_74;
    }
    *param_5 = 0.0;
    *param_6 = 0;
    *param_7 = 0;
  }
  return -1;
}
