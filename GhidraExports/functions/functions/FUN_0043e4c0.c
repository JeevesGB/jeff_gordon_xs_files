#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043e4c0(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xd4) = *(undefined4 *)(param_1 + 0xcc);
  *(int *)(param_1 + 0xcc) = param_2;
  *(int *)(param_2 + 0xd0) = param_1;
  return;
}
