#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_0043f930(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  float *pfVar16;
  float fVar17;
  int iStack_1dc;
  int iStack_1c8;
  int iStack_1b0;
  int iStack_1a8;
  undefined1 local_180 [36];
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined4 auStack_14c [16];
  float afStack_10c [16];
  float afStack_cc [16];
  float afStack_8c [16];
  float afStack_4c [17];
  int iStack_8;
  
  if (DAT_0051837c != 0) {
    iVar7 = FUN_0043ea70(param_1);
    return iVar7;
  }
  **(uint **)(param_1 + 0xc) = **(uint **)(param_1 + 0xc) | 0x2000;
  if ((*(int *)(*(int *)(param_1 + 0xc) + 0x24) == 0) || (iVar7 = FUN_0043eec0(param_1), iVar7 != 0)
     ) {
    (**(code **)(*DAT_0051839c + 0x68))(DAT_0051839c,1,local_180);
    DAT_005183fc = FUN_0043e5a0(fStack_15c,fStack_158,fStack_154,*(undefined4 *)(param_1 + 0xb4),
                                *(undefined4 *)(param_1 + 0xb8),auStack_14c,0x10);
    if (0 < DAT_005183fc) {
      iVar7 = 0;
      pfVar16 = afStack_10c;
      do {
        iVar14 = iVar7 + 1;
        pfVar3 = (float *)auStack_14c[iVar7];
        fVar17 = fStack_15c - *pfVar3;
        fVar4 = fStack_158 - pfVar3[1];
        fVar1 = fStack_154 - pfVar3[2];
        fVar5 = fVar1 * fVar1 + fVar4 * fVar4 + fVar17 * fVar17;
        fVar6 = SQRT(fVar5);
        fVar17 = fVar17 / fVar6;
        fVar4 = fVar4 / fVar6;
        fVar1 = fVar1 / fVar6;
        fVar6 = pfVar3[6] * pfVar3[6];
        *pfVar16 = fVar1 * _DAT_00680be4 + fVar4 * _DAT_00680bd4 + fVar17 * _DAT_00680bc4;
        afStack_cc[iVar7] = fVar1 * _DAT_00680be0 + fVar4 * _DAT_00680bd0 + fVar17 * _DAT_00680bc0;
        afStack_8c[iVar7] = fVar1 * _DAT_00680be8 + fVar4 * _DAT_00680bd8 + fVar17 * _DAT_00680bc8;
        afStack_4c[iVar7] = (fVar6 - fVar5) / fVar6;
        iVar7 = iVar14;
        pfVar16 = pfVar16 + 1;
      } while (iVar14 < DAT_005183fc);
    }
    iStack_1b0 = 0;
    fVar4 = _DAT_00680be0 * DAT_004f7330 +
            _DAT_00680bd0 * DAT_004f732c + _DAT_00680bc0 * DAT_004f7328 + _DAT_00680bf0;
    iStack_1dc = *(int *)(*(int *)(param_1 + 0xc) + 0x18);
    fVar5 = _DAT_00680be4 * DAT_004f7330 +
            _DAT_00680bd4 * DAT_004f732c + _DAT_00680bc4 * DAT_004f7328 + _DAT_00680bf4;
    fVar6 = _DAT_00680be8 * DAT_004f7330 +
            _DAT_00680bd8 * DAT_004f732c + _DAT_00680bc8 * DAT_004f7328 + _DAT_00680bf8;
    if (0 < *(int *)(*(int *)(param_1 + 0xc) + 0x14)) {
      puVar15 = (uint *)(iStack_1dc + 0x24);
      do {
        fVar17 = (float)puVar15[-4];
        fVar1 = (float)puVar15[-3];
        fVar2 = (float)puVar15[-5];
        if ((param_1 == DAT_00680d40) && (iStack_1b0 == DAT_00680c00)) {
          DAT_005183e8 = 0;
          if (DAT_0051837c == 0) {
            if ((DAT_0068027c == 0) || (DAT_006807bc != 0)) {
              iVar7 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,7,0);
              if (iVar7 == 0) {
                DAT_006807bc = 0;
                DAT_0068027c = 1;
                FUN_0043c4a0(0xe,0);
                goto LAB_0043fdd1;
              }
              uVar8 = FUN_00434840(iVar7);
              FUN_004346e0(s_Set_render_state_error___s_00465294,uVar8);
            }
            FUN_0043c4a0(0xe,0);
          }
LAB_0043fdd1:
          if (DAT_005183e0 != 0) {
            DAT_005183e8 = 0;
          }
          FUN_00439990(0);
          FUN_0043ec80(iStack_1dc);
          DAT_005183e8 = 1;
          if (DAT_0051837c == 0) {
            if ((DAT_0068027c == 0) || (DAT_006807bc != 1)) {
              iVar7 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,7,1);
              if (iVar7 == 0) {
                DAT_006807bc = 1;
                DAT_0068027c = 1;
              }
              else {
                uVar8 = FUN_00434840(iVar7);
                FUN_004346e0(s_Set_render_state_error___s_00465294,uVar8);
              }
            }
            if ((DAT_00680298 == 0) || (DAT_006807d8 != 1)) {
              iVar7 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,0xe,1);
              if (iVar7 == 0) {
                DAT_006807d8 = 1;
                DAT_00680298 = 1;
              }
              else {
                uVar8 = FUN_00434840(iVar7);
                FUN_004346e0(s_Set_render_state_error___s_00465294,uVar8);
              }
            }
          }
          if (DAT_005183e0 != 0) {
            DAT_005183e8 = 0;
          }
        }
        if ((float)puVar15[0x41] * (fVar2 - fVar4) +
            (float)puVar15[0x42] * (fVar17 - fVar5) + (float)puVar15[0x43] * (fVar1 - fVar6) <= 0.0)
        {
          iStack_1a8 = 0;
          if (0 < (int)puVar15[-6]) {
            puVar12 = puVar15;
            pfVar16 = (float *)(puVar15[-6] * 0x20 + iStack_1dc + 0x28);
            do {
              iStack_1c8 = 0;
              if (0 < DAT_005183fc) {
                do {
                  iStack_1c8 = iStack_1c8 + 1;
                } while (iStack_1c8 < DAT_005183fc);
              }
              uVar9 = __ftol();
              uVar13 = DAT_00461f7c << 8;
              uVar10 = __ftol();
              uVar11 = __ftol();
              fVar17 = (float)(((uVar9 | uVar13) << 8 | uVar10) << 8 | uVar11);
              puVar12[-1] = (uint)fVar17;
              pfVar16[-2] = fVar17;
              uVar9 = __ftol();
              iVar7 = __ftol();
              uVar10 = __ftol();
              *puVar12 = (uVar9 | iVar7 << 8) << 8 | uVar10;
              puVar12 = puVar12 + 8;
              iStack_1a8 = iStack_1a8 + 1;
              *pfVar16 = _DAT_004f7148 + *pfVar16;
              pfVar16[1] = _DAT_004f714c + pfVar16[1];
              pfVar16 = pfVar16 + 8;
              param_1 = iStack_8;
            } while (iStack_1a8 < (int)puVar15[-6]);
          }
          FUN_00439990(*(undefined4 *)(puVar15[-7] + *(int *)(param_1 + 0x10) * 4));
          DAT_00680240 = DAT_00680240 + 1;
          DAT_00680ba0 = DAT_00680ba0 + 1;
          iVar7 = (**(code **)(*DAT_0051839c + 0x70))
                            (DAT_0051839c,4,0x1e2,puVar15 + -5,puVar15[-6],8);
          if (iVar7 != 0) {
            uVar8 = FUN_00434840(iVar7);
            FUN_004346e0(s_Render_face_error___s_004652c8,uVar8);
          }
          iVar7 = 0;
          puVar12 = puVar15;
          if (0 < (int)puVar15[-6]) {
            do {
              uVar9 = DAT_00465268;
              *puVar12 = 0;
              puVar12[-1] = uVar9;
              iVar7 = iVar7 + 1;
              puVar12 = puVar12 + 8;
            } while (iVar7 < (int)puVar15[-6]);
          }
        }
        else {
          _DAT_00680ca4 = _DAT_00680ca4 + 1;
        }
        iStack_1dc = iStack_1dc + 0x134;
        iStack_1b0 = iStack_1b0 + 1;
        puVar15 = puVar15 + 0x4d;
      } while (iStack_1b0 < *(int *)(*(int *)(param_1 + 0xc) + 0x14));
    }
  }
  return param_1;
}
