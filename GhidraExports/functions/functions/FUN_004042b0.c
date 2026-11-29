#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004042b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_005519e4;
  do {
    *(undefined1 *)((int)puVar1 + -3) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x551bc4);
  _DAT_0046aea0 = 0;
  puVar1 = (undefined4 *)&DAT_00551980;
  for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  return;
}
