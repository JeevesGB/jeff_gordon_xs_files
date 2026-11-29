#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042d2f0(int param_1,int *param_2,float *param_3)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar1 = param_2;
  iVar4 = param_1;
  local_28 = 0;
  local_18 = (*(float *)(param_1 + 0x30) + *(float *)(param_1 + 0x10)) * 0.5;
  local_24 = (float)param_2[1];
  local_20 = (float)param_2[2];
  local_14 = (*(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x14)) * 0.5;
  local_1c = (float)param_2[3];
  local_10 = (*(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x18)) * 0.5;
  FUN_0043b580(&local_24,0x41800000);
  pfVar2 = param_3;
  local_c = (local_18 - local_24) + *param_3;
  local_8 = (local_14 - local_20) + param_3[1];
  local_4 = (local_10 - local_1c) + param_3[2];
  iVar3 = FUN_0042d790(&local_c,&local_28,&param_2,&param_1,0x43960000);
  if (iVar3 < 0) {
    piVar1[0x11] = piVar1[0x11] | 1;
  }
  local_18 = (*(float *)(iVar4 + 0x10) + *(float *)(iVar4 + 0x50)) * 0.5;
  local_14 = (*(float *)(iVar4 + 0x14) + *(float *)(iVar4 + 0x54)) * 0.5;
  local_10 = (*(float *)(iVar4 + 0x58) + *(float *)(iVar4 + 0x18)) * 0.5;
  local_24 = (float)piVar1[7];
  local_20 = (float)piVar1[8];
  local_1c = (float)piVar1[9];
  FUN_0043b580(&local_24,0x41800000);
  local_c = (local_18 - local_24) + *pfVar2;
  local_8 = (local_14 - local_20) + pfVar2[1];
  local_4 = (local_10 - local_1c) + pfVar2[2];
  iVar3 = FUN_0042d790(&local_c,&local_28,&param_2,&param_1,0x43960000);
  if (iVar3 < 0) {
    piVar1[0x11] = piVar1[0x11] | 4;
  }
  if (*piVar1 == 3) {
    local_18 = (*(float *)(iVar4 + 0x30) + *(float *)(iVar4 + 0x50)) * 0.5;
    local_14 = (*(float *)(iVar4 + 0x34) + *(float *)(iVar4 + 0x54)) * 0.5;
    local_10 = (*(float *)(iVar4 + 0x58) + *(float *)(iVar4 + 0x38)) * 0.5;
    local_24 = (float)piVar1[4];
    local_20 = (float)piVar1[5];
    local_1c = (float)piVar1[6];
    FUN_0043b580(&local_24,0x41800000);
    local_c = (local_18 - local_24) + *pfVar2;
    local_8 = (local_14 - local_20) + pfVar2[1];
    local_4 = (local_10 - local_1c) + pfVar2[2];
    iVar4 = FUN_0042d790(&local_c,&local_28,&param_2,&param_1,0x43960000);
    if (iVar4 < 0) {
      piVar1[0x11] = piVar1[0x11] | 2;
      return 0;
    }
  }
  else {
    local_18 = (*(float *)(iVar4 + 0x70) + *(float *)(iVar4 + 0x30)) * 0.5;
    local_14 = (*(float *)(iVar4 + 0x74) + *(float *)(iVar4 + 0x34)) * 0.5;
    local_10 = (*(float *)(iVar4 + 0x78) + *(float *)(iVar4 + 0x38)) * 0.5;
    local_24 = (float)piVar1[4];
    local_20 = (float)piVar1[5];
    local_1c = (float)piVar1[6];
    FUN_0043b580(&local_24,0x41800000);
    local_c = (local_18 - local_24) + *pfVar2;
    local_8 = (local_14 - local_20) + pfVar2[1];
    local_4 = (local_10 - local_1c) + pfVar2[2];
    iVar3 = FUN_0042d790(&local_c,&local_28,&param_2,&param_1,0x43960000);
    if (iVar3 < 0) {
      piVar1[0x11] = piVar1[0x11] | 2;
    }
    local_18 = (*(float *)(iVar4 + 0x70) + *(float *)(iVar4 + 0x50)) * 0.5;
    local_14 = (*(float *)(iVar4 + 0x74) + *(float *)(iVar4 + 0x54)) * 0.5;
    local_10 = (*(float *)(iVar4 + 0x58) + *(float *)(iVar4 + 0x78)) * 0.5;
    local_24 = (float)piVar1[10];
    local_20 = (float)piVar1[0xb];
    local_1c = (float)piVar1[0xc];
    FUN_0043b580(&local_24,0x41800000);
    local_c = (local_18 - local_24) + *pfVar2;
    local_8 = (local_14 - local_20) + pfVar2[1];
    local_4 = (local_10 - local_1c) + pfVar2[2];
    iVar4 = FUN_0042d790(&local_c,&local_28,&param_2,&param_1,0x43960000);
    if (iVar4 < 0) {
      piVar1[0x11] = piVar1[0x11] | 8;
    }
  }
  return 0;
}
