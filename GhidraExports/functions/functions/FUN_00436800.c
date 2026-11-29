#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00436800(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  HGDIOBJ h;
  HDC unaff_EDI;
  int unaff_retaddr;
  undefined1 local_44 [4];
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int iStack_4;
  
  if (DAT_0051837c == 0) {
    if ((DAT_00518378 != 0) && (DAT_005183f4 != 0)) {
      local_40 = (float)param_1;
      local_10 = DAT_00461f80;
      local_3c = (float)param_2;
      local_30 = DAT_00461f80;
      local_c = 0;
      local_2c = 0;
      local_38 = 0;
      local_20 = (float)param_3;
      local_34 = 0x3f800000;
      local_18 = 0;
      local_14 = 0x3f800000;
      local_1c = (float)param_4;
      FUN_0043c4a0(0xe,0);
      FUN_00439990(0);
      iVar1 = (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,2,0x1c4,&local_40,2,8);
      if (iVar1 != 0) {
        uVar2 = FUN_00434840(iVar1);
        FUN_004346e0(s_Render_line_error___s_004640e8,uVar2);
      }
      FUN_0043c4a0(0xe,1);
      return iVar1;
    }
    if (DAT_00518388 == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*DAT_00518388 + 0x44))(DAT_00518388,local_44);
  }
  else {
    if (DAT_00518388 == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*DAT_00518388 + 0x44))(DAT_00518388,local_44);
  }
  if (iVar1 == 0) {
    h = SelectObject(unaff_EDI,DAT_004f71f4);
    MoveToEx(unaff_EDI,iStack_4,unaff_retaddr,(LPPOINT)0x0);
    LineTo(unaff_EDI,param_1,param_2);
    SelectObject(unaff_EDI,h);
    (**(code **)(*DAT_00518388 + 0x68))(DAT_00518388,unaff_EDI);
  }
  return 0;
}
