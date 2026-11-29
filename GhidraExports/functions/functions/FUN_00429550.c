#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00429550(int *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_14;
  int local_10;
  float local_c;
  int local_8;
  int local_4;
  
  piVar6 = param_1;
  bVar5 = false;
  local_14 = -1;
  pfVar1 = (float *)(param_1 + 0xb);
  local_c = *pfVar1;
  local_8 = param_1[0xc];
  local_4 = param_1[0xd];
  iVar7 = FUN_004294f0(param_1,&local_14,&param_1);
  if (iVar7 != 0) {
    bVar5 = true;
    do {
      FUN_00429200(piVar6,param_1,&local_c);
      iVar7 = FUN_004294f0(piVar6,&local_14,&param_1);
    } while (iVar7 != 0);
  }
  if (bVar5) {
    if ((piVar6[0x5f] == 0) || ((*(uint *)(piVar6[1] + 0x144) & 1) != 0)) {
      FUN_0040c9f0(piVar6,param_1,pfVar1,pfVar1);
      piVar6[0x42] = 0x41f00000;
      local_10 = *(int *)(piVar6[1] + 0x16c);
      if (local_10 < 0x4b) {
        local_10 = 0x4b;
      }
      iVar7 = local_10;
      if (piVar6[0x5f] != 0) {
        piVar6[0x5f] = 0;
        if (*piVar6 == DAT_0067ddb0) {
          FUN_00423b30();
        }
        iVar8 = piVar6[1];
        fVar4 = (float)local_10;
        fVar2 = (float)piVar6[0xc];
        fVar3 = (float)piVar6[0xd];
        *pfVar1 = *pfVar1 * 0.5 - *(float *)(*(int *)(iVar8 + 0x134) + 0x2c) * fVar4 * 0.25;
        piVar6[0xc] = (int)(fVar2 * 0.5 - *(float *)(*(int *)(iVar8 + 0x134) + 0x30) * fVar4 * 0.25)
        ;
        piVar6[0xd] = (int)(fVar3 * 0.5 - *(float *)(*(int *)(iVar8 + 0x134) + 0x34) * fVar4 * 0.25)
        ;
      }
      iVar8 = -iVar7;
      local_10 = FUN_004341d0(iVar8,iVar7);
      piVar6[0x11] = (int)((float)local_10 * 0.0033333334);
      local_10 = FUN_004341d0(iVar8,iVar7);
      piVar6[0x12] = (int)((float)local_10 * 0.0033333334);
      local_10 = FUN_004341d0(iVar8,iVar7);
      piVar6[0x13] = (int)((float)local_10 * 0.0033333334);
    }
    else if ((*(uint *)(piVar6[1] + 0x144) & 10) == 0) {
      FUN_00425930(piVar6,param_1);
      FUN_004087a0(pfVar1,piVar6 + 8,piVar6 + 0xe);
      FUN_0042e020(*(undefined4 *)(piVar6[1] + 0x140));
      FUN_00425c50(piVar6);
      FUN_0040c9f0(piVar6,param_1,pfVar1,pfVar1);
    }
    else {
      FUN_0040c9f0(piVar6,param_1,pfVar1,pfVar1);
      piVar6[0x42] = 0x41f00000;
    }
    if (-1 < local_14) {
      fVar2 = (float)piVar6[0x253] * (float)piVar6[0x42];
      if ((DAT_0055238c != 0) && (piVar6[0x1b4] == 0)) {
        fVar2 = 0.0;
      }
      fVar3 = fVar2 + (float)piVar6[local_14 * 5 + 0x146];
      if (255.0 <= fVar3) {
        fVar3 = 255.0;
      }
      piVar6[local_14 * 5 + 0x146] = (int)fVar3;
      fVar3 = (float)piVar6[*(int *)(&DAT_00460f10 + local_14 * 4) * 5 + 0x146] - fVar2 * -0.6666667
      ;
      if (256.0 <= fVar3) {
        fVar3 = 256.0;
      }
      piVar6[*(int *)(&DAT_00460f10 + local_14 * 4) * 5 + 0x146] = (int)fVar3;
      fVar2 = (float)piVar6[*(int *)(&DAT_00460f30 + local_14 * 4) * 5 + 0x146] - fVar2 * -0.6666667
      ;
      if (256.0 <= fVar2) {
        fVar2 = 256.0;
      }
      piVar6[*(int *)(&DAT_00460f30 + local_14 * 4) * 5 + 0x146] = (int)fVar2;
      piVar6[local_14 * 5 + 0x147] = DAT_004f7158;
      piVar6[*(int *)(&DAT_00460f10 + local_14 * 4) * 5 + 0x147] = DAT_004f7158;
      piVar6[*(int *)(&DAT_00460f30 + local_14 * 4) * 5 + 0x147] = DAT_004f7158;
    }
    if (*piVar6 == DAT_0067ddb0) {
      FUN_00425bd0((float)piVar6[0x42] * 30.0);
    }
  }
  return;
}
