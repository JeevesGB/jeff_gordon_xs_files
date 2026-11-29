#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00448330(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (0 < param_1[2]) {
    do {
      if (*(char *)(iVar4 + *param_1) == '\0') {
        FUN_0043ba90(*(undefined4 *)(param_1[5] + iVar4 * 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[2]);
  }
  iVar4 = 0;
  if (0 < param_1[3]) {
    do {
      piVar1 = *(int **)(param_1[6] + iVar4 * 4);
      if (*piVar1 != 0) {
        FUN_00434380(*piVar1);
      }
      if (((*(byte *)(piVar1 + 2) & 0x20) == 0) &&
         (iVar2 = FUN_00445d60(DAT_0067fe50,piVar1), iVar2 != 0)) {
        FUN_00445bf0(DAT_0067fe50,iVar2);
      }
      FUN_00434380(piVar1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[3]);
  }
  if (*param_1 != 0) {
    FUN_00434380(*param_1);
  }
  if (param_1[5] != 0) {
    FUN_00434380(param_1[5]);
  }
  if (param_1[6] != 0) {
    FUN_00434380(param_1[6]);
  }
  iVar4 = 0;
  if (0 < param_1[4]) {
    do {
      iVar2 = *(int *)(param_1[7] + iVar4 * 4);
      if ((iVar2 != 0) && (iVar3 = FUN_00445d60(DAT_0067fe54,iVar2), iVar3 != 0)) {
        iVar3 = *(int *)(iVar2 + 0x2c);
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            FUN_00445e20(*(undefined4 *)(*(int *)(iVar2 + 0x28) + iVar5 * 4));
            iVar3 = *(int *)(iVar2 + 0x2c);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        if (iVar3 != 0) {
          FUN_00434380(*(undefined4 *)(iVar2 + 0x28));
        }
        FUN_0043b200(iVar2);
        FUN_00434380(iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[4]);
  }
  FUN_00434380(param_1[7]);
  FUN_00434380(param_1);
  return;
}
