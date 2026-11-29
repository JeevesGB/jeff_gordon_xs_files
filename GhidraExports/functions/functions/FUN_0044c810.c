#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0044c810(int param_1)

{
  int iVar1;
  uint dwBytes;
  
  dwBytes = param_1 + 0xfU & 0xfffffff0;
  if ((dwBytes <= DAT_0046a7e4) && (iVar1 = FUN_00452020(param_1 + 0xfU >> 4), iVar1 != 0)) {
    return;
  }
  HeapAlloc(DAT_00680e68,0,dwBytes);
  return;
}
