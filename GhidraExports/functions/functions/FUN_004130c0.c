#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004130c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  DAT_00551f48 = FUN_00445db0(s_carshdw_0045a2d8);
  DAT_00551f4c = FUN_00445db0(s_carshdw1_0045a2cc);
  FUN_00411940();
  FUN_00412230(0);
  FUN_004126a0(1);
  FUN_004128c0(2);
  FUN_00412ea0(3);
  FUN_00412ae0(4);
  FUN_00412cc0(5);
  uVar4 = 0;
  *(undefined1 *)(DAT_00551f48 + 0x27) = 1;
  *(undefined4 *)(DAT_00551f48 + 0x40) = 1;
  *(undefined1 *)(DAT_00551f4c + 0x27) = 2;
  puVar2 = (undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(DAT_00551f4c + 0x40) = 1;
  do {
    uVar3 = (int)uVar4 >> 0x1f;
    iVar1 = ((uVar4 ^ uVar3) - uVar3 & 1 ^ uVar3) - uVar3;
    puVar2[0x11] = iVar1;
    *puVar2 = (&DAT_005523a8)[iVar1 * 0xc];
    puVar2[-1] = (&DAT_005523ac)[iVar1 * 0xc];
    puVar2[0xf] = (&DAT_005523a4)[iVar1 * 0xc];
    puVar2[4] = (&DAT_005523b8)[iVar1 * 0xc];
    puVar2[5] = (&DAT_005523bc)[iVar1 * 0xc];
    puVar2[6] = (&DAT_005523c0)[iVar1 * 0xc];
    puVar2[7] = (&DAT_005523c4)[iVar1 * 0xc];
    puVar2[0xe] = (&DAT_005523b0)[iVar1 * 0xc];
    puVar2[3] = (&DAT_005523a0)[iVar1 * 0xc];
    puVar2[0x10] = (&DAT_005523c8)[iVar1 * 0xc];
    puVar2[0x1f] = (&DAT_0052a700)[iVar1];
    puVar2[8] = (&DAT_005523cc)[iVar1 * 0xc];
    puVar2[9] = (&DAT_005523b4)[iVar1 * 0xc];
    if (puVar2[0x1f] == 0) {
      return 1;
    }
    uVar4 = uVar4 + 1;
    puVar2 = puVar2 + 0xd6;
  } while ((int)uVar4 < 0x28);
  return 0;
}
