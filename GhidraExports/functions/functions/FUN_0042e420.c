#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042e420(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  param_3 = param_3 - param_1;
  param_4 = param_4 - param_2;
  iVar3 = 10;
  do {
    fVar1 = param_4 * 0.1 + param_2;
    fVar2 = param_3 * 0.1 + param_1;
    FUN_00407900(param_1,0,param_2,fVar2,0,fVar1);
    iVar3 = iVar3 + -1;
    param_1 = fVar2;
    param_2 = fVar1;
  } while (iVar3 != 0);
  return 0;
}
