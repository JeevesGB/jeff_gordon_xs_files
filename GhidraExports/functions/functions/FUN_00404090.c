#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00404090(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  unkbyte10 Var3;
  float10 fVar4;
  
  iVar1 = *(int *)(param_1 + 0x128);
  Var3 = FUN_0042cc40(*(undefined4 *)(iVar1 + 0x24),
                      *(undefined4 *)(*(int *)(param_1 + 0x134) + 0x14));
  fVar4 = (float10)fcos(Var3);
  if (fVar4 * (float10)*(float *)(iVar1 + 0x40) <= (float10)0.0) {
    return 0x7fffffff;
  }
  uVar2 = __ftol();
  return uVar2;
}
