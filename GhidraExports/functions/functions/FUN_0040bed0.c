#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040bed0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  unkbyte10 Var3;
  float10 fVar4;
  float10 fVar5;
  float afStack_18 [3];
  undefined1 auStack_c [12];
  
  afStack_18[1] = 0.0;
  iVar1 = *(int *)(param_1 + 0x16c);
  Var3 = FUN_0044b67a();
  fVar4 = (float10)fcos(Var3);
  fVar5 = (float10)fsin(Var3);
  afStack_18[0] = (float)(fVar4 * (float10)iVar1);
  afStack_18[2] = (float)(fVar5 * (float10)iVar1);
  puVar2 = (undefined4 *)FUN_0040be80(auStack_c,afStack_18);
  *param_2 = *puVar2;
  param_2[1] = puVar2[1];
  param_2[2] = puVar2[2];
  return;
}
