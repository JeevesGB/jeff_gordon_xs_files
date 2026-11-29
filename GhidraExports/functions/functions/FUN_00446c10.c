#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4
FUN_00446c10(undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            int param_7,int param_8)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  float fVar14;
  int *piVar15;
  int local_28;
  int *local_1c;
  float local_18;
  float local_14;
  int local_c;
  float local_8;
  float local_4;
  
  iVar3 = (int)param_2;
  if (param_7 == 0) {
    return 1;
  }
  iVar2 = *(int *)((int)param_2 + 0xc);
  iVar13 = *(int *)(iVar2 + 0x14);
  iVar11 = iVar13;
  if (0 < iVar13) {
    do {
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  param_2 = (int *)FUN_004342b0(iVar13 * 0x134,s_C__RS_RSGfx_gfx3Dload_c_004653f0,
                                DAT_00465390 + 0x1c);
  *(int **)(iVar2 + 0x18) = param_2;
  if (param_2 != (int *)0x0) {
    if (1 < *(int *)(iVar2 + 8)) {
      iVar13 = 0;
      if (0 < *(int *)(iVar2 + 0x14)) {
        param_2 = param_2 + 0x44;
        pcVar9 = (char *)(param_7 + 0x24);
        do {
          iVar11 = FUN_004342b0((int)*pcVar9 * *(int *)(iVar2 + 8) * 0x20,
                                s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_00465390 + 0x24);
          *param_2 = iVar11;
          iVar13 = iVar13 + 1;
          param_2 = param_2 + 0x4d;
          pcVar9 = pcVar9 + 0x74;
        } while (iVar13 < *(int *)(iVar2 + 0x14));
      }
      param_2 = *(int **)(iVar2 + 0x18);
    }
    local_c = 0;
    if (0 < *(int *)(iVar2 + 0x14)) {
      piVar10 = (int *)(param_7 + 0x24);
      do {
        iVar13 = *piVar10;
        param_2[0x45] = (int)(char)iVar13;
        param_2[3] = (int)(char)iVar13;
        pcVar9 = (char *)piVar10[-9];
        param_2[1] = (int)pcVar9;
        *param_2 = (int)pcVar9;
        fVar14 = (float)((DAT_005183d4 << 8 | DAT_005183d8) << 8 | DAT_005183dc);
        if (pcVar9 == (char *)0x0) {
          FUN_00434540(s_Missing_Material_00465434);
        }
        else {
          if (*pcVar9 == '\0') {
            pcVar9[0x20] = '\0';
            pcVar9[0x21] = '\0';
            pcVar9[0x22] = '\0';
            pcVar9[0x23] = '\0';
          }
          else {
            uVar4 = FUN_0043b010(pcVar9);
            *(undefined4 *)(*param_2 + 0x20) = uVar4;
          }
          iVar13 = *param_2;
          if (*(int *)(iVar13 + 0x20) != 0) {
            local_8 = *(float *)(iVar13 + 0x30) * 3.0517578e-05;
            local_4 = *(float *)(iVar13 + 0x34) * 3.0517578e-05;
            local_18 = *(float *)(iVar13 + 0x38) * 3.0517578e-05;
            local_14 = *(float *)(iVar13 + 0x3c) * 3.0517578e-05;
          }
        }
        iVar13 = *(int *)(iVar2 + 8);
        if ((1 < iVar13) && (local_28 = 0, piVar5 = piVar10, '\0' < (char)*piVar10)) {
          do {
            piVar5 = piVar5 + 1;
            iVar11 = 0;
            if (0 < iVar13) {
              iVar7 = 0;
              do {
                pfVar6 = (float *)((iVar11 * (char)*piVar10 + local_28) * 0x20 + param_2[0x44]);
                fVar1 = *(float *)((*piVar5 + iVar7) * 0x20 + param_3);
                *pfVar6 = fVar1;
                if (fVar1 < *(float *)(iVar3 + 0x9c)) {
                  *(float *)(iVar3 + 0x9c) = fVar1;
                }
                if (*(float *)(iVar3 + 0xa8) < *pfVar6) {
                  *(float *)(iVar3 + 0xa8) = *pfVar6;
                }
                fVar1 = *(float *)((*piVar5 + iVar7) * 0x20 + 4 + param_3);
                pfVar6[1] = fVar1;
                if (fVar1 < *(float *)(iVar3 + 0xa0)) {
                  *(float *)(iVar3 + 0xa0) = fVar1;
                }
                if (*(float *)(iVar3 + 0xac) < pfVar6[1]) {
                  *(float *)(iVar3 + 0xac) = pfVar6[1];
                }
                fVar1 = *(float *)((*piVar5 + iVar7) * 0x20 + 8 + param_3);
                pfVar6[2] = fVar1;
                if (fVar1 < *(float *)(iVar3 + 0xa4)) {
                  *(float *)(iVar3 + 0xa4) = fVar1;
                }
                if (*(float *)(iVar3 + 0xb0) < pfVar6[2]) {
                  *(float *)(iVar3 + 0xb0) = pfVar6[2];
                }
                iVar11 = iVar11 + 1;
                iVar7 = iVar7 + param_4;
                iVar13 = *(int *)(iVar2 + 8);
              } while (iVar11 < iVar13);
            }
            local_28 = local_28 + 1;
          } while (local_28 < (char)*piVar10);
        }
        local_28 = 0;
        pfVar6 = (float *)(param_2 + 4);
        if ('\0' < (char)*piVar10) {
          local_1c = param_2 + 0x46;
          piVar5 = piVar10 + 9;
          do {
            fVar1 = *(float *)(piVar5[-8] * 0x20 + param_3);
            *pfVar6 = fVar1;
            if (fVar1 < *(float *)(iVar3 + 0x9c)) {
              *(float *)(iVar3 + 0x9c) = fVar1;
            }
            if (*(float *)(iVar3 + 0xa8) < *pfVar6) {
              *(float *)(iVar3 + 0xa8) = *pfVar6;
            }
            fVar1 = *(float *)(piVar5[-8] * 0x20 + 4 + param_3);
            pfVar6[1] = fVar1;
            if (fVar1 < *(float *)(iVar3 + 0xa0)) {
              *(float *)(iVar3 + 0xa0) = fVar1;
            }
            if (*(float *)(iVar3 + 0xac) < pfVar6[1]) {
              *(float *)(iVar3 + 0xac) = pfVar6[1];
            }
            fVar1 = *(float *)(piVar5[-8] * 0x20 + 8 + param_3);
            pfVar6[2] = fVar1;
            if (fVar1 < *(float *)(iVar3 + 0xa4)) {
              *(float *)(iVar3 + 0xa4) = fVar1;
            }
            if (*(float *)(iVar3 + 0xb0) < pfVar6[2]) {
              *(float *)(iVar3 + 0xb0) = pfVar6[2];
            }
            if (param_6 == 0) {
              pfVar6[6] = 0.0;
              pfVar6[7] = 0.0;
            }
            else {
              if ((*param_2 == 0) || (*(int *)(*param_2 + 0x20) == 0)) {
                pfVar6[6] = *(float *)(param_6 + *piVar5 * 8) * local_18 * 1.5258789e-05;
                fVar1 = *(float *)(param_6 + 4 + *piVar5 * 8) * local_14 * 1.5258789e-05;
              }
              else {
                pfVar6[6] = local_8 + *(float *)(param_6 + *piVar5 * 8) * local_18 * 1.5258789e-05;
                fVar1 = *(float *)(param_6 + 4 + *piVar5 * 8) * local_14 * 1.5258789e-05 + local_4;
              }
              pfVar6[7] = fVar1;
            }
            if (param_8 == 0) {
              pfVar6[4] = 2.3509886e-38;
            }
            else {
              pfVar6[4] = (float)piVar5[4];
            }
            if (*param_2 != 0) {
              pfVar6[4] = (float)((uint)pfVar6[4] | *(int *)(*param_2 + 0x40) << 0x18);
            }
            pfVar6[5] = fVar14;
            piVar8 = piVar5 + -4;
            piVar5 = piVar5 + 1;
            *local_1c = *piVar8;
            local_1c = local_1c + 1;
            local_28 = local_28 + 1;
            pfVar6 = pfVar6 + 8;
          } while (local_28 < (char)*piVar10);
        }
        FUN_0043b600(param_2 + 4,param_2 + 0xc,param_2 + 0x14,param_2 + 0x4a);
        iVar13 = 0;
        piVar5 = param_2 + param_2[3] * 8 + 4;
        piVar8 = param_2 + 4;
        if (0 < param_2[3]) {
          do {
            piVar12 = piVar8;
            piVar15 = piVar5;
            for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
              *piVar15 = *piVar12;
              piVar12 = piVar12 + 1;
              piVar15 = piVar15 + 1;
            }
            piVar5[6] = (int)((float)piVar5[6] * 0.5);
            piVar5[7] = (int)((float)piVar5[7] * 0.5);
            piVar5 = piVar5 + 8;
            iVar13 = iVar13 + 1;
            piVar8 = piVar8 + 8;
          } while (iVar13 < param_2[3]);
        }
        local_c = local_c + 1;
        piVar10 = piVar10 + 0x1d;
        param_2 = param_2 + 0x4d;
      } while (local_c < *(int *)(iVar2 + 0x14));
    }
    FUN_0043d540(iVar3);
    return 0;
  }
  return 3;
}
