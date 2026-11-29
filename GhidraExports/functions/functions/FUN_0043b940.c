#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043b940(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int local_4;
  
  local_4 = 0;
  if (0 < *param_1) {
    piVar2 = (int *)(param_1[1] + 0x18);
    do {
      iVar3 = 0;
      if (piVar2[-2] != 0) {
        FUN_00434380(piVar2[-2]);
      }
      piVar2[-2] = 0;
      piVar2[-3] = 0;
      if (*piVar2 != 0) {
        if ((1 < param_1[5]) && (0 < piVar2[-1])) {
          puVar1 = (undefined4 *)(*piVar2 + 8);
          do {
            FUN_00434380(*puVar1);
            iVar3 = iVar3 + 1;
            puVar1 = puVar1 + 0x4d;
          } while (iVar3 < piVar2[-1]);
        }
        if (1 < piVar2[-4]) {
          iVar3 = 0;
          if (0 < piVar2[-1]) {
            puVar1 = (undefined4 *)(*piVar2 + 0x110);
            do {
              FUN_00434380(*puVar1);
              iVar3 = iVar3 + 1;
              puVar1 = puVar1 + 0x4d;
            } while (iVar3 < piVar2[-1]);
          }
        }
        FUN_00434380(*piVar2);
        *piVar2 = 0;
      }
      iVar3 = 0;
      piVar2[-1] = 0;
      if (piVar2[4] != 0) {
        if (0 < piVar2[3]) {
          puVar1 = (undefined4 *)(piVar2[4] + 0x20);
          do {
            if (1 < param_1[5]) {
              FUN_00434380(puVar1[-6]);
            }
            if (1 < piVar2[-4]) {
              FUN_00434380(*puVar1);
            }
            iVar3 = iVar3 + 1;
            puVar1 = puVar1 + 10;
          } while (iVar3 < piVar2[3]);
        }
        FUN_00434380(*(undefined4 *)(piVar2[4] + 0x18));
        FUN_00434380(*(undefined4 *)(piVar2[4] + 0x1c));
        FUN_00434380(*(undefined4 *)(piVar2[4] + 0x10));
        FUN_00434380(piVar2[4]);
      }
      local_4 = local_4 + 1;
      piVar2 = piVar2 + 0xb;
    } while (local_4 < *param_1);
  }
  FUN_00434380(param_1[1]);
  return 0;
}
