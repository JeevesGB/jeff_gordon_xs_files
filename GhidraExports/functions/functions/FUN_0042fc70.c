#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042fc70(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = *(int *)(param_1 + 0x98);
  FUN_0042f750(param_2,&local_c);
  fVar8 = (float10)fpatan((float10)local_4,(float10)local_8);
  fVar8 = (float10)FUN_0041ff00(*(undefined4 *)(iVar5 + 0x4c),5,
                                (float)((float10)*(float *)(*(int *)(param_1 + 0x128) + 0x10c) -
                                       fVar8));
  *(float *)(iVar5 + 0x4c) = (float)fVar8;
  fVar8 = (float10)fpatan((float10)local_c,(float10)local_8);
  fVar8 = (float10)FUN_0041ff00(*(undefined4 *)(iVar5 + 0x54),5,
                                (float)(fVar8 + (float10)*(float *)(*(int *)(param_1 + 0x128) +
                                                                   0x114)));
  *(float *)(iVar5 + 0x54) = (float)fVar8;
  if (*(int *)(*(int *)(param_1 + 0x128) + 0x17c) != 0) {
    fVar7 = (float10)fsin((float10)*(float *)(param_1 + 0x1a8));
    *(float *)(iVar5 + 0x4c) =
         (float)((fVar7 / (float10)*(float *)(*(int *)(param_1 + 0x128) + 0x938)) *
                 (float10)*(float *)(param_1 + 0x354) + (float10)*(float *)(iVar5 + 0x4c));
    fVar7 = (float10)fsin((float10)*(float *)(*(int *)(param_1 + 0x128) + 0x934) *
                          (float10)*(float *)(param_1 + 0x1a8));
    *(float *)(iVar5 + 0x54) =
         (float)((fVar7 / (float10)*(float *)(*(int *)(param_1 + 0x128) + 0x938)) *
                 (float10)*(float *)(param_1 + 0x354) + fVar8);
    iVar6 = *(int *)(param_1 + 0x128);
    fVar1 = (float)*(int *)(param_1 + 0x16c) / *(float *)(iVar6 + 0x93c) +
            *(float *)(param_1 + 0x1a8);
    *(float *)(param_1 + 0x1a8) = fVar1;
    if (fVar1 <= 6.2831855) {
      if (fVar1 < 0.0) {
        *(float *)(param_1 + 0x1a8) = fVar1 - -6.2831855;
      }
    }
    else {
      *(float *)(param_1 + 0x1a8) = fVar1 - 6.2831855;
    }
    if (DAT_004f7158 < *(int *)(iVar6 + 0x188)) {
      fVar1 = (float)(*(int *)(iVar6 + 0x188) - DAT_004f7158) * *(float *)(iVar6 + 0x184) *
              1.3333333e-05;
      iVar6 = FUN_004341d0(0xffffff9c,100);
      fVar8 = (float10)FUN_0041ff00(*(undefined4 *)(iVar5 + 0x4c),5,(float)iVar6 * fVar1);
      *(float *)(iVar5 + 0x4c) = (float)fVar8;
      iVar6 = FUN_004341d0(0xffffff9c,100);
      fVar8 = (float10)FUN_0041ff00(*(undefined4 *)(iVar5 + 0x54),5,(float)iVar6 * fVar1);
      *(float *)(iVar5 + 0x54) = (float)fVar8;
    }
  }
  if (local_8 != 0.0) {
    fVar1 = *(float *)(iVar5 + 0x40);
    fVar2 = *(float *)(param_2 + 0xc);
    fVar3 = *(float *)(param_2 + 0x14);
    fVar4 = *(float *)(param_2 + 0x10);
    *(float *)(iVar5 + 0x40) =
         *(float *)(&DAT_004617b8 + *(int *)(param_1 + 0xe4) * 4) * local_c +
         *(float *)(iVar5 + 0x40);
    *(float *)(iVar5 + 0x44) =
         *(float *)(&DAT_004617b8 + *(int *)(param_1 + 0xe4) * 4) * local_8 +
         -(local_4 / local_8) * (*(float *)(iVar5 + 0x48) - fVar3) +
         -(local_c / local_8) * (fVar1 - fVar2) + fVar4;
    *(float *)(iVar5 + 0x48) =
         *(float *)(&DAT_004617b8 + *(int *)(param_1 + 0xe4) * 4) * local_4 +
         *(float *)(iVar5 + 0x48);
  }
  FUN_0042f9a0(param_1,param_2,&local_c);
  return;
}
