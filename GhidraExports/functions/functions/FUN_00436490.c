#include "types.h"
#include "globals.h"
#include "prototypes.h"

bool FUN_00436490(void)

{
  DWORD DVar1;
  int iVar2;
  BOOL BVar3;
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
  return DAT_004ecf30 != DAT_004ecf34;
}
