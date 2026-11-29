#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0040c7b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    if (param_4 != 0) {
      uVar1 = FUN_0040c510(param_1,param_2);
      return uVar1;
    }
  }
  else {
    uVar1 = FUN_0040c570(param_3,param_1,param_2,param_4);
    if (param_4 != 0) {
      return uVar1;
    }
  }
  return 0;
}
