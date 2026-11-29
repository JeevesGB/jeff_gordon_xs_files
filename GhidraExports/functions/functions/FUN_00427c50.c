#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00427c50(float param_1,float param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float local_c;
  float local_8;
  float local_4;
  
  iVar6 = (int)param_2;
  iVar5 = (int)param_1;
  iVar7 = DAT_00460f58;
  if (*(int *)((int)param_1 + 0xa00) == 0) {
    iVar7 = 1;
  }
  if ((param_2 == 0.0) || (param_2 == 1.4013e-45)) {
    fVar2 = *(float *)((int)param_1 + 0x748 + *(int *)((int)param_1 + 0x890) * 8);
    local_c = *(float *)((int)param_1 + 0x748 + *(int *)((int)param_1 + 0x890) * 8);
    local_4 = local_c;
    if (local_c < fVar2) goto LAB_00427ce3;
  }
  else {
    fVar2 = *(float *)((int)param_1 + 0x80c + *(int *)((int)param_1 + 0x890) * 8);
    local_4 = *(float *)((int)param_1 + 0x84c + *(int *)((int)param_1 + 0x890) * 8);
    local_c = local_4;
    if (local_4 < fVar2) {
LAB_00427ce3:
      local_c = fVar2;
    }
  }
  iVar1 = (int)param_2 * 0xe0 + 0x18c + (int)param_1;
  fVar3 = *(float *)(iVar1 + 0x7c);
  if (*(float *)((int)param_2 * 0xe0 + 0x208 + (int)param_1) < 0.0) {
    fVar3 = -fVar3;
  }
  fVar4 = *(float *)(iVar1 + 0x80);
  if (*(float *)(iVar1 + 0x80) < 0.0) {
    fVar4 = -fVar4;
  }
  if (DAT_004e8658 != 0) {
    local_8 = SQRT(*(float *)(iVar1 + 0x90) * *(float *)(iVar1 + 0x90) +
                   *(float *)(iVar1 + 0x8c) * *(float *)(iVar1 + 0x8c));
  }
  if (fVar4 * fVar4 + fVar3 * fVar3 <= *(float *)(iVar1 + 0x78) * *(float *)(iVar1 + 0x78)) {
    *(undefined4 *)(iVar1 + 0x8c) = 0;
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    if (*(int *)((int)param_1 + 0xa00) == 0) {
      fVar2 = (*(float *)(iVar1 + 0x88) * (float)(iVar7 + -1) - -1.0) / (float)iVar7;
      *(float *)(iVar1 + 0x84) =
           (*(float *)(iVar1 + 0x84) * (float)(iVar7 + -1) - -1.0) / (float)iVar7;
    }
    else {
      *(float *)(iVar1 + 0x84) =
           (*(float *)(iVar1 + 0x84) * (float)(iVar7 + -1) + DAT_00460f60) / (float)iVar7;
      fVar2 = (*(float *)(iVar1 + 0x88) * (float)(iVar7 + -1) + DAT_00460f60) / (float)iVar7;
    }
    *(float *)(iVar1 + 0x88) = fVar2;
  }
  else {
    param_1 = (fVar3 - *(float *)(iVar1 + 0x78)) / *(float *)(iVar1 + 0x78);
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
    param_2 = (fVar4 - *(float *)(iVar1 + 0x78)) / *(float *)(iVar1 + 0x78);
    *(float *)(iVar1 + 0x8c) = param_1;
    if (param_2 < 0.0) {
      param_2 = 0.0;
    }
    *(float *)(iVar1 + 0x90) = param_2;
    if ((fVar2 <= param_1) || (local_4 <= param_2)) {
      *(float *)(iVar1 + 0x94) = local_c;
    }
    else {
      *(float *)(iVar1 + 0x94) = SQRT(param_2 * param_2 + param_1 * param_1);
    }
  }
  if (0.0 < *(float *)(iVar1 + 0x94)) {
    param_1 = DAT_00460f60;
    if ((iVar6 == 0) || (iVar6 == 1)) {
      if (*(int *)(iVar5 + 0xa00) == 0) {
        fVar8 = (float10)FUN_004471a0();
        param_1 = (float)fVar8;
        fVar8 = (float10)FUN_004471a0();
        param_2 = (float)fVar8;
      }
      else if (**(int **)(iVar5 + 4) == DAT_0052cbb0) {
        param_2 = DAT_00460f68;
        param_1 = DAT_00460f68;
      }
      else {
        param_2 = DAT_00460f60;
      }
      fVar2 = (float)(iVar7 + -1);
    }
    else if (*(int *)(iVar5 + 0xa00) == 0) {
      fVar8 = (float10)FUN_004471a0();
      param_1 = (float)fVar8;
      fVar8 = (float10)FUN_004471a0();
      param_2 = (float)fVar8;
      fVar2 = (float)(iVar7 + -1);
    }
    else if (**(int **)(iVar5 + 4) == DAT_0052cbb0) {
      param_2 = DAT_00460f68;
      fVar2 = (float)(iVar7 + -1);
      param_1 = DAT_00460f68;
    }
    else {
      param_2 = DAT_00460f60;
      fVar2 = (float)(iVar7 + -1);
    }
    *(float *)(iVar1 + 0x84) = (*(float *)(iVar1 + 0x84) * fVar2 + param_1) / (float)iVar7;
    *(float *)(iVar1 + 0x88) = (*(float *)(iVar1 + 0x88) * fVar2 + param_2) / (float)iVar7;
  }
  if (*(int *)(iVar5 + 0x6d0) != 0) {
    fVar2 = *(float *)(iVar5 + 0x964) * *(float *)(iVar1 + 0x84);
    *(float *)(iVar1 + 0x84) = fVar2;
    if (1.0 < fVar2) {
      *(undefined4 *)(iVar1 + 0x84) = 0x3f800000;
    }
    fVar2 = *(float *)(iVar1 + 0x88) * *(float *)(iVar5 + 0x964);
    *(float *)(iVar1 + 0x88) = fVar2;
    if (1.0 < fVar2) {
      *(undefined4 *)(iVar1 + 0x88) = 0x3f800000;
    }
    if (*(int *)(iVar5 + 0x6d0) != 0) goto LAB_00428170;
  }
  if (DAT_004e8658 != 0) {
    if (_DAT_004e8654 < local_8) {
      _DAT_004e8654 = local_8;
    }
    FUN_00434630(0x50,iVar6 * 10,s__d__5_2f__5_2f_00460f84,iVar6,(double)local_8,
                 (double)_DAT_004e8654);
    iVar6 = FUN_00436690();
    if (iVar6 != 0) {
      _DAT_004e8654 = 0.0;
    }
  }
LAB_00428170:
  if (*(int *)(iVar5 + 0xa00) == 0) {
    if (local_c <= *(float *)(iVar1 + 0x94)) {
      *(undefined4 *)(iVar5 + 0xa00) = 1;
      fVar8 = (float10)FUN_004082d0();
      *(float *)(iVar5 + 0xa04) = (float)fVar8;
      *(float *)(iVar5 + 0xa04) = (float)((float10)_DAT_00460f5c * fVar8);
    }
  }
  else {
    fVar8 = (float10)FUN_004082d0();
    if (fVar8 < (float10)*(float *)(iVar5 + 0xa04)) {
      *(undefined4 *)(iVar5 + 0xa00) = 0;
    }
  }
  *(undefined4 *)(iVar1 + 0xb8) = *(undefined4 *)(iVar1 + 0x94);
  iVar5 = *(int *)(*(int *)(iVar5 + 4) + 0x1b8);
  if (0 < iVar5) {
    *(undefined4 *)(iVar1 + 0xb8) = 0;
    fVar2 = (float)(iVar5 + -0x14);
    *(float *)(iVar1 + 0x94) = 1.0 - (*(float *)(iVar1 + 0x94) - 1.0) * fVar2 * 0.05;
    *(float *)(iVar1 + 0x84) = *(float *)(iVar1 + 0x84) * fVar2 * -0.05;
    *(float *)(iVar1 + 0x88) = *(float *)(iVar1 + 0x88) * fVar2 * -0.05;
  }
  return;
}
