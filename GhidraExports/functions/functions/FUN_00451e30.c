#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00451e30(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_0046a7e0 == param_1) {
    PTR_LOOP_0046a7e0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_004687c0) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00680e68,0,param_1);
    return;
  }
  DAT_004687d0 = 0xffffffff;
  return;
}
