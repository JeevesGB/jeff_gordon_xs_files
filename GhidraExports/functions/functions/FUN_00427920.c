#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00427920(int param_1,int param_2)

{
  int iVar1;
  float10 fVar2;
  
  FUN_00427810(param_1,param_2);
  iVar1 = param_2 * 0xe0 + param_1;
  fVar2 = (float10)FUN_00408f00(-*(float *)(param_2 * 0xe0 + 0x1cc + param_1));
  fVar2 = fVar2 * (float10)0.5;
  *(float *)(iVar1 + 0x1b4) = (float)fVar2;
  if (fVar2 <= (float10)*(float *)(param_1 + 0x73c)) {
    if (fVar2 < -(float10)*(float *)(param_1 + 0x73c)) {
      *(float *)(iVar1 + 0x1b4) = (float)-(float10)*(float *)(param_1 + 0x73c);
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x1b4) = *(undefined4 *)(param_1 + 0x73c);
  }
  *(undefined4 *)(iVar1 + 0x1b8) = 0;
  *(undefined4 *)(iVar1 + 0x1bc) = 0;
  FUN_00427790(param_1,param_2);
  return;
}
