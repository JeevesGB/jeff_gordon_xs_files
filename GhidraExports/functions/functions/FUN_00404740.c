#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00404740(float param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float local_10;
  float local_c;
  
  iVar5 = (int)param_1;
  iVar9 = 0;
  local_c = 6.336e+07;
  if (1 < DAT_0045fa04) {
    fVar2 = *(float *)((int)param_1 + 0x14c);
    fVar1 = *(float *)((int)param_1 + 8);
    fVar4 = fVar2;
    if (fVar1 < fVar2) {
      fVar4 = fVar1;
      fVar1 = fVar2;
    }
    fVar4 = fVar4 - _DAT_004582ec;
    fVar1 = fVar1 + _DAT_004582ec;
    param_1 = (float)(((*(int *)((int)param_1 + 0x16c) * 0xf780) / 72000) * 0x3c);
    local_10 = (float)(int)param_1;
    if (local_10 < _DAT_004582f0 - -48.0) {
      local_10 = _DAT_004582f0 - -48.0;
    }
    iVar7 = FUN_00404700(iVar5);
    iVar6 = param_2;
    for (; iVar7 != iVar5; iVar7 = FUN_00404700(iVar7)) {
      if ((iVar7 != iVar6) &&
         ((*(int *)(iVar5 + 0x25c) == 0 || (*(int *)(iVar5 + 0x25c) != *(int *)(iVar7 + 0x25c))))) {
        iVar8 = FUN_00403f90(iVar5,iVar7,0,&param_1);
        if ((local_10 < param_1) || (param_1 < -_DAT_004582f0)) break;
        if ((param_1 <= _DAT_004582f0 + _DAT_004582f0) || (iVar8 < 0x3d)) {
          fVar3 = fVar2 - *(float *)(iVar7 + 0x14c);
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          if (((fVar4 < *(float *)(iVar7 + 0x14c)) && (*(float *)(iVar7 + 0x14c) < fVar1)) &&
             (fVar3 < local_c)) {
            iVar9 = iVar7;
            local_c = fVar3;
          }
        }
      }
    }
    for (iVar7 = FUN_00404720(iVar5); iVar7 != iVar5; iVar7 = FUN_00404720(iVar7)) {
      if ((iVar7 != iVar6) &&
         ((*(int *)(iVar5 + 0x25c) == 0 || (*(int *)(iVar5 + 0x25c) != *(int *)(iVar7 + 0x25c))))) {
        iVar8 = FUN_00403f90(iVar5,iVar7,0,&param_1);
        if ((local_10 < param_1) || (param_1 < 36.0 - _DAT_004582f0)) break;
        if ((param_1 <= _DAT_004582f0 + _DAT_004582f0) || (iVar8 < 0x3d)) {
          fVar3 = fVar2 - *(float *)(iVar7 + 0x14c);
          if (fVar3 < 0.0) {
            fVar3 = -fVar3;
          }
          if (((fVar4 < *(float *)(iVar7 + 0x14c)) && (*(float *)(iVar7 + 0x14c) < fVar1)) &&
             (fVar3 < local_c)) {
            iVar9 = iVar7;
            local_c = fVar3;
          }
        }
      }
    }
    if (iVar9 != 0) {
      *(int *)(iVar5 + 0x34) = iVar9;
      return 0;
    }
  }
  return 1;
}
