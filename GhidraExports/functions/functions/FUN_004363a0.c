#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004363a0(void)

{
  DWORD DVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  tagMSG local_1c;
  
  DVar1 = timeGetTime();
  if (DAT_00461f5c <= (int)(DVar1 - DAT_004ecad8)) {
    iVar2 = ((int)(DVar1 - DAT_004ecad8) / DAT_00461f5c) * DAT_00461f5c;
    DAT_004f7158 = DAT_004f7158 + iVar2;
    DAT_004ecad8 = DAT_004ecad8 + iVar2;
  }
  if (DAT_004e875c != (code *)0x0) {
    (*DAT_004e875c)();
  }
  FUN_0043aff0();
  iVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  while (iVar2 != 0) {
    BVar3 = GetMessageA(&local_1c,(HWND)0x0,0,0);
    if (BVar3 == 0) {
      DAT_004ec84c = 1;
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
  }
  if (DAT_005185a0 != 0) {
    FUN_00449a20();
  }
  DAT_004ecf34 = 0;
  DAT_004ecf30 = 0;
  puVar4 = (undefined4 *)&DAT_004ecfb8;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  return;
}
