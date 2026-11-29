#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004087a0(float *param_1,float *param_2,float *param_3)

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
  
  fVar5 = (float10)fsin(-(float10)*param_2);
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = *param_1;
  fVar6 = (float10)fcos(-(float10)*param_2);
  fVar7 = (float10)fsin((float10)param_2[2]);
  fVar8 = (float10)fcos((float10)param_2[2]);
  fVar1 = (float)(fVar5 * (float10)fVar3 + fVar6 * (float10)fVar2);
  param_3[1] = (float)(fVar8 * (float10)fVar1 + fVar7 * (float10)fVar4);
  fVar9 = (float10)fsin(-(float10)param_2[1]);
  fVar10 = (float10)fcos((float10)(float)-(float10)param_2[1]);
  fVar2 = (float)fVar6 * fVar3 - (float)fVar5 * fVar2;
  fVar1 = (float)fVar8 * fVar4 - (float)fVar7 * fVar1;
  *param_3 = (float)((float10)(float)fVar9 * (float10)fVar2 + fVar10 * (float10)fVar1);
  param_3[2] = (float)fVar10 * fVar2 - (float)fVar9 * fVar1;
  return;
}
