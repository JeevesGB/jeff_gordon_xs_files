#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00426830(float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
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
  
  fVar6 = param_1;
  iVar1 = (int)param_1 + 0x20;
  local_c = 0.0;
  local_8 = DAT_00458684;
  local_4 = 0.0;
  FUN_004088d0(&local_c,iVar1,&local_18);
  _DAT_0067d354 = local_14;
  *(float *)((int)fVar6 + 0x164) = (local_18 * *(float *)((int)fVar6 + 0x6f4)) / DAT_00458684;
  fVar2 = (local_14 * *(float *)((int)fVar6 + 0x6f4)) / DAT_00458684;
  *(float *)((int)fVar6 + 0x6fc) = fVar2;
  *(float *)((int)fVar6 + 0x168) = fVar2;
  *(float *)((int)fVar6 + 0x16c) = (local_10 * *(float *)((int)fVar6 + 0x6f4)) / DAT_00458684;
  if (*(float *)((int)fVar6 + 0x168) < 0.0) {
    *(undefined4 *)((int)fVar6 + 0x6fc) = 0;
    *(undefined4 *)((int)fVar6 + 0x168) = 0;
  }
  local_c = *(float *)((int)fVar6 + 0x68) * 0.5;
  local_8 = DAT_00458684 - *(float *)((int)fVar6 + 0x6c) * 0.5;
  local_4 = *(float *)((int)fVar6 + 0x70) * 0.5;
  FUN_004088d0(&local_c,iVar1,&local_18);
  FUN_004267e0(-*(float *)((int)fVar6 + 0x24),
               -((*(float *)((int)fVar6 + 0x71c) * local_18) / DAT_00458684),
               (*(float *)((int)fVar6 + 0x71c) * local_10) / DAT_00458684,&local_2c,&param_1);
  if (*(float *)((int)fVar6 + 0x720) < param_1) {
    param_1 = *(float *)((int)fVar6 + 0x720);
  }
  fVar2 = -*(float *)((int)fVar6 + 0x720);
  if (param_1 < fVar2) {
    param_1 = fVar2;
  }
  if (*(float *)((int)fVar6 + 0x720) < local_2c) {
    local_2c = *(float *)((int)fVar6 + 0x720);
  }
  if (local_2c < fVar2) {
    local_2c = fVar2;
  }
  *(float *)((int)fVar6 + 0x10c) = (*(float *)((int)fVar6 + 0x10c) + param_1) * 0.5;
  *(float *)((int)fVar6 + 0x114) = (*(float *)((int)fVar6 + 0x114) + local_2c) * 0.5;
  local_28 = (local_14 * *(float *)((int)fVar6 + 0x6f4)) / DAT_00458684;
  if (local_28 < 50.0) {
    local_28 = 50.0;
  }
  local_24 = local_28 * 0.5;
  local_20 = local_24;
  fVar7 = (float10)FUN_00408f00(local_18);
  local_1c = (float)fVar7;
  fVar7 = (float10)FUN_00408f00(local_10);
  fVar2 = ((local_28 * (float)fVar7 * *(float *)((int)fVar6 + 0x708)) /
          *(float *)((int)fVar6 + 0x6ec)) * _DAT_00460f50 * 0.01;
  if ((0.0 < fVar2) && (local_20 * 0.5 < fVar2)) {
    fVar2 = local_20 * 0.5;
  }
  if ((fVar2 < 0.0) && (fVar2 < local_20 * -0.5)) {
    fVar2 = local_20 * -0.5;
  }
  fVar3 = (fVar2 - *(float *)((int)fVar6 + 0x158) * -4.0) * 0.2;
  *(float *)((int)fVar6 + 0x158) = fVar3;
  fVar2 = (local_24 + fVar3) * 0.5;
  fVar5 = (local_20 - fVar3) * 0.5;
  fVar4 = (((local_24 + fVar3) * local_1c * *(float *)((int)fVar6 + 0x708)) /
          *(float *)((int)fVar6 + 0x6f0)) * _DAT_00460f54 * 0.01;
  if ((0.0 < fVar4) && (fVar2 * 0.25 < fVar4)) {
    fVar4 = fVar2 * 0.25;
  }
  if ((fVar4 < 0.0) && (fVar4 < fVar2 * -0.25)) {
    fVar4 = fVar2 * -0.25;
  }
  fVar4 = (fVar4 - *(float *)((int)fVar6 + 0x160) * -2.0) * 0.33333334;
  *(float *)((int)fVar6 + 0x160) = fVar4;
  fVar3 = (((local_20 - fVar3) * local_1c * *(float *)((int)fVar6 + 0x708)) /
          *(float *)((int)fVar6 + 0x6f0)) * _DAT_00460f54 * 0.01;
  if ((0.0 < fVar3) && (fVar5 * 0.25 < fVar3)) {
    fVar3 = fVar5 * 0.25;
  }
  if ((fVar3 < 0.0) < (fVar3 < fVar5 * -0.25)) {
    fVar3 = fVar5 * -0.25;
  }
  fVar3 = (fVar3 - *(float *)((int)fVar6 + 0x15c) * -4.0) * 0.2;
  *(float *)((int)fVar6 + 0x4a0) = fVar2 - fVar4;
  *(float *)((int)fVar6 + 0x3c0) = fVar2 + fVar4;
  *(float *)((int)fVar6 + 0x15c) = fVar3;
  *(float *)((int)fVar6 + 0x200) = fVar5 + fVar3;
  *(float *)((int)fVar6 + 0x2e0) = fVar5 - fVar3;
  return;
}
