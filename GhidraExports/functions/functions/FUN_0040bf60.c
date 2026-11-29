#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040bf60(void)

{
  undefined4 *puVar1;
  short *psVar2;
  undefined4 *puVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int local_4;
  
  if (0 < DAT_00458db4) {
    puVar1 = &DAT_00490cf8;
    iVar4 = DAT_00458db4;
    do {
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[-2] = 0;
      puVar1 = puVar1 + 0xd;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  DAT_00490ce8 = 0;
  DAT_004e7a24 = 0;
  puVar1 = &DAT_0049e120;
  local_4 = 0x80;
  do {
    psVar2 = (short *)(puVar1 + -0x243);
    puVar1[3] = puVar1 + -0x213;
    puVar1[-0x244] = 0;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[1] = psVar2;
    iVar4 = 0;
    do {
      sVar5 = (short)iVar4 * 2;
      sVar6 = (short)iVar4 * 2 + 2;
      *psVar2 = sVar5;
      psVar2[1] = sVar5 + 1;
      iVar4 = iVar4 + 2;
      psVar2[2] = sVar6;
      psVar2[3] = sVar5 + 1;
      psVar2[4] = sVar5 + 3;
      psVar2[5] = sVar6;
      psVar2 = psVar2 + 6;
    } while (iVar4 < 0x20);
    puVar3 = puVar1 + -0x20f;
    iVar4 = 0x42;
    do {
      *puVar3 = 0xc0c0c0;
      puVar3 = puVar3 + 8;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    puVar1 = puVar1 + 0x251;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}
