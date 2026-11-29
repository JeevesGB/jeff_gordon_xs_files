#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040cf90(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  for (iVar1 = 0x37; param_1 = param_1 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
  }
  return;
}
