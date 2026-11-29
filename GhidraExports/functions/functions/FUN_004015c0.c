#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004015c0(int param_1)

{
  *(int *)(param_1 + 0x228) = *(int *)(param_1 + 0x228) + -1;
  *(int *)(param_1 + 0x350) = DAT_004f7158 + -1000;
  return;
}
