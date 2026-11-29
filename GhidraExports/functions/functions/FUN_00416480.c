#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00416480(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  
  bVar1 = false;
  if ((param_3 != 0x1b) && (DAT_004e841c != 0)) {
    if (((0 < DAT_004e83f8) || (DAT_0045a5c1 != '\0')) && (DAT_004e83fc == 0)) {
      bVar1 = true;
      DAT_004e83fc = 1;
    }
    FUN_0040cfb0(DAT_004e8410,DAT_0045a6dc,&DAT_004e7ab0);
    FUN_0041b970(DAT_004e8410,DAT_0045a6dc);
    FUN_0040cf50(DAT_004e8410);
    DAT_004e841c = 0;
    DAT_0045a6dc = 0xffffffff;
    if (bVar1) {
      DAT_004e83fc = 0;
    }
  }
  FUN_00434380(DAT_004e8410);
  DAT_004e8410 = 0;
  return 0;
}
