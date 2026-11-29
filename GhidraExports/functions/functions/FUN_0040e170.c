#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040e170(int param_1,int param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(param_1,param_3);
  }
  if (*(code **)(param_2 + 4) != (code *)0x0) {
    (**(code **)(param_2 + 4))(param_2);
  }
  DAT_004e7a28 = param_2;
  return;
}
