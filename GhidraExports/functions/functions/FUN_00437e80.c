#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00437e80(void)

{
  int iVar1;
  
  if (DAT_004f71e8 != 0) {
    DAT_004e8750 = 1;
    ShowCursor(0);
    DAT_00461f78 = 1;
    return;
  }
  LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  do {
    iVar1 = ShowCursor(1);
  } while (iVar1 < 0);
  DAT_004e8750 = 0;
  DAT_00461f78 = 1;
  return;
}
