#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00427790(int param_1,int param_2)

{
  float10 fVar1;
  undefined4 local_18;
  float fStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_18 = 0;
  local_10 = 0;
  param_1 = param_2 * 0xe0 + param_1;
  fVar1 = (float10)FUN_0044b67a();
  fStack_14 = (float)fVar1;
  uStack_c = *(undefined4 *)(param_1 + 0x1b4);
  uStack_8 = *(undefined4 *)(param_1 + 0x1b8);
  uStack_4 = *(undefined4 *)(param_1 + 0x1bc);
  FUN_00408670(&uStack_c,&local_18,(undefined4 *)(param_1 + 0x1b4));
  return;
}
