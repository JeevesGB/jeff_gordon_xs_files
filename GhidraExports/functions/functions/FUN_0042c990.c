#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042c990(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined1 local_10 [16];
  
  iVar2 = (int)(4 / (longlong)(DAT_004e85bc + 1));
  if ((*(byte *)(param_1 + 0x94) & 1) != 0) {
    FUN_00433b50(param_1,param_2,param_3,param_4);
    iVar3 = FUN_00433c60(param_1,param_4);
    param_2 = iVar3 + iVar2 + param_2;
  }
  if ((*(byte *)(param_1 + 0x94) & 2) != 0) {
    FUN_0044ac70(local_10,&PTR_DAT_004616f4,*(int *)(param_1 + 0x8c) * *(int *)(param_1 + 0x88));
    param_2 = param_2 + (int)(0x20 / (longlong)(DAT_004e85bc + 1));
    FUN_00433e80(local_10,param_2,param_3,param_4);
    param_2 = param_2 + iVar2;
  }
  iVar3 = 0xe;
  if (param_4 != 0) {
    iVar3 = *(int *)(param_4 + 0x14);
  }
  iVar5 = ((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2) + param_3;
  iVar1 = iVar5 + iVar3 / 2;
  FUN_00407850(param_2,iVar5,param_2,iVar1,0xe1e1e1);
  FUN_00407890(param_2,iVar5 + 1,param_2,iVar1 + 1);
  iVar4 = param_2 + 1;
  FUN_00407850(iVar4,iVar5 + 2,iVar4,iVar1 + 2,0);
  iVar3 = iVar3 / 2 + param_3;
  FUN_00407850(iVar4,iVar3,iVar4 + *(int *)(param_1 + 0x90),iVar3,0xe1e1e1);
  FUN_00407890(iVar4,iVar3 + 1,iVar4 + *(int *)(param_1 + 0x90),iVar3 + 1);
  FUN_00407850(param_2 + 2,iVar3 + 2,param_2 + 2 + *(int *)(param_1 + 0x90),iVar3 + 2,0);
  iVar3 = *(int *)(param_1 + 0x80);
  if (DAT_004e85bc == 0) {
    iVar3 = ((*(int *)(param_1 + 0x90) - DAT_00551f68) * (*(int *)(param_1 + 0x88) - iVar3)) /
            (*(int *)(param_1 + 0x84) - iVar3);
    puVar6 = &DAT_00551f60;
  }
  else {
    iVar3 = ((*(int *)(param_1 + 0x90) - DAT_00551e88) * (*(int *)(param_1 + 0x88) - iVar3)) /
            (*(int *)(param_1 + 0x84) - iVar3);
    puVar6 = &DAT_00551e80;
  }
  FUN_004338c0(puVar6,iVar3 + iVar4,iVar5);
  iVar4 = iVar4 + *(int *)(param_1 + 0x90);
  FUN_00407850(iVar4,iVar5,iVar4,iVar1,0xe1e1e1);
  FUN_00407890(iVar4,iVar5 + 1,iVar4,iVar1 + 1);
  iVar4 = iVar4 + 1;
  FUN_00407850(iVar4,iVar5 + 2,iVar4,iVar1 + 2,0);
  if ((*(byte *)(param_1 + 0x94) & 1) != 0) {
    FUN_00433b50(param_1 + 0x40,iVar4 + iVar2,param_3,param_4);
  }
  return 1;
}
