#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00431bd0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = DAT_005518e4;
  if (DAT_005518e4 < DAT_005518e4 + DAT_005505c4 * 0x84) {
    do {
      iVar1 = FUN_004453b0(param_1);
      if (iVar1 < 0) {
        *(undefined4 *)(uVar2 + 0x24) = 0;
      }
      else {
        iVar3 = iVar1 * 0x50 + DAT_0055046c;
        iVar1 = FUN_004453b0(param_1);
        iVar1 = *(int *)(iVar3 + 0xc) + iVar1 * 0x6c;
        *(int *)(uVar2 + 0x24) = iVar1;
        while (iVar3 = FUN_004453b0(param_1), -1 < iVar3) {
          iVar4 = iVar3 * 0x50 + DAT_0055046c;
          iVar3 = FUN_004453b0(param_1);
          *(int *)(iVar1 + 0x4c + DAT_0052a5e4 * 4) = *(int *)(iVar4 + 0xc) + iVar3 * 0x6c;
          iVar1 = *(int *)(iVar1 + 0x4c + DAT_0052a5e4 * 4);
        }
        *(undefined4 *)(iVar1 + 0x4c + DAT_0052a5e4 * 4) = 0;
      }
      uVar2 = uVar2 + 0x84;
    } while (uVar2 < DAT_005518e4 + DAT_005505c4 * 0x84);
  }
  return;
}
