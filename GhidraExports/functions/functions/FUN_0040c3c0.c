#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 * FUN_0040c3c0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = DAT_00490ce8;
  iVar7 = DAT_00490ce8 + 1;
  iVar1 = DAT_00490ce8 * 0x34;
  puVar2 = &DAT_00490cf0 + DAT_00490ce8 * 0xd;
  DAT_00490ce8 = iVar7;
  if (999 < iVar7) {
    DAT_00490ce8 = 0;
  }
  if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
    if ((undefined4 *)*puVar2 == puVar2) {
      puVar3 = (undefined4 *)(&DAT_00490cf8)[iVar6 * 0xd];
      if (puVar3 == (undefined4 *)0x0) {
        (&DAT_0049d810)[*(int *)(&DAT_00490cfc + iVar1) * 0x251] = 0;
        (&DAT_0049e120)[*(int *)(&DAT_00490cfc + iVar1) * 0x251] = 0;
        (&DAT_0049e128)[*(int *)(&DAT_00490cfc + iVar1) * 0x251] = 0;
      }
      else if (puVar3[2] == 0) {
        (&DAT_0049d810)[*(int *)(&DAT_00490cfc + iVar1) * 0x251] = 0;
        (&DAT_0049e120)[*(int *)(&DAT_00490cfc + iVar1) * 0x251] = 0;
        (&DAT_0049e128)[*(int *)(&DAT_00490cfc + iVar1) * 0x251] = 0;
        puVar3[3] = 0xffffffff;
        puVar3[2] = 0;
        puVar3[1] = 0;
        *puVar3 = 0;
      }
      else {
        *puVar3 = puVar3;
        puVar3[1] = 0;
        iVar7 = *(int *)(&DAT_00490cfc + iVar1);
        puVar3[3] = iVar7;
        (&DAT_0049d810)[iVar7 * 0x251] = puVar3;
        for (puVar4 = (undefined4 *)puVar3[2]; puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[2]) {
          *puVar4 = puVar3;
        }
        FUN_0040c0d0(&DAT_0049d810 + iVar7 * 0x251);
      }
    }
    else {
      iVar7 = (&DAT_00490cf4)[iVar6 * 0xd];
      iVar5 = (&DAT_00490cf8)[iVar6 * 0xd];
      *(int *)(iVar7 + 8) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = iVar7;
      }
    }
  }
  (&DAT_00490cf8)[iVar6 * 0xd] = 0;
  (&DAT_00490cf4)[iVar6 * 0xd] = 0;
  *puVar2 = 0;
  *(undefined4 *)(&DAT_00490cfc + iVar1) = 0xffffffff;
  return puVar2;
}
