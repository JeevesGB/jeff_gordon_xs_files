#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00428270(int param_1)

{
  FUN_00427c50(param_1,0);
  *(float *)(param_1 + 400) = *(float *)(param_1 + 0x210) * *(float *)(param_1 + 400);
  *(float *)(param_1 + 0x198) = *(float *)(param_1 + 0x214) * *(float *)(param_1 + 0x198);
  FUN_00427c50(param_1,1);
  *(float *)(param_1 + 0x270) = *(float *)(param_1 + 0x2f0) * *(float *)(param_1 + 0x270);
  *(float *)(param_1 + 0x278) = *(float *)(param_1 + 0x2f4) * *(float *)(param_1 + 0x278);
  FUN_00427c50(param_1,2);
  *(float *)(param_1 + 0x350) = *(float *)(param_1 + 0x3d0) * *(float *)(param_1 + 0x350);
  *(float *)(param_1 + 0x358) = *(float *)(param_1 + 0x3d4) * *(float *)(param_1 + 0x358);
  FUN_00427c50(param_1,3);
  *(float *)(param_1 + 400) = *(float *)(param_1 + 0x1a8) + *(float *)(param_1 + 400);
  *(float *)(param_1 + 0x198) = *(float *)(param_1 + 0x1b0) + *(float *)(param_1 + 0x198);
  *(float *)(param_1 + 0x270) = *(float *)(param_1 + 0x288) + *(float *)(param_1 + 0x270);
  *(float *)(param_1 + 0x278) = *(float *)(param_1 + 0x290) + *(float *)(param_1 + 0x278);
  *(float *)(param_1 + 0x350) = *(float *)(param_1 + 0x368) + *(float *)(param_1 + 0x350);
  *(float *)(param_1 + 0x358) = *(float *)(param_1 + 0x370) + *(float *)(param_1 + 0x358);
  *(float *)(param_1 + 0x430) =
       *(float *)(param_1 + 0x4b0) * *(float *)(param_1 + 0x430) + *(float *)(param_1 + 0x448);
  *(float *)(param_1 + 0x438) =
       *(float *)(param_1 + 0x4b4) * *(float *)(param_1 + 0x438) + *(float *)(param_1 + 0x450);
  return;
}
