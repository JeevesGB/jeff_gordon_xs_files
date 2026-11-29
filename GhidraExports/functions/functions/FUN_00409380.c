#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00409380(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = 0;
  if (0 < DAT_0052c8f0) {
    do {
      FUN_0042e020(iVar3);
      iVar5 = 0;
      if (0 < DAT_005505c4) {
        piVar4 = (int *)(DAT_005518e4 + 8);
        do {
          puVar1 = (undefined4 *)*piVar4;
          iVar2 = FUN_004092f0(*puVar1,puVar1[1],puVar1[2]);
          piVar4[0x1e] = iVar2;
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 0x21;
        } while (iVar5 < DAT_005505c4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0052c8f0);
  }
  return;
}
