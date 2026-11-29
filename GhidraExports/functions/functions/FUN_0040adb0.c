#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040adb0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_3 + 0x128) + 1000;
  if (*(uint *)(param_3 + 0x130) <= uVar1) {
    FUN_0040ad60(param_3);
    *(int *)(param_3 + 0x124) = param_1;
    *(undefined4 *)(param_3 + 0x128) = *(undefined4 *)(param_3 + 0x134);
    return;
  }
  if ((*(uint *)(param_3 + 0x128) < *(uint *)(param_3 + 0x120)) &&
     (*(uint *)(param_3 + 0x120) < uVar1)) {
    FUN_0040ad60(param_3);
    *(int *)(param_3 + 0x128) = param_2 + param_1;
    return;
  }
  *(int *)(param_3 + 0x128) = param_2 + param_1;
  return;
}
