#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00425c50(int *param_1)

{
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_c [12];
  
  piVar3 = param_1;
  piVar2 = (int *)param_1[1];
  FUN_00425020(param_1);
  if ((((param_1[0x1a1] == 0) || ((piVar2[0x51] & 2U) != 0)) || (param_1[0x5f] == 0)) ||
     ((piVar2[0x51] & 1U) != 0)) {
    param_1[0x1a3] = 0;
  }
  else if (param_1[param_1[0x1a1] * 0x38 + 0x60] != 0) {
    FUN_004250d0(param_1);
    FUN_004087a0(param_1 + 0xb,param_1 + 8,param_1 + 0xe);
    fVar9 = (float)param_1[0x252] * (float)param_1[0x42];
    iVar6 = param_1[0x1a1] + 3;
    if ((DAT_0055238c != 0) && (param_1[0x1b4] == 0)) {
      fVar9 = 0.0;
    }
    fVar10 = fVar9 + (float)param_1[iVar6 * 5 + 0x146];
    if (256.0 <= fVar10) {
      fVar10 = 256.0;
    }
    param_1[iVar6 * 5 + 0x146] = (int)fVar10;
    fVar10 = (float)param_1[*(int *)(&DAT_00460f10 + iVar6 * 4) * 5 + 0x146] - fVar9 * -0.6666667;
    if (256.0 <= fVar10) {
      fVar10 = 256.0;
    }
    param_1[*(int *)(&DAT_00460f10 + iVar6 * 4) * 5 + 0x146] = (int)fVar10;
    fVar9 = (float)param_1[*(int *)(&DAT_00460f30 + iVar6 * 4) * 5 + 0x146] - fVar9 * -0.6666667;
    if (256.0 <= fVar9) {
      fVar9 = 256.0;
    }
    param_1[*(int *)(&DAT_00460f30 + iVar6 * 4) * 5 + 0x146] = (int)fVar9;
    param_1[iVar6 * 5 + 0x147] = DAT_004f7158;
    param_1[*(int *)(&DAT_00460f10 + iVar6 * 4) * 5 + 0x147] = DAT_004f7158;
    param_1[*(int *)(&DAT_00460f30 + iVar6 * 4) * 5 + 0x147] = DAT_004f7158;
    if (3.0 < (float)param_1[0x42]) {
      FUN_0040c980(param_1,param_1 + param_1[0x1a1] * 0x38 + 0x5a,param_1 + 0xb);
      FUN_004083d0(param_1 + 2,param_1 + param_1[0x1a1] * 0x38 + 0x5a,local_c);
    }
    if (*param_1 == DAT_0067ddb0) {
      FUN_00425bd0(param_1[0x42]);
    }
  }
  if (param_1[0x5f] == 0) {
    piVar2[0x6e] = 0x14;
    fVar9 = (float)param_1[0x10];
    param_1[0x10] = (int)(fVar9 - (float)param_1[0x1a5]);
    if (fVar9 - (float)param_1[0x1a5] < 0.0) {
      param_1[0x10] = 0;
    }
    if (DAT_00552c8c == 0) {
      FUN_00411090(piVar2);
    }
    if (((float)param_1[0xc] <= 0.0) &&
       ((float)param_1[0xc] + (float)param_1[3] < (float)param_1[0x48] - -3.0)) {
      if (*piVar2 == DAT_0067ddb0) {
        if ((float)param_1[0xc] < -100.0) {
          param_1[0xc] = -0x3d380000;
        }
        param_1[0x61] = (int)((float)param_1[0xc] * 0.02);
        param_1[0x62] = DAT_004f7158 + 500;
        uVar4 = __ftol();
        FUN_00423ab0(uVar4);
      }
      param_1[3] = param_1[0x48];
      param_1[0x5f] = 1;
      param_1[0xc] = 0;
      param_1[0xf] = 0;
      param_1[0xe] = 0;
      FUN_00408670(param_1 + 0xe,param_1 + 8,param_1 + 0xb);
      if (*param_1 == DAT_0067ddb0) {
        FUN_00423b30();
      }
    }
    if (0x1e < piVar2[0x5b]) {
      param_1[2] = (int)((float)param_1[2] -
                        *(float *)(piVar2[0x4d] + 0x44) * (float)piVar2[0x53] * 0.0625);
      param_1[3] = (int)((float)param_1[3] -
                        *(float *)(piVar2[0x4d] + 0x48) * (float)piVar2[0x53] * 0.0625);
      param_1[4] = (int)((float)param_1[4] -
                        *(float *)(piVar2[0x4d] + 0x4c) * (float)piVar2[0x53] * 0.0625);
      if ((*(byte *)(piVar2 + 0x51) & 1) == 0) {
        if ((*(byte *)(piVar2 + 0x67) & 8) == 0) {
          fVar9 = (float)piVar2[0x66];
          fVar10 = *(float *)(piVar2[0x4d] + 0x14) - (float)param_1[0x1a6] * -15.0;
        }
        else {
          fVar9 = (float)piVar2[0x66];
          fVar10 = (*(float *)(piVar2[0x4d] + 0x14) - (float)param_1[0x1a6] * -6.0) - -3.1415927;
        }
      }
      else {
        fVar9 = (float)piVar2[0x66];
        fVar10 = (float)param_1[0x1a6] + fVar9;
      }
      fVar8 = (float10)FUN_0041ff00(fVar9,4,fVar10);
      param_1[9] = (int)(float)fVar8;
      piVar2[0x66] = (int)(float)fVar8;
    }
    if ((float)param_1[3] < (float)param_1[0x48]) {
      param_1[3] = param_1[0x48];
    }
  }
  else {
    FUN_00411120(piVar2);
    if (((*(byte *)(piVar2 + 0x51) & 1) != 0) && (0x28 < piVar2[0x5b])) {
      fVar9 = (float)param_1[0x10] * 0.2;
      param_1[0xc] = (int)fVar9;
      if ((float)param_1[0x48] - 3.0 < (float)param_1[0x4a] + fVar9) {
        param_1[0x5f] = 0;
        param_1[3] = (int)((float)param_1[0x4a] + fVar9);
        if (*param_1 == DAT_0067ddb0) {
          FUN_00423b30();
        }
        if ((float)param_1[3] < (float)param_1[0x4a]) {
          param_1[3] = param_1[0x4a];
        }
      }
      if ((float)param_1[3] < (float)param_1[0x48]) {
        param_1[3] = param_1[0x48];
      }
    }
  }
  iVar6 = __ftol();
  param_1 = (int *)(iVar6 - piVar2[0x5b]);
  if ((int)param_1 < 0) {
    param_1 = (int *)-(int)param_1;
  }
  if ((((DAT_004e8628 < DAT_004f7158) && (0x28 < (int)param_1)) &&
      (fVar8 = (float10)FUN_00403ec0(&DAT_0052cbc0 + DAT_005505f0 * 0xd6,piVar2),
      (float10)(DAT_00529bb0 * 0xc) <= fVar8)) && (fVar8 < (float10)(DAT_00529c70 * 0xc))) {
    if (DAT_004e862c == 0) {
      DAT_004e862c = DAT_004e8630 + DAT_004f7158;
    }
    if (DAT_004e862c < DAT_004f7158) {
      FUN_00402e40();
    }
    else {
      if ((int)param_1 < 0x4b) {
        param_1 = (int *)0x4b;
      }
      fVar9 = (float)(int)param_1;
      pfVar1 = (float *)(piVar3 + 0xb);
      *pfVar1 = *pfVar1 * 0.5 - *(float *)(piVar2[0x4d] + 0x2c) * fVar9 * 0.25;
      piVar3[0xc] = (int)((float)piVar3[0xc] * 0.5 - *(float *)(piVar2[0x4d] + 0x30) * fVar9 * 0.25)
      ;
      piVar3[0xd] = (int)((float)piVar3[0xd] * 0.5 - *(float *)(piVar2[0x4d] + 0x34) * fVar9 * 0.25)
      ;
      FUN_004087a0(pfVar1,piVar3 + 8,piVar3 + 0xe);
      iVar6 = __ftol();
      piVar3[0x5f] = 0;
      if (*piVar3 == DAT_0067ddb0) {
        FUN_00423b30();
      }
      iVar7 = -(int)param_1;
      iVar5 = FUN_004341d0(iVar7,param_1);
      piVar3[0x11] = (int)((float)iVar5 * 0.0033333334);
      iVar5 = FUN_004341d0(iVar7,param_1);
      piVar3[0x12] = (int)((float)iVar5 * 0.0033333334);
      iVar5 = FUN_004341d0(iVar7,param_1);
      piVar3[0x13] = (int)((float)iVar5 * 0.0033333334);
      piVar3[0x60] = DAT_004f7158 + 0xfa;
      FUN_004239f0();
    }
  }
  piVar2[0x5b] = iVar6;
  piVar2[0x66] = piVar3[9];
  return;
}
