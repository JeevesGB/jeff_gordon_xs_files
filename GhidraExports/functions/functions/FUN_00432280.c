#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00432280(int param_1,int param_2)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iStack_c;
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1,0);
      if (iVar3 != 0) {
        uVar4 = FUN_00434840(iVar3);
        FUN_004346e0(s_Get_Palette_Entries___s_00461e3c,uVar4);
      }
      puVar6 = (undefined1 *)(iStack_c + 2);
      iVar3 = 0x100;
      puVar5 = &stack0xfffffbed;
      do {
        puVar6[-2] = puVar5[-1];
        puVar6[-1] = *puVar5;
        *puVar6 = puVar5[1];
        puVar6 = puVar6 + 3;
        iVar3 = iVar3 + -1;
        puVar5 = puVar5 + 4;
      } while (iVar3 != 0);
    }
    return 0;
  }
  if (DAT_005183a4 == (int *)0x0) {
    puVar5 = (undefined1 *)(param_2 + 2);
    iVar3 = 0;
    do {
      uVar2 = (undefined1)iVar3;
      puVar5[-2] = uVar2;
      puVar5[-1] = uVar2;
      *puVar5 = uVar2;
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 3;
    } while (iVar3 < 0x100);
    return 0;
  }
  iVar3 = (**(code **)(*DAT_005183a4 + 0x10))(DAT_005183a4,0);
  if (iVar3 != 0) {
    uVar4 = FUN_00434840(iVar3);
    FUN_004346e0(s_Get_Global_Palette_Entries___s_00461e54,uVar4);
  }
  iVar3 = 0x100;
  puVar5 = (undefined1 *)(iStack_c + 2);
  puVar6 = &stack0xfffffbed;
  do {
    puVar5[-2] = puVar6[-1];
    puVar5[-1] = *puVar6;
    *puVar5 = puVar6[1];
    puVar5 = puVar5 + 3;
    iVar3 = iVar3 + -1;
    puVar6 = puVar6 + 4;
  } while (iVar3 != 0);
  return 0;
}
