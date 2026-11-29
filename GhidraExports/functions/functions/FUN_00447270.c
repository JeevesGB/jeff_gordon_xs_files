#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4
FUN_00447270(undefined4 param_1,int *param_2,undefined4 param_3,uint *param_4,int param_5)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  float *local_64;
  int *local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  float *local_4c;
  int local_48;
  uint local_44;
  int local_3c;
  float *local_38;
  undefined1 local_20 [32];
  
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  if (DAT_0067fe6c < 4) {
    *param_4 = param_2[0xf];
  }
  else {
    uVar2 = FUN_004453e0();
    *param_4 = uVar2 | param_2[0xf];
  }
  if (DAT_0067fe6c < 4) {
    fVar14 = (float10)DAT_00461f6c * (float10)DAT_00461f6c;
  }
  else {
    uVar2 = FUN_004453e0();
    fVar14 = (float10)uVar2 + (float10)uVar2;
  }
  param_4[1] = (uint)(float)fVar14;
  if ((float)param_4[1] <= 1.0) {
    fVar1 = ((float)(param_2[2] + 1) * DAT_00461f6c) / (float)*param_2;
    param_4[1] = (uint)(fVar1 * fVar1);
  }
  if (DAT_0067fe6c < 3) {
    uVar2 = 1;
    param_4[2] = 1;
  }
  else {
    uVar2 = FUN_004453b0();
    param_4[2] = uVar2;
  }
  iVar3 = FUN_004453b0();
  iVar12 = iVar3 * uVar2;
  iVar4 = FUN_004342b0();
  if (iVar4 != 0) {
    if (0 < iVar12) {
      pfVar11 = (float *)(iVar4 + 4);
      do {
        iVar5 = FUN_004453e0();
        pfVar11[-1] = (float)((int)(iVar5 * -0xc + (iVar5 * -0xc >> 0x1f & 0x7fffU)) >> 0xf);
        iVar5 = FUN_004453e0();
        pfVar11[1] = (float)((int)(iVar5 * -0xc + (iVar5 * -0xc >> 0x1f & 0x7fffU)) >> 0xf);
        iVar5 = FUN_004453e0();
        iVar12 = iVar12 + -1;
        *pfVar11 = (float)((int)(iVar5 * 0xc + (iVar5 * 0xc >> 0x1f & 0x7fffU)) >> 0xf);
        pfVar11 = pfVar11 + 8;
      } while (iVar12 != 0);
    }
    FUN_00445470(param_5,local_20);
    local_44 = FUN_004453b0();
    param_4[5] = local_44;
    param_4[3] = local_44 * 4;
    local_64 = (float *)FUN_004342b0();
    param_4[4] = (uint)local_64;
    if (local_64 == (float *)0x0) {
      FUN_0044ac70();
      FUN_00434580();
      goto LAB_0044755c;
    }
    local_38 = (float *)FUN_004342b0();
    if (local_38 != (float *)0x0) {
      piVar6 = (int *)FUN_004342b0();
      if (piVar6 != (int *)0x0) {
        iVar12 = FUN_004453a0();
        local_5c = 0;
        pfVar11 = local_38;
        pfVar13 = local_64;
        param_4 = (uint *)piVar6;
        local_4c = local_64;
        if (0 < (int)local_44) {
          do {
            FUN_004453e0();
            FUN_004453e0();
            FUN_004453e0();
            if (DAT_0067fe6c < 2) {
              local_48 = 3;
              *(undefined1 *)((int *)param_4 + 9) = 3;
            }
            else {
              local_48 = FUN_004453b0();
              *(char *)((int *)param_4 + 9) = (char)local_48;
            }
            if (0 < local_48) {
              local_60 = &DAT_004653c8;
              do {
                iVar5 = *local_60;
                iVar7 = FUN_004453b0();
                ((int *)param_4)[iVar5 + 10] = iVar7;
                ((int *)param_4)[iVar5 + 0x12] = local_5c;
                ((int *)param_4)[iVar5 + 0xe] = local_5c;
                iVar7 = FUN_004453e0();
                pfVar13[2] = (float)iVar7 * 3.0517578e-05;
                iVar7 = FUN_004453e0();
                pfVar13[1] = (float)iVar7 * 3.0517578e-05;
                iVar7 = FUN_004453e0();
                *pfVar13 = (float)iVar7 * 3.0517578e-05;
                iVar7 = FUN_004453e0();
                *pfVar11 = (float)iVar7;
                iVar7 = FUN_004453e0();
                pfVar11[1] = (float)(0x10000 - iVar7);
                if ((((65536.0 < *pfVar11) || (*pfVar11 < 0.0)) || (65536.0 < pfVar11[1])) ||
                   (pfVar11[1] < 0.0)) {
                  FUN_00434540(s___s__UV_Outside_of_range__0__655_00465448,param_3,(double)*pfVar11,
                               (double)pfVar11[1]);
                }
                if (iVar12 != 0) {
                  iVar7 = FUN_004453a0();
                  iVar8 = FUN_004453a0();
                  iVar9 = FUN_004453a0();
                  if (local_58 < iVar7) {
                    local_58 = iVar7;
                  }
                  if (local_54 < iVar8) {
                    local_54 = iVar8;
                  }
                  if (local_50 < iVar9) {
                    local_50 = iVar9;
                  }
                  FUN_004471a0();
                  iVar7 = __ftol();
                  FUN_004471a0();
                  uVar2 = __ftol();
                  FUN_004471a0();
                  uVar10 = __ftol();
                  ((int *)param_4)[iVar5 + 0x16] = (iVar7 << 8 | uVar2) << 8 | uVar10;
                  pfVar13 = local_4c;
                }
                local_60 = local_60 + 1;
                pfVar13 = pfVar13 + 3;
                pfVar11 = pfVar11 + 2;
                local_5c = local_5c + 1;
                local_48 = local_48 + -1;
                local_4c = pfVar13;
              } while (local_48 != 0);
            }
            iVar7 = FUN_004453b0();
            iVar5 = FUN_0043b190();
            if ((iVar5 != 0) && (*(int *)(iVar5 + 0x28) != 0)) {
              iVar5 = *(int *)(*(int *)(iVar5 + 0x28) + (iVar7 % *(int *)(iVar5 + 0x2c)) * 4);
            }
            *param_4 = iVar5;
            local_44 = local_44 - 1;
            param_4 = (uint *)((int *)param_4 + 0x1d);
          } while (local_44 != 0);
        }
        FUN_00446c10(param_1,param_2,iVar4,iVar3,local_64,local_38,piVar6,iVar12);
        FUN_00434380();
        FUN_00434380();
        FUN_00434380();
        return 0;
      }
      local_3c = 0;
    }
  }
  FUN_0044ac70();
  FUN_00434580();
LAB_0044755c:
  if (param_5 != 0) {
    FUN_00445390();
  }
  if (iVar4 != 0) {
    FUN_00434380();
  }
  if (local_38 != (float *)0x0) {
    FUN_00434380();
  }
  if (local_3c != 0) {
    FUN_00434380();
  }
  if (local_64 != (float *)0x0) {
    FUN_00434380();
  }
  return 1;
}
