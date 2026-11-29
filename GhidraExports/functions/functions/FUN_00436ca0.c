#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00436ca0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float *pfStack_98;
  char *pcStack_94;
  int iStack_90;
  float local_80;
  float local_7c;
  undefined4 *local_78;
  float local_74;
  int local_70;
  int local_6c;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  int local_4c;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_18;
  int local_10;
  int local_c;
  
  if (DAT_0051837c != 0) {
    return 0;
  }
  iStack_90 = 0;
  pcStack_94 = (char *)0x436cc1;
  FUN_00439990();
  iStack_90 = 1;
  pcStack_94 = (char *)0x1b;
  pfStack_98 = (float *)0x436ccd;
  iVar1 = FUN_0043c4a0();
  if (iVar1 < 0) {
    pcStack_94 = (char *)0x436cdc;
    iStack_90 = iVar1;
    iStack_90 = FUN_00434840();
    pcStack_94 = s_C__RS_RSGfx_ddwin_cpp_00463f28;
    pfStack_98 = (float *)(DAT_00461f9c + 9);
    FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1);
    return iVar1;
  }
  iStack_90 = 5;
  pcStack_94 = (char *)0x13;
  pfStack_98 = (float *)0x436d11;
  iVar1 = FUN_0043c4a0();
  if (iVar1 < 0) {
    pcStack_94 = (char *)0x436d20;
    iStack_90 = iVar1;
    iStack_90 = FUN_00434840();
    pfStack_98 = (float *)(DAT_00461f9c + 10);
    pcStack_94 = s_C__RS_RSGfx_ddwin_cpp_00463f28;
    FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1);
    return iVar1;
  }
  iStack_90 = 6;
  pcStack_94 = (char *)0x14;
  pfStack_98 = (float *)0x436d55;
  iVar1 = FUN_0043c4a0();
  if (iVar1 < 0) {
    pcStack_94 = (char *)0x436d64;
    iStack_90 = iVar1;
    iStack_90 = FUN_00434840();
    pfStack_98 = (float *)(DAT_00461f9c + 0xb);
    pcStack_94 = s_C__RS_RSGfx_ddwin_cpp_00463f28;
    FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1);
    return iVar1;
  }
  iStack_90 = 0;
  pcStack_94 = (char *)0x7;
  local_18 = 0;
  local_80 = (float)*param_1;
  local_5c = (float)param_1[1];
  local_60 = (float)param_1[2] + local_80;
  local_70 = param_1[4];
  local_7c = (float)param_1[3] + local_5c;
  local_50 = param_1[5];
  local_30 = param_1[6];
  local_10 = param_1[7];
  local_6c = param_1[8];
  local_4c = param_1[9];
  local_2c = param_1[10];
  local_c = param_1[0xb];
  local_38 = 0;
  local_58 = 0.0;
  local_78 = (undefined4 *)0x0;
  local_34 = 0;
  local_54 = 0.0;
  local_74 = 0.0;
  pfStack_98 = (float *)0x436e61;
  local_40 = local_60;
  local_3c = local_7c;
  FUN_0043c4a0();
  pfStack_98 = &local_80;
  iStack_90 = 0x18;
  pcStack_94 = (char *)0x3;
  iVar1 = (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,4,0x1c4);
  if (iVar1 != 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_00434540(s_Box_render_Error___d_00464100,uVar2);
  }
  pfStack_98 = (float *)(float)*param_1;
  local_74 = (float)param_1[1];
  local_58 = (float)param_1[2] + (float)pfStack_98;
  pcStack_94 = (char *)((float)param_1[3] + local_74);
  local_78 = pfStack_98;
  local_54 = local_74;
  iVar1 = (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,4,0x1c4,&pfStack_98,3,0x18);
  if (iVar1 != 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_00434540(s_Box_render_Error___d_00464100,uVar2);
  }
  FUN_0043c4a0(7,1);
  return iVar1;
}
