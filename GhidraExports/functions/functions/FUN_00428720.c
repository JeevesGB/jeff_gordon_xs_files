#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00428720(int param_1)

{
  FUN_004275e0(param_1);
  FUN_00426da0(param_1);
  FUN_00426de0(param_1);
  FUN_00426e00(param_1);
  FUN_00427190(param_1);
  if ((*(int *)(param_1 + 0x17c) != 0) &&
     (*(float *)(param_1 + 0x974 + *(int *)(param_1 + 0x9f4) * 8) <= *(float *)(param_1 + 0x6e4))) {
    *(undefined4 *)(param_1 + 0x694) = 0x3f000000;
  }
  FUN_004271d0(param_1);
  FUN_00427a40(param_1);
  FUN_00427c10(param_1);
  FUN_00428270(param_1);
  FUN_004283e0(param_1);
  FUN_004274f0(param_1);
  FUN_00426830(param_1);
  return;
}
