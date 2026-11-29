#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00426d30(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x164) * 0.25;
  iVar1 = param_2 * 0xe0 + 0x18c + param_1;
  *(float *)(iVar1 + 0x1c) = *(float *)(param_2 * 0xe0 + 0x1a8 + param_1) - fVar2;
  *(float *)(iVar1 + 0x10) = fVar2 + *(float *)(iVar1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x16c) * 0.25;
  *(float *)(iVar1 + 0x24) = *(float *)(iVar1 + 0x24) - fVar2;
  *(float *)(iVar1 + 0x18) = fVar2 + *(float *)(iVar1 + 0x18);
  return;
}
