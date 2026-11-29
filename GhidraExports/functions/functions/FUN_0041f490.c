#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041f490(HWND param_1)

{
  LRESULT LVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  LRESULT LVar4;
  undefined *puVar5;
  undefined1 local_50 [80];
  
  LVar1 = SendDlgItemMessageA(param_1,0x3f1,0x188,0,0);
  LVar2 = SendDlgItemMessageA(param_1,0x3e9,0xf0,0,0);
  LVar3 = SendDlgItemMessageA(param_1,0x3eb,0xf0,0,0);
  LVar4 = SendDlgItemMessageA(param_1,0x3f0,0xf0,0,0);
  FUN_00455ae0(LVar1,local_50,10);
  FUN_0040f140(s_Setup_0045a124,s_RaceDisplayCard_0045a0fc,local_50,s___setup_ini_00459778);
  if (LVar2 == 0) {
    FUN_0040f140(s_Setup_0045a124,s_RaceDisplayW_0045a0ec,&DAT_00460004,s___setup_ini_00459778);
    puVar5 = &DAT_00460000;
  }
  else {
    FUN_0040f140(s_Setup_0045a124,s_RaceDisplayW_0045a0ec,&DAT_0046000c,s___setup_ini_00459778);
    puVar5 = &DAT_00460008;
  }
  FUN_0040f140(s_Setup_0045a124,s_RaceDisplayH_0045a0dc,puVar5,s___setup_ini_00459778);
  if (LVar3 == 0) {
    puVar5 = &DAT_0045fe38;
  }
  else {
    puVar5 = &DAT_0045f8f0;
  }
  FUN_0040f140(s_Setup_0045a124,s_Renderer_0045a0ac,puVar5,s___setup_ini_00459778);
  if (LVar4 == 0) {
    puVar5 = &DAT_0045f8f0;
  }
  else {
    puVar5 = &DAT_0045fe38;
  }
  FUN_0040f140(s_Setup_0045a124,s_Windowed_0045a118,puVar5,s___setup_ini_00459778);
  return;
}
