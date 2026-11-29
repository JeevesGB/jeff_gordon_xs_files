#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_0043ed30(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  FUN_00439990(0);
  iVar5 = 0;
  fVar1 = _DAT_00680be0 * DAT_004f7330 + _DAT_00680bd0 * DAT_004f732c + _DAT_00680bc0 * DAT_004f7328
          + _DAT_00680bf0;
  fVar2 = _DAT_00680be4 * DAT_004f7330 + _DAT_00680bd4 * DAT_004f732c + _DAT_00680bc4 * DAT_004f7328
          + _DAT_00680bf4;
  fVar3 = _DAT_00680be8 * DAT_004f7330 + _DAT_00680bd8 * DAT_004f732c + _DAT_00680bc8 * DAT_004f7328
          + _DAT_00680bf8;
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x18);
  if (0 < *(int *)(*(int *)(param_1 + 0xc) + 0x14)) {
    do {
      if (*(float *)(iVar4 + 0x130) * (*(float *)(iVar4 + 0x18) - fVar3) +
          *(float *)(iVar4 + 300) * (*(float *)(iVar4 + 0x14) - fVar2) +
          *(float *)(iVar4 + 0x128) * (*(float *)(iVar4 + 0x10) - fVar1) <= 0.0) {
        DAT_00680240 = DAT_00680240 + 1;
        FUN_0043ec80(iVar4);
        DAT_00680ba0 = DAT_00680ba0 + 1;
      }
      else {
        _DAT_00680ca4 = _DAT_00680ca4 + 1;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x134;
    } while (iVar5 < *(int *)(*(int *)(param_1 + 0xc) + 0x14));
  }
  return param_1;
}
