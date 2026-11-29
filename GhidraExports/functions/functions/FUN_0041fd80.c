#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041fd80(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28 [5];
  undefined4 local_14 [5];
  
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x788);
  do {
    *(undefined4 *)((int)local_14 + iVar1) = puVar2[-0x10];
    *(undefined4 *)((int)local_28 + iVar1) = *puVar2;
    iVar1 = iVar1 + 4;
    puVar2 = puVar2 + 2;
  } while (iVar1 < 0x14);
  FUN_0041fb40(param_1,param_1 + 0x18c,0x1e0,0xa0,local_14,local_28);
  FUN_0041fb40(param_1,param_1 + 0x26c,0x230,0xa0,local_14,local_28);
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x84c);
  do {
    *(undefined4 *)((int)local_14 + iVar1) = puVar2[-0x10];
    *(undefined4 *)((int)local_28 + iVar1) = *puVar2;
    iVar1 = iVar1 + 4;
    puVar2 = puVar2 + 2;
  } while (iVar1 < 0x14);
  FUN_0041fb40(param_1,param_1 + 0x34c,0x1e0,0xdc,local_14,local_28);
  FUN_0041fb40(param_1,param_1 + 0x42c,0x230,0xdc,local_14,local_28);
  FUN_00407820(0x40);
  FUN_00407890(0xa0,0x1d,0x118,0x1d);
  FUN_00407890(0xa0,0x1e,0x118,0x1e);
  FUN_00407890(0xa0,0x21,0x118,0x21);
  iVar1 = __ftol();
  FUN_00407820(0xc08000);
  FUN_00407890(0xdc,0x1f,iVar1 + 0xdc,0x1f);
  FUN_00407890(0xdc,0x20,iVar1 + 0xdc,0x20);
  return;
}
