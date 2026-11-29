#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00431170(float param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6,int *param_7,int *param_8,undefined4 *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar7 = param_2;
  local_18 = -1;
  iVar1 = *(int *)((int)param_1 + 0x28);
  local_1c = -6.336e+07;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x5c + DAT_0052a5e4 * 4)) {
    iVar2 = *(int *)(*(int *)(iVar1 + 0x48) + 8);
    local_c = *pfVar7 - *(float *)(iVar2 + 0x40);
    local_8 = pfVar7[1] - *(float *)(iVar2 + 0x44);
    local_4 = pfVar7[2] - *(float *)(iVar2 + 0x48);
    iVar6 = (iVar1 - *(int *)(*(int *)(iVar1 + 0x48) + 0xc)) / 0x6c;
    iVar3 = *(int *)(*(int *)(iVar2 + 4) + 0x18);
    fVar4 = local_c - *(float *)(iVar3 + 0x10 + iVar6 * 0x134);
    fVar5 = local_4 - *(float *)(iVar3 + 0x18 + iVar6 * 0x134);
    if ((((fVar5 * fVar5 + fVar4 * fVar4 <=
           *(float *)(&DAT_004616f8 + DAT_00551bec * 0x10) *
           *(float *)(&DAT_004616f8 + DAT_00551bec * 0x10)) &&
         (pfVar8 = (float *)FUN_00431020(iVar3 + iVar6 * 0x134,iVar1,&local_c,&param_1),
         -1 < (int)pfVar8)) && (param_1 <= 0.0)) && (local_1c < param_1)) {
      local_1c = param_1 - 2.0;
      param_2 = pfVar8;
      local_18 = iVar6;
      local_14 = iVar1;
      local_10 = iVar2;
    }
  }
  if (-1 < local_18) {
    *param_8 = local_14;
    *param_7 = local_10;
    *param_9 = param_2;
    fVar9 = (float10)fpatan((float10)*(float *)(local_14 + 4 + (int)param_2 * 0xc),
                            (float10)*(float *)(local_14 + ((int)param_2 + 1) * 0xc));
    *param_3 = (float)fVar9;
    *param_6 = local_1c;
    *param_4 = -(local_1c * *(float *)(local_14 + 4 + (int)param_2 * 0xc));
    *param_5 = -(local_1c * *(float *)(local_14 + ((int)param_2 + 1) * 0xc));
  }
  return;
}
