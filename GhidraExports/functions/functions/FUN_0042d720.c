#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042d720(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0xc);
  iVar4 = 0;
  local_c = *(undefined4 *)(iVar1 + 0x40);
  local_8 = *(undefined4 *)(iVar1 + 0x44);
  local_4 = *(undefined4 *)(iVar1 + 0x48);
  iVar2 = *(int *)(*(int *)(iVar1 + 4) + 0x18);
  if (0 < *(int *)(*(int *)(iVar1 + 4) + 0x14)) {
    do {
      FUN_0042d2f0(iVar2,iVar3,&local_c);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x134;
      iVar3 = iVar3 + 0x6c;
    } while (iVar4 < *(int *)(*(int *)(iVar1 + 4) + 0x14));
  }
  return 0;
}
