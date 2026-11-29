#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004075d0(undefined *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  float10 extraout_ST0;
  int local_20;
  undefined *local_18;
  double local_10 [2];
  
  iVar1 = (int)param_1;
  iVar2 = (int)(4 / (longlong)(DAT_004e85bc + 1));
  iVar3 = param_2;
  if ((*(byte *)((int)param_1 + 0x98) & 1) != 0) {
    FUN_00433b50(param_1,param_2,param_3,param_4);
    iVar3 = FUN_00433c60(param_1,param_4);
    iVar3 = iVar3 + iVar2 + param_2;
  }
  puVar6 = &DAT_005520c0;
  if (DAT_004e85bc == 0) {
    puVar6 = &DAT_00552960;
  }
  local_18 = &DAT_00552ee0;
  if (DAT_004e85bc == 0) {
    local_18 = &DAT_00552c40;
  }
  param_1 = &DAT_00551f00;
  if (DAT_004e85bc == 0) {
    param_1 = &DAT_00552240;
  }
  local_10[0] = (double)*(int *)(iVar1 + 0x84);
  if (local_10[0] < 0.0) {
    local_10[0] = -local_10[0];
  }
  iVar4 = __ftol();
  param_2 = (uint)((float10)0.49 < extraout_ST0 - (float10)iVar4);
  local_20 = iVar4;
  if (0 < iVar4) {
    do {
      FUN_004338c0(puVar6,iVar3,param_3);
      iVar3 = iVar3 + *(int *)(puVar6 + 8);
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  if (param_2 != 0) {
    FUN_004338c0(local_18,iVar3,param_3);
    iVar3 = iVar3 + *(int *)(local_18 + 8);
  }
  iVar5 = (*(int *)(iVar1 + 0x94) - param_2) - iVar4;
  iVar7 = 0;
  if (iVar5 != -1 && -1 < iVar5 + 1) {
    do {
      FUN_004338c0(param_1,iVar3,param_3);
      iVar7 = iVar7 + 1;
      iVar3 = iVar3 + *(int *)(param_1 + 8);
    } while (iVar7 < (int)(((*(int *)(iVar1 + 0x94) - param_2) - iVar4) + 1));
  }
  if ((*(byte *)(iVar1 + 0x98) & 2) != 0) {
    FUN_0044ac70(local_10,s__5_1f_004585a0,*(undefined4 *)(iVar1 + 0x88),
                 *(undefined4 *)(iVar1 + 0x8c));
    FUN_00433b50(local_10,iVar3,param_3,param_4);
    iVar4 = FUN_00433cc0(local_10,param_4);
    iVar3 = iVar3 + iVar4 + iVar2;
  }
  if ((*(byte *)(iVar1 + 0x98) & 1) != 0) {
    FUN_00433b50(iVar1 + 0x40,iVar3,param_3,param_4);
  }
  return 1;
}
