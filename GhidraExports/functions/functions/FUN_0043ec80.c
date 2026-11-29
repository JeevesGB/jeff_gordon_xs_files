#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043ec80(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_58 [2];
  undefined4 auStack_38 [14];
  
  auStack_58[1] = 8;
  auStack_58[0] = 3;
  (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,3,0x1e2,(undefined4 *)(param_1 + 0x10));
  iVar2 = *(int *)(param_1 + 0xc);
  puVar3 = (undefined4 *)(param_1 + 0x50);
  puVar4 = auStack_58;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (iVar2 != 3) {
    puVar3 = (undefined4 *)(param_1 + 0x70);
    puVar4 = auStack_38;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,2,0x1e2,auStack_58,2,8);
    puVar3 = (undefined4 *)(param_1 + 0x70);
    puVar4 = auStack_58;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  puVar3 = (undefined4 *)(param_1 + 0x10);
  puVar4 = auStack_38;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,2,0x1e2,auStack_58,2,8);
  return;
}
