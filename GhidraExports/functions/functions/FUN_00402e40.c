#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00402e40(void)

{
  int iVar1;
  
  DAT_00460a20 = (((DAT_00529b44 - DAT_00529b54) * DAT_0045a5dc) / 5 + DAT_00529b54) * 1000;
  _DAT_00460a24 = (((DAT_00529e58 - DAT_00529df0) * DAT_0045a5dc) / 5 + DAT_00529df0) * 1000;
  iVar1 = FUN_00434110(_DAT_00460a24);
  DAT_004e862c = 0;
  DAT_004e8628 = iVar1 + DAT_00460a20 + DAT_004f7158;
  return;
}
