#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_00405590(int param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = (int)param_2;
  param_2 = *(float *)((int)param_2 + 0x14c) - param_3;
  if (*(float *)(param_1 + 0x14c) < param_2) {
    param_2 = *(float *)(param_1 + 0x14c);
  }
  iVar1 = *(int *)(param_1 + 0x134);
  if (param_2 < *(float *)(iVar1 + 0x54)) {
    param_2 = *(float *)(iVar1 + 0x54);
  }
  if (((-(_DAT_004582f0 - -72.0) < param_4) && (param_4 < _DAT_004582f0 - -72.0)) &&
     (fVar2 = *(float *)(iVar1 + 0x58) - (_DAT_004582ec - -48.0), fVar2 < param_2)) {
    param_2 = fVar2;
  }
  if ((*(int *)(param_1 + 4) != 7) && (*(int *)(param_1 + 4) != 8)) {
    fVar4 = (float10)FUN_00404b80(param_1,param_2,iVar3);
    param_2 = (float)fVar4;
  }
  if (param_2 < 6.329664e+07) {
    *(undefined4 *)(param_1 + 0x68) = 1;
    FUN_00405010(param_1,param_2);
    return (float10)param_2;
  }
  fVar2 = *(float *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_00405010(param_1,fVar2);
  return (float10)fVar2;
}
