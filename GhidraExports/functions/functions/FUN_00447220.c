#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00447220(int *param_1)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = param_1;
  iVar3 = 0;
  param_1 = (int *)*param_1;
  if (0 < (int)param_1) {
    iVar5 = 0;
    do {
      piVar2[2] = iVar3;
      iVar4 = piVar2[1] + iVar5;
      iVar3 = iVar3 + 1;
      piVar2[3] = iVar4;
      iVar5 = iVar5 + 0x2c;
      fVar1 = ((float)iVar3 * DAT_00461f6c) / (float)(int)param_1;
      *(float *)(iVar4 + 4) = fVar1 * fVar1;
      param_1 = (int *)*piVar2;
    } while (iVar3 < (int)param_1);
  }
  return;
}
