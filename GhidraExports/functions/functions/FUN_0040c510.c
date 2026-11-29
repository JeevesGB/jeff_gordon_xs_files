#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0040c510(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0040c2e0();
  if (iVar1 < 0) {
    FUN_0040c3c0();
    return 0;
  }
  iVar2 = FUN_0040c3c0();
  *(undefined4 *)(iVar2 + 0x10) = *param_1;
  *(undefined4 *)(iVar2 + 0x14) = param_1[1];
  *(undefined4 *)(iVar2 + 0x18) = param_1[2];
  *(undefined4 *)(iVar2 + 0x1c) = *param_2;
  *(undefined4 *)(iVar2 + 0x20) = param_2[1];
  *(undefined4 *)(iVar2 + 0x24) = param_2[2];
  uVar3 = FUN_0040c360(iVar1,iVar2);
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  *(int *)iVar2 = iVar2;
  return iVar2;
}
