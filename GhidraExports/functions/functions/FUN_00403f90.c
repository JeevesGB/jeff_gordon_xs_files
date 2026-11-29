#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00403f90(int param_1,int param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  unkbyte10 Var7;
  float10 fVar8;
  
  iVar3 = *(int *)(param_1 + 0x128);
  iVar4 = *(int *)(param_2 + 0x128);
  fVar6 = (float10)FUN_0042cc40(*(undefined4 *)(iVar3 + 0x24),
                                *(undefined4 *)(*(int *)(param_1 + 0x134) + 0x14));
  Var7 = FUN_0042cc40(*(undefined4 *)(iVar4 + 0x24),
                      *(undefined4 *)(*(int *)(param_2 + 0x134) + 0x14));
  fVar6 = (float10)fcos((float10)(float)fVar6);
  fVar8 = (float10)fcos(Var7);
  fVar1 = (float)(fVar6 * (float10)*(float *)(iVar3 + 0x40));
  fVar2 = (float)(fVar8 * (float10)*(float *)(iVar4 + 0x40));
  fVar6 = (float10)FUN_00403ec0(param_1,param_2);
  *param_4 = (float)(fVar6 + (float10)param_3);
  if (fVar6 + (float10)param_3 <= (float10)0.0) {
    if (fVar2 <= fVar1) {
      return 0x7fffffff;
    }
    uVar5 = __ftol();
    return uVar5;
  }
  if (fVar1 <= fVar2) {
    return 0x7fffffff;
  }
  uVar5 = __ftol();
  return uVar5;
}
