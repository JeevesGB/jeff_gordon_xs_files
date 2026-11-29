#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00431950(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (-1 < *(int *)(param_1 + 0x7c)) {
    for (iVar3 = *(int *)(DAT_005518e4 + 0x24 + *(int *)(param_1 + 0x7c) * 0x84); iVar3 != 0;
        iVar3 = *(int *)(iVar3 + 0x4c + DAT_0052a5e4 * 4)) {
      FUN_0042eff0(*(undefined4 *)(*(int *)(iVar3 + 0x48) + 8),iVar3,
                   (iVar3 - *(int *)(*(int *)(iVar3 + 0x48) + 0xc)) / 0x6c,0x408080);
    }
  }
  for (iVar3 = *(int *)(param_1 + 0x24); iVar3 != 0;
      iVar3 = *(int *)(iVar3 + 0x4c + DAT_0052a5e4 * 4)) {
    FUN_0042eff0(*(undefined4 *)(*(int *)(iVar3 + 0x48) + 8),iVar3,
                 (iVar3 - *(int *)(*(int *)(iVar3 + 0x48) + 0xc)) / 0x6c,param_2);
  }
  if (DAT_0067d350 != param_1) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    FUN_00407930(*puVar1,puVar1[1],puVar1[2],0xffffff);
    iVar3 = DAT_0067cff4;
    if (DAT_0067cff4 != 0) {
      FUN_0042eff0(*(undefined4 *)(*(int *)(DAT_0067cff4 + 0x48) + 8),DAT_0067cff4,
                   (DAT_0067cff4 - *(int *)(*(int *)(DAT_0067cff4 + 0x48) + 0xc)) / 0x6c,param_2);
      FUN_004317f0(param_1,iVar3);
    }
    if (((*(byte *)(param_1 + 0x20) & 0x14) != 0) && (iVar3 = 0, 0 < DAT_0052c8f0)) {
      iVar2 = 0x6c;
      do {
        if (iVar3 != DAT_0052a5e4) {
          param_1 = *(int *)(param_1 + iVar2);
          puVar1 = *(undefined4 **)(param_1 + 8);
          FUN_00407930(*puVar1,puVar1[1],puVar1[2],0xff0000);
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 4;
      } while (iVar3 < DAT_0052c8f0);
    }
  }
  return;
}
