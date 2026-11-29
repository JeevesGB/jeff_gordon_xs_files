#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004057b0(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 4) = 3;
  if (param_2 < 0) {
    param_2 = 0;
  }
  *(int *)(param_1 + 0x38) = param_2;
  *(int *)(param_1 + 0x1cc) = param_2;
  return 0;
}
