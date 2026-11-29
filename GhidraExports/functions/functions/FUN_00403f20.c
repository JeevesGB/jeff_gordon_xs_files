#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_00403f20(int param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)*(float *)(param_2 + 0x10) - (float10)*(float *)(param_1 + 0x21c);
  iVar1 = (param_2 - *(int *)(param_1 + 0x134)) / 0x84;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (DAT_005505c4 / 2 < iVar1) {
    if ((float10)0.0 <= fVar2) {
      fVar2 = fVar2 - (float10)*(float *)(DAT_005518e4 + 0x10);
    }
    else {
      fVar2 = fVar2 + (float10)*(float *)(DAT_005518e4 + 0x10);
    }
  }
  if (fVar2 < (float10)0.0) {
    fVar2 = fVar2 + (float10)*(float *)(DAT_005518e4 + 0x10);
  }
  return fVar2;
}
