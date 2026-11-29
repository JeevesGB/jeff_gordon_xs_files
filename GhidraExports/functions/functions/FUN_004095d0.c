#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004095d0(int param_1)

{
  undefined4 *puVar1;
  
  _DAT_004ecf20 = 0;
  _DAT_004ecf24 = 0x3f800000;
  _DAT_004ecf28 = 0;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x134) + 0x80);
  if ((*(byte *)(puVar1 + 6) & 2) == 0) {
    _DAT_004ec8a0 = *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x40);
    _DAT_004ec8a4 = *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x44);
    _DAT_004ec8a8 = *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x48);
  }
  else {
    _DAT_004ec8a0 = puVar1[3];
    _DAT_004ec8a4 = puVar1[4];
    _DAT_004ec8a8 = puVar1[5];
  }
  DAT_004f7328 = *puVar1;
  DAT_004f732c = puVar1[1];
  DAT_004f7330 = puVar1[2];
  return;
}
