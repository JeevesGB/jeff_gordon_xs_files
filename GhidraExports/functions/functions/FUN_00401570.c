#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00401570(int param_1,int param_2)

{
  undefined1 local_40 [64];
  
  if (*(short *)(param_1 + 0x24c) != 0) {
    *(undefined2 *)(param_1 + 0x24c) = 0;
    FUN_0044ac70(local_40,s_Driver__d__Pit_Stop_Required_00458234,param_2 + 1);
    FUN_00401000(local_40);
  }
  return 0;
}
