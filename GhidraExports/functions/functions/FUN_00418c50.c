#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00418c50(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  bool bVar10;
  undefined **local_c;
  int *local_4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  bVar10 = DAT_004e85bc != 0;
  iVar2 = (-(uint)(DAT_004e85bc != 0) & 0xffffffa8) + 0xaf + *(int *)(param_1 + 0x18);
  FUN_0041b740(param_1);
  if (DAT_004e85bc == 0) {
    local_c = &PTR_DAT_00459030;
    puVar5 = &DAT_00551d60;
    puVar3 = &DAT_00552880;
  }
  else {
    local_c = &PTR_DAT_004594a0;
    puVar5 = &DAT_00552d00;
    puVar3 = &DAT_00552d60;
  }
  FUN_004338c0(puVar3,(-(uint)bVar10 & 0xfffffff1) + 0x1e + iVar1,iVar2);
  FUN_004338c0(puVar5,(-(uint)(DAT_004e85bc != 0) & 0xffffff35) + 0x1bd + *(int *)(param_1 + 0x14),
               iVar2);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar7 = (-(uint)(DAT_004e85bc != 0) & 0xffffffe2) + 0x3c;
  iVar1 = iVar7 + iVar2;
  iVar9 = (-(uint)(DAT_004e85bc != 0) & 0xfffffff7) + 0x12;
  iVar4 = (-(uint)(DAT_004e85bc != 0) & 0xffffffaf) + 0xcf + iVar2;
  iVar6 = (-(uint)(DAT_004e85bc != 0) & 0xffffff6d) + 0x154 + iVar2;
  bVar10 = DAT_004e85bc != 0;
  FUN_00433b50(s_Track_0045f894,iVar1,iVar7 + *(int *)(param_1 + 0x18),local_c);
  FUN_00433b50(&DAT_0045f890,iVar4,iVar7 + *(int *)(param_1 + 0x18),local_c);
  FUN_00433b50(s_Best_Lap_0045f840,iVar6,iVar7 + *(int *)(param_1 + 0x18),local_c);
  FUN_0041c660(iVar1,iVar9 + iVar7 + *(int *)(param_1 + 0x18),
               (-(uint)bVar10 & 0xffffff40) + 0x1ae + iVar2,0xe1e1e1);
  puVar8 = &DAT_00554204;
  param_1 = iVar9 + iVar7 + 4 + *(int *)(param_1 + 0x18);
  local_4 = &DAT_00551c00;
  do {
    if (*local_4 != 0) {
      FUN_00433b50(puVar8 + -0x19,iVar1,param_1,local_c);
      FUN_00433b50(puVar8,iVar4,param_1,local_c);
      FUN_00433b50(puVar8 + 0x19,iVar6,param_1,local_c);
    }
    local_4 = local_4 + 5;
    puVar8 = puVar8 + 0x37;
    param_1 = param_1 + iVar9;
  } while ((int)local_4 < 0x551cdc);
  return;
}
