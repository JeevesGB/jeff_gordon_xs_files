#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00424c40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((*(uint *)(iVar2 + 0x144) & 2) != 0) {
    fVar4 = (float10)FUN_0041ff00(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x4c),2,
                                  *(undefined4 *)(param_1 + 0x20));
    *(float *)(*(int *)(iVar2 + 0x98) + 0x4c) = (float)fVar4;
    fVar4 = (float10)FUN_0041ff00(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x50),2,
                                  *(undefined4 *)(param_1 + 0x24));
    *(float *)(*(int *)(iVar2 + 0x98) + 0x50) = (float)fVar4;
    fVar4 = (float10)FUN_0041ff00(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x54),2,
                                  *(undefined4 *)(param_1 + 0x28));
    *(float *)(*(int *)(iVar2 + 0x98) + 0x54) = (float)fVar4;
    FUN_0042fed0(iVar2);
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar2 + 0x180) = uVar1;
    *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x40) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar2 + 0x184) = uVar1;
    *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x44) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar2 + 0x188) = uVar1;
    *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x48) = uVar1;
    return;
  }
  if ((*(uint *)(iVar2 + 0x144) & 8) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(iVar2 + 0x180) = uVar1;
    *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x40) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(iVar2 + 0x184) = uVar1;
    *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x44) = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(iVar2 + 0x188) = uVar1;
    *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x48) = uVar1;
    fVar4 = (float10)FUN_0041ff00(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x4c),2,0);
    *(float *)(*(int *)(iVar2 + 0x98) + 0x4c) = (float)fVar4;
    if ((*(uint *)(iVar2 + 0x19c) >> 1 & 0x10) == (*(uint *)(iVar2 + 0x19c) & 0x10)) {
      fVar4 = (float10)FUN_0041ff00(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x50),9,DAT_00460ef8);
      iVar3 = *(int *)(iVar2 + 0x98);
    }
    else {
      fVar4 = (float10)FUN_0041ff00(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x50),9,
                                    DAT_00460ef8 - -3.1415927);
      iVar3 = *(int *)(iVar2 + 0x98);
    }
    *(float *)(iVar3 + 0x50) = (float)fVar4;
    fVar4 = (float10)FUN_0041ff00(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x54),2,
                                  *(undefined4 *)(param_1 + 0x28));
    *(float *)(*(int *)(iVar2 + 0x98) + 0x54) = (float)fVar4;
    return;
  }
  fVar4 = (float10)FUN_0041ff00(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x4c),5,
                                *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x10c));
  *(float *)(*(int *)(iVar2 + 0x98) + 0x4c) = (float)fVar4;
  fVar4 = (float10)FUN_0041ff00(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x50),4,
                                *(float *)(param_1 + 0x724) * *(float *)(param_1 + 0x160) +
                                *(float *)(param_1 + 0x24));
  *(float *)(*(int *)(iVar2 + 0x98) + 0x50) = (float)fVar4;
  fVar4 = (float10)FUN_0041ff00(*(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x54),5,
                                *(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x114));
  *(float *)(*(int *)(iVar2 + 0x98) + 0x54) = (float)fVar4;
  FUN_0042fed0(iVar2);
  *(undefined4 *)(iVar2 + 0x180) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(iVar2 + 0x184) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(iVar2 + 0x188) = *(undefined4 *)(param_1 + 0x10);
  return;
}
