#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042e060(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int local_10;
  int local_8;
  
  local_10 = 0;
  if (0 < DAT_0052c8f0) {
    do {
      FUN_0042e020(local_10);
      iVar2 = DAT_005518e4;
      iVar1 = DAT_005505c4;
      iVar6 = 0;
      if (0 < DAT_005505c4) {
        puVar7 = (undefined4 *)(DAT_005518e4 + 0x7c);
        do {
          uVar3 = FUN_00430860(iVar6);
          *puVar7 = uVar3;
          iVar6 = iVar6 + 1;
          puVar7 = puVar7 + 0x21;
        } while (iVar6 < iVar1);
      }
      local_8 = 0;
      if (0 < DAT_0052c8f0) {
        iVar6 = 0x6c;
        do {
          if (local_10 == local_8) {
            iVar5 = iVar2;
            iVar4 = iVar1;
            if (0 < iVar1) {
              do {
                *(int *)(iVar5 + iVar6) = iVar5;
                iVar4 = iVar4 + -1;
                iVar5 = iVar5 + 0x84;
              } while (iVar4 != 0);
            }
          }
          else {
            FUN_0042e020(local_8);
            if (0 < iVar1) {
              puVar7 = (undefined4 *)(iVar2 + 8);
              iVar5 = iVar1;
              piVar8 = (int *)(iVar2 + iVar6);
              do {
                iVar4 = FUN_00430b10(0xffffffff,*puVar7);
                puVar7 = puVar7 + 0x21;
                iVar5 = iVar5 + -1;
                *piVar8 = DAT_005518e4 + iVar4 * 0x84;
                piVar8 = piVar8 + 0x21;
              } while (iVar5 != 0);
            }
          }
          local_8 = local_8 + 1;
          iVar6 = iVar6 + 4;
        } while (local_8 < DAT_0052c8f0);
      }
      local_10 = local_10 + 1;
    } while (local_10 < DAT_0052c8f0);
  }
  return;
}
