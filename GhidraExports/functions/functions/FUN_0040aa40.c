#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040aa40(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *param_1;
  param_1[0x4e] = 1;
  param_1[0x50] = iVar1;
  param_1[0x4f] = 0;
  param_1[0x1bf] = 0;
  param_1[0x1c0] = iVar1;
  if (0 < iVar1) {
    do {
      FUN_0040a4b0(iVar2,param_1);
      iVar2 = iVar2 + 1;
      param_1[0x4b] = param_1[0x4b] + 0x19;
    } while (iVar2 < param_1[0x1c0]);
  }
  return;
}
