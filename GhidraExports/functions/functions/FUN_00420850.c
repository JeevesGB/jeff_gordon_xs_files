#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00420850(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  piVar1 = param_1;
  if (param_1[0xc] != 0) {
    FUN_00434380(param_1[0xc]);
  }
  local_4 = 0;
  if (0 < *param_1) {
    param_1 = (int *)0x0;
    do {
      iVar3 = piVar1[1] + (int)param_1;
      if (*(int *)(iVar3 + 0x20) != 0) {
        FUN_00434380(*(int *)(iVar3 + 0x20));
      }
      iVar4 = 0;
      if (0 < *(int *)(iVar3 + 0x24)) {
        piVar2 = (int *)(*(int *)(iVar3 + 0x28) + 0x24);
        do {
          if (*piVar2 != 0) {
            FUN_00434380(*piVar2);
          }
          iVar4 = iVar4 + 1;
          piVar2 = piVar2 + 10;
        } while (iVar4 < *(int *)(iVar3 + 0x24));
      }
      local_4 = local_4 + 1;
      param_1 = (int *)((int)param_1 + 0x2c);
    } while (local_4 < *piVar1);
  }
  return 0;
}
