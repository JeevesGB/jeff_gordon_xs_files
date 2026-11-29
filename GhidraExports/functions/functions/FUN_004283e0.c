#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004283e0(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float local_14;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar4 = (int)param_1;
  iVar5 = DAT_00460f58;
  if (*(int *)((int)param_1 + 0xa00) == 0) {
    iVar5 = 1;
  }
  pfVar1 = (float *)((int)param_1 + 0x38);
  *(float *)((int)param_1 + 0x170) = *pfVar1;
  *(undefined4 *)((int)param_1 + 0x174) = *(undefined4 *)((int)param_1 + 0x3c);
  *(undefined4 *)((int)param_1 + 0x178) = *(undefined4 *)((int)param_1 + 0x40);
  if (*(int *)((int)param_1 + 0xa00) == 0) {
    param_1 = ((*(float *)((int)param_1 + 0x2f0) -
               (*(float *)((int)param_1 + 0x4b0) + *(float *)((int)param_1 + 0x3d0)) * -4.0) +
              *(float *)((int)param_1 + 0x210)) * 0.1;
  }
  else if (**(int **)((int)param_1 + 4) == DAT_0052cbb0) {
    param_1 = DAT_00460f68;
  }
  else {
    param_1 = DAT_00460f60;
  }
  fVar2 = *pfVar1;
  if (*pfVar1 < 0.0) {
    fVar2 = -fVar2;
  }
  local_14 = 1.0;
  if (*pfVar1 <= 0.0) {
    local_14 = -1.0;
  }
  fVar6 = (float10)FUN_00408f20(*(float *)(iVar4 + 0x72c) / *(float *)(iVar4 + 0xb0));
  fVar6 = fVar6 * (float10)param_1;
  if ((float10)fVar2 < fVar6) {
    fVar6 = (float10)fVar2;
  }
  *pfVar1 = (float)((float10)*pfVar1 - fVar6 * (float10)local_14);
  FUN_00408670(pfVar1,iVar4 + 0x20,&local_c);
  *(undefined4 *)(iVar4 + 0x2c) = local_c;
  *(undefined4 *)(iVar4 + 0x30) = local_8;
  param_1 = *(float *)(iVar4 + 0x48);
  *(undefined4 *)(iVar4 + 0x34) = local_4;
  if (*(float *)(iVar4 + 0x48) < 0.0) {
    param_1 = -param_1;
  }
  if (*(float *)(iVar4 + 0x740) < param_1) {
    param_1 = *(float *)(iVar4 + 0x740);
  }
  fVar6 = (float10)FUN_004471a0((*(float *)(iVar4 + 0x4c0) + *(float *)(iVar4 + 0x3e0)) * 0.5,
                                iVar4 + 0x894,*(undefined4 *)(iVar4 + 0x8d4));
  if (*(int *)(iVar4 + 0xa00) != 0) {
    if (**(int **)(iVar4 + 4) == DAT_0052cbb0) {
      fVar6 = (float10)_DAT_00460f6c;
    }
    else {
      fVar6 = (float10)_DAT_00460f64;
    }
  }
  *(float *)(iVar4 + 0x9f8) =
       (float)((fVar6 * (float10)param_1 +
               (float10)*(float *)(iVar4 + 0x9f8) * (float10)(iVar5 + -1)) / (float10)iVar5);
  param_1 = *(float *)(iVar4 + 0x48);
  if (*(float *)(iVar4 + 0x48) < 0.0) {
    param_1 = -param_1;
  }
  if (*(float *)(iVar4 + 0x740) < param_1) {
    param_1 = *(float *)(iVar4 + 0x740);
  }
  fVar6 = (float10)FUN_004471a0((*(float *)(iVar4 + 0x300) + *(float *)(iVar4 + 0x220)) * 0.5,
                                iVar4 + 0x7c8,*(undefined4 *)(iVar4 + 0x808));
  if (*(int *)(iVar4 + 0xa00) != 0) {
    if (**(int **)(iVar4 + 4) == DAT_0052cbb0) {
      fVar6 = (float10)_DAT_00460f6c;
    }
    else {
      fVar6 = (float10)_DAT_00460f64;
    }
  }
  fVar6 = (fVar6 * (float10)param_1 + (float10)*(float *)(iVar4 + 0x9fc) * (float10)(iVar5 + -1)) /
          (float10)iVar5;
  fVar7 = fVar6 + (float10)*(float *)(iVar4 + 0x9f8);
  *(float *)(iVar4 + 0x9fc) = (float)fVar6;
  fVar2 = (float)fVar7;
  if ((float10)0.0 < fVar7) {
    fVar3 = *(float *)(iVar4 + 0x48);
    if (*(float *)(iVar4 + 0x48) < 0.0) {
      fVar3 = -fVar3;
    }
    if (fVar2 < fVar3) {
      if (0.0 <= *(float *)(iVar4 + 0x48)) {
        if (*(float *)(iVar4 + 0x48) <= 0.0) goto LAB_004286f9;
        fVar2 = *(float *)(iVar4 + 0x48) - fVar2;
      }
      else {
        fVar2 = fVar2 + *(float *)(iVar4 + 0x48);
      }
      *(float *)(iVar4 + 0x48) = fVar2;
    }
    else {
      *(undefined4 *)(iVar4 + 0x48) = 0;
    }
  }
LAB_004286f9:
  if (*(int *)(iVar4 + 0x17c) != 0) {
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined4 *)(iVar4 + 0x4c) = 0;
    *(undefined4 *)(iVar4 + 0x180) = 0;
  }
  return;
}
