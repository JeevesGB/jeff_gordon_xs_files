#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4
FUN_004079d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int *param_5)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_0043c100(param_1,param_2,param_3,param_4,param_5);
  if (fVar1 < (float10)0.0) {
    return 3;
  }
  if ((DAT_004e8724 <= *param_4) && (*param_4 < DAT_004e8724 + DAT_004e872c)) {
    if ((DAT_004e8728 <= *param_5) && (*param_5 < DAT_004e8728 + DAT_004e8730)) {
      return 0;
    }
    return 2;
  }
  return 1;
}
