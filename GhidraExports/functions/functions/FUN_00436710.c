#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00436710(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = __ftol();
  uVar2 = __ftol();
  uVar3 = __ftol();
  DAT_00461f84 = ((uVar1 | 0xffffff00) << 8 | uVar2) << 8 | uVar3;
  if ((DAT_0051837c == 0) && (DAT_005183f4 != 0)) {
    DAT_00461f80 = ((param_1 | 0xffffff00) << 8 | param_2) << 8 | param_3;
    return 0;
  }
  DAT_00461f80 = ((param_3 | 0xffffff00) << 8 | param_2) << 8 | param_1;
  if (DAT_004f71f4 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_004f71f4);
    DAT_004f71f4 = (HGDIOBJ)0x0;
  }
  DAT_004f71f4 = CreatePen(0,0,DAT_00461f80);
  return 0;
}
