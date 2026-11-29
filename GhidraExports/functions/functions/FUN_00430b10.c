#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00430b10(int param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int local_18;
  
  pfVar3 = param_2;
  iVar12 = DAT_00551bec * 0x10;
  fVar1 = *(float *)(&DAT_004616fc + iVar12);
  iVar14 = 0;
  if (param_1 < 0) {
    pfVar2 = *(float **)(DAT_005518e4 + 8);
    puVar16 = (undefined4 *)(DAT_005518e4 + 8);
    local_18 = 0;
    if (*(int *)(&DAT_00461704 + iVar12) == 0) {
      fVar5 = *param_2 - *pfVar2;
      param_2 = (float *)((param_2[2] - pfVar2[2]) * (param_2[2] - pfVar2[2]) + fVar5 * fVar5);
      iVar12 = DAT_005505c4;
      if (0 < DAT_005505c4) {
        while( true ) {
          iVar12 = iVar12 + -1;
          puVar16 = puVar16 + 0x21;
          iVar14 = iVar14 + 1;
          if (DAT_005505c4 <= iVar14) break;
          pfVar2 = (float *)*puVar16;
          fVar5 = (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
                  (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2);
          if (fVar5 <= (float)param_2) {
            fVar6 = pfVar3[1] - pfVar2[1];
            if (fVar6 < 0.0) {
              fVar6 = -fVar6;
            }
            if (fVar6 <= fVar1) {
              param_2 = (float *)fVar5;
              local_18 = iVar14;
            }
          }
          if (iVar12 < 1) {
            return local_18;
          }
        }
      }
    }
    else {
      fVar5 = *param_2 - *pfVar2;
      param_2 = (float *)((param_2[2] - pfVar2[2]) * (param_2[2] - pfVar2[2]) +
                         (param_2[1] - pfVar2[1]) * (param_2[1] - pfVar2[1]) + fVar5 * fVar5);
      iVar12 = DAT_005505c4;
      if (0 < DAT_005505c4) {
        while( true ) {
          iVar12 = iVar12 + -1;
          puVar16 = puVar16 + 0x21;
          iVar14 = iVar14 + 1;
          if (DAT_005505c4 <= iVar14) break;
          pfVar2 = (float *)*puVar16;
          fVar5 = (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
                  (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
                  (*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2);
          if (fVar5 <= (float)param_2) {
            fVar6 = pfVar3[1] - pfVar2[1];
            if (fVar6 < 0.0) {
              fVar6 = -fVar6;
            }
            if (fVar6 <= fVar1) {
              param_2 = (float *)fVar5;
              local_18 = iVar14;
            }
          }
          if (iVar12 < 1) {
            return local_18;
          }
        }
      }
    }
  }
  else {
    iVar14 = DAT_005518e4 + param_1 * 0x84;
    pfVar3 = *(float **)(iVar14 + 8);
    local_18 = param_1;
    if (*(int *)(&DAT_00461704 + iVar12) != 0) {
      iVar12 = DAT_005505c4 + -1;
      fVar5 = (param_2[2] - pfVar3[2]) * (param_2[2] - pfVar3[2]) +
              (param_2[1] - pfVar3[1]) * (param_2[1] - pfVar3[1]) +
              (*param_2 - *pfVar3) * (*param_2 - *pfVar3);
      iVar13 = iVar14;
      iVar10 = iVar12;
      iVar15 = param_1;
      iVar9 = DAT_005505c4;
      while (iVar8 = iVar10, iVar11 = iVar12, iVar10 = DAT_005505c4, 0 < iVar9) {
        iVar15 = iVar15 + 1;
        iVar13 = iVar13 + 0x84;
        if (DAT_005505c4 <= iVar15) {
          iVar15 = 0;
          iVar13 = DAT_005518e4;
        }
        pfVar3 = *(float **)(iVar13 + 8);
        fVar6 = (param_2[2] - pfVar3[2]) * (param_2[2] - pfVar3[2]) +
                (param_2[1] - pfVar3[1]) * (param_2[1] - pfVar3[1]) +
                (*param_2 - *pfVar3) * (*param_2 - *pfVar3);
        if (fVar5 < fVar6) break;
        fVar7 = param_2[1] - pfVar3[1];
        if (fVar7 < 0.0) {
          fVar7 = -fVar7;
        }
        if (fVar7 <= fVar1) {
          fVar5 = fVar6;
          local_18 = iVar15;
        }
        iVar10 = iVar8 + -1;
        iVar9 = iVar8;
      }
      while( true ) {
        iVar13 = iVar11;
        if (iVar10 < 1) {
          return local_18;
        }
        iVar14 = iVar14 + -0x84;
        param_1 = param_1 + -1;
        if (param_1 < 0) {
          iVar14 = DAT_005518e4 + iVar12 * 0x84;
          param_1 = iVar12;
        }
        pfVar3 = *(float **)(iVar14 + 8);
        fVar6 = (param_2[2] - pfVar3[2]) * (param_2[2] - pfVar3[2]) +
                (param_2[1] - pfVar3[1]) * (param_2[1] - pfVar3[1]) +
                (*param_2 - *pfVar3) * (*param_2 - *pfVar3);
        if (fVar5 < fVar6) break;
        fVar7 = param_2[1] - pfVar3[1];
        if (fVar7 < 0.0) {
          fVar7 = -fVar7;
        }
        if (fVar7 <= fVar1) {
          fVar5 = fVar6;
          local_18 = param_1;
        }
        iVar11 = iVar13 + -1;
        iVar10 = iVar13;
      }
      return local_18;
    }
    iVar12 = DAT_005505c4 + -1;
    fVar5 = (param_2[2] - pfVar3[2]) * (param_2[2] - pfVar3[2]) +
            (*param_2 - *pfVar3) * (*param_2 - *pfVar3);
    iVar13 = iVar14;
    iVar10 = iVar12;
    iVar15 = param_1;
    iVar9 = DAT_005505c4;
    while (iVar8 = iVar10, 0 < iVar9) {
      iVar15 = iVar15 + 1;
      iVar13 = iVar13 + 0x84;
      if (DAT_005505c4 <= iVar15) {
        iVar15 = 0;
        iVar13 = DAT_005518e4;
      }
      pfVar3 = *(float **)(iVar13 + 8);
      fVar6 = (param_2[2] - pfVar3[2]) * (param_2[2] - pfVar3[2]) +
              (*param_2 - *pfVar3) * (*param_2 - *pfVar3);
      if (fVar5 < fVar6) break;
      fVar7 = param_2[1] - pfVar3[1];
      if (fVar7 < 0.0) {
        fVar7 = -fVar7;
      }
      if (fVar7 <= fVar1) {
        fVar5 = fVar6;
        local_18 = iVar15;
      }
      iVar10 = iVar8 + -1;
      iVar9 = iVar8;
    }
    iVar13 = iVar12;
    if (0 < DAT_005505c4) {
      while( true ) {
        iVar14 = iVar14 + -0x84;
        param_1 = param_1 + -1;
        if (param_1 < 0) {
          iVar14 = DAT_005518e4 + iVar12 * 0x84;
          param_1 = iVar12;
        }
        pfVar3 = *(float **)(iVar14 + 8);
        fVar6 = (param_2[2] - pfVar3[2]) * (param_2[2] - pfVar3[2]) +
                (*param_2 - *pfVar3) * (*param_2 - *pfVar3);
        if (fVar5 < fVar6) break;
        fVar7 = param_2[1] - pfVar3[1];
        if (fVar7 < 0.0) {
          fVar7 = -fVar7;
        }
        if (fVar7 <= fVar1) {
          fVar5 = fVar6;
          local_18 = param_1;
        }
        bVar4 = iVar13 < 1;
        iVar13 = iVar13 + -1;
        if (bVar4) {
          return local_18;
        }
      }
    }
  }
  return local_18;
}
