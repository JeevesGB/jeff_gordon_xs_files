#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041fb40(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0x800000;
  local_8 = 0x1a;
  iVar1 = __ftol();
  iVar2 = __ftol();
  iVar2 = iVar2 + 2 + param_4;
  iVar3 = iVar1 + 2 + param_3;
  iVar1 = param_3 + 2;
  FUN_00407850(iVar1,param_4 + 2,iVar3,iVar2,0x808080);
  FUN_00407890(iVar1,param_4 + 2,iVar3,param_4 + 2);
  FUN_00407890(iVar1,param_4 + 2,iVar1,iVar2);
  iVar2 = __ftol();
  iVar3 = __ftol();
  FUN_00407850(param_3,param_4,iVar2 + param_3,iVar3 + param_4,0x808000);
  FUN_00407890(param_3,param_4,iVar2 + param_3,param_4);
  FUN_00407890(param_3,param_4,param_3,iVar3 + param_4);
  iVar3 = __ftol();
  iVar2 = __ftol();
  iVar2 = iVar2 + -2 + param_4;
  iVar3 = iVar3 + 2 + param_3;
  FUN_00407850(iVar1,param_4 + -2,iVar3,iVar2,0x8000);
  FUN_00407820(0x4000);
  FUN_00407890(iVar1,param_4 + -2,iVar3,param_4 + -2);
  FUN_00407890(iVar1,param_4 + -2,iVar1,iVar2);
  param_2 = 5;
  do {
    FUN_00407820(local_8 + local_4);
    uVar4 = __ftol();
    uVar4 = __ftol(uVar4);
    FUN_0041fa90(param_3,param_4,uVar4);
    local_8 = local_8 * 2;
    local_4 = local_4 / 2;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}
