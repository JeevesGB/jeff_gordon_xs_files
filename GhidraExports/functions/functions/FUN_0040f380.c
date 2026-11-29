#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040f380(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_0052cbb0;
  iVar2 = DAT_004e8404;
  (&DAT_0052cca4)[DAT_0052cbb0 * 0xd6] = DAT_004e8404;
  *(int *)((&DAT_0052cce8)[iVar3 * 0xd6] + 0x970) = iVar2;
  iVar3 = DAT_0052cbb0;
  uVar1 = (&DAT_0052a700)[iVar2];
  iVar4 = DAT_0052cbb0 * 0x358;
  *(undefined4 *)(&DAT_0052cc60 + iVar4) = (&DAT_005523a8)[iVar2 * 0xc];
  *(undefined4 *)(&DAT_0052cc5c + iVar4) = (&DAT_005523ac)[iVar2 * 0xc];
  *(undefined4 *)(&DAT_0052cc9c + iVar4) = (&DAT_005523a4)[iVar2 * 0xc];
  *(undefined4 *)(&DAT_0052cc70 + iVar4) = (&DAT_005523b8)[iVar2 * 0xc];
  *(undefined4 *)(&DAT_0052cc74 + iVar4) = (&DAT_005523bc)[iVar2 * 0xc];
  *(undefined4 *)(&DAT_0052cc78 + iVar4) = (&DAT_005523c0)[iVar2 * 0xc];
  *(undefined4 *)(&DAT_0052cc7c + iVar4) = (&DAT_005523c4)[iVar2 * 0xc];
  *(undefined4 *)(&DAT_0052cc98 + iVar4) = (&DAT_005523b0)[iVar2 * 0xc];
  (&DAT_0052cc6c)[iVar3 * 0xd6] = (&DAT_005523a0)[iVar2 * 0xc];
  *(undefined4 *)(&DAT_0052cca0 + iVar4) = (&DAT_005523c8)[iVar2 * 0xc];
  *(undefined4 *)(&DAT_0052ccdc + iVar4) = uVar1;
  (&DAT_0052cf04)[iVar3 * 0xd6] = DAT_004e840c;
  uVar1 = (&DAT_005523b4)[iVar2 * 0xc];
  (&DAT_0052cc80)[iVar3 * 0xd6] = (&DAT_005523cc)[iVar2 * 0xc];
  *(undefined4 *)(&DAT_0052cc84 + iVar4) = uVar1;
  FUN_00426380((&DAT_0052cce8)[iVar3 * 0xd6]);
  return;
}
