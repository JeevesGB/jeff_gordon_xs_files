#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined * FUN_00450bb0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined1 local_c [12];
  
  iVar1 = param_1;
  uVar4 = 0;
  uVar2 = FUN_004539e0(local_c,&param_1,param_1,0,0,0,0);
  if ((uVar2 & 4) == 0) {
    iVar3 = FUN_00452da0(local_c,&local_14);
    if (((uVar2 & 2) != 0) || (iVar3 == 1)) {
      uVar4 = 0x80;
    }
    if (((uVar2 & 1) != 0) || (iVar3 == 2)) {
      uVar4 = uVar4 | 0x100;
    }
  }
  else {
    uVar4 = 0x200;
    local_14 = 0;
    uStack_10 = 0;
  }
  *(uint *)PTR_DAT_00468588 = uVar4;
  *(int *)(PTR_DAT_00468588 + 4) = param_1 - iVar1;
  *(ulonglong *)(PTR_DAT_00468588 + 0x10) = CONCAT44(uStack_10,local_14);
  return PTR_DAT_00468588;
}
