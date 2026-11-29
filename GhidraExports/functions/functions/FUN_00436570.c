#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined1 FUN_00436570(void)

{
  undefined *puVar1;
  DWORD DVar2;
  int iVar3;
  BOOL BVar4;
  tagMSG tStack_1c;
  
  if (DAT_004ecf30 == DAT_004ecf34) {
    do {
      DVar2 = timeGetTime();
      if (DAT_00461f5c <= (int)(DVar2 - DAT_004ecad8)) {
        iVar3 = ((int)(DVar2 - DAT_004ecad8) / DAT_00461f5c) * DAT_00461f5c;
        DAT_004f7158 = DAT_004f7158 + iVar3;
        DAT_004ecad8 = DAT_004ecad8 + iVar3;
      }
      if (DAT_004e875c != (code *)0x0) {
        (*DAT_004e875c)();
      }
      FUN_0043aff0();
      iVar3 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,0);
      while (iVar3 != 0) {
        BVar4 = GetMessageA(&tStack_1c,(HWND)0x0,0,0);
        if (BVar4 == 0) {
          DAT_004ec84c = 1;
        }
        TranslateMessage(&tStack_1c);
        DispatchMessageA(&tStack_1c);
        iVar3 = PeekMessageA(&tStack_1c,(HWND)0x0,0,0,0);
      }
      if (DAT_005185a0 != 0) {
        FUN_00449a20();
      }
    } while (DAT_004ecf30 == DAT_004ecf34);
  }
  puVar1 = &DAT_004ecf38 + DAT_004ecf34;
  DAT_004ecf34 = DAT_004ecf34 + 1;
  if (0x7f < DAT_004ecf34) {
    DAT_004ecf34 = 0;
  }
  return *puVar1;
}
