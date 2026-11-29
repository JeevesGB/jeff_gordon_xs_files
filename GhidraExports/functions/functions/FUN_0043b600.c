#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043b600(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_3 - *param_1;
  fVar5 = *param_2 - *param_1;
  fVar4 = param_3[1] - param_1[1];
  fVar8 = param_2[1] - param_1[1];
  fVar3 = param_3[2] - param_1[2];
  fVar7 = param_2[2] - param_1[2];
  fVar2 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1);
  fVar6 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar5 * fVar5);
  fVar9 = (fVar3 / fVar2) * (fVar8 / fVar6) - (fVar4 / fVar2) * (fVar7 / fVar6);
  fVar3 = (fVar1 / fVar2) * (fVar7 / fVar6) - (fVar3 / fVar2) * (fVar5 / fVar6);
  fVar1 = (fVar4 / fVar2) * (fVar5 / fVar6) - (fVar1 / fVar2) * (fVar8 / fVar6);
  fVar2 = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar9 * fVar9);
  if (fVar2 == 0.0) {
    return 0;
  }
  *param_4 = fVar9 / fVar2;
  param_4[1] = fVar3 / fVar2;
  param_4[2] = fVar1 / fVar2;
  return 1;
}
