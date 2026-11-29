#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004018a0(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  float10 fVar5;
  
  iVar2 = *(int *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_1 + 0x214);
  *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_1 + 0x21c);
  fVar1 = *(float *)(param_1 + 0x154) + *(float *)(iVar2 + 0x10);
  *(float *)(param_1 + 0x21c) = fVar1;
  if (*(float *)(DAT_005518e4 + 0x10) < fVar1) {
    *(float *)(param_1 + 0x21c) = fVar1 - *(float *)(DAT_005518e4 + 0x10);
  }
  if (*(float *)(param_1 + 0x21c) - *(float *)(DAT_005518e4 + 0x10) * -0.9 <
      *(float *)(param_1 + 0x220)) {
    FUN_004015f0(param_1);
  }
  if (*(float *)(param_1 + 0x220) <
      *(float *)(param_1 + 0x21c) - *(float *)(DAT_005518e4 + 0x10) * 0.9) {
    FUN_004015c0(param_1);
  }
  fVar3 = *(float *)(DAT_005518e4 + 0x10) - *(float *)(param_1 + 0x21c);
  *(float *)(param_1 + 0x224) = fVar3;
  uVar4 = *(uint *)(param_1 + 0x19c) & 0xfffffff7;
  fVar1 = *(float *)((&DAT_005505d0)[DAT_0052a5e8] + 0x10);
  *(uint *)(param_1 + 0x19c) = uVar4;
  *(float *)(param_1 + 0x214) = (float)(*(int *)(param_1 + 0x228) + 1) * fVar1 - fVar3;
  if (*(float *)(param_1 + 0x218) <= *(float *)(param_1 + 0x214)) {
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    if (((DAT_0052cba0 / 2 <= *(int *)(param_1 + 0x16c)) || (*(float *)(param_1 + 0x158) <= -108.0))
       || (108.0 <= *(float *)(param_1 + 0x15c))) {
      if (*(int *)(param_1 + 0x5c) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x60) = *(undefined4 *)(param_1 + 0x60);
        if (*(int *)(param_1 + 0x60) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
        }
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      goto LAB_00401ac5;
    }
    if ((*(int *)(param_1 + 0x5c) != 0) || (DAT_00490afc != 0)) goto LAB_00401ac5;
    *(int *)(param_1 + 0x60) = DAT_0067d540;
  }
  else {
    *(uint *)(param_1 + 0x19c) = uVar4 | 8;
    if (*(int *)(param_1 + 0x1a0) == 0) {
      *(int *)(param_1 + 0x1a0) = DAT_004f7158 + 3000;
    }
    else if ((*(int *)(param_1 + 0x1a0) < DAT_004f7158) && (1.296e+07 < *(float *)(param_1 + 0x1ac))
            ) {
      *(float *)(*(int *)(param_1 + 0x128) + 0x24) =
           *(float *)(*(int *)(param_1 + 0x128) + 0x24) - -3.1415927;
      *(undefined4 *)(param_1 + 0x1a0) = 0;
    }
    if ((*(int *)(param_1 + 0x5c) != 0) || (DAT_00490afc != 0)) goto LAB_00401ac5;
    *(int *)(param_1 + 0x60) = DAT_0067d540;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    *(int *)(*(int *)(param_1 + 0x60) + 0x5c) = param_1;
  }
  *(undefined **)(param_1 + 0x5c) = &DAT_0067d4e0;
  DAT_0067d540 = param_1;
LAB_00401ac5:
  *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_1 + 0x1dc);
  *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_1 + 0x1e4);
  *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(param_1 + 0x1ec);
  if (*(int *)(iVar2 + 0x5c) != 0) {
    fVar5 = (float10)FUN_00403f20(param_1,*(int *)(iVar2 + 0x5c));
    *(float *)(param_1 + 0x1d4) = (float)fVar5;
  }
  if (*(int *)(iVar2 + 0x60) != 0) {
    fVar5 = (float10)FUN_00403f20(param_1,*(int *)(iVar2 + 0x60));
    *(float *)(param_1 + 0x1dc) = (float)fVar5;
  }
  if (*(int *)(iVar2 + 100) != 0) {
    fVar5 = (float10)FUN_00403f20(param_1,*(int *)(iVar2 + 100));
    *(float *)(param_1 + 0x1e4) = (float)fVar5;
  }
  if (*(int *)(iVar2 + 0x68) != 0) {
    fVar5 = (float10)FUN_00403f20(param_1,*(int *)(iVar2 + 0x68));
    *(float *)(param_1 + 0x1ec) = (float)fVar5;
  }
  if (*(float *)(param_1 + 0x1e0) < *(float *)(param_1 + 0x1dc)) {
    *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + 1;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  if (0.0 < *(float *)(param_1 + 0x158)) {
    *(undefined4 *)(param_1 + 100) = 2;
  }
  if (*(float *)(param_1 + 0x15c) < 0.0) {
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) | 4;
  }
  return 0;
}
