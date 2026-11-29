#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00427810(int param_1,int param_2)

{
  float10 fVar1;
  undefined4 local_c;
  float fStack_8;
  undefined4 local_4;
  
  local_c = 0;
  local_4 = 0;
  fVar1 = (float10)FUN_0044b67a();
  fStack_8 = (float)fVar1;
  FUN_004088d0(param_1 + 0x38,&local_c,param_2 * 0xe0 + param_1 + 0x1cc);
  return;
}
