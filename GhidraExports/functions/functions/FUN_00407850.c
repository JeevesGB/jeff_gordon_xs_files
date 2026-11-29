#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00407850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  FUN_00436710(param_5 >> 0x10 & 0xff,param_5 >> 8 & 0xff,param_5 & 0xff);
  FUN_00436800(param_1,param_2,param_3,param_4);
  return;
}
