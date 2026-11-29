#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041fa90(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_34 = 1.0471976;
  local_30 = param_2;
  local_2c = 6;
  iVar3 = param_3 + param_1;
  do {
    fcos((float10)local_34);
    iVar1 = __ftol();
    fsin((float10)local_34);
    uVar2 = __ftol();
    FUN_00407890(iVar3,local_30,iVar1,uVar2);
    local_34 = local_34 - -1.0471976;
    local_2c = local_2c + -1;
    iVar3 = iVar1;
    local_30 = uVar2;
  } while (local_2c != 0);
  return;
}
