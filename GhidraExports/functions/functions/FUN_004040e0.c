#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_004040e0(int param_1,int param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  iVar1 = *(int *)(param_1 + 0x128);
  iVar2 = *(int *)(param_2 + 0x128);
  iVar3 = *(int *)(*(int *)(iVar1 + 4) + 0x98);
  iVar4 = *(int *)(*(int *)(iVar2 + 4) + 0x98);
  fVar7 = (float10)fpatan((float10)*(float *)(iVar4 + 0x40) - (float10)*(float *)(iVar3 + 0x40),
                          (float10)*(float *)(iVar4 + 0x48) - (float10)*(float *)(iVar3 + 0x48));
  *param_3 = (float)fVar7;
  fVar5 = (float10)FUN_0042cc40(*(undefined4 *)(*(int *)(*(int *)(iVar1 + 4) + 0x98) + 0x50),
                                (float)fVar7);
  fVar7 = (float10)FUN_0042cc40(*(undefined4 *)(*(int *)(*(int *)(iVar2 + 4) + 0x98) + 0x50),
                                (float)fVar7);
  fVar6 = (float10)FUN_0042cc40(*param_3,*(undefined4 *)
                                          (*(int *)(*(int *)(iVar1 + 4) + 0x98) + 0x50));
  *param_3 = (float)fVar6;
  fVar5 = (float10)fcos((float10)(float)fVar5);
  fVar7 = (float10)fcos((float10)(float)fVar7);
  return fVar5 * (float10)*(int *)(*(int *)(iVar1 + 4) + 0x16c) -
         (float10)*(int *)(*(int *)(iVar2 + 4) + 0x16c) * fVar7;
}
