#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00407280(int param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float local_c;
  float local_8;
  float local_4;
  
  bVar8 = (*(uint *)(param_1 + 0x19c) & 0x20) != 0;
  if ((*(uint *)(param_1 + 0x19c) & 0x10) != 0) {
    bVar8 = !bVar8;
  }
  fVar4 = 0.0;
  if (param_2 < 0.0) {
    bVar8 = !bVar8;
  }
  if (bVar8) {
    iVar6 = *(int *)(param_1 + 0x160) + -2;
    if (iVar6 < 0) {
      iVar6 = iVar6 + *(short *)(DAT_0052cba4 + 4);
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x160) + 2;
    if (*(short *)(DAT_0052cba4 + 4) <= iVar6) {
      iVar6 = iVar6 - *(short *)(DAT_0052cba4 + 4);
    }
  }
  iVar1 = *(int *)(param_1 + 0x128);
  iVar6 = DAT_005518e4 + iVar6 * 0x84;
  if (*(int *)(iVar1 + 0x6d0) == 0) {
    fVar4 = *(float *)(iVar1 + 0x698) * 700.0;
  }
  fVar4 = fVar4 + *(float *)(param_1 + 0x1b4);
  iVar2 = *(int *)(param_1 + 0x134);
  *(float *)(param_1 + 0x1b4) = fVar4;
  fVar5 = *(float *)(iVar2 + 0x58) + *(float *)(iVar2 + 0x50);
  if (fVar4 <= fVar5) {
    fVar5 = *(float *)(iVar2 + 0x54) + *(float *)(iVar2 + 0x50);
    if (fVar4 < fVar5) {
      *(float *)(param_1 + 0x1b4) = fVar5;
    }
  }
  else {
    *(float *)(param_1 + 0x1b4) = fVar5;
  }
  pfVar3 = *(float **)(iVar6 + 8);
  local_c = (*(float *)(iVar6 + 0x2c) * param_3 +
             *(float *)(iVar6 + 0x44) * *(float *)(param_1 + 0x1b4) + *pfVar3) -
            *(float *)(param_1 + 0x180);
  local_8 = (*(float *)(iVar6 + 0x30) * param_3 +
             *(float *)(iVar6 + 0x48) * *(float *)(param_1 + 0x1b4) + pfVar3[1]) -
            *(float *)(param_1 + 0x184);
  local_4 = (*(float *)(iVar6 + 0x34) * param_3 +
             *(float *)(iVar6 + 0x4c) * *(float *)(param_1 + 0x1b4) + pfVar3[2]) -
            *(float *)(param_1 + 0x188);
  FUN_0043b580(&local_c,0x3f800000);
  if ((*(byte *)(param_1 + 0x144) & 2) != 0) {
    fVar9 = (float10)fpatan((float10)local_c,(float10)local_4);
    if (*(int *)(param_1 + 0x1b0) < 10) {
      fVar9 = (float10)FUN_0041ff00(*(undefined4 *)(param_1 + 0x1bc),0xb - *(int *)(param_1 + 0x1b0)
                                    ,(float)fVar9);
      *(float *)(param_1 + 0x1bc) = (float)fVar9;
      *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
    }
    else {
      *(float *)(param_1 + 0x1bc) = (float)fVar9;
    }
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x1bc);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x1bc);
  }
  *(float *)(iVar1 + 0x40) = param_2;
  uVar7 = __ftol();
  *(undefined4 *)(param_1 + 0x16c) = uVar7;
  fVar9 = extraout_ST0;
  if (extraout_ST0 < (float10)0.0) {
    fVar9 = -extraout_ST0;
  }
  *(float *)(iVar1 + 8) = (float)((float10)local_c * fVar9 + (float10)*(float *)(iVar1 + 8));
  *(float *)(iVar1 + 0xc) = (float)((float10)local_8 * fVar9 + (float10)*(float *)(iVar1 + 0xc));
  *(undefined4 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x68) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(float *)(iVar1 + 0x10) = (float)((float10)local_4 * fVar9 + (float10)*(float *)(iVar1 + 0x10));
  FUN_00408670((undefined4 *)(iVar1 + 0x38),iVar1 + 0x20,iVar1 + 0x2c);
  FUN_00427180(iVar1);
  *(undefined4 *)(iVar1 + 0x6e8) = *(undefined4 *)(iVar1 + 0x6e4);
  *(undefined4 *)(iVar1 + 0x404) = 0;
  *(undefined4 *)(iVar1 + 0x244) = 0;
  *(undefined4 *)(iVar1 + 0x4e4) = 0;
  *(undefined4 *)(iVar1 + 0x324) = 0;
  return;
}
