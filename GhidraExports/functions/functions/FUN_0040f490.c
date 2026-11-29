#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040f490(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 * 0x358;
  (&DAT_0052cca4)[param_1 * 0xd6] = param_2;
  *(int *)((&DAT_0052cce8)[param_1 * 0xd6] + 0x970) = param_2;
  uVar1 = (&DAT_0052a700)[param_2];
  *(undefined4 *)(&DAT_0052cc60 + iVar2) = (&DAT_005523a8)[param_2 * 0xc];
  *(undefined4 *)(&DAT_0052cc5c + iVar2) = (&DAT_005523ac)[param_2 * 0xc];
  *(undefined4 *)(&DAT_0052cc9c + iVar2) = (&DAT_005523a4)[param_2 * 0xc];
  *(undefined4 *)(&DAT_0052cc70 + iVar2) = (&DAT_005523b8)[param_2 * 0xc];
  *(undefined4 *)(&DAT_0052cc74 + iVar2) = (&DAT_005523bc)[param_2 * 0xc];
  *(undefined4 *)(&DAT_0052cc78 + iVar2) = (&DAT_005523c0)[param_2 * 0xc];
  *(undefined4 *)(&DAT_0052cc7c + iVar2) = (&DAT_005523c4)[param_2 * 0xc];
  *(undefined4 *)(&DAT_0052cc98 + iVar2) = (&DAT_005523b0)[param_2 * 0xc];
  (&DAT_0052cc6c)[param_1 * 0xd6] = (&DAT_005523a0)[param_2 * 0xc];
  *(undefined4 *)(&DAT_0052cca0 + iVar2) = (&DAT_005523c8)[param_2 * 0xc];
  *(undefined4 *)(&DAT_0052ccdc + iVar2) = uVar1;
  (&DAT_0052cf04)[param_1 * 0xd6] = param_3 + 9;
  uVar1 = (&DAT_005523b4)[param_2 * 0xc];
  (&DAT_0052cc80)[param_1 * 0xd6] = (&DAT_005523cc)[param_2 * 0xc];
  *(undefined4 *)(&DAT_0052cc84 + iVar2) = uVar1;
  FUN_00426380((&DAT_0052cce8)[param_1 * 0xd6]);
  return;
}
