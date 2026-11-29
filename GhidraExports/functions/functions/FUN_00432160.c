#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00432160(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_404 [4];
  undefined4 local_400;
  
  piVar6 = *(int **)(param_1 + 0x20);
  if (piVar6 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar6 + 8))(piVar6);
    if (iVar1 != 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_Release_Palette_Error___s_00461e08,uVar2);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  puVar5 = &local_400;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (0 < param_3) {
    puVar4 = (undefined1 *)((int)&local_400 + 1);
    puVar3 = (undefined1 *)(param_2 + 2);
    do {
      puVar4[-1] = puVar3[-2];
      *puVar4 = puVar3[-1];
      puVar4[1] = *puVar3;
      puVar4 = puVar4 + 4;
      param_3 = param_3 + -1;
      puVar3 = puVar3 + 3;
    } while (param_3 != 0);
  }
  puVar4 = auStack_404;
  piVar6 = (int *)0x44;
  iVar1 = (**(code **)(*DAT_00518394 + 0x14))(DAT_00518394,0x44,&local_400,puVar4,0);
  if (iVar1 != 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_004346e0(s_Create_Palette___s_00461df4,uVar2);
    return iVar1;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))(*(int **)(param_1 + 0x1c),puVar4);
  if (iVar1 != 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_004346e0(s_Set_Palette___s_00461de4,uVar2);
    (**(code **)(*piVar6 + 8))(piVar6);
    return iVar1;
  }
  *(int **)(param_1 + 0x20) = piVar6;
  return 0;
}
