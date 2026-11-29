#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004530c0(uint param_1)

{
  uint *puVar1;
  int iVar2;
  
  DAT_00529750 = param_1;
  iVar2 = 0;
  puVar1 = &DAT_0046a820;
  do {
    if (param_1 == *puVar1) {
      _DAT_0052974c = *(undefined4 *)(iVar2 * 8 + 0x46a824);
      return;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
  } while (puVar1 < &DAT_0046a988);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_0052974c = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_0052974c = 8, 0xca < param_1)) {
    _DAT_0052974c = 0x16;
  }
  return;
}
