#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00426380(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0xac);
  uVar1 = *(undefined4 *)(iVar4 + 0xa8);
  uVar5 = *(undefined4 *)(iVar4 + 0x9c);
  uVar2 = *(undefined4 *)(iVar4 + 0x9c);
  uVar6 = *(undefined4 *)(iVar4 + 0xb0);
  fVar3 = *(float *)(iVar4 + 0xa4);
  uVar7 = *(undefined4 *)(iVar4 + 0xa8);
  *(undefined4 *)(param_1 + 0x5c4) = uVar5;
  fVar3 = fVar3 - -24.0;
  *(undefined4 *)(param_1 + 0x5c8) = 0x41c00000;
  *(undefined4 *)(param_1 + 0x5cc) = uVar6;
  *(undefined4 *)(param_1 + 0x5dc) = uVar5;
  *(undefined4 *)(param_1 + 0x5e0) = 0x41c00000;
  *(undefined4 *)(param_1 + 0x66c) = uVar2;
  *(undefined4 *)(param_1 + 0x5e4) = uVar6;
  *(undefined4 *)(param_1 + 0x5ac) = uVar5;
  *(undefined4 *)(param_1 + 0x5b0) = 0x41c00000;
  *(undefined4 *)(param_1 + 0x5b4) = uVar6;
  *(undefined4 *)(param_1 + 0x5d0) = uVar1;
  *(undefined4 *)(param_1 + 0x5d4) = 0x41c00000;
  *(undefined4 *)(param_1 + 0x5d8) = uVar6;
  *(undefined4 *)(param_1 + 0x5e8) = uVar1;
  *(undefined4 *)(param_1 + 0x5ec) = 0x41c00000;
  *(undefined4 *)(param_1 + 0x5f0) = uVar6;
  *(undefined4 *)(param_1 + 0x5f4) = uVar2;
  *(undefined4 *)(param_1 + 0x5f8) = 0x41c00000;
  *(float *)(param_1 + 0x5fc) = fVar3;
  *(undefined4 *)(param_1 + 0x5b8) = uVar2;
  *(undefined4 *)(param_1 + 0x5bc) = 0x41c00000;
  *(undefined4 *)(param_1 + 0x600) = uVar7;
  *(float *)(param_1 + 0x5c0) = fVar3;
  *(undefined4 *)(param_1 + 0x604) = 0x41c00000;
  *(float *)(param_1 + 0x608) = fVar3;
  *(undefined4 *)(param_1 + 0x5ac) = 0;
  *(undefined4 *)(param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0x5d8) = 0;
  *(undefined4 *)(param_1 + 0x5b8) = 0;
  *(undefined4 *)(param_1 + 0x674) = *(undefined4 *)(param_1 + 0x5c0);
  *(float *)(param_1 + 0x670) = *(float *)(param_1 + 0x5bc) - 12.0;
  *(undefined4 *)(param_1 + 0x680) = *(undefined4 *)(param_1 + 0x5b4);
  *(undefined4 *)(param_1 + 0x678) = uVar1;
  *(float *)(param_1 + 0x67c) = *(float *)(param_1 + 0x5b0) - -12.0;
  return;
}
