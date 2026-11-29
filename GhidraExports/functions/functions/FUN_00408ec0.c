#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00408ec0(int param_1)

{
  float fVar1;
  
  fVar1 = _DAT_00458688 * 0.15915494 * _DAT_00458688 * 0.15915494 * *(float *)(param_1 + 0xa8);
  *(float *)(param_1 + 0xb4) = fVar1;
  *(float *)(param_1 + 0xb0) = fVar1;
  *(float *)(param_1 + 0xac) = fVar1;
  return;
}
