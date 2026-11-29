#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00436ab0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  float local_8;
  float local_4;
  
  if (DAT_0051837c != 0) {
    return 0;
  }
  FUN_00436990(param_2);
  local_18 = 0x3f7fff58;
  local_38 = 0x3f7fff58;
  local_58 = 0x3f7fff58;
  local_78 = 0x3f7fff58;
  local_80 = (float)*param_1;
  local_5c = (float)param_1[1];
  local_40 = (float)param_1[2];
  local_7c = (float)param_1[3];
  local_14 = 0x3f800000;
  local_70 = *(int *)(param_2 + 0x30) << 0x18 | 0xffffff;
  local_68 = (float)(*param_3 / *(int *)(param_2 + 8));
  local_34 = 0x3f800000;
  local_54 = 0x3f800000;
  local_74 = 0x3f800000;
  local_c = 0;
  local_2c = 0;
  local_4c = 0;
  local_6c = 0;
  local_44 = (float)(param_3[1] / *(int *)(param_2 + 0xc));
  local_28 = (float)(((param_3[2] - *param_3) + 1) / *(int *)(param_2 + 8));
  local_64 = (float)(((param_3[3] - param_3[1]) + 1) / *(int *)(param_2 + 0xc));
  local_60 = local_80;
  local_50 = local_70;
  local_48 = local_68;
  local_3c = local_5c;
  local_30 = local_70;
  local_24 = local_44;
  local_20 = local_40;
  local_1c = local_7c;
  local_10 = local_70;
  local_8 = local_28;
  local_4 = local_64;
  FUN_00444e40(0);
  (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,6,0x1c4,&local_80,4,8);
  FUN_00444e40(1);
  iVar1 = FUN_0043c4a0(0x1b,0);
  if (iVar1 < 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461f94 + 0x24,
                 s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
  }
  return iVar1;
}
