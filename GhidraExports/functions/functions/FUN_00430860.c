#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00430860(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_14;
  int local_10;
  int local_4;
  
  iVar7 = DAT_00551bec * 0x10;
  if (*(int *)(&DAT_00461700 + iVar7) == 0) {
    return -1;
  }
  fVar3 = *(float *)(&DAT_004616f8 + iVar7) + *(float *)(&DAT_004616f8 + iVar7);
  local_14 = -1;
  iVar9 = DAT_005518e4 + param_1 * 0x84;
  if (*(int *)(&DAT_00461704 + iVar7) == 0) {
    if (0 < DAT_005505c4) {
      pfVar1 = *(float **)(iVar9 + 8);
      local_10 = DAT_005505c4;
      fVar4 = 6.336e+07;
      iVar8 = param_1;
      do {
        pfVar2 = *(float **)(iVar9 + 8);
        param_1 = ((int)pfVar2 - (int)pfVar1) / 0xc;
        if (param_1 < 0) {
          param_1 = -param_1;
        }
        if (DAT_005505c4 / 2 < param_1) {
          param_1 = DAT_005505c4 - param_1;
        }
        if (fVar3 + fVar3 < (float)param_1 * 240.0) {
          fVar5 = (pfVar1[2] - pfVar2[2]) * (pfVar1[2] - pfVar2[2]) +
                  (*pfVar1 - *pfVar2) * (*pfVar1 - *pfVar2);
          if ((fVar5 <= fVar3 * fVar3) && (fVar5 < fVar4)) {
            fVar6 = pfVar1[1] - pfVar2[1];
            if (fVar6 < 0.0) {
              fVar6 = -fVar6;
            }
            if (fVar6 < *(float *)(&DAT_004616fc + iVar7)) {
              fVar4 = fVar5;
              local_14 = iVar8;
            }
          }
        }
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0x84;
        if (DAT_005505c4 <= iVar8) {
          iVar8 = 0;
          iVar9 = DAT_005518e4;
        }
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      return local_14;
    }
  }
  else if (0 < DAT_005505c4) {
    pfVar1 = *(float **)(iVar9 + 8);
    local_4 = DAT_005505c4;
    fVar4 = 6.336e+07;
    iVar8 = param_1;
    do {
      pfVar2 = *(float **)(iVar9 + 8);
      param_1 = ((int)pfVar2 - (int)pfVar1) / 0xc;
      if (param_1 < 0) {
        param_1 = -param_1;
      }
      if (DAT_005505c4 / 2 < param_1) {
        param_1 = DAT_005505c4 - param_1;
      }
      if (fVar3 + fVar3 < (float)param_1 * 240.0) {
        fVar5 = (pfVar1[2] - pfVar2[2]) * (pfVar1[2] - pfVar2[2]) +
                (pfVar1[1] - pfVar2[1]) * (pfVar1[1] - pfVar2[1]) +
                (*pfVar1 - *pfVar2) * (*pfVar1 - *pfVar2);
        if ((fVar5 <= fVar3 * fVar3) && (fVar5 < fVar4)) {
          fVar6 = pfVar1[1] - pfVar2[1];
          if (fVar6 < 0.0) {
            fVar6 = -fVar6;
          }
          if (fVar6 < *(float *)(&DAT_004616fc + iVar7)) {
            fVar4 = fVar5;
            local_14 = iVar8;
          }
        }
      }
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 + 0x84;
      if (DAT_005505c4 <= iVar8) {
        iVar8 = 0;
        iVar9 = DAT_005518e4;
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return local_14;
}
