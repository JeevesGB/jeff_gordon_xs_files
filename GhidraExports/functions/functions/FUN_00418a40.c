#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00418a40(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  int iVar9;
  bool bVar10;
  undefined **local_c;
  int *local_4;
  
  FUN_0041b740(param_1);
  iVar5 = (-(uint)(DAT_004e85bc != 0) & 0xffffffa8) + 0xaf + *(int *)(param_1 + 0x18);
  if (DAT_004e85bc == 0) {
    local_c = &PTR_DAT_00459030;
    puVar8 = &DAT_00551d60;
    puVar2 = &DAT_00552880;
  }
  else {
    local_c = &PTR_DAT_004594a0;
    puVar8 = &DAT_00552d00;
    puVar2 = &DAT_00552d60;
  }
  FUN_004338c0(puVar2,(-(uint)(DAT_004e85bc != 0) & 0xfffffff1) + 0x1e + *(int *)(param_1 + 0x14),
               iVar5);
  FUN_004338c0(puVar8,(-(uint)(DAT_004e85bc != 0) & 0xffffff35) + 0x1bd + *(int *)(param_1 + 0x14),
               iVar5);
  iVar1 = *(int *)(param_1 + 0x14);
  iVar6 = (-(uint)(DAT_004e85bc != 0) & 0xffffffe2) + 0x3c;
  iVar5 = iVar6 + iVar1;
  iVar9 = (-(uint)(DAT_004e85bc != 0) & 0xfffffff7) + 0x12;
  iVar3 = (-(uint)(DAT_004e85bc != 0) & 0xffffffaf) + 0xcf + iVar1;
  iVar4 = (-(uint)(DAT_004e85bc != 0) & 0xffffff6d) + 0x154 + iVar1;
  bVar10 = DAT_004e85bc != 0;
  FUN_00433b50(s_Track_0045f894,iVar5,iVar6 + *(int *)(param_1 + 0x18),local_c);
  FUN_00433b50(&DAT_0045f890,iVar3,iVar6 + *(int *)(param_1 + 0x18),local_c);
  FUN_00433b50(s_Best_Race_0045f884,iVar4,iVar6 + *(int *)(param_1 + 0x18),local_c);
  FUN_0041c660(iVar5,iVar9 + iVar6 + *(int *)(param_1 + 0x18),
               (-(uint)bVar10 & 0xffffff40) + 0x1ae + iVar1,0xe1e1e1);
  puVar7 = &DAT_00554b84;
  param_1 = iVar9 + iVar6 + 4 + *(int *)(param_1 + 0x18);
  local_4 = &DAT_00551c04;
  do {
    if (*local_4 != 0) {
      FUN_00433b50(puVar7 + -0x19,iVar5,param_1,local_c);
      FUN_00433b50(puVar7,iVar3,param_1,local_c);
      FUN_00433b50(puVar7 + 0x19,iVar4,param_1,local_c);
    }
    local_4 = local_4 + 5;
    puVar7 = puVar7 + 0x37;
    param_1 = param_1 + iVar9;
  } while ((int)local_4 < 0x551ce0);
  return;
}
