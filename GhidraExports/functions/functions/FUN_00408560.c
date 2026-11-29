#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00408560(int param_1)

{
  float *pfVar1;
  float fVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = *(float *)(param_1 + 0xbc) + *(float *)(param_1 + 0xc0);
  pfVar1 = (float *)(param_1 + 0xb8);
  if (fVar2 == 0.0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  else {
    *(float *)(param_1 + 0xc4) = *(float *)(param_1 + 0xc4) / fVar2;
  }
  fVar2 = *pfVar1 + *(float *)(param_1 + 0xc0);
  if (fVar2 == 0.0) {
    *(undefined4 *)(param_1 + 200) = 0;
  }
  else {
    *(float *)(param_1 + 200) = *(float *)(param_1 + 200) / fVar2;
  }
  fVar2 = *pfVar1 + *(float *)(param_1 + 0xbc);
  if (fVar2 == 0.0) {
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  else {
    *(float *)(param_1 + 0xcc) = *(float *)(param_1 + 0xcc) / fVar2;
  }
  fVar2 = *(float *)(param_1 + 0xa8);
  FUN_00408670(pfVar1,param_1 + 0x18,&local_c);
  fVar3 = (float10)FUN_00408f20(local_c / fVar2);
  *(float *)(param_1 + 0x60) = (float)(fVar3 + (float10)*(float *)(param_1 + 0x60));
  fVar3 = (float10)FUN_00408f20(local_8 / fVar2);
  *(float *)(param_1 + 100) = (float)(fVar3 + (float10)*(float *)(param_1 + 100));
  fVar3 = (float10)FUN_00408f20(local_4 / fVar2);
  *(float *)(param_1 + 0x68) = (float)(fVar3 + (float10)*(float *)(param_1 + 0x68));
  return 0;
}
