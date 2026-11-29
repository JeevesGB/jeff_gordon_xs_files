#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4
FUN_004386f0(char *param_1,char *param_2,char *param_3,undefined4 *param_4,undefined4 *param_5,
            int param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  bool bVar10;
  
  if (((param_1 == (char *)0x0) || (param_4 == (undefined4 *)0x0)) || (param_5 == (undefined4 *)0x0)
     ) {
    return 0;
  }
  iVar3 = 0x10;
  bVar10 = true;
  pcVar7 = param_1;
  pcVar8 = &DAT_00456920;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar10 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar10);
  if (bVar10) {
    return 1;
  }
  iVar3 = (param_6 * 0x10 + (&DAT_004f71f8)[param_6]) * 0x210;
  *(undefined4 *)(&DAT_004f7358 + iVar3) = *(undefined4 *)param_1;
  *(undefined4 *)(&DAT_004f735c + iVar3) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(&DAT_004f7360 + iVar3) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(&DAT_004f7364 + iVar3) = *(undefined4 *)(param_1 + 0xc);
  uVar4 = 0xffffffff;
  do {
    pcVar7 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar7 + -uVar4;
  pcVar8 = &DAT_004f7368 + iVar3;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar4 = 0xffffffff;
  do {
    pcVar7 = param_3;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar7 + -uVar4;
  pcVar8 = &DAT_004f73e8 + iVar3;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar2 = param_4[1];
  *(uint *)(&DAT_004f7564 + iVar3) = (uint)(iVar2 != 0);
  if ((iVar2 != 0) == 0) {
    param_4 = param_5;
  }
  iVar2 = (&DAT_004f71f8)[param_6];
  puVar9 = (undefined4 *)(&DAT_004f7468 + iVar3);
  for (iVar6 = 0x3f; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *param_4;
    param_4 = param_4 + 1;
    puVar9 = puVar9 + 1;
  }
  (&DAT_004f71f8)[param_6] = iVar2 + 1;
  return 1;
}
