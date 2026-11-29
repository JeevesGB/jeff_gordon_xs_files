#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00446730(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  uint *puVar10;
  float *pfVar11;
  float *pfVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  float *pfVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int local_18;
  
  piVar17 = param_1;
  if ((param_1[0xe] & 0x200U) != 0) {
    if ((param_1[0xe] & 0x400U) != 0) {
      puVar10 = (uint *)param_1[3];
      iVar15 = 0;
      if (0 < *param_1) {
        do {
          if ((*puVar10 & 0x200) != 0) {
            *puVar10 = *puVar10 | 0x400;
          }
          iVar15 = iVar15 + 1;
          puVar10 = puVar10 + 0xb;
        } while (iVar15 < *param_1);
      }
    }
    param_1[0xe] = param_1[0xe] & 0xfffffbff;
    if ((*(uint *)param_1[3] & 0x200) != 0) {
      uVar5 = FUN_00446590(param_1);
      return uVar5;
    }
  }
  if ((((float)param_1[9] == (float)param_1[6]) && ((float)param_1[10] == (float)param_1[7])) &&
     ((float)param_1[0xb] == (float)param_1[8])) {
    return 0;
  }
  iVar15 = param_1[3];
  param_1[9] = param_1[6];
  iVar20 = *(int *)(iVar15 + 8);
  iVar6 = __ftol();
  iVar6 = iVar6 % iVar20;
  if (((float)param_1[8] <= 0.0) || (1.0 < (float)param_1[8])) {
    iVar20 = *(int *)(iVar15 + 0x28);
    if (iVar20 == 0) {
      iVar7 = 0;
      iVar20 = *(int *)(iVar15 + 0x18);
      if (0 < *(int *)(iVar15 + 0x14)) {
        do {
          puVar14 = (undefined4 *)(iVar20 + 0x10);
          puVar9 = (undefined4 *)(iVar6 * *(int *)(iVar20 + 0xc) * 0x20 + *(int *)(iVar20 + 0x110));
          iVar18 = 0;
          if (0 < *(int *)(iVar20 + 0xc)) {
            do {
              iVar18 = iVar18 + 1;
              *puVar14 = *puVar9;
              puVar14[1] = puVar9[1];
              puVar14[2] = puVar9[2];
              puVar14 = puVar14 + 8;
              puVar9 = puVar9 + 8;
            } while (iVar18 < *(int *)(iVar20 + 0xc));
          }
          FUN_0043b7a0(iVar20);
          iVar7 = iVar7 + 1;
          iVar20 = iVar20 + 0x134;
        } while (iVar7 < *(int *)(iVar15 + 0x14));
      }
    }
    else {
      puVar10 = (uint *)(param_1 + 0xe);
      param_1 = (int *)0x0;
      if ((*puVar10 & 0x100) == 0) {
        if (0 < *(int *)(iVar15 + 0x24)) {
          piVar17 = (int *)(iVar20 + 0x14);
          do {
            iVar20 = 0;
            puVar9 = (undefined4 *)(iVar6 * *piVar17 * 0x20 + piVar17[3]);
            puVar14 = (undefined4 *)piVar17[1];
            if (0 < *piVar17) {
              do {
                iVar20 = iVar20 + 1;
                *puVar14 = *puVar9;
                puVar14[1] = puVar9[1];
                puVar14[2] = puVar9[2];
                puVar14 = puVar14 + 8;
                puVar9 = puVar9 + 8;
              } while (iVar20 < *piVar17);
            }
            param_1 = (int *)((int)param_1 + 1);
            piVar17 = piVar17 + 10;
          } while ((int)param_1 < *(int *)(iVar15 + 0x24));
          return 1;
        }
      }
      else if (0 < *(int *)(iVar15 + 0x24)) {
        piVar17 = (int *)(iVar20 + 0x14);
        do {
          iVar20 = *piVar17;
          puVar14 = (undefined4 *)piVar17[1];
          iVar7 = 0;
          puVar9 = (undefined4 *)(iVar6 * iVar20 * 0x20 + piVar17[3]);
          puVar13 = puVar14 + iVar20 * 8;
          if (0 < iVar20) {
            do {
              uVar5 = *puVar9;
              iVar7 = iVar7 + 1;
              *puVar14 = uVar5;
              *puVar13 = uVar5;
              uVar5 = puVar9[1];
              puVar14[1] = uVar5;
              puVar13[1] = uVar5;
              uVar5 = puVar9[2];
              puVar14[2] = uVar5;
              puVar13[2] = uVar5;
              puVar14 = puVar14 + 8;
              puVar9 = puVar9 + 8;
              puVar13 = puVar13 + 8;
            } while (iVar7 < *piVar17);
          }
          param_1 = (int *)((int)param_1 + 1);
          piVar17 = piVar17 + 10;
        } while ((int)param_1 < *(int *)(iVar15 + 0x24));
        return 1;
      }
    }
  }
  else {
    param_1[10] = param_1[7];
    param_1[0xb] = param_1[8];
    iVar20 = *(int *)(iVar15 + 8);
    iVar7 = __ftol();
    iVar7 = iVar7 % iVar20;
    iVar20 = *(int *)(iVar15 + 0x28);
    if (iVar20 == 0) {
      iVar20 = *(int *)(iVar15 + 0x18);
      param_1 = (int *)0x0;
      if (0 < *(int *)(iVar15 + 0x14)) {
        do {
          iVar18 = *(int *)(iVar20 + 0xc);
          local_18 = 0;
          pfVar8 = (float *)(iVar6 * iVar18 * 0x20 + *(int *)(iVar20 + 0x110));
          pfVar12 = (float *)(iVar7 * iVar18 * 0x20 + *(int *)(iVar20 + 0x110));
          pfVar16 = (float *)(iVar20 + 0x10);
          if (0 < iVar18) {
            do {
              pfVar11 = pfVar8 + 1;
              pfVar1 = pfVar8 + 2;
              *pfVar16 = *pfVar8 + (float)piVar17[8] * (*pfVar12 - *pfVar8);
              local_18 = local_18 + 1;
              pfVar8 = pfVar8 + 8;
              pfVar16[1] = (float)piVar17[8] * (pfVar12[1] - *pfVar11) + *pfVar11;
              pfVar16[2] = (float)piVar17[8] * (pfVar12[2] - *pfVar1) + *pfVar1;
              pfVar12 = pfVar12 + 8;
              pfVar16 = pfVar16 + 8;
            } while (local_18 < *(int *)(iVar20 + 0xc));
          }
          FUN_0043b7a0(iVar20);
          param_1 = (int *)((int)param_1 + 1);
          iVar20 = iVar20 + 0x134;
        } while ((int)param_1 < *(int *)(iVar15 + 0x14));
        return 1;
      }
    }
    else {
      puVar10 = (uint *)(param_1 + 0xe);
      param_1 = (int *)0x0;
      if ((*puVar10 & 0x100) == 0) {
        if (0 < *(int *)(iVar15 + 0x24)) {
          piVar19 = (int *)(iVar20 + 0x14);
          do {
            iVar20 = *piVar19;
            iVar18 = 0;
            pfVar8 = (float *)(iVar6 * iVar20 * 0x20 + piVar19[3]);
            pfVar12 = (float *)(iVar7 * iVar20 * 0x20 + piVar19[3]);
            pfVar16 = (float *)piVar19[1];
            if (0 < iVar20) {
              do {
                fVar3 = *pfVar8;
                fVar4 = *pfVar8;
                pfVar11 = pfVar8 + 1;
                pfVar1 = pfVar8 + 2;
                iVar18 = iVar18 + 1;
                pfVar8 = pfVar8 + 8;
                *pfVar16 = fVar4 + (float)piVar17[8] * (*pfVar12 - fVar3);
                pfVar16[1] = (float)piVar17[8] * (pfVar12[1] - *pfVar11) + *pfVar11;
                pfVar16[2] = (float)piVar17[8] * (pfVar12[2] - *pfVar1) + *pfVar1;
                pfVar12 = pfVar12 + 8;
                pfVar16 = pfVar16 + 8;
              } while (iVar18 < *piVar19);
            }
            param_1 = (int *)((int)param_1 + 1);
            piVar19 = piVar19 + 10;
          } while ((int)param_1 < *(int *)(iVar15 + 0x24));
          return 1;
        }
      }
      else if (0 < *(int *)(iVar15 + 0x24)) {
        piVar19 = (int *)(iVar20 + 0x14);
        do {
          iVar20 = *piVar19;
          pfVar8 = (float *)(iVar6 * iVar20 * 0x20 + piVar19[3]);
          pfVar11 = (float *)(iVar7 * iVar20 * 0x20 + piVar19[3]);
          local_18 = 0;
          pfVar12 = (float *)piVar19[1] + iVar20 * 8;
          pfVar16 = (float *)piVar19[1];
          if (0 < iVar20) {
            do {
              pfVar1 = pfVar8 + 1;
              pfVar2 = pfVar8 + 2;
              fVar3 = *pfVar8 + (float)piVar17[8] * (*pfVar11 - *pfVar8);
              *pfVar16 = fVar3;
              *pfVar12 = fVar3;
              local_18 = local_18 + 1;
              pfVar8 = pfVar8 + 8;
              fVar3 = (float)piVar17[8] * (pfVar11[1] - *pfVar1) + *pfVar1;
              pfVar16[1] = fVar3;
              pfVar12[1] = fVar3;
              pfVar1 = pfVar11 + 2;
              pfVar11 = pfVar11 + 8;
              fVar3 = (float)piVar17[8] * (*pfVar1 - *pfVar2) + *pfVar2;
              pfVar16[2] = fVar3;
              pfVar12[2] = fVar3;
              pfVar12 = pfVar12 + 8;
              pfVar16 = pfVar16 + 8;
            } while (local_18 < *piVar19);
          }
          param_1 = (int *)((int)param_1 + 1);
          piVar19 = piVar19 + 10;
        } while ((int)param_1 < *(int *)(iVar15 + 0x24));
        return 1;
      }
    }
  }
  return 1;
}
