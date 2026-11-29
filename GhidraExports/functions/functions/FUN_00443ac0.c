#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00443ac0(int param_1)

{
  short sVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  ushort *puVar18;
  short *psVar19;
  int iVar20;
  short *psVar21;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  int local_b8;
  float local_b0;
  uint local_ac;
  uint local_a4;
  float local_98;
  uint local_94;
  float local_90;
  int local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  ushort *local_74;
  float local_70;
  float local_6c;
  int local_68;
  float local_64;
  float local_60;
  int local_5c;
  float local_58;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  int local_40;
  float local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_28;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar20 = 0;
  if (DAT_005183f4 == 0) {
    return 0x887602f9;
  }
  if (DAT_005183a8 != 0) {
    local_38 = 0;
    local_34 = 0;
    local_58 = 0.0;
    local_30 = 0;
    iVar15 = 1;
    iVar17 = 0;
    iVar13 = 0x20;
    local_44 = 0.0;
    local_4c = 0;
    do {
      if (*(float *)(param_1 + 4 + iVar13) < *(float *)(param_1 + 4 + iVar20)) {
        iVar20 = iVar13;
        local_38 = iVar15;
      }
      if (*(float *)(param_1 + 4 + local_4c) < *(float *)(param_1 + 4 + iVar13)) {
        local_4c = iVar13;
        local_34 = iVar15;
      }
      if (*(float *)(param_1 + iVar13) < *(float *)(param_1 + (int)local_44)) {
        local_44 = (float)iVar13;
        local_30 = iVar15;
      }
      if (*(float *)(param_1 + iVar17) < *(float *)(param_1 + iVar13)) {
        iVar17 = iVar13;
        local_58 = (float)iVar15;
      }
      iVar13 = iVar13 + 0x20;
      iVar15 = iVar15 + 1;
    } while (iVar13 < 0x60);
    if ((((0.0 <= *(float *)(local_34 * 0x20 + 4 + param_1)) &&
         (pfVar14 = (float *)(local_38 * 0x20 + param_1), (int)ROUND(pfVar14[1]) <= DAT_00680cc8))
        && (0.0 <= *(float *)((int)local_58 * 0x20 + param_1))) &&
       ((int)ROUND(*(float *)(local_30 * 0x20 + param_1)) <= DAT_00680ccc)) {
      local_b8 = local_38 + 1;
      local_30 = local_38 + -1;
      if (2 < local_b8) {
        local_b8 = 0;
      }
      if (local_30 < 0) {
        local_30 = 2;
      }
      local_94 = (uint)ROUND(pfVar14[1] - -0.999);
      local_60 = *pfVar14;
      local_80 = pfVar14[6];
      local_90 = pfVar14[7];
      pfVar8 = (float *)(local_b8 * 0x20 + param_1);
      local_7c = pfVar14[2];
      local_88 = pfVar14[3];
      pfVar16 = (float *)(local_30 * 0x20 + param_1);
      local_5c = ((int)ROUND(pfVar8[1] - 0.001) - (int)ROUND(pfVar14[1] - -0.999)) + 1;
      local_1c = (float)(int)ROUND(pfVar16[1] - 0.001);
      local_8 = pfVar14[1] - -0.999;
      local_64 = (float)(int)ROUND(local_8);
      local_40 = ((int)local_1c - (int)local_64) + 1;
      if (0 < local_5c) {
        fVar2 = (float)local_5c;
        local_c8 = (*pfVar8 - *pfVar14) / fVar2;
        local_e8 = (pfVar8[6] - pfVar14[6]) / fVar2;
        local_d0 = (pfVar8[7] - pfVar14[7]) / fVar2;
        local_e0 = (pfVar8[2] - pfVar14[2]) / fVar2;
        local_c0 = (pfVar8[3] - pfVar14[3]) / fVar2;
      }
      if (0 < local_40) {
        local_8 = (float)local_40;
        local_c4 = (*pfVar16 - *pfVar14) / local_8;
        local_cc = (pfVar16[6] - pfVar14[6]) / local_8;
        local_64 = (pfVar16[7] - pfVar14[7]) / local_8;
        local_1c = (pfVar16[2] - pfVar14[2]) / local_8;
        local_8 = (pfVar16[3] - pfVar14[3]) / local_8;
      }
      local_68 = 2;
      local_84 = local_88;
      local_78 = local_7c;
      local_70 = local_80;
      local_6c = local_90;
      local_50 = local_60;
      do {
        if (local_5c < 1) {
LAB_004444c0:
          iVar20 = local_b8 + 1;
          if (2 < iVar20) {
            iVar20 = 0;
          }
          pfVar14 = (float *)(iVar20 * 0x20 + param_1);
          pfVar8 = (float *)(local_b8 * 0x20 + param_1);
          local_5c = ((int)ROUND(*(float *)(iVar20 * 0x20 + 4 + param_1) - 0.001) -
                     (int)ROUND(pfVar8[1] - -0.999)) + 1;
          if (0 < local_5c) {
            fVar2 = (float)local_5c;
            local_c8 = (*pfVar14 - *pfVar8) / fVar2;
            local_e8 = (pfVar14[6] - pfVar8[6]) / fVar2;
            local_d0 = (pfVar14[7] - pfVar8[7]) / fVar2;
            local_e0 = (pfVar14[2] - pfVar8[2]) / fVar2;
            local_c0 = (pfVar14[3] - pfVar8[3]) / fVar2;
          }
          local_50 = *pfVar8;
          local_70 = pfVar8[6];
          local_90 = pfVar8[7];
          local_78 = pfVar8[2];
          local_88 = pfVar8[3];
          local_68 = local_68 + -1;
          local_b8 = iVar20;
        }
        else {
          do {
            iVar13 = DAT_00680ce4;
            iVar17 = DAT_00680c44;
            iVar20 = DAT_00680724;
            if (local_40 < 1) break;
            if (DAT_00680cc8 <= (int)local_94) {
              return 0;
            }
            if ((-1 < (int)local_94) && ((DAT_00465250 == 0 || ((local_94 & 1) != 0)))) {
              local_bc = local_84;
              local_20 = local_78;
              local_d8 = local_80;
              local_14 = local_88;
              local_dc = local_7c;
              local_ec = local_6c;
              local_10 = local_90;
              local_c = local_70;
              local_58 = local_60;
              fVar2 = local_50;
              if (local_60 < local_50) {
                local_58 = local_50;
                local_c = local_80;
                local_d8 = local_70;
                local_10 = local_6c;
                local_ec = local_90;
                local_20 = local_7c;
                local_dc = local_78;
                local_14 = local_84;
                local_bc = local_88;
                fVar2 = local_60;
              }
              local_58 = local_58 - fVar2;
              if (local_58 != 0.0) {
                local_48 = (local_d8 - local_c) / local_58;
                local_3c = (local_ec - local_10) / local_58;
                local_98 = (local_dc - local_20) / local_58;
                local_b0 = (local_bc - local_14) / local_58;
              }
              uVar9 = __ftol();
              iVar15 = __ftol();
              psVar19 = (short *)(iVar13 + ((DAT_00680cd0 / 2) * local_94 + uVar9) * 2);
              local_74 = (ushort *)(iVar20 + ((DAT_00680710 / 2) * local_94 + uVar9) * 2);
              local_28 = (iVar15 - uVar9) + 1;
              uVar10 = DAT_00680c2c - 1;
              local_c = local_c * (float)uVar10;
              uVar11 = DAT_00680c28 - 1;
              local_48 = local_48 * (float)uVar10;
              local_10 = local_10 * (float)uVar11;
              local_3c = local_3c * (float)uVar11;
              if ((int)uVar9 < 0) {
                iVar20 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
                fVar2 = (float)iVar20;
                psVar19 = psVar19 + iVar20;
                local_74 = local_74 + iVar20;
                local_28 = local_28 - iVar20;
                local_c = local_48 * fVar2 + local_c;
                local_10 = local_3c * fVar2 + local_10;
                local_20 = local_98 * fVar2 + local_20;
                local_14 = local_b0 * fVar2 + local_14;
              }
              if (DAT_00680ccc <= iVar15) {
                local_28 = local_28 + -1 + (DAT_00680ccc - iVar15);
              }
              iVar20 = 0x1f;
              if (DAT_00680c30 / 2 != 0) {
                for (; (uint)(DAT_00680c30 / 2) >> iVar20 == 0; iVar20 = iVar20 + -1) {
                }
              }
              local_8c = (int)ROUND(local_20 * 65535.0);
              iVar13 = (int)ROUND(local_98 * 65536.0);
              bVar12 = (byte)iVar20;
              if (DAT_005183e8 == 0) {
                if (0 < local_28) {
                  do {
                    if (local_14 == 0.0) {
                      local_44 = 0.0;
                    }
                    else {
                      local_44 = 1.0 / local_14;
                    }
                    fVar2 = local_c * local_44;
                    local_44 = local_10 * local_44;
                    local_c = local_c + local_48;
                    local_10 = local_10 + local_3c;
                    local_28 = local_28 + -1;
                    local_14 = local_14 + local_b0;
                    *psVar19 = *(short *)(iVar17 + ((((int)ROUND(local_44) & uVar11) <<
                                                    (bVar12 & 0x1f)) + ((int)ROUND(fVar2) & uVar10))
                                                   * 2);
                    psVar19 = psVar19 + 1;
                  } while (local_28 != 0);
                }
              }
              else if (DAT_00465240 == 0) {
                fVar2 = local_c * (1.0 / local_14);
                fVar5 = (1.0 / local_14) * local_10;
                while (fVar6 = fVar5, fVar7 = fVar2, 0 < local_28) {
                  iVar20 = 0x40;
                  if (local_28 < 0x41) {
                    iVar20 = local_28;
                  }
                  local_28 = local_28 - iVar20;
                  local_8c = (int)ROUND(local_20 * 65536.0);
                  fVar4 = (float)iVar20;
                  local_14 = local_b0 * fVar4 + local_14;
                  local_c = local_48 * fVar4 + local_c;
                  local_10 = local_3c * fVar4 + local_10;
                  local_20 = local_98 * fVar4 + local_20;
                  fVar2 = local_c * (1.0 / local_14);
                  fVar5 = local_10 * (1.0 / local_14);
                  fVar3 = (fVar2 - fVar7) / fVar4;
                  fVar4 = (fVar5 - fVar6) / fVar4;
                  if (0 < iVar20) {
                    do {
                      while (psVar21 = psVar19, puVar18 = local_74, *puVar18 < (ushort)local_8c) {
                        local_8c = local_8c + iVar13;
                        fVar7 = fVar7 + fVar3;
                        fVar6 = fVar4 + fVar6;
                        iVar20 = iVar20 + -1;
                        local_74 = puVar18 + 1;
                        psVar19 = psVar21 + 1;
                        if (iVar20 == 0) goto LAB_00444335;
                      }
                      sVar1 = *(short *)(iVar17 + ((((int)ROUND(fVar6) & uVar11) << (bVar12 & 0x1f))
                                                  + ((int)ROUND(fVar7) & uVar10)) * 2);
                      if (sVar1 != DAT_0067fe74) {
                        *psVar21 = sVar1;
                        *puVar18 = (ushort)local_8c;
                      }
                      local_8c = local_8c + iVar13;
                      fVar7 = fVar7 + fVar3;
                      fVar6 = fVar4 + fVar6;
                      iVar20 = iVar20 + -1;
                      local_74 = puVar18 + 1;
                      psVar19 = psVar21 + 1;
                    } while (iVar20 != 0);
LAB_00444335:
                    psVar19 = psVar21 + 1;
                    local_74 = puVar18 + 1;
                  }
                }
              }
              else if (0 < local_28) {
                do {
                  while( true ) {
                    if ((ushort)((ushort)(local_14 < 0.0) << 8 | (ushort)NAN(local_14) << 10) ==
                        0x800) {
                      local_ac = 0;
                      local_a4 = 0;
                    }
                    else {
                      local_ac = (int)ROUND((1.0 / local_14) * local_c) & uVar10;
                      local_a4 = (int)ROUND((1.0 / local_14) * local_10) & uVar11;
                    }
                    if ((ushort)local_8c <= *local_74) break;
                    psVar19 = psVar19 + 1;
                    local_74 = local_74 + 1;
                    local_8c = local_8c + iVar13;
                    local_c = local_c + local_48;
                    local_10 = local_3c + local_10;
                    local_14 = local_b0 + local_14;
                    local_28 = local_28 + -1;
                    if (local_28 == 0) goto LAB_0044441a;
                  }
                  sVar1 = *(short *)(iVar17 + ((local_a4 << (bVar12 & 0x1f)) + local_ac) * 2);
                  if (sVar1 != DAT_0067fe74) {
                    *psVar19 = sVar1;
                    *local_74 = (ushort)local_8c;
                  }
                  psVar19 = psVar19 + 1;
                  local_74 = local_74 + 1;
                  local_8c = local_8c + iVar13;
                  local_c = local_c + local_48;
                  local_10 = local_3c + local_10;
                  local_14 = local_b0 + local_14;
                  local_28 = local_28 + -1;
                } while (local_28 != 0);
              }
            }
LAB_0044441a:
            local_50 = local_c8 + local_50;
            local_94 = local_94 + 1;
            local_60 = local_c4 + local_60;
            local_5c = local_5c + -1;
            local_40 = local_40 + -1;
            local_70 = local_e8 + local_70;
            local_80 = local_cc + local_80;
            local_90 = local_d0 + local_90;
            local_6c = local_64 + local_6c;
            local_78 = local_e0 + local_78;
            local_7c = local_1c + local_7c;
            local_88 = local_c0 + local_88;
            local_84 = local_8 + local_84;
          } while (0 < local_5c);
          if (local_5c < 1) goto LAB_004444c0;
        }
        if (local_40 < 1) {
          iVar20 = local_30 + -1;
          if (iVar20 < 0) {
            iVar20 = 2;
          }
          pfVar14 = (float *)(iVar20 * 0x20 + param_1);
          pfVar8 = (float *)(local_30 * 0x20 + param_1);
          local_40 = ((int)ROUND(*(float *)(iVar20 * 0x20 + 4 + param_1) - 0.001) -
                     (int)ROUND(pfVar8[1] - -0.999)) + 1;
          if (0 < local_40) {
            local_8 = (float)local_40;
            local_c4 = (*pfVar14 - *pfVar8) / local_8;
            local_cc = (pfVar14[6] - pfVar8[6]) / local_8;
            local_64 = (pfVar14[7] - pfVar8[7]) / local_8;
            local_1c = (pfVar14[2] - pfVar8[2]) / local_8;
            local_8 = (pfVar14[3] - pfVar8[3]) / local_8;
          }
          local_60 = *pfVar8;
          local_80 = pfVar8[6];
          local_6c = pfVar8[7];
          local_7c = pfVar8[2];
          local_84 = pfVar8[3];
          local_68 = local_68 + -1;
          local_30 = iVar20;
        }
      } while (0 < local_68);
    }
  }
  return 0;
}
