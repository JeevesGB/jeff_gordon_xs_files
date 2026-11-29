#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004333d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_700;
  undefined1 local_6ff [767];
  undefined1 local_400 [1024];
  
  uVar5 = 1;
  iVar1 = FUN_004455a0(param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_00445800(iVar1);
    if (iVar2 == 0x58) {
      FUN_00445760(iVar1,0xfffffd00,2);
      iVar1 = FUN_00445430(iVar1,&local_700,0x300);
      if (iVar1 != 0x300) {
        return 2;
      }
      puVar3 = local_400 + 1;
      iVar1 = 0x100;
      puVar4 = local_6ff;
      do {
        puVar3[-1] = puVar4[-1];
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
        puVar3[2] = 0;
        puVar3 = puVar3 + 4;
        iVar1 = iVar1 + -1;
        puVar4 = puVar4 + 3;
      } while (iVar1 != 0);
      if (DAT_005183a4 != (int *)0x0) {
        iVar1 = (**(code **)(*DAT_005183a4 + 0x18))(DAT_005183a4,0,0,0x100,local_400);
        if (iVar1 != 0) {
          uVar5 = FUN_00434840(iVar1);
          FUN_004346e0(s_Set_Palette_Entries___s_00461e24,uVar5);
        }
      }
      uVar5 = 0;
    }
  }
  return uVar5;
}
