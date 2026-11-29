#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00411170(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x9c);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0x3e800000;
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_1 + 0xa4);
    if (1.0 <= *(float *)(param_1 + 0xa4)) {
      fVar1 = *(float *)(*(int *)(param_1 + 0x128) + 0x698);
      *(undefined4 *)(iVar2 + 0x18) = 0x3e800000;
      if (0.0 <= fVar1) {
        fVar1 = (fVar1 - 0.19634955) * -5.092958;
        uVar3 = _DAT_004599d4;
      }
      else {
        fVar1 = (fVar1 - -0.19634955) * 5.092958;
        uVar3 = _DAT_004599d0;
      }
      *(undefined4 *)(iVar2 + 0x1c) = uVar3;
      *(float *)(iVar2 + 0x20) = 1.0 - fVar1;
    }
    if (1.0 < *(float *)(iVar2 + 0x20)) {
      *(undefined4 *)(iVar2 + 0x20) = 0x3f800000;
    }
  }
  iVar2 = *(int *)(param_1 + 0xa0);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0x3e800000;
    *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(param_1 + 0xa4);
    if (1.0 <= *(float *)(param_1 + 0xa4)) {
      fVar1 = *(float *)(*(int *)(param_1 + 0x128) + 0x698);
      *(undefined4 *)(iVar2 + 0x18) = 0x3e800000;
      if (0.0 <= fVar1) {
        fVar1 = (fVar1 - 0.19634955) * -5.092958;
        uVar3 = _DAT_004599d0;
      }
      else {
        fVar1 = (fVar1 - -0.19634955) * 5.092958;
        uVar3 = _DAT_004599d4;
      }
      *(undefined4 *)(iVar2 + 0x1c) = uVar3;
      *(float *)(iVar2 + 0x20) = 1.0 - fVar1;
    }
    if (1.0 < *(float *)(iVar2 + 0x20)) {
      *(undefined4 *)(iVar2 + 0x20) = 0x3f800000;
    }
  }
  iVar2 = *(int *)(param_1 + 0xd8);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x1c) = 0x3f000000;
    fVar1 = *(float *)(*(int *)(param_1 + 0x128) + 0x694);
    if (*(float *)(*(int *)(param_1 + 0x128) + 0x694) <= *(float *)(param_1 + 0xe8)) {
      fVar1 = (fVar1 - *(float *)(param_1 + 0xe8) * -6.0) * 0.14285715;
    }
    else {
      fVar1 = (fVar1 + *(float *)(param_1 + 0xe8)) * 0.5;
    }
    *(float *)(param_1 + 0xe8) = fVar1;
    *(float *)(iVar2 + 0x20) = fVar1;
    if (1.0 < *(float *)(iVar2 + 0x20)) {
      *(undefined4 *)(iVar2 + 0x20) = 0x3f800000;
    }
  }
  FUN_004203a0(param_1);
  return;
}
