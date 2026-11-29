#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004350a0(void)

{
  int iVar1;
  tagRECT tStack_10;
  
  if ((DAT_00518384 != (int *)0x0) && (DAT_005183b4 != 1)) {
    if (DAT_004f71ec != (code *)0x0) {
      (*DAT_004f71ec)();
    }
    if (DAT_004e8750 != 0) {
      FUN_00433930();
    }
    if ((DAT_004e870c == 0) && (DAT_0051837c == 0)) {
      iVar1 = (**(code **)(*DAT_00518384 + 0x2c))();
      if (iVar1 == -0x7789fe3e) {
        (**(code **)(*DAT_00518384 + 0x6c))();
        (**(code **)(*DAT_00518384 + 0x2c))(DAT_00518384,DAT_00518388,1);
        DAT_004f731c = 0;
        DAT_004f7318 = 0;
        return;
      }
      if (iVar1 != 0) {
        FUN_00434840();
        FUN_00434540(s_Flip_Error___s_00463ef8);
        DAT_004ec84c = 1;
        DAT_004f731c = 0;
        DAT_004f7318 = 0;
        return;
      }
    }
    else {
      SetRect(&tStack_10,0,0,DAT_004e871c,DAT_004e8720);
      iVar1 = (**(code **)(*DAT_00518384 + 0x1c))(DAT_00518384,lprc_004f7308);
      if (iVar1 == -0x7789fe3e) {
        (**(code **)(*DAT_00518384 + 0x6c))(DAT_00518384);
        (**(code **)(*DAT_00518384 + 0x1c))
                  (DAT_00518384,lprc_004f7308,DAT_004f730c,DAT_00518388,&stack0xffffffd4,0x10);
        DAT_004f731c = 0;
        DAT_004f7318 = 0;
        return;
      }
      if (iVar1 == 0) {
        if ((DAT_004f7150 != 0) && (DAT_004f7150 = 0, DAT_004f7238 == 0)) {
          ShowCursor(0);
          DAT_004e8750 = 0;
          DAT_00461f78 = 0;
        }
      }
      else if (DAT_004f7150 == 0) {
        DAT_004f7238 = DAT_00461f78;
        if (DAT_004f71e8 == 0) {
          LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
          do {
            iVar1 = ShowCursor(1);
          } while (iVar1 < 0);
          DAT_004e8750 = 0;
        }
        else {
          DAT_004e8750 = 1;
          ShowCursor(0);
        }
        DAT_00461f78 = 1;
        FUN_00434580(s_Please_place_window_back_on_scre_00463ed4);
        DAT_004f7150 = 1;
        DAT_004f731c = 0;
        DAT_004f7318 = 0;
        return;
      }
    }
    DAT_004f731c = 0;
    DAT_004f7318 = 0;
  }
  return;
}
