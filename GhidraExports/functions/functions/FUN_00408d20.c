#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00408d20(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  fVar5 = (float10)fsin((float10)param_1[1]);
  fVar2 = *param_3;
  fVar3 = param_3[2];
  fVar4 = param_3[1];
  fVar6 = (float10)fcos((float10)param_1[1]);
  fVar7 = (float10)fsin(-(float10)param_1[2]);
  fVar8 = (float10)fcos(-(float10)param_1[2]);
  fVar1 = (float)(fVar5 * (float10)fVar3 + fVar6 * (float10)fVar2);
  *param_4 = (float)(fVar8 * (float10)fVar1 - fVar7 * (float10)fVar4);
  fVar9 = (float10)fsin((float10)*param_1);
  fVar10 = (float10)fcos((float10)*param_1);
  fVar2 = (float)fVar6 * fVar3 - (float)fVar5 * fVar2;
  fVar3 = (float)fVar7 * fVar1 + (float)fVar8 * fVar4;
  fVar1 = (float)((float10)(float)fVar9 * (float10)fVar2 + fVar10 * (float10)fVar3);
  fVar2 = (float)fVar10 * fVar2 - (float)fVar9 * fVar3;
  param_4[1] = fVar1;
  param_4[2] = fVar2;
  *param_4 = *param_4 + *param_2;
  param_4[1] = param_2[1] + fVar1;
  param_4[2] = param_2[2] + fVar2;
  return;
}
