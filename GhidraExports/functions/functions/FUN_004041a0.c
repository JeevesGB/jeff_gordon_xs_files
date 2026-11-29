#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004041a0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(*(int *)(param_1 + 0x134) + 0x6c + param_2 * 4)
  ;
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(*(int *)(param_1 + 0x138) + 0x6c + param_2 * 4)
  ;
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(*(int *)(param_1 + 0x13c) + 0x6c + param_2 * 4)
  ;
  FUN_0042e020(param_2);
  *(int *)(param_1 + 0x160) = (*(int *)(param_1 + 0x134) - DAT_005518e4) / 0x84;
  iVar2 = *(int *)(param_1 + 0x13c) - DAT_005518e4;
  *(int *)(param_1 + 0x140) = param_2;
  *(int *)(param_1 + 0x168) = iVar2 / 0x84;
  fVar1 = *(float *)(param_1 + 0x154) + *(float *)(*(int *)(param_1 + 0x134) + 0x10);
  *(float *)(param_1 + 0x21c) = fVar1;
  if (*(float *)(DAT_005518e4 + 0x10) < fVar1) {
    *(float *)(param_1 + 0x21c) = fVar1 - *(float *)(DAT_005518e4 + 0x10);
  }
  fVar1 = *(float *)(DAT_005518e4 + 0x10) - *(float *)(param_1 + 0x21c);
  *(float *)(param_1 + 0x224) = fVar1;
  *(float *)(param_1 + 0x214) =
       (float)(*(int *)(param_1 + 0x228) + 1) * *(float *)((&DAT_005505d0)[DAT_0052a5e8] + 0x10) -
       fVar1;
  return;
}
