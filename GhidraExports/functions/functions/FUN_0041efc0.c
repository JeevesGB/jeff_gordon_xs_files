#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041efc0(HWND param_1)

{
  char cVar1;
  int iVar2;
  LPARAM lParam;
  HMENU hMenu;
  int iVar3;
  char *pcVar4;
  int local_68;
  int local_64;
  tagRECT local_60;
  CHAR local_50 [80];
  
  FUN_004340b0(&local_64,&local_68);
  GetWindowRect(param_1,&local_60);
  MoveWindow(param_1,(local_64 - (local_60.right - local_60.left)) / 2,
             (local_68 - (local_60.bottom - local_60.top)) / 2,local_60.right - local_60.left,
             local_60.bottom - local_60.top,1);
  FUN_0041ecc0();
  iVar3 = 0;
  iVar2 = FUN_00439db0();
  if (0 < iVar2) {
    do {
      lParam = FUN_00439dc0(iVar3);
      SendDlgItemMessageA(param_1,0x3f1,0x180,0,lParam);
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00439db0();
    } while (iVar3 < iVar2);
  }
  FUN_0041f110(param_1,DAT_005518e0,DAT_0052cb50,DAT_0052a5ec,DAT_005518f4);
  FUN_0041f1c0(param_1);
  FUN_0041f110(param_1,DAT_005518e0,DAT_0052cb50,DAT_0052a5ec,DAT_005518f4);
  hMenu = GetSystemMenu(param_1,0);
  if (hMenu != (HMENU)0x0) {
    LoadStringA(DAT_004f7320,0x65,local_50,0x4f);
    iVar2 = -1;
    pcVar4 = local_50;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar2 != -2) {
      AppendMenuA(hMenu,0x800,0,(LPCSTR)0x0);
      AppendMenuA(hMenu,0,0x10,local_50);
    }
  }
  return;
}
