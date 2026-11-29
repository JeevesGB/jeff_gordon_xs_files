#include "types.h"
#include "globals.h"
#include "prototypes.h"

int * __thiscall FUN_0041d480(int *param_1,float *param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    if ((float)param_1[6] < ABS(*param_2 - DAT_004f7328)) {
      return (int *)0x0;
    }
    if ((float)param_1[6] < ABS(param_2[2] - DAT_004f7330)) {
      return (int *)0x0;
    }
    piVar1[10] = param_1[8] * DAT_0052c8f4;
    piVar1[2] = (int)*param_2;
    piVar1[3] = (int)param_2[1];
    piVar1[4] = (int)param_2[2];
    piVar1[5] = *param_3;
    piVar1[6] = param_3[1];
    piVar1[7] = param_3[2];
    piVar1[9] = param_1[0xb];
    iVar4 = param_1[0xc];
    piVar1[8] = param_5;
    *(short *)(piVar1 + 0xb) = (short)iVar4;
    if (0 < param_4) {
      pcVar2 = *(code **)(*param_1 + 0xc);
      do {
        (*pcVar2)(piVar1);
        param_4 = param_4 + -1;
      } while (param_4 != 0);
    }
    param_1 = param_1 + 1;
    if ((int *)*piVar1 != (int *)0x0) {
      *(int *)*piVar1 = piVar1[1];
    }
    if ((int *)piVar1[1] != (int *)0x0) {
      *(int *)piVar1[1] = *piVar1;
    }
    piVar3 = (int *)*param_1;
    piVar1[1] = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)(piVar1 + 1);
    }
    *piVar1 = (int)param_1;
    *param_1 = (int)piVar1;
  }
  return piVar1;
}
