#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00429ff0(undefined4 param_1,float *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = 0;
  *param_3 = 0;
  iVar1 = FUN_0044c0d0(param_1,&DAT_0045fd68);
  do {
    if (iVar1 == 0) break;
    uVar2 = FUN_00431e20(iVar1);
    fVar4 = (float10)FUN_0044c280(uVar2);
    *param_2 = (float)fVar4;
    iVar3 = iVar3 + 1;
    param_2 = param_2 + 1;
    iVar1 = FUN_0044c0d0(0,&DAT_0045fd68);
  } while (iVar3 != 100);
  *param_3 = iVar3;
  return;
}
