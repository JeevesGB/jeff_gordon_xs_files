#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004338f0(void)

{
  undefined4 local_64 [20];
  undefined4 local_14;
  
  local_64[0] = 100;
  local_14 = 0;
  (**(code **)(**(int **)(PTR_DAT_004618f8 + 0x1c) + 0x14))
            (*(int **)(PTR_DAT_004618f8 + 0x1c),0,0,0,0x1000400,local_64);
  return;
}
