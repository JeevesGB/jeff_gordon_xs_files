#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040ddc0(int *param_1,undefined4 param_2)

{
  undefined1 local_dc [220];
  
  FUN_0044b6b0(param_1,4,1,param_2);
  if (*param_1 == 0xb) {
    FUN_0044b6b0(local_dc,0xdc,1,param_2);
    FUN_0044b6b0(param_1 + 0x38,0x1a18,1,param_2);
  }
  return;
}
