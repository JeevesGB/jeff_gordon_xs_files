#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040c980(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((DAT_00551bd8 == 2) || ((DAT_00551bd8 == 1 && (**(int **)(param_1 + 4) == DAT_005505f0)))) {
    local_c = *param_2;
    local_8 = param_2[1];
    local_4 = param_2[2];
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
    FUN_0041e1d0(&local_c,&local_18,0x40);
  }
  return;
}
