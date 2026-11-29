#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00402950(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00401ce0(param_1);
  if (iVar1 < 0) {
    FUN_00434580(s_Unable_to_position_car_00458294);
    return 1;
  }
  FUN_00402700(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 0x128) + 0x8dc);
  *(int *)(param_1 + 0x174) =
       ((*(int *)(param_1 + 0x16c) - *(int *)(*(int *)(param_1 + 0x134) + 0x1c)) * iVar1 +
       (iVar1 + -1) * *(int *)(param_1 + 0x174)) / iVar1;
  return 0;
}
