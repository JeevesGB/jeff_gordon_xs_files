#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_00435a80(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_17c [12];
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  if (DAT_00518394 == (int *)0x0) {
    return 1;
  }
  puVar3 = local_17c;
  for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_17c[0] = 0x17c;
  iVar2 = (**(code **)(*DAT_00518394 + 0x2c))(DAT_00518394,local_17c,0);
  if (iVar2 != 0) {
    uVar1 = FUN_00434840(iVar2);
    FUN_004346e0(s_GetCaps_failed__s_0046403c,uVar1);
    return iVar2;
  }
  _DAT_004f7140 = uStack_14c;
  *puStack_8 = uStack_14c;
  DAT_004ec8c0 = uStack_148;
  *puStack_4 = uStack_148;
  return 0;
}
