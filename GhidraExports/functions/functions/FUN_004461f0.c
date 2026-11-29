#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004461f0(undefined4 *param_1,int *param_2)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  
  iVar4 = 0;
  pfVar3 = (float *)*param_1;
  param_1[9] = 0;
  if (0 < *(short *)(param_1 + 1)) {
    do {
      fVar1 = (float)(*param_2 * -0xc) * 3.0517578e-05;
      *pfVar3 = fVar1;
      if (fVar1 < 0.0) {
        fVar1 = -fVar1;
      }
      if ((float)param_1[9] < fVar1) {
        param_1[9] = fVar1;
      }
      piVar2 = param_2 + 2;
      fVar1 = (float)(param_2[1] * -0xc) * 3.0517578e-05;
      pfVar3[2] = fVar1;
      if (fVar1 < 0.0) {
        fVar1 = -fVar1;
      }
      if ((float)param_1[9] < fVar1) {
        param_1[9] = fVar1;
      }
      param_2 = param_2 + 3;
      fVar1 = (float)(*piVar2 * 0xc) * 3.0517578e-05;
      pfVar3[1] = fVar1;
      if (fVar1 < 0.0) {
        fVar1 = -fVar1;
      }
      if ((float)param_1[9] < fVar1) {
        param_1[9] = fVar1;
      }
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar4 < *(short *)(param_1 + 1));
  }
  return 0;
}
