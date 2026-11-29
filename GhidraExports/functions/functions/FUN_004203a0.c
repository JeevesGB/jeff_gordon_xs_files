#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004203a0(int *param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  float local_4;
  
  fVar3 = 0.0;
  local_4 = 0.0;
  iVar5 = 0;
  bVar4 = false;
  if (DAT_00551bd0 == 0) {
    iVar6 = 0;
    do {
      if (DAT_00490afc != 0) {
        *(undefined4 *)(param_1[0x4a] + 0x518 + iVar5) = 0;
      }
      iVar2 = param_1[0x4a];
      fVar1 = *(float *)(iVar5 + 0x518 + iVar2);
      if (fVar1 != 0.0) {
        if (*(int *)(iVar5 + 0x51c + iVar2) < DAT_004f7158 - *(int *)(iVar2 + 0x940)) {
          fVar1 = fVar1 - *(float *)(iVar2 + 0x944);
          if (fVar1 < 0.0) {
            fVar1 = 0.0;
          }
          *(float *)(iVar5 + 0x518 + iVar2) = fVar1;
          bVar4 = true;
        }
        fVar3 = fVar3 + fVar1;
      }
      fVar1 = fVar1 * 0.00390625;
      if (fVar1 != *(float *)(*(int *)(param_1[0x2b] + 0x30) + iVar6)) {
        *(float *)(*(int *)(param_1[0x2b] + 0x30) + iVar6) = fVar1;
        *(uint *)(param_1[0x2b] + 0x38) = *(uint *)(param_1[0x2b] + 0x38) | 0x400;
        if (param_1[0x30] != 0) {
          *(float *)(*(int *)(param_1[0x30] + 0x30) + iVar6) = fVar1;
          *(uint *)(param_1[0x30] + 0x38) = *(uint *)(param_1[0x30] + 0x38) | 0x400;
        }
        if (param_1[0x31] != 0) {
          *(float *)(*(int *)(param_1[0x31] + 0x30) + iVar6) = fVar1;
          *(uint *)(param_1[0x31] + 0x38) = *(uint *)(param_1[0x31] + 0x38) | 0x400;
        }
      }
      iVar5 = iVar5 + 0x14;
      iVar6 = iVar6 + 4;
      local_4 = fVar3;
    } while (iVar5 < 0xa0);
  }
  if (((DAT_00490afc == 0) && (bVar4)) && (*param_1 == DAT_005505f0)) {
    FUN_00423b70();
  }
  param_1[0xd5] = (int)(1.0 - local_4 * (*(float *)(param_1[0x4a] + 0x960) - 1.0) * -0.00048828125);
  return;
}
