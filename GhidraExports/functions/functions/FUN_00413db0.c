#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00413db0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + 0x12;
  param_1 = param_1 + -0x12;
  FUN_00436800(param_1,param_2 + -4,iVar1,param_2 + -4);
  FUN_00436800(param_1,param_2 + 0x10,iVar1,param_2 + 0x10);
  FUN_00436800(param_1,param_2 + -3,param_1,param_2 + 4);
  FUN_00436800(iVar1,param_2 + 0xf,iVar1,param_2 + 10);
  return;
}
