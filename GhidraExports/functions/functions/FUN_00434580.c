#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00434580(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  CHAR local_100 [256];
  
  lstrcpyA(local_100,PTR_s_Jeff_Gordon_XS_Racing__TM__00459818);
  lstrcatA(local_100,(LPCSTR)&lpString2_00461fbc);
  puVar2 = &stack0x00000008;
  iVar1 = lstrlenA(local_100);
  FUN_0044ae70(local_100 + iVar1,param_1,puVar2);
  lstrcatA(local_100,(LPCSTR)&lpString2_00461fb8);
  SetWindowPos(DAT_004ec828,(HWND)0xfffffffe,0,0,0,0,3);
  MessageBoxA((HWND)0x0,local_100,PTR_s_Jeff_Gordon_XS_Racing__TM__00459818,0);
  SetWindowPos(DAT_004ec828,(HWND)0x0,0,0,0,0,3);
  return;
}
