#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_0043eec0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  uint *puVar19;
  float *pfVar20;
  float fVar21;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1c8;
  float *pfStack_1c4;
  int *piStack_1c0;
  uint *puStack_1b0;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  float *local_19c;
  int iStack_194;
  int iStack_190;
  float afStack_18c [19];
  undefined1 local_140 [36];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int aiStack_10c [16];
  float afStack_cc [16];
  float afStack_8c [16];
  float afStack_4c [17];
  int iStack_8;
  
  (**(code **)(*DAT_0051839c + 0x68))(DAT_0051839c,1,local_140);
  fVar5 = _DAT_00680be0 * DAT_004f7330 + _DAT_00680bd0 * DAT_004f732c + _DAT_00680bc0 * DAT_004f7328
          + _DAT_00680bf0;
  fVar7 = _DAT_00680be4 * DAT_004f7330 + _DAT_00680bd4 * DAT_004f732c + _DAT_00680bc4 * DAT_004f7328
          + _DAT_00680bf4;
  fVar8 = _DAT_00680be8 * DAT_004f7330 + _DAT_00680bd8 * DAT_004f732c + _DAT_00680bc8 * DAT_004f7328
          + _DAT_00680bf8;
  fVar6 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar5 * fVar5);
  DAT_005183f8 = FUN_0043e5a0(uStack_11c,uStack_118,uStack_114,*(undefined4 *)(param_1 + 0xb4),
                              *(undefined4 *)(param_1 + 0xb8),aiStack_10c,0x10);
  if (0 < DAT_005183f8) {
    piVar18 = aiStack_10c;
    pfVar10 = afStack_18c;
    iVar17 = DAT_005183f8;
    do {
      pfVar15 = (float *)*piVar18;
      fVar1 = pfVar15[1];
      piVar18 = piVar18 + 1;
      fVar21 = *pfVar15;
      fVar2 = pfVar15[2];
      fVar3 = _DAT_00680be0 * fVar2 + _DAT_00680bc0 * fVar21 + _DAT_00680bd0 * fVar1 + _DAT_00680bf0
      ;
      fVar4 = _DAT_00680be4 * fVar2 + _DAT_00680bc4 * fVar21 + _DAT_00680bd4 * fVar1 + _DAT_00680bf4
      ;
      fVar9 = _DAT_00680be8 * fVar2 + _DAT_00680bc8 * fVar21 + _DAT_00680bd8 * fVar1 + _DAT_00680bf8
      ;
      fVar21 = fVar9 * fVar9 + fVar4 * fVar4 + fVar3 * fVar3;
      fVar1 = pfVar15[6] * pfVar15[6];
      fVar2 = SQRT(fVar21);
      iVar17 = iVar17 + -1;
      *pfVar10 = fVar9 / fVar2;
      pfVar10[0x30] = (fVar1 - fVar21) / fVar1;
      *(float *)((int)afStack_8c + (int)pfVar10 + -(int)afStack_18c) = fVar3 / fVar2;
      *(float *)((int)afStack_4c + (int)pfVar10 + -(int)afStack_18c) = fVar4 / fVar2;
      pfVar10 = pfVar10 + 1;
      param_1 = iStack_8;
    } while (iVar17 != 0);
  }
  if ((DAT_006802d4 == 0) || (DAT_00680814 != 1)) {
    iVar17 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,0x1d,1);
    if (iVar17 == 0) {
      DAT_00680814 = 1;
      DAT_006802d4 = 1;
    }
    else {
      uVar11 = FUN_00434840(iVar17);
      FUN_004346e0(s_Set_render_state_error___s_00465294,uVar11);
    }
  }
  iStack_1a0 = 0;
  if (0 < *(int *)(iStack_1a8 + 0x24)) {
    piVar18 = (int *)(*(int *)(iStack_1a8 + 0x28) + 8);
    do {
      if ((DAT_0067fe78 == 1) &&
         (*(int *)(*(int *)(*piVar18 + *(int *)(param_1 + 0x10) * 4) + 0x40) != 0xff)) {
        if (iStack_1a4 == 0) {
          FUN_00444fc0(param_1);
          iStack_1a4 = 1;
        }
      }
      else if ((DAT_0067fe78 != 2) ||
              (*(int *)(*(int *)(*piVar18 + *(int *)(param_1 + 0x10) * 4) + 0x40) != 0xff)) {
        pfStack_1c4 = (float *)piVar18[5];
        iStack_190 = 0;
        if (0 < piVar18[3]) {
          pfVar10 = pfStack_1c4 + 2;
          puVar19 = (uint *)(piVar18[4] + 0x14);
          puStack_1b0 = (uint *)(piVar18[3] * 0x20 + piVar18[4] + 0x14);
          do {
            fVar21 = 0.0;
            fVar1 = 0.0;
            fStack_1c8 = 0.0;
            fStack_1d4 = 0.0;
            fStack_1d0 = 0.0;
            fStack_1d8 = 0.0;
            pfVar15 = afStack_18c;
            if (0 < DAT_005183f8) {
              piStack_1c0 = aiStack_10c;
              iVar17 = -(int)afStack_18c;
              iStack_194 = DAT_005183f8;
              do {
                local_19c = pfVar10 + -1;
                pfVar20 = (float *)((int)afStack_4c + (int)pfVar15 + iVar17);
                fVar2 = *local_19c * *pfVar20 +
                        *pfVar10 * *pfVar15 +
                        *pfStack_1c4 * *(float *)((int)afStack_8c + (int)pfVar15 + iVar17);
                iVar13 = *piStack_1c0;
                fVar3 = (fVar2 - -1.0) * pfVar15[0x30] * 0.5;
                fVar21 = fVar3 * *(float *)(iVar13 + 0xc) + fVar21;
                fStack_1c8 = fVar3 * *(float *)(iVar13 + 0x10) + fStack_1c8;
                fStack_1d4 = fVar3 * *(float *)(iVar13 + 0x14) + fStack_1d4;
                if (0.0 < fVar2) {
                  fVar2 = (((fVar2 * pfVar10[-1] + fVar2 * pfVar10[-1]) - *pfVar20) *
                           (fVar7 / fVar6) +
                          ((fVar2 * *pfStack_1c4 + fVar2 * *pfStack_1c4) -
                          *(float *)((int)afStack_8c + (int)pfVar15 + iVar17)) * (fVar5 / fVar6) +
                          ((fVar2 * *pfVar10 + fVar2 * *pfVar10) - *pfVar15) * (fVar8 / fVar6)) *
                          pfVar15[0x30];
                  fVar4 = fVar2 * *(float *)(iVar13 + 0xc);
                  fVar3 = fVar2 * *(float *)(iVar13 + 0x10);
                  fVar2 = fVar2 * *(float *)(iVar13 + 0x14);
                  fVar4 = fVar4 * fVar4;
                  fVar3 = fVar3 * fVar3;
                  fVar2 = fVar2 * fVar2;
                  fStack_1d0 = fVar4 * fVar4 * fVar4 * fVar4 * fVar4 + fStack_1d0;
                  fStack_1d8 = fVar3 * fVar3 * fVar3 * fVar3 * fVar3 + fStack_1d8;
                  fVar1 = fVar2 * fVar2 * fVar2 * fVar2 * fVar2 + fVar1;
                }
                piStack_1c0 = piStack_1c0 + 1;
                pfVar15 = pfVar15 + 1;
                iStack_194 = iStack_194 + -1;
                param_1 = iStack_8;
              } while (iStack_194 != 0);
            }
            if (1.0 < fVar21) {
              fVar21 = 1.0;
            }
            if (1.0 < fStack_1c8) {
              fStack_1c8 = 1.0;
            }
            if (1.0 < fStack_1d4) {
              fStack_1d4 = 1.0;
            }
            uVar12 = (uint)(((1.0 - _DAT_0046525c) * fVar21 + _DAT_0046525c) * 255.0 - -8388608.0) &
                     0x7fffff;
            uVar14 = (uint)(((1.0 - _DAT_00465260) * fStack_1c8 + _DAT_00465260) * 255.0 -
                           -8388608.0) & 0x7fffff;
            uVar16 = (uint)(((1.0 - _DAT_00465264) * fStack_1d4 + _DAT_00465264) * 255.0 -
                           -8388608.0) & 0x7fffff;
            puVar19[-1] = ((*(int *)(*(int *)(*piVar18 + *(int *)(param_1 + 0x10) * 4) + 0x40) << 8
                           | uVar12) << 8 | uVar14) << 8 | uVar16;
            puStack_1b0[-1] =
                 ((*(int *)(DAT_0068077c + 0x40) << 8 | uVar12) << 8 | uVar14) << 8 | uVar16;
            if (1.0 < fStack_1d0) {
              fStack_1d0 = 1.0;
            }
            if (1.0 < fStack_1d8) {
              fStack_1d8 = 1.0;
            }
            if (1.0 < fVar1) {
              fVar1 = 1.0;
            }
            pfVar10 = pfVar10 + 3;
            uVar12 = ((uint)(fStack_1d8 * 255.0 - -8388608.0) & 0x7fffff |
                     (int)(fStack_1d0 * 255.0 - -8388608.0) << 8) << 8 |
                     (uint)(fVar1 * 255.0 - -8388608.0) & 0x7fffff;
            *puVar19 = uVar12;
            *puStack_1b0 = uVar12;
            iStack_190 = iStack_190 + 1;
            pfStack_1c4 = pfStack_1c4 + 3;
            param_1 = iStack_8;
            puVar19 = puVar19 + 8;
            puStack_1b0 = puStack_1b0 + 8;
          } while (iStack_190 < piVar18[3]);
        }
        FUN_00439990(*(undefined4 *)(*piVar18 + *(int *)(param_1 + 0x10) * 4));
        do {
          iVar17 = (**(code **)(*DAT_0051839c + 0x74))
                             (DAT_0051839c,4,0x1e2,piVar18[4],piVar18[3],piVar18[2],piVar18[1],8);
        } while (iVar17 == -0x7789fde4);
        if (iVar17 != 0) {
          return iVar17;
        }
        DAT_00680240 = DAT_00680240 + piVar18[1] / 3;
        DAT_00680ba0 = DAT_00680ba0 + 1;
      }
      iStack_1a0 = iStack_1a0 + 1;
      piVar18 = piVar18 + 10;
    } while (iStack_1a0 < *(int *)(iStack_1a8 + 0x24));
  }
  if (((*(uint *)(param_1 + 0x38) & 0x100) != 0) && (DAT_0068077c != 0)) {
    FUN_00444770(param_1);
    FUN_00439990(DAT_0068077c);
    iVar17 = 0;
    if (0 < *(int *)(iStack_1a8 + 0x24)) {
      piVar18 = (int *)(*(int *)(iStack_1a8 + 0x28) + 8);
      iVar13 = DAT_0067fe78;
      do {
        if (((iVar13 != 1) ||
            (*(int *)(*(int *)(*piVar18 + *(int *)(param_1 + 0x10) * 4) + 0x40) == 0xff)) &&
           ((iVar13 != 2 ||
            (*(int *)(*(int *)(*piVar18 + *(int *)(param_1 + 0x10) * 4) + 0x40) != 0xff)))) {
          do {
            iVar13 = (**(code **)(*DAT_0051839c + 0x74))
                               (DAT_0051839c,4,0x1e2,piVar18[3] * 0x20 + piVar18[4],piVar18[3],
                                piVar18[2],piVar18[1],8);
          } while (iVar13 == -0x7789fde4);
          if (iVar13 != 0) {
            return iVar13;
          }
          DAT_00680240 = DAT_00680240 + piVar18[1] / 3;
          DAT_00680ba0 = DAT_00680ba0 + 1;
          iVar13 = DAT_0067fe78;
        }
        iVar17 = iVar17 + 1;
        piVar18 = piVar18 + 10;
      } while (iVar17 < *(int *)(iStack_1a8 + 0x24));
    }
  }
  if ((DAT_006802d4 == 0) || (DAT_00680814 != 0)) {
    iVar17 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,0x1d,0);
    if (iVar17 != 0) {
      uVar11 = FUN_00434840(iVar17);
      FUN_004346e0(s_Set_render_state_error___s_00465294,uVar11);
      return 0;
    }
    DAT_00680814 = 0;
    DAT_006802d4 = 1;
  }
  return 0;
}
