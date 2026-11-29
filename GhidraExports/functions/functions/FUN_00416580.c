#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00416580(char *param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_102 [2];
  undefined4 local_100 [64];
  
  uVar4 = 0xffffffff;
  pcVar6 = param_1;
  do {
    pcVar7 = pcVar6;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar7 + -uVar4;
  pcVar7 = (char *)local_100;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  *(undefined1 *)((int)local_100 + param_2) = 0;
  iVar2 = FUN_00433c60(local_100,param_3);
  local_102[1] = 0;
  *param_4 = iVar2;
  local_102[0] = param_1[param_2];
  iVar3 = FUN_00433c60(local_102,param_3);
  iVar2 = *param_4;
  *param_5 = iVar3 + iVar2;
  if (iVar3 + iVar2 == *param_4) {
    *param_5 = *(int *)(param_3 + 0x10) + *param_4;
  }
  return;
}
