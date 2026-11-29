#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00427b70(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  
  iVar2 = param_2 * 0xe0 + param_1;
  *(float *)(iVar2 + 0x204) = *(float *)(iVar2 + 0x1fc) * *(float *)(iVar2 + 500);
  fVar1 = *(float *)((param_2 + 2) * 0xe0 + param_1) + *(float *)(iVar2 + 0x19c);
  *(float *)(iVar2 + 0x208) = fVar1;
  if ((param_2 == 0) || (param_2 == 1)) {
    *(float *)(iVar2 + 0x208) = fVar1 - (float)*(int *)(param_1 + 0x734) * fVar1 * -0.01;
  }
  if ((param_2 == 2) || (param_2 == 3)) {
    *(float *)(iVar2 + 0x208) =
         *(float *)(iVar2 + 0x208) -
         (float)*(int *)(param_1 + 0x730) * *(float *)(iVar2 + 0x208) * -0.01;
  }
  *(undefined4 *)(iVar2 + 0x20c) = *(undefined4 *)(iVar2 + 0x1c8);
  return;
}
