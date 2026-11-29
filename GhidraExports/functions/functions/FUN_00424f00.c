#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00424f00(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = param_1 + 8;
  local_c = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x4c);
  local_8 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x50);
  local_4 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x54);
  FUN_00424ec0(&local_c,iVar1,param_1 + 0x1e4,param_1 + 0x1d8);
  FUN_00424ec0(&local_c,iVar1,param_1 + 0x2c4,param_1 + 0x2b8);
  FUN_00424ec0(&local_c,iVar1,param_1 + 0x3a4,param_1 + 0x398);
  FUN_00424ec0(&local_c,iVar1,param_1 + 0x484,param_1 + 0x478);
  FUN_00424ec0(&local_c,iVar1,param_1 + 0x5dc,param_1 + 0x63c);
  FUN_00424ec0(&local_c,iVar1,param_1 + 0x5e8,param_1 + 0x648);
  FUN_00424ec0(&local_c,iVar1,param_1 + 0x5f4,param_1 + 0x654);
  FUN_00424ec0(&local_c,iVar1,param_1 + 0x600,param_1 + 0x660);
  return;
}
