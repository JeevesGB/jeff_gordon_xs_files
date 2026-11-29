#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0041d140(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0044bc30(param_1 * 0x34);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (-1 < param_1 + -1) {
    puVar2 = (undefined4 *)(iVar1 + 0x30);
    do {
      puVar2[-0xc] = 0;
      puVar2[-0xb] = 0;
      *puVar2 = 0;
      puVar2 = puVar2 + 0xd;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    return iVar1;
  }
  return iVar1;
}
