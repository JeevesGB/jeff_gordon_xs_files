#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_004414b0(float *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  ulonglong uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 in_FPUControlWord;
  float local_280 [96];
  uint local_100;
  undefined4 uStack_fc;
  uint local_f8;
  undefined4 uStack_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_6c;
  float local_68;
  undefined8 local_64;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined8 local_10;
  float local_8;
  
  pfVar3 = param_1;
  pfVar5 = param_1 + 2;
  fVar9 = ABS(param_1[2]);
  if (((fVar9 < ABS(*param_1)) && (ABS(param_1[10]) < ABS(param_1[8]))) &&
     (ABS(param_1[0x12]) < ABS(param_1[0x10]))) {
    return 0;
  }
  if (((fVar9 < ABS(param_1[1])) && (ABS(param_1[10]) < ABS(param_1[9]))) &&
     (ABS(param_1[0x12]) < ABS(param_1[0x11]))) {
    return 0;
  }
  if ((_DAT_00465244 <= 1e-05) ||
     (((_DAT_00465244 < fVar9 && (_DAT_00465244 < ABS(param_1[10]))) &&
      (_DAT_00465244 < ABS(param_1[0x12]))))) {
    iVar11 = 1;
    DAT_00465254 = 1;
  }
  else {
    iVar11 = 0;
    DAT_00465254 = 0;
  }
  fVar9 = ABS(*pfVar5);
  local_10 = (double)fVar9;
  if (ABS(*param_1) <= fVar9) {
    fVar1 = ABS(param_1[10]);
    local_64 = (double)fVar1;
    if (((((((ABS(param_1[8]) <= fVar1) && (ABS(param_1[0x10]) <= ABS(param_1[0x12]))) &&
           (ABS(param_1[1]) <= fVar9)) &&
          ((ABS(param_1[9]) <= fVar1 && (ABS(param_1[0x11]) <= ABS(param_1[0x12]))))) &&
         (DAT_00461f68 <= *pfVar5)) &&
        ((DAT_00461f68 <= param_1[10] && (DAT_00461f68 <= param_1[0x12])))) &&
       ((*pfVar5 <= DAT_00461f6c &&
        ((param_1[10] <= DAT_00461f6c && (param_1[0x12] <= DAT_00461f6c)))))) {
      iVar8 = -(int)param_1;
      local_8 = 4.2039e-45;
      pfVar7 = local_280 + 1;
      param_1 = (float *)0x3;
      do {
        pfVar6 = pfVar5 + 8;
        pfVar7[-1] = pfVar5[-2];
        *pfVar7 = pfVar5[-1];
        *(float *)(&stack0xfffffd60 + iVar8 + (int)pfVar6) = *pfVar5;
        *(float *)((int)local_280 + (-0x10 - (int)pfVar3) + (int)pfVar6) = pfVar5[4];
        *(float *)((int)local_280 + (-0xc - (int)pfVar3) + (int)pfVar6) = pfVar5[5];
        pfVar7 = pfVar7 + 8;
        param_1 = (float *)((int)param_1 + -1);
        pfVar5 = pfVar6;
        fVar9 = local_8;
        iVar11 = DAT_00465254;
      } while (param_1 != (float *)0x0);
      goto LAB_0044177d;
    }
  }
  fVar9 = 0.0;
  if (((DAT_00461f68 <= *pfVar5) || (DAT_00461f68 <= param_1[10])) ||
     (DAT_00461f68 <= param_1[0x12])) {
    iVar8 = 0x40;
    iVar10 = 0;
    do {
      iVar11 = FUN_00444680(iVar8 + (int)param_1,(int)param_1 + iVar10,local_280 + (int)fVar9 * 8,
                            DAT_00461f68);
      fVar9 = (float)((int)fVar9 + iVar11);
      iVar12 = iVar10 + 0x20;
      iVar8 = iVar10;
      iVar10 = iVar12;
      iVar11 = DAT_00465254;
    } while (iVar12 < 0x60);
  }
  else {
    fVar9 = (float)0;
  }
LAB_0044177d:
  local_10 = (double)(ulonglong)DAT_004f70dc;
  fVar1 = (float)(longlong)local_10;
  local_10 = (double)(ulonglong)DAT_004f70e0;
  uVar4 = (ulonglong)local_10;
  local_10._0_4_ = DAT_004f70e0;
  local_8 = (float)(longlong)uVar4 * 0.5;
  local_14 = DAT_00461f6c - DAT_00461f68;
  if (0 < (int)fVar9) {
    pfVar5 = local_280;
    iVar8 = (int)fVar9;
    local_10 = (double)uVar4;
    do {
      fVar2 = 1.0 / pfVar5[2];
      *pfVar5 = fVar2 * *pfVar5;
      pfVar5[1] = fVar2 * pfVar5[1];
      if (iVar11 == 0) {
        pfVar5[6] = fVar2 * pfVar5[6];
        pfVar5[7] = fVar2 * pfVar5[7];
      }
      iVar8 = iVar8 + -1;
      *pfVar5 = fVar1 * 0.5 * *pfVar5 + fVar1 * 0.5;
      pfVar5[1] = -(local_8 * pfVar5[1]) + local_8;
      pfVar5[3] = fVar2;
      pfVar5[2] = pfVar5[2] / local_14;
      pfVar5 = pfVar5 + 8;
    } while (iVar8 != 0);
  }
  if (iVar11 == 0) {
    local_c4 = local_280[0];
    local_c0 = local_280[1];
    local_bc = local_280[2];
    local_b8 = local_280[3];
    local_ac = local_280[6];
    local_a8 = local_280[7];
    iVar11 = 0;
  }
  else {
    local_5c = (int)ROUND(local_280[0] * 65536.0);
    local_58 = (int)ROUND(local_280[1] * 65536.0);
    local_54 = (int)ROUND(local_280[2] * 65536.0);
    local_50 = (int)ROUND(local_280[3] * 65536.0);
    local_4c = (int)ROUND(local_280[6] * 65536.0);
    local_8 = (float)(int)ROUND(local_280[7] * 65536.0);
    local_48 = (int)ROUND(local_280[7] * 65536.0);
    iVar11 = DAT_00465254;
  }
  iVar10 = 1;
  iVar8 = (int)fVar9 + -1;
  local_10 = (double)CONCAT44(iVar8,(uint)local_10);
  if (1 < iVar8) {
    pfVar5 = local_280 + 9;
    do {
      if (((0.0 <= local_280[0]) || (0.0 <= pfVar5[-1])) || (0.0 <= pfVar5[7])) {
        uStack_f4 = 0;
        local_f8 = DAT_004f70dc;
        local_8 = (float)DAT_004f70dc;
        if ((((local_280[0] < local_8) || (pfVar5[-1] < local_8)) || (pfVar5[7] < local_8)) &&
           (((0.0 <= local_280[1] || (0.0 <= *pfVar5)) || (0.0 <= pfVar5[8])))) {
          uStack_fc = 0;
          local_100 = DAT_004f70e0;
          local_8 = (float)DAT_004f70e0;
          if (((local_280[1] < local_8) || (*pfVar5 < local_8)) || (pfVar5[8] < local_8)) {
            if ((DAT_0046526c == 1) ||
               (0.0 <= (pfVar5[8] - local_280[1]) * (pfVar5[-1] - local_280[0]) -
                       (*pfVar5 - local_280[1]) * (pfVar5[7] - local_280[0]))) {
              if (iVar11 == 0) {
                local_14 = (float)(CONCAT22(local_14._2_2_,in_FPUControlWord) & 0xfffffcff | 0xc00);
                local_a4 = pfVar5[-1];
                local_a0 = *pfVar5;
                local_98 = pfVar5[2];
                local_9c = pfVar5[1];
                local_84 = pfVar5[7];
                local_8c = pfVar5[5];
                local_88 = pfVar5[6];
                local_78 = pfVar5[10];
                local_80 = pfVar5[8];
                local_6c = pfVar5[0xd];
                local_7c = pfVar5[9];
                local_68 = pfVar5[0xe];
                iVar11 = FUN_00443ac0(&local_c4);
              }
              else {
                local_8 = pfVar5[-1] * 65536.0;
                local_d8 = (int)ROUND(pfVar5[-1] * 65536.0);
                local_44 = local_d8;
                local_8 = *pfVar5 * 65536.0;
                local_cc = (int)ROUND(*pfVar5 * 65536.0);
                local_40 = local_cc;
                local_8 = pfVar5[1] * 65536.0;
                local_d4 = (int)ROUND(pfVar5[1] * 65536.0);
                local_3c = local_d4;
                local_8 = pfVar5[2] * 65536.0;
                local_f0 = (int)ROUND(pfVar5[2] * 65536.0);
                local_38 = local_f0;
                local_8 = pfVar5[5] * 65536.0;
                local_ec = (int)ROUND(pfVar5[5] * 65536.0);
                local_34 = local_ec;
                local_8 = pfVar5[6] * 65536.0;
                local_d0 = (int)ROUND(pfVar5[6] * 65536.0);
                local_30 = local_d0;
                local_8 = pfVar5[7] * 65536.0;
                local_dc = (int)ROUND(pfVar5[7] * 65536.0);
                local_2c = local_dc;
                local_8 = pfVar5[8] * 65536.0;
                local_c8 = (int)ROUND(pfVar5[8] * 65536.0);
                local_28 = local_c8;
                local_8 = pfVar5[9] * 65536.0;
                local_e0 = (int)ROUND(pfVar5[9] * 65536.0);
                local_24 = local_e0;
                local_8 = pfVar5[10] * 65536.0;
                local_e8 = (int)ROUND(pfVar5[10] * 65536.0);
                local_20 = local_e8;
                local_8 = pfVar5[0xd] * 65536.0;
                local_1c = (int)ROUND(pfVar5[0xd] * 65536.0);
                local_e4 = local_1c;
                local_8 = pfVar5[0xe] * 65536.0;
                local_18 = (int)ROUND(local_8);
                local_64 = (double)CONCAT44(local_18,(undefined4)local_64);
                iVar11 = FUN_00443540(&local_5c);
              }
              if (iVar11 != 0) {
                return iVar11;
              }
              iVar8 = local_10._4_4_;
              iVar11 = DAT_00465254;
            }
          }
        }
      }
      iVar10 = iVar10 + 1;
      pfVar5 = pfVar5 + 8;
    } while (iVar10 < iVar8);
  }
  return 0;
}
