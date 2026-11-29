#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00421960(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x6cc) == 0) {
    FUN_00421790(param_1);
  }
  DAT_0052cbac = 0;
  DAT_0052cba8 = 0;
  FUN_004211c0(&DAT_0052cba8,&DAT_0052cbac);
  if (DAT_0052c914 == 0) {
    DAT_0052cba8 = 0x7fff - DAT_0052cba8;
    DAT_0052cbac = 0x7fff - DAT_0052cbac;
  }
  else {
    FUN_00449810(1);
    FUN_00449880(0,&DAT_0052c914);
    FUN_004213b0(&DAT_0052cba8,&DAT_0052cbac);
    DAT_0052cbac = 0x7fff - DAT_0052cbac;
    DAT_0052cba8 = 0x7fff - DAT_0052cba8;
    FUN_00421640(DAT_0045fac0,&DAT_0052cba8);
    FUN_00421640(DAT_0045fac8,&DAT_0052cbac);
  }
  iVar3 = FUN_004208e0(DAT_0052cba8);
  if (*(float *)(param_1 + 0x950) <
      (*(float *)(param_1 + 0x568) + *(float *)(param_1 + 0x57c) + *(float *)(param_1 + 0x5a4) +
      *(float *)(param_1 + 0x590)) * 0.0009765625) {
    iVar4 = __ftol();
    iVar3 = iVar3 + iVar4;
    if (iVar3 < -0x7fff) {
      iVar3 = -0x7fff;
    }
    if (0x7fff < iVar3) {
      iVar3 = 0x7fff;
    }
  }
  fVar1 = *(float *)(param_1 + 0x69c) * 6.2831855 * 0.0027777778;
  fVar2 = -fVar1;
  iVar3 = FUN_00420960(iVar3);
  *(float *)(param_1 + 0x698) = fVar2 - (fVar1 - fVar2) * (float)(iVar3 + -0x7fff) * 1.5259255e-05;
  iVar3 = (DAT_0052cbac * 100) / 0x7fff;
  if (iVar3 < 1) {
    iVar3 = ((iVar3 + 10) * 0x70) / 100;
    if (-1 < iVar3) {
      iVar3 = -1;
    }
    if ((*(int *)(*(int *)(param_1 + 4) + 0x16c) < 1) && (iVar3 < -1)) {
      if (*(int *)(param_1 + 0x6cc) == 0) {
        *(undefined4 *)(param_1 + 0x690) = 0;
      }
      else {
        if (DAT_004e85e4 == 0) {
          DAT_004e85e4 = DAT_0045fa10 + DAT_004f7158;
        }
        if (DAT_004e85e4 < DAT_004f7158) {
          DAT_004e8644 = 1;
          *(undefined4 *)(param_1 + 0x694) = 0;
          fVar1 = 1.0 - (float)(iVar3 + 100) * 0.01;
          *(float *)(param_1 + 0x690) = fVar1;
          *(float *)(param_1 + 0x690) =
               fVar1 - -fVar1 * (float)*(int *)(*(int *)(param_1 + 4) + 0x16c) * 0.1;
          goto LAB_00421d02;
        }
        *(undefined4 *)(param_1 + 0x690) = 0;
      }
      *(float *)(param_1 + 0x694) = 1.0 - (float)(iVar3 + 100) * 0.01;
    }
    else {
      fVar1 = 1.0 - (float)(iVar3 + 100) * 0.01;
      *(float *)(param_1 + 0x694) = fVar1;
      if (iVar3 == -1) {
        *(float *)(param_1 + 0x694) = fVar1 * 0.2;
      }
      *(undefined4 *)(param_1 + 0x690) = 0;
    }
  }
  else {
    iVar3 = iVar3 + -10;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    *(undefined4 *)(param_1 + 0x694) = 0;
    *(float *)(param_1 + 0x690) = (float)((iVar3 * 0x70) / 100) * 0.01;
    if (*(int *)(param_1 + 0x6cc) != 0) {
      DAT_004e85e4 = 0;
      DAT_004e8644 = 0;
    }
  }
LAB_00421d02:
  if ((0.0 < *(float *)(param_1 + 0x690)) &&
     (fVar1 = (*(float *)(param_1 + 0x518) + *(float *)(param_1 + 0x52c)) * 0.001953125,
     *(float *)(param_1 + 0x958) < fVar1)) {
    *(float *)(param_1 + 0x690) =
         (((1.0 - *(float *)(param_1 + 0x95c)) * (fVar1 - 1.0)) /
          (*(float *)(param_1 + 0x958) - 1.0) + *(float *)(param_1 + 0x95c)) *
         *(float *)(param_1 + 0x690);
    return;
  }
  return;
}
