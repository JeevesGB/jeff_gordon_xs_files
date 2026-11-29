#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00443a50(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_8;
  
  puVar5 = (undefined4 *)(DAT_00680cd0 + (int)DAT_00680ce4);
  iVar2 = DAT_00680cd0 * 2;
  uVar1 = DAT_00680ccc * 2;
  if (0 < DAT_00680cc8) {
    local_8 = DAT_00680cc8 + 1U >> 1;
    puVar3 = DAT_00680ce4;
    do {
      puVar6 = puVar5;
      puVar7 = puVar3;
      for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar5 = (undefined4 *)((int)puVar5 + iVar2);
      puVar3 = (undefined4 *)((int)puVar3 + iVar2);
      for (uVar4 = uVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      local_8 = local_8 - 1;
    } while (local_8 != 0);
  }
  return;
}
