#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00438810(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  iVar4 = param_1;
  iVar5 = (param_2 * 0x80 + (&DAT_004ec850)[param_2]) * 0x14;
  *(undefined4 *)(&DAT_004ed0d0 + iVar5) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(&DAT_004ed0d4 + iVar5) = *(undefined4 *)(param_1 + 8);
  puVar1 = (undefined4 *)(param_1 + 0x54);
  param_1 = (&DAT_004f71f8)[param_2];
  *(undefined4 *)(&DAT_004ed0d8 + iVar5) = *puVar1;
  *(undefined4 *)(&DAT_004ed0dc + iVar5) = 1;
  iVar2 = *(int *)(&DAT_004ed0d8 + iVar5);
  if (0 < param_1) {
    puVar6 = (uint *)(&DAT_004f7504 + param_2 * 0x2100);
    do {
      uVar3 = *puVar6;
      if ((iVar2 == 8) && ((uVar3 & 0x800) == 0)) {
        *(undefined4 *)(&DAT_004ed0dc + iVar5) = 0;
      }
      if ((iVar2 == 0x10) && ((uVar3 & 0x400) == 0)) {
        *(undefined4 *)(&DAT_004ed0dc + iVar5) = 0;
      }
      if ((iVar2 == 0x18) && ((uVar3 & 0x200) == 0)) {
        *(undefined4 *)(&DAT_004ed0dc + iVar5) = 0;
      }
      if ((iVar2 == 0x20) && ((uVar3 & 0x100) == 0)) {
        *(undefined4 *)(&DAT_004ed0dc + iVar5) = 0;
      }
      puVar6 = puVar6 + 0x84;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  if (((DAT_004e8708 == iVar2) && (*(int *)(iVar4 + 0xc) < DAT_004e8700)) &&
     (*(int *)(iVar4 + 8) < DAT_004e8704)) {
    if ((*(uint *)(&DAT_004e887c + param_2 * 0x40c) & 0x80000) == 0) {
      *(undefined4 *)(&DAT_004ed0e0 + iVar5) = 0;
    }
    else {
      *(undefined4 *)(&DAT_004ed0e0 + iVar5) = 1;
    }
  }
  (&DAT_004ec850)[param_2] = (&DAT_004ec850)[param_2] + 1;
  return 1;
}
