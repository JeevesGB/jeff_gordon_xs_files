#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00405f50(int param_1,int param_2,int param_3)

{
  if ((param_3 != 0) || (*(int *)(param_2 + 4) == 0)) {
    *(int *)(param_1 + 0x10) = param_2;
    *(undefined4 *)(param_1 + 4) = 6;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}
