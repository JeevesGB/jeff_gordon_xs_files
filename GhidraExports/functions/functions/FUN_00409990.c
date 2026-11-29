#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00409990(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 uVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  float10 fVar18;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined1 local_4c;
  
  iVar7 = DAT_0067d324;
  iVar8 = DAT_0067d328;
  if (DAT_00551bd0 == 0) {
    FUN_00409670(param_1,param_3,&local_58,&local_5c);
    local_54 = 0;
    iVar7 = local_5c + local_58 * 10;
    if (0 < (int)(&DAT_0067d004)[iVar7 * 2]) {
      do {
        puVar3 = *(undefined4 **)((&DAT_0067d000)[iVar7 * 2] + local_54 * 4);
        fVar5 = (float)puVar3[4] - param_1;
        fVar6 = (float)puVar3[6] - param_3;
        fVar4 = SQRT(fVar6 * fVar6 +
                     ((float)puVar3[5] - param_2) * ((float)puVar3[5] - param_2) + fVar5 * fVar5);
        if ((float)puVar3[7] < fVar4) {
          if ((-1 < (int)puVar3[10]) && (iVar7 = FUN_00422a60(puVar3[10]), iVar7 != 0)) {
LAB_00409c2a:
            FUN_004226b0(puVar3[10]);
            puVar3[10] = 0xffffffff;
          }
        }
        else {
          if (fVar4 <= (float)puVar3[8]) {
            iVar7 = puVar3[2];
          }
          else {
            iVar7 = __ftol();
          }
          uVar9 = puVar3[9];
          iVar7 = (DAT_0045a5e0 * iVar7) / 0x14;
          if ((uVar9 & 2) == 0) {
            fVar18 = (float10)fpatan(-(float10)fVar6,-(float10)fVar5);
            fVar18 = fVar18 - (float10)param_4;
            if ((float10)-3.1415927 <= fVar18) {
              if ((float10)3.1415927 < fVar18) {
                fVar18 = fVar18 - (float10)6.2831855;
              }
            }
            else {
              fVar18 = fVar18 - (float10)-6.2831855;
            }
            fcos(fVar18);
            uVar14 = __ftol();
          }
          else {
            uVar14 = 0;
          }
          if ((uVar9 & 1) == 0) {
            uVar12 = __ftol();
          }
          else {
            uVar12 = 0x5622;
          }
          if ((int)puVar3[10] < 0) {
            DAT_004607ac = iVar7;
            FUN_00422b50(0xffffffff,uVar14);
            local_50 = DAT_00458808;
            local_4c = DAT_0045880c;
            uVar9 = 0xffffffff;
            pcVar13 = (char *)*puVar3;
            do {
              pcVar16 = pcVar13;
              if (uVar9 == 0) break;
              uVar9 = uVar9 - 1;
              pcVar16 = pcVar13 + 1;
              cVar2 = *pcVar13;
              pcVar13 = pcVar16;
            } while (cVar2 != '\0');
            uVar9 = ~uVar9;
            iVar7 = -1;
            pcVar13 = (char *)&local_50;
            do {
              pcVar15 = pcVar13;
              if (iVar7 == 0) break;
              iVar7 = iVar7 + -1;
              pcVar15 = pcVar13 + 1;
              cVar2 = *pcVar13;
              pcVar13 = pcVar15;
            } while (cVar2 != '\0');
            pcVar13 = pcVar16 + -uVar9;
            pcVar16 = pcVar15 + -1;
            for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *pcVar16 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar16 = pcVar16 + 1;
            }
            uVar14 = FUN_004227c0(&local_50,puVar3[1],100);
            puVar3[10] = uVar14;
          }
          else {
            if ((puVar3[1] == 0) && (iVar8 = FUN_00422a60(puVar3[10]), iVar8 == 0))
            goto LAB_00409c2a;
            FUN_00422ae0(puVar3[10],iVar7);
            FUN_00422b50(puVar3[10],uVar14);
            FUN_00422a80(puVar3[10],uVar12);
          }
        }
        local_54 = local_54 + 1;
        iVar7 = local_5c + local_58 * 10;
      } while (local_54 < (int)(&DAT_0067d004)[iVar7 * 2]);
    }
    if ((DAT_0067d324 != local_58) ||
       (iVar7 = DAT_0067d324, iVar8 = DAT_0067d328, DAT_0067d328 != local_5c)) {
      iVar17 = 0;
      iVar1 = DAT_0067d328 + DAT_0067d324 * 10;
      iVar11 = DAT_0067d324;
      iVar7 = local_58;
      iVar8 = local_5c;
      if (0 < (int)(&DAT_0067d004)[iVar1 * 2]) {
        do {
          iVar7 = *(int *)((&DAT_0067d000)[iVar1 * 2] + iVar17 * 4);
          if (((-1 < *(int *)(iVar7 + 0x28)) &&
              (fVar6 = param_1 - *(float *)(iVar7 + 0x10),
              fVar4 = param_2 - *(float *)(iVar7 + 0x14), fVar5 = param_3 - *(float *)(iVar7 + 0x18)
              , *(float *)(iVar7 + 0x1c) < SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6))) &&
             (iVar8 = FUN_00422a60(*(int *)(iVar7 + 0x28)), iVar11 = DAT_0067d324, iVar8 != 0)) {
            FUN_004226b0(*(undefined4 *)(iVar7 + 0x28));
            *(undefined4 *)(iVar7 + 0x28) = 0xffffffff;
            iVar11 = DAT_0067d324;
          }
          iVar17 = iVar17 + 1;
          iVar1 = DAT_0067d328 + iVar11 * 10;
          iVar7 = local_58;
          iVar8 = local_5c;
        } while (iVar17 < (int)(&DAT_0067d004)[iVar1 * 2]);
      }
    }
  }
  DAT_0067d328 = iVar8;
  DAT_0067d324 = iVar7;
  return;
}
