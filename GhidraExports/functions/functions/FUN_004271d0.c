#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_004271d0(undefined4 param_1,float param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar3 = (int)param_2;
  fVar2 = *(float *)((int)param_2 + 0x694) * *(float *)((int)param_2 + 0x744);
  if (fVar2 <= -1e-06) {
    fVar1 = *(float *)((int)param_2 + 0x40);
    param_2 = fVar2;
    if (fVar1 < 0.0) {
      param_2 = -fVar2;
      fVar1 = -fVar1;
    }
    if (fVar1 < 1.0) {
      *(undefined4 *)(iVar3 + 0x40) = 0;
      FUN_004087a0(iVar3 + 0x38,iVar3 + 0x20,iVar3 + 0x2c,param_1);
      return;
    }
    fVar4 = (float10)fsin((float10)*(float *)(iVar3 + 0x238));
    fVar5 = (float10)fcos((float10)*(float *)(iVar3 + 0x238));
    fVar1 = (float)_DAT_00460ee0 * param_2 * 0.02;
    fVar2 = (param_2 + param_2) - fVar1;
    *(float *)(iVar3 + 400) = (float)(fVar4 * (float10)fVar1 + (float10)*(float *)(iVar3 + 400));
    *(float *)(iVar3 + 0x198) = (float)(fVar5 * (float10)fVar1 + (float10)*(float *)(iVar3 + 0x198))
    ;
    *(float *)(iVar3 + 0x270) = (float)(fVar4 * (float10)fVar1) + *(float *)(iVar3 + 0x270);
    *(float *)(iVar3 + 0x278) = (float)(fVar5 * (float10)fVar1) + *(float *)(iVar3 + 0x278);
    *(float *)(iVar3 + 0x358) = fVar2 + *(float *)(iVar3 + 0x358);
    *(float *)(iVar3 + 0x438) = fVar2 + *(float *)(iVar3 + 0x438);
  }
  return;
}
