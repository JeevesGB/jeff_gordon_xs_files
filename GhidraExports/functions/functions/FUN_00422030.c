#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00422030(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  puVar2 = local_200;
  uVar3 = 0x100;
  uVar1 = QMDX_GetLastError(local_200,0x100);
  QMDX_GetErrorText(uVar1,puVar2,uVar3);
  FUN_0044ac70(local_100,s__s___s_00460908,param_1,local_200);
  FUN_00434580(local_100);
  return;
}
