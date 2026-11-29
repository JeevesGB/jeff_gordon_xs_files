#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00435f60(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  DWORD dwExStyle;
  HMENU pHVar2;
  DWORD dwStyle;
  tagRECT local_10;
  
  if ((param_3 < DAT_004e8700) && (param_4 < DAT_004e8704)) {
    DAT_004e8710 = 1;
  }
  uVar1 = GetWindowLongA(DAT_004ec828,-0x10);
  uVar1 = uVar1 & 0x7f39ffff;
  if (DAT_004e870c == 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  else if (DAT_004e8710 != 0) {
    uVar1 = uVar1 | 0xc40000;
  }
  SetWindowLongA(DAT_004ec828,-0x10,uVar1);
  SetRect(&local_10,param_1,param_2,param_1 + -1 + param_3,param_2 + -1 + param_4);
  dwExStyle = GetWindowLongA(DAT_004ec828,-0x14);
  pHVar2 = GetMenu(DAT_004ec828);
  uVar1 = (uint)(pHVar2 != (HMENU)0x0);
  dwStyle = GetWindowLongA(DAT_004ec828,-0x10);
  AdjustWindowRectEx(&local_10,dwStyle,uVar1,dwExStyle);
  SetWindowPos(DAT_004ec828,(HWND)0x0,param_1,param_2,(local_10.right - local_10.left) + 1,
               (local_10.bottom - local_10.top) + 1,0x14);
  SetWindowPos(DAT_004ec828,(HWND)0xfffffffe,0,0,0,0,0x13);
  FUN_00435e90(param_1,param_2,param_3,param_4);
  return 0;
}
