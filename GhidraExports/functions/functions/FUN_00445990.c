#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00445990(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int local_4;
  
  piVar3 = (int *)param_1[2];
  local_4 = 0;
  if (0 < *param_1) {
    do {
      puVar1 = (undefined4 *)piVar3[1];
      if (*piVar3 != 0) {
        FUN_00434380(*piVar3);
      }
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[2] = 0;
      while (puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)puVar1[1];
        FUN_00434380(*puVar1);
        FUN_00434380(puVar1);
        puVar1 = puVar2;
      }
      local_4 = local_4 + 1;
      piVar3 = piVar3 + 3;
    } while (local_4 < *param_1);
  }
  param_1[3] = 0;
  param_1[1] = 0;
  FUN_00434380(param_1[2]);
  FUN_00434380(param_1);
  return;
}
