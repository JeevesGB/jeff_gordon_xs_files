#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0040aaa0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  DAT_0067ca0c = &DAT_00557240;
  DAT_0067ca08 = &DAT_00557240;
  DAT_0067ca00 = &DAT_00557240;
  DAT_0067ca14 = &DAT_00557240;
  _DAT_0067cfd4 = 1;
  DAT_0067ca04 = 0;
  DAT_0067ca24 = 0;
  _DAT_0067cfd8 = 0;
  _DAT_0067ca18 = 1;
  _DAT_0067c8e4 = param_2;
  iVar1 = param_1 + -1;
  DAT_0067c8e0 = param_1;
  DAT_0067ca10 = &DAT_0067bd10;
  DAT_0067ca25 = ((char)(iVar1 / 5) + (char)(iVar1 >> 0x1f)) -
                 (char)((longlong)iVar1 * 0x66666667 >> 0x3f);
  DAT_0067cfc8 = param_1 * 0x19;
  return;
}
