#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004139e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2 - param_3;
  iVar2 = param_1 - param_3 / 2;
  param_1 = param_1 + param_3 / 2;
  FUN_00436800(iVar2 + 1,iVar1 + -1,param_1,iVar1 + -1);
  param_3 = param_3 + param_2;
  FUN_00436800(iVar2 + 1,param_3,param_1,param_3);
  FUN_00436800(iVar2,iVar1,iVar2,param_3);
  FUN_00436800(param_1,iVar1,param_1,param_3);
  return;
}
