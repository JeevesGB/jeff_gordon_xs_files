#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041f110(HWND param_1,WPARAM param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_00439db0();
  if (iVar1 <= (int)param_2) {
    param_2 = 0;
  }
  SendDlgItemMessageA(param_1,0x3f1,0x186,param_2,0);
  if (param_3 != 0x140) {
    CheckDlgButton(param_1,0x3ea,0);
  }
  else {
    CheckDlgButton(param_1,0x3ea,1);
  }
  iVar1 = 0x3e9;
  CheckDlgButton(param_1,0x3e9,(uint)(param_3 != 0x140));
  if (param_1 != (HWND)0x0) {
    CheckDlgButton(param_1,0x3eb,0);
  }
  else {
    CheckDlgButton((HWND)0x0,0x3eb,1);
  }
  CheckDlgButton(param_1,0x3ec,(uint)(param_1 != (HWND)0x0));
  if (iVar1 != 0) {
    CheckDlgButton(param_1,0x3f0,1);
    return;
  }
  CheckDlgButton(param_1,0x3f0,0);
  return;
}
