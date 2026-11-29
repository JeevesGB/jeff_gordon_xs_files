#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00451800(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_005298e0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_005299e4 = 0;
  _DAT_005299e8 = 0;
  _DAT_005299f0 = 0;
  _DAT_005299f4 = 0;
  _DAT_005299f8 = 0;
  return;
}
