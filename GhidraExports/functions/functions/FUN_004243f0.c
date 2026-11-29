#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004243f0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar5 = param_1 + 8;
  local_c = *(undefined4 *)(*(int *)(iVar3 + 0x98) + 0x4c);
  local_8 = *(undefined4 *)(*(int *)(iVar3 + 0x98) + 0x50);
  local_4 = *(undefined4 *)(*(int *)(iVar3 + 0x98) + 0x54);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x1e4,param_1 + 0x1d8);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x2c4,param_1 + 0x2b8);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x3a4,param_1 + 0x398);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x484,param_1 + 0x478);
  pfVar4 = (float *)(param_1 + 0x60c);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x5ac,pfVar4);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x5b8,param_1 + 0x618);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x5c4,param_1 + 0x624);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x5d0,param_1 + 0x630);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x5dc,param_1 + 0x63c);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x5e8,param_1 + 0x648);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x5f4,param_1 + 0x654);
  FUN_00408d20(&local_c,iVar5,param_1 + 0x600,param_1 + 0x660);
  pfVar1 = (float *)(param_1 + 0x13c);
  *pfVar1 = *pfVar4;
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x610);
  pfVar2 = (float *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x614);
  *pfVar2 = *pfVar4;
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x610);
  iVar5 = 8;
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x614);
  pfVar4 = (float *)(param_1 + 0x610);
  do {
    if (pfVar4[-1] < *pfVar2) {
      *pfVar2 = pfVar4[-1];
    }
    if (*pfVar1 < pfVar4[-1]) {
      *pfVar1 = pfVar4[-1];
    }
    if (*pfVar4 - 12.0 < *(float *)(param_1 + 0x134)) {
      *(float *)(param_1 + 0x134) = *pfVar4 - 12.0;
    }
    if (*(float *)(param_1 + 0x140) < *pfVar4 - -12.0) {
      *(float *)(param_1 + 0x140) = *pfVar4 - -12.0;
    }
    if (pfVar4[1] < *(float *)(param_1 + 0x138)) {
      *(float *)(param_1 + 0x138) = pfVar4[1];
    }
    if (*(float *)(param_1 + 0x144) < pfVar4[1]) {
      *(float *)(param_1 + 0x144) = pfVar4[1];
    }
    pfVar4 = pfVar4 + 3;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}
