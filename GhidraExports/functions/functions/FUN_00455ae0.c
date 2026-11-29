#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00455ae0(int param_1,undefined4 param_2,int param_3)

{
  if ((param_3 == 10) && (param_1 < 0)) {
    FUN_00455b20(param_1,param_2,10,1);
    return param_2;
  }
  FUN_00455b20(param_1,param_2,param_3,0);
  return param_2;
}
