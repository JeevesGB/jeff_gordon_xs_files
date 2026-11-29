#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00441060(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  float10 extraout_ST0;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  float local_4;
  
  _DAT_00680ca0 = 0.0;
  _DAT_00680c9c = 0.0;
  _DAT_006801a8 = 0.0;
  _DAT_006801a4 = 0.0;
  piVar8 = &DAT_0067fe80;
  do {
    iVar9 = 10;
    do {
      if (*piVar8 != 0) {
        FUN_00434380(*piVar8);
        *piVar8 = 0;
      }
      piVar8[1] = 0;
      piVar8 = piVar8 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  } while ((int)piVar8 < 0x6801a0);
  if (param_2 < 1) {
    _DAT_0046525c = 0x3f800000;
    _DAT_00465260 = 0x3f800000;
    _DAT_00465264 = 0x3f800000;
    DAT_00465268 = 0xffffff;
  }
  else {
    _DAT_0046525c = *(undefined4 *)(param_1 + 0xc);
    _DAT_00465260 = *(undefined4 *)(param_1 + 0x10);
    _DAT_00465264 = *(undefined4 *)(param_1 + 0x14);
    uVar2 = __ftol();
    iVar9 = __ftol();
    uVar3 = __ftol();
    DAT_00465268 = (uVar2 | iVar9 << 8) << 8 | uVar3;
  }
  if (1 < param_2) {
    _DAT_006801a4 = *(float *)(param_1 + 0x40);
    pfVar7 = (float *)(param_1 + 0x40);
    _DAT_006801a8 = *(float *)(param_1 + 0x48);
    _DAT_00680c9c = _DAT_006801a4;
    _DAT_00680ca0 = _DAT_006801a8;
    if (1 < param_2) {
      iVar9 = param_2 + -1;
      pfVar5 = pfVar7;
      do {
        if (*pfVar5 - pfVar5[6] < _DAT_006801a4) {
          _DAT_006801a4 = *pfVar5 - pfVar5[6];
        }
        if (_DAT_00680c9c < *pfVar5 + pfVar5[6]) {
          _DAT_00680c9c = *pfVar5 + pfVar5[6];
        }
        if (pfVar5[2] - pfVar5[6] < _DAT_006801a8) {
          _DAT_006801a8 = pfVar5[2] - pfVar5[6];
        }
        if (_DAT_00680ca0 < pfVar5[2] + pfVar5[6]) {
          _DAT_00680ca0 = pfVar5[2] + pfVar5[6];
        }
        pfVar5 = pfVar5 + 0x10;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (1 < param_2) {
        local_8 = param_2 + -1;
        do {
          fVar10 = (float10)pfVar7[2] - (float10)pfVar7[6];
          fVar1 = *pfVar7 - pfVar7[6];
          local_4 = fVar1;
          if ((_DAT_006801a4 == _DAT_00680c9c) || (_DAT_006801a8 == _DAT_00680ca0)) {
            local_14 = 0;
          }
          else {
            local_14 = __ftol();
            if (local_14 < 0) {
              local_14 = 0;
            }
            if (9 < local_14) {
              local_14 = 9;
            }
            __ftol();
            fVar10 = extraout_ST0;
          }
          local_c = (int *)(float)fVar10;
          if ((_DAT_006801a4 == _DAT_00680c9c) || (_DAT_006801a8 == _DAT_00680ca0)) {
            local_18 = 0;
LAB_004413b1:
            param_2 = 0;
          }
          else {
            local_18 = __ftol();
            if (local_18 < 0) {
              local_18 = 0;
            }
            if (9 < local_18) {
              local_18 = 9;
            }
            param_2 = __ftol();
            if (9 < param_2) {
              param_2 = 9;
            }
            if (param_2 < 0) goto LAB_004413b1;
          }
          FUN_00440f90(fVar1,pfVar7[2] + pfVar7[6],&local_14,&local_10);
          FUN_00440f90(*pfVar7 + pfVar7[6],pfVar7[2] + pfVar7[6],&local_18,&local_10);
          param_1 = local_14;
          if (local_14 <= local_18) {
            piVar8 = &DAT_0067fe84 + (param_2 + local_14 * 10) * 2;
            iVar9 = local_10;
            do {
              iVar6 = param_2;
              local_c = piVar8;
              if (param_2 <= iVar9) {
                do {
                  iVar9 = *piVar8;
                  iVar4 = FUN_004343d0(piVar8[-1],iVar9 * 4 + 4,s_C__RS_RSGfx_gfxprim_c_004652b0,
                                       DAT_0046528c + 5);
                  if (iVar4 != 0) {
                    piVar8[-1] = iVar4;
                    *(float **)(iVar4 + iVar9 * 4) = pfVar7;
                    *piVar8 = *piVar8 + 1;
                  }
                  iVar6 = iVar6 + 1;
                  piVar8 = piVar8 + 2;
                  iVar9 = local_10;
                } while (iVar6 <= local_10);
              }
              param_1 = param_1 + 1;
              piVar8 = local_c + 0x14;
              local_c = piVar8;
            } while (param_1 <= local_18);
          }
          pfVar7 = pfVar7 + 0x10;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
  }
  return 0;
}
