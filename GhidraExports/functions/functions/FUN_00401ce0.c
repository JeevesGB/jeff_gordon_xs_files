#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00401ce0(float param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float local_40;
  int local_3c;
  float local_38;
  int local_30;
  int local_2c;
  int local_28;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  
  iVar9 = (int)param_1;
  bVar7 = false;
  iVar12 = *(int *)((int)param_1 + 0x134);
  if (iVar12 == 0) {
    pfVar2 = *(float **)(DAT_005518e4 + 8);
    fVar5 = *(float *)((int)param_1 + 0x180) - *pfVar2;
    if (*(int *)(&DAT_00461704 + DAT_00551bec * 0x10) == 0) {
      param_1 = 0.0;
    }
    else {
      param_1 = *(float *)((int)param_1 + 0x184) - pfVar2[1];
    }
    fVar6 = *(float *)(iVar9 + 0x188) - pfVar2[2];
    local_40 = 0.0;
    local_2c = 0;
    local_38 = fVar6 * fVar6 + param_1 * param_1 + fVar5 * fVar5;
    local_18 = DAT_005518e4;
    local_28 = 0;
  }
  else {
    pfVar2 = *(float **)(iVar12 + 8);
    fVar5 = *(float *)((int)param_1 + 0x180) - *pfVar2;
    if (*(int *)(&DAT_00461704 + DAT_00551bec * 0x10) == 0) {
      param_1 = 0.0;
    }
    else {
      param_1 = *(float *)((int)param_1 + 0x184) - pfVar2[1];
    }
    fVar6 = *(float *)(iVar9 + 0x188) - pfVar2[2];
    local_2c = *(int *)(iVar9 + 0x160);
    local_28 = *(int *)(iVar9 + 0x140);
    local_38 = fVar6 * fVar6 + param_1 * param_1 + fVar5 * fVar5;
    if ((((*(byte *)(iVar9 + 0x144) & 0x80) != 0) &&
        (*(int *)(*(int *)(iVar9 + 0x128) + 0x6d0) == 0)) &&
       (*(int *)(*(int *)(iVar9 + 0x128) + 0x17c) != 0)) {
      bVar7 = true;
    }
    local_40 = *(float *)(iVar12 + 0x14) - *(float *)(iVar9 + 0x198);
    if (3.1415927 < local_40) {
      local_40 = local_40 - 6.2831855;
    }
    if (local_40 < -3.1415927) {
      local_40 = local_40 - -6.2831855;
    }
    local_18 = iVar12;
    if (local_40 < 0.0) {
      local_40 = -local_40;
    }
  }
  if (DAT_00458140 < 0) {
    if ((iVar12 == 0) ||
       ((*(int *)(*(int *)(iVar9 + 0x128) + 0x17c) != 0 && ((*(byte *)(iVar12 + 0x20) & 0x14) != 0))
       )) {
      iVar12 = 0;
      local_3c = DAT_0052c8f0;
    }
    else {
      local_3c = local_28 + 1;
      iVar12 = local_28;
    }
  }
  else {
    local_3c = DAT_00458140 + 1;
    iVar12 = DAT_00458140;
  }
  if (DAT_0067ddc4 != 0) {
    FUN_00434690(s__d_lines___d___d___Lock___d__00458274,DAT_0052c8f0,iVar12,local_3c + -1,
                 DAT_00458140);
    FUN_00434690(s_On_Line__d___x_00458264,local_28,*(undefined4 *)(*(int *)(iVar9 + 0x134) + 0x20))
    ;
  }
  do {
    if (local_3c <= iVar12) {
      FUN_0042e020(local_28);
      if (*(int *)(iVar9 + 0x140) != local_28) {
        FUN_004041a0(iVar9,local_28);
      }
      *(undefined4 *)(iVar9 + 0x13c) = *(undefined4 *)(iVar9 + 0x134);
      *(int *)(iVar9 + 0x160) = local_2c;
      iVar12 = local_2c + 3;
      *(int *)(iVar9 + 0x134) = DAT_005518e4 + local_2c * 0x84;
      if (*(short *)(DAT_0052cba4 + 4) <= iVar12) {
        iVar12 = iVar12 - *(short *)(DAT_0052cba4 + 4);
      }
      *(int *)(iVar9 + 0x164) = iVar12;
      *(int *)(iVar9 + 0x138) = DAT_005518e4 + iVar12 * 0x84;
      FUN_00401bb0(iVar9);
      iVar1 = *(int *)(iVar9 + 0x134);
      *(float *)(iVar9 + 0x18c) =
           *(float *)(iVar1 + 0x38) * *(float *)(iVar9 + 0x154) + *(float *)(DAT_0052cba4 + 0x18) +
           **(float **)(iVar1 + 8);
      *(float *)(iVar9 + 400) =
           *(float *)(iVar1 + 0x3c) * *(float *)(iVar9 + 0x154) + *(float *)(DAT_0052cba4 + 0x1c) +
           *(float *)(*(int *)(iVar1 + 8) + 4);
      *(float *)(iVar9 + 0x194) =
           *(float *)(iVar1 + 0x40) * *(float *)(iVar9 + 0x154) + *(float *)(DAT_0052cba4 + 0x20) +
           *(float *)(*(int *)(iVar1 + 8) + 8);
      return iVar12;
    }
    FUN_0042e020(iVar12);
    iVar13 = *(int *)(local_18 + 0x6c + iVar12 * 4);
    iVar14 = (int)*(short *)(DAT_0052cba4 + 4);
    local_30 = (iVar13 - DAT_005518e4) / 0x84;
    iVar1 = iVar14 + -1;
    iVar10 = iVar1;
    iVar3 = iVar14;
    while (iVar8 = iVar10, 0 < iVar3) {
      local_30 = local_30 + 1;
      iVar13 = iVar13 + 0x84;
      if (iVar14 <= local_30) {
        local_30 = 0;
        iVar13 = DAT_005518e4;
      }
      iVar3 = *(int *)(iVar13 + 0x7c);
      if ((-1 < iVar3) && (*(int *)(*(int *)(iVar9 + 0x128) + 0x17c) != 0)) {
        pfVar2 = *(float **)(DAT_005518e4 + 8 + iVar3 * 0x84);
        iVar3 = DAT_005518e4 + iVar3 * 0x84;
        fVar5 = *(float *)(iVar9 + 0x180) - *pfVar2;
        if (*(int *)(&DAT_00461704 + DAT_00551bec * 0x10) == 0) {
          local_20 = 0.0;
        }
        else {
          local_20 = *(float *)(iVar9 + 0x184) - pfVar2[1];
        }
        fVar6 = *(float *)(iVar9 + 0x188) - pfVar2[2];
        param_1 = fVar6 * fVar6 + local_20 * local_20 + fVar5 * fVar5;
        if ((local_3c == 3) && (*(int *)(*(int *)(iVar9 + 0x128) + 0x6d0) != 0)) {
          fVar5 = *(float *)(iVar3 + 0x14) - *(float *)(iVar9 + 0x198);
          if (3.1415927 < fVar5) {
            fVar5 = fVar5 - 6.2831855;
          }
          if (fVar5 < -3.1415927) {
            fVar5 = fVar5 - -6.2831855;
          }
          if (fVar5 < 0.0) {
            fVar5 = -fVar5;
          }
          if (local_40 < fVar5) {
            param_1 = param_1 - -1.44e+06;
          }
          if (DAT_005520b8 != 0) {
            uVar11 = __ftol();
            FUN_00407a90(*pfVar2,pfVar2[1],pfVar2[2],s_DA__d_0045825c,uVar11);
          }
        }
        if ((param_1 < local_38) &&
           ((((uVar4 = *(uint *)(iVar3 + 0x20), (uVar4 & 4) == 0 || (DAT_0067ddc4 != 0)) ||
             (DAT_0067dc84 != 0)) &&
            (((uVar4 & 0x20) == 0 || (*(int *)(*(int *)(iVar9 + 0x128) + 0x6d0) == 0)))))) {
          local_2c = *(int *)(iVar13 + 0x7c);
          local_38 = param_1;
          local_28 = iVar12;
        }
      }
      pfVar2 = *(float **)(iVar13 + 8);
      fVar5 = *(float *)(iVar9 + 0x180) - *pfVar2;
      if (*(int *)(&DAT_00461704 + DAT_00551bec * 0x10) == 0) {
        local_1c = 0.0;
      }
      else {
        local_1c = *(float *)(iVar9 + 0x184) - pfVar2[1];
      }
      fVar6 = *(float *)(iVar9 + 0x188) - pfVar2[2];
      param_1 = fVar6 * fVar6 + local_1c * local_1c + fVar5 * fVar5;
      if ((local_3c == 3) && (*(int *)(*(int *)(iVar9 + 0x128) + 0x6d0) != 0)) {
        fVar5 = *(float *)(iVar13 + 0x14) - *(float *)(iVar9 + 0x198);
        if (3.1415927 < fVar5) {
          fVar5 = fVar5 - 6.2831855;
        }
        if (fVar5 < -3.1415927) {
          fVar5 = fVar5 - -6.2831855;
        }
        if (fVar5 < 0.0) {
          fVar5 = -fVar5;
        }
        if (local_40 < fVar5) {
          param_1 = param_1 - -1.44e+06;
        }
        if (DAT_005520b8 != 0) {
          uVar11 = __ftol();
          FUN_00407a90(*pfVar2,pfVar2[1],pfVar2[2],s_DD__d_00458254,uVar11);
        }
      }
      if (local_38 <= param_1) {
        if (!bVar7) break;
      }
      else if (((((*(uint *)(iVar13 + 0x20) & 4) == 0) || (DAT_0067ddc4 != 0)) ||
               (DAT_0067dc84 != 0)) &&
              (((*(uint *)(iVar13 + 0x20) & 0x20) == 0 ||
               (*(int *)(*(int *)(iVar9 + 0x128) + 0x6d0) == 0)))) {
        local_2c = local_30;
        local_38 = param_1;
        local_28 = iVar12;
      }
      iVar10 = iVar8 + -1;
      iVar3 = iVar8;
    }
    iVar13 = *(int *)(local_18 + 0x6c + iVar12 * 4);
    local_30 = (iVar13 - DAT_005518e4) / 0x84;
    iVar3 = iVar1;
    while (iVar10 = iVar3, 0 < iVar14) {
      iVar13 = iVar13 + -0x84;
      local_30 = local_30 + -1;
      if (local_30 < 0) {
        iVar13 = DAT_005518e4 + iVar1 * 0x84;
        local_30 = iVar1;
      }
      iVar14 = *(int *)(iVar13 + 0x7c);
      if ((-1 < iVar14) && (*(int *)(*(int *)(iVar9 + 0x128) + 0x17c) != 0)) {
        pfVar2 = *(float **)(DAT_005518e4 + 8 + iVar14 * 0x84);
        iVar14 = DAT_005518e4 + iVar14 * 0x84;
        fVar5 = *(float *)(iVar9 + 0x180) - *pfVar2;
        if (*(int *)(&DAT_00461704 + DAT_00551bec * 0x10) == 0) {
          local_14 = 0.0;
        }
        else {
          local_14 = *(float *)(iVar9 + 0x184) - pfVar2[1];
        }
        fVar6 = *(float *)(iVar9 + 0x188) - pfVar2[2];
        param_1 = fVar6 * fVar6 + local_14 * local_14 + fVar5 * fVar5;
        if ((local_3c == 3) && (*(int *)(*(int *)(iVar9 + 0x128) + 0x6d0) != 0)) {
          fVar5 = *(float *)(iVar14 + 0x14) - *(float *)(iVar9 + 0x198);
          if (3.1415927 < fVar5) {
            fVar5 = fVar5 - 6.2831855;
          }
          if (fVar5 < -3.1415927) {
            fVar5 = fVar5 - -6.2831855;
          }
          if (fVar5 < 0.0) {
            fVar5 = -fVar5;
          }
          if (local_40 < fVar5) {
            param_1 = param_1 - -1.44e+06;
          }
          if (DAT_005520b8 != 0) {
            uVar11 = __ftol();
            FUN_00407a90(*pfVar2,pfVar2[1],pfVar2[2],s_DA__d_0045825c,uVar11);
          }
        }
        if (((param_1 < local_38) &&
            (((uVar4 = *(uint *)(iVar14 + 0x20), (uVar4 & 4) == 0 || (DAT_0067ddc4 != 0)) ||
             (DAT_0067dc84 != 0)))) &&
           (((uVar4 & 0x20) == 0 || (*(int *)(*(int *)(iVar9 + 0x128) + 0x6d0) == 0)))) {
          local_2c = *(int *)(iVar13 + 0x7c);
          local_38 = param_1;
          local_28 = iVar12;
        }
      }
      pfVar2 = *(float **)(iVar13 + 8);
      fVar5 = *(float *)(iVar9 + 0x180) - *pfVar2;
      if (*(int *)(&DAT_00461704 + DAT_00551bec * 0x10) == 0) {
        local_10 = 0.0;
      }
      else {
        local_10 = *(float *)(iVar9 + 0x184) - pfVar2[1];
      }
      fVar6 = *(float *)(iVar9 + 0x188) - pfVar2[2];
      param_1 = fVar6 * fVar6 + local_10 * local_10 + fVar5 * fVar5;
      if ((local_3c == 3) && (*(int *)(*(int *)(iVar9 + 0x128) + 0x6d0) != 0)) {
        fVar5 = *(float *)(iVar13 + 0x14) - *(float *)(iVar9 + 0x198);
        if (3.1415927 < fVar5) {
          fVar5 = fVar5 - 6.2831855;
        }
        if (fVar5 < -3.1415927) {
          fVar5 = fVar5 - -6.2831855;
        }
        if (fVar5 < 0.0) {
          fVar5 = -fVar5;
        }
        if (local_40 < fVar5) {
          param_1 = param_1 - -1.44e+06;
        }
        if (DAT_005520b8 != 0) {
          uVar11 = __ftol();
          FUN_00407a90(*pfVar2,pfVar2[1],pfVar2[2],s_DD__d_00458254,uVar11);
        }
      }
      if (local_38 <= param_1) {
        if (!bVar7) break;
      }
      else if (((((*(uint *)(iVar13 + 0x20) & 4) == 0) || (DAT_0067ddc4 != 0)) ||
               (DAT_0067dc84 != 0)) &&
              (((*(uint *)(iVar13 + 0x20) & 0x20) == 0 ||
               (*(int *)(*(int *)(iVar9 + 0x128) + 0x6d0) == 0)))) {
        local_2c = local_30;
        local_38 = param_1;
        local_28 = iVar12;
      }
      iVar3 = iVar10 + -1;
      iVar14 = iVar10;
    }
    iVar12 = iVar12 + 1;
  } while( true );
}
