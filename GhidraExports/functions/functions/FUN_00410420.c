#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00410420(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x128);
  if (8.0 < *(float *)(iVar1 + 0x40)) {
    fVar2 = (float10)fpatan((float10)*(float *)(iVar1 + 0x2c),(float10)*(float *)(iVar1 + 0x34));
    DAT_0052ca24 = (float)fVar2;
    return;
  }
  if (1.0 < *(float *)(iVar1 + 0x40)) {
    fVar2 = (float10)fpatan((float10)*(float *)(iVar1 + 0x2c),(float10)*(float *)(iVar1 + 0x34));
    fVar2 = (float10)FUN_0041ff60(*(float *)(iVar1 + 0x34),0x3f800000,0x41000000,
                                  *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x50),(float)fVar2);
    DAT_0052ca24 = (float)fVar2;
    return;
  }
  DAT_0052ca24 = (float)*(undefined4 *)(*(int *)(param_1 + 0x98) + 0x50);
  return;
}
