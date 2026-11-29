#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_00403ec0(int param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)*(float *)(param_2 + 0x21c) - (float10)*(float *)(param_1 + 0x21c);
  iVar1 = *(int *)(param_2 + 0x160) - *(int *)(param_1 + 0x160);
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (DAT_005505c4 / 2 < iVar1) {
    if (fVar2 < (float10)0.0) {
      return fVar2 + (float10)*(float *)(DAT_005518e4 + 0x10);
    }
    fVar2 = fVar2 - (float10)*(float *)(DAT_005518e4 + 0x10);
  }
  return fVar2;
}
