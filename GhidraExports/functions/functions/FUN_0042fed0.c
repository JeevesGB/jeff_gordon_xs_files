#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042fed0(int *param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int local_68;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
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
  
  piVar3 = param_1;
  *(undefined4 *)(param_1[0x26] + 0x40) = *(undefined4 *)(param_1[0x4a] + 8);
  *(undefined4 *)(param_1[0x26] + 0x44) = *(undefined4 *)(param_1[0x4a] + 0xc);
  *(undefined4 *)(param_1[0x26] + 0x48) = *(undefined4 *)(param_1[0x4a] + 0x10);
  iVar4 = param_1[0x4a];
  if ((*(int *)(iVar4 + 0x17c) == 0) &&
     (*(float *)(iVar4 + 0x120) - -12.0 < *(float *)(iVar4 + 0xc))) {
    fVar2 = DAT_004597a0 * 0.5;
    param_1[0x3f] = (int)fVar2;
    param_1[0x3c] = (int)fVar2;
    fVar2 = DAT_004597e8 * 0.5;
    param_1[0x45] = (int)fVar2;
    param_1[0x42] = (int)fVar2;
    return;
  }
  iVar1 = param_1[0x26];
  if ((((float)param_1[0x6b] <= *(float *)(*(int *)(param_1[0x2b] + 4) + 0x30)) &&
      (DAT_00459848 != 0)) && ((DAT_00459848 != 1 || (*param_1 == DAT_005505f0)))) {
    local_3c = *(undefined4 *)(iVar4 + 0x20);
    local_34 = *(undefined4 *)(iVar4 + 0x28);
    local_38 = *(float *)(iVar4 + 0x24) - -3.1415927;
    iVar4 = param_1[0x39] * 4;
    local_48 = *(float *)(&DAT_00459788 + iVar4);
    local_44 = (&DAT_004597a0)[param_1[0x39]];
    local_40 = *(undefined4 *)(&DAT_004597b8 + iVar4);
    FUN_00408670(&local_48,&local_3c,&local_54);
    local_60 = local_54 + *(float *)(iVar1 + 0x40);
    local_5c = local_50 + *(float *)(iVar1 + 0x44);
    local_58 = local_4c + *(float *)(iVar1 + 0x48);
    iVar4 = FUN_0042f640(piVar3[0x58],&local_60,&param_1,&local_68,&local_64,0xff0000);
    if (iVar4 < 0) {
      local_2c = local_5c;
    }
    else {
      iVar4 = *(int *)(*(int *)(local_68 + 4) + 0x18);
      local_2c = *(float *)(iVar4 + (int)param_1 * 0x134 + 0x14) +
                 ((local_60 - *(float *)(local_68 + 0x40)) -
                 *(float *)(iVar4 + 0x10 + (int)param_1 * 0x134)) * *(float *)(local_64 + 0x34) +
                 *(float *)(local_64 + 0x3c) *
                 ((local_58 - *(float *)(local_68 + 0x48)) -
                 *(float *)(iVar4 + 0x18 + (int)param_1 * 0x134)) + *(float *)(local_68 + 0x44);
    }
    local_28 = local_58;
    local_30 = local_60;
    local_40 = *(undefined4 *)(&DAT_004597b8 + piVar3[0x39] * 4);
    local_48 = -*(float *)(&DAT_00459788 + piVar3[0x39] * 4);
    FUN_00408670(&local_48,&local_3c,&local_54);
    local_60 = local_54 + *(float *)(iVar1 + 0x40);
    local_5c = local_50 + *(float *)(iVar1 + 0x44);
    local_58 = local_4c + *(float *)(iVar1 + 0x48);
    iVar4 = FUN_0042f640(piVar3[0x58],&local_60,&param_1,&local_68,&local_64,0xff00);
    if (iVar4 < 0) {
      local_20 = local_5c;
    }
    else {
      iVar4 = *(int *)(*(int *)(local_68 + 4) + 0x18);
      local_20 = *(float *)(iVar4 + (int)param_1 * 0x134 + 0x14) +
                 ((local_60 - *(float *)(local_68 + 0x40)) -
                 *(float *)(iVar4 + 0x10 + (int)param_1 * 0x134)) * *(float *)(local_64 + 0x34) +
                 *(float *)(local_64 + 0x3c) *
                 ((local_58 - *(float *)(local_68 + 0x48)) -
                 *(float *)(iVar4 + 0x18 + (int)param_1 * 0x134)) + *(float *)(local_68 + 0x44);
    }
    local_1c = local_58;
    local_24 = local_60;
    iVar4 = piVar3[0x39] * 4;
    local_48 = *(float *)(&DAT_004597d0 + iVar4);
    local_44 = (&DAT_004597e8)[piVar3[0x39]];
    local_40 = *(undefined4 *)(&DAT_00459800 + iVar4);
    FUN_00408670(&local_48,&local_3c,&local_54);
    local_60 = local_54 + *(float *)(iVar1 + 0x40);
    local_5c = local_50 + *(float *)(iVar1 + 0x44);
    local_58 = local_4c + *(float *)(iVar1 + 0x48);
    iVar4 = FUN_0042f640(piVar3[0x58],&local_60,&param_1,&local_68,&local_64,0xff);
    if (iVar4 < 0) {
      local_14 = local_5c;
    }
    else {
      iVar4 = *(int *)(*(int *)(local_68 + 4) + 0x18);
      local_14 = *(float *)(iVar4 + (int)param_1 * 0x134 + 0x14) +
                 ((local_60 - *(float *)(local_68 + 0x40)) -
                 *(float *)(iVar4 + 0x10 + (int)param_1 * 0x134)) * *(float *)(local_64 + 0x34) +
                 *(float *)(local_64 + 0x3c) *
                 ((local_58 - *(float *)(local_68 + 0x48)) -
                 *(float *)(iVar4 + 0x18 + (int)param_1 * 0x134)) + *(float *)(local_68 + 0x44);
    }
    local_10 = local_58;
    local_18 = local_60;
    local_40 = *(undefined4 *)(&DAT_00459800 + piVar3[0x39] * 4);
    local_48 = -*(float *)(&DAT_004597d0 + piVar3[0x39] * 4);
    FUN_00408670(&local_48,&local_3c,&local_54);
    local_60 = local_54 + *(float *)(iVar1 + 0x40);
    local_5c = local_50 + *(float *)(iVar1 + 0x44);
    local_58 = local_4c + *(float *)(iVar1 + 0x48);
    iVar4 = FUN_0042f640(piVar3[0x58],&local_60,&param_1,&local_68,&local_64,0xff00ff);
    if (iVar4 < 0) {
      local_8 = local_5c;
    }
    else {
      iVar4 = *(int *)(*(int *)(local_68 + 4) + 0x18);
      local_8 = *(float *)(iVar4 + (int)param_1 * 0x134 + 0x14) +
                ((local_60 - *(float *)(local_68 + 0x40)) -
                *(float *)(iVar4 + 0x10 + (int)param_1 * 0x134)) * *(float *)(local_64 + 0x34) +
                *(float *)(local_64 + 0x3c) *
                ((local_58 - *(float *)(local_68 + 0x48)) -
                *(float *)(iVar4 + 0x18 + (int)param_1 * 0x134)) + *(float *)(local_68 + 0x44);
    }
    local_4 = local_58;
    local_c = local_60;
    FUN_0042fc70(piVar3,&local_30);
    return;
  }
  param_1[0x3f] = (int)DAT_004597a0;
  param_1[0x3c] = (int)DAT_004597a0;
  param_1[0x45] = (int)DAT_004597e8;
  param_1[0x42] = (int)DAT_004597e8;
  return;
}
