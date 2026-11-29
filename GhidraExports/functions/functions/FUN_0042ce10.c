#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4
FUN_0042ce10(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
            undefined4 param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  param_4[0x11] = 0;
  *param_4 = *(int *)(param_3 + 0xc);
  FUN_0042cc50(param_2,param_3 + 0x10,param_5,param_6);
  iVar5 = param_3 + 0x30;
  FUN_0042cc50(param_2,iVar5,param_5,param_6);
  FUN_0042cc50(param_2,param_3 + 0x50,param_5,param_6);
  pfVar1 = (float *)(param_3 + 0x128);
  iVar4 = FUN_0042ccf0(param_3 + 0x10,iVar5,pfVar1,param_4 + 1);
  if (iVar4 != 0) {
    FUN_00434540(s_Terrain_create_error_00461830);
  }
  if (*param_4 == 4) {
    iVar5 = FUN_0042ccf0(iVar5,param_3 + 0x70,pfVar1,param_4 + 4);
    if (iVar5 != 0) {
      FUN_00434540(s_Terrain_create_error_00461830);
    }
    iVar5 = FUN_0042ccf0(param_3 + 0x70,param_3 + 0x50,pfVar1,param_4 + 10);
    if (iVar5 != 0) {
      FUN_00434540(s_Terrain_create_error_00461830);
    }
    FUN_0042cc50(param_2,param_3 + 0x70,param_5,param_6);
  }
  else {
    iVar5 = FUN_0042ccf0(iVar5,param_3 + 0x50,pfVar1,param_4 + 4);
    if (iVar5 != 0) {
      FUN_00434540(s_Terrain_create_error_00461830);
    }
  }
  iVar5 = FUN_0042ccf0(param_3 + 0x50,param_3 + 0x10,pfVar1,param_4 + 7);
  if (iVar5 != 0) {
    FUN_00434540(s_Terrain_create_error_00461830);
  }
  fVar6 = (float10)*(float *)(param_3 + 300);
  fVar2 = *pfVar1;
  fVar3 = *(float *)(param_3 + 0x130);
  if (fVar6 != (float10)0.0) {
    fVar7 = (float10)fpatan((float10)fVar3,fVar6);
    fVar7 = -fVar7;
    param_4[0xd] = (int)(float)-((float10)fVar2 / fVar6);
    param_4[0xe] = (int)(float)fVar7;
    if ((float10)3.1415927 < fVar7) {
      param_4[0xe] = (int)(float)(fVar7 - (float10)6.2831855);
    }
    if ((float)param_4[0xe] < -3.1415927) {
      param_4[0xe] = (int)((float)param_4[0xe] - -6.2831855);
    }
    fVar7 = (float10)fpatan((float10)fVar2,fVar6);
    param_4[0xf] = (int)(float)-((float10)fVar3 / fVar6);
    param_4[0x10] = (int)(float)fVar7;
    if ((float10)3.1415927 < fVar7) {
      param_4[0x10] = (int)(float)(fVar7 - (float10)6.2831855);
    }
    if ((float)param_4[0x10] < -3.1415927) {
      param_4[0x10] = (int)((float)param_4[0x10] - -6.2831855);
    }
    return 0;
  }
  param_4[0xd] = 0;
  param_4[0xe] = 0;
  param_4[0xf] = 0;
  param_4[0x10] = 0;
  return 0;
}
