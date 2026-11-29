#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00408b60(int param_1)

{
  float local_c;
  float local_8;
  float local_4;
  
  FUN_004083d0(param_1,param_1 + 0xc,param_1 + 0x48);
  FUN_004083d0(param_1 + 0x48,param_1 + 0x54,&local_c);
  FUN_00408370(&local_c,0x40000000,&local_c);
  *(float *)(param_1 + 0x6c) = (local_c - *(float *)(param_1 + 0x6c) * -14.0) * 0.06666667;
  *(float *)(param_1 + 0x70) = (local_8 - *(float *)(param_1 + 0x70) * -14.0) * 0.06666667;
  *(float *)(param_1 + 0x74) = (local_4 - *(float *)(param_1 + 0x74) * -14.0) * 0.06666667;
  return;
}
