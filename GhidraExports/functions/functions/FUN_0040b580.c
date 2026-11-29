#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0040b580(uint param_1,byte *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_2 == param_1) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 0xc;
  } while (iVar1 < 0x28);
  return -1;
}
