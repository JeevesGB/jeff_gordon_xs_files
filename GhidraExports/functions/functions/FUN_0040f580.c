#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040f580(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0040f030(param_1,s_FarClip_00459ed8,0x578,s___setup_ini_00459778);
  *(float *)(&DAT_00552000 + param_2 * 4) = (float)iVar1 * 12.0;
  iVar1 = FUN_0040f030(param_1,s_FarClipRatio_00459ec8,100,s___setup_ini_00459778);
  *(float *)(&DAT_00552c20 + param_2 * 4) = (float)iVar1 * 0.01;
  uVar2 = FUN_0040f030(param_1,&DAT_00459ec0,8,s___setup_ini_00459778);
  *(undefined4 *)(&DAT_00552020 + param_2 * 4) = uVar2;
  uVar2 = FUN_0040f030(param_1,s_MaxCars_00459eb8,0x10,s___setup_ini_00459778);
  *(undefined4 *)(&DAT_00552780 + param_2 * 4) = uVar2;
  uVar2 = FUN_0040f030(param_1,s_Bobble_00459eb0,1,s___setup_ini_00459778);
  *(undefined4 *)(&DAT_00551ee0 + param_2 * 4) = uVar2;
  uVar2 = FUN_0040f030(param_1,&DAT_00459eac,1,s___setup_ini_00459778);
  *(undefined4 *)(&DAT_00551fe0 + param_2 * 4) = uVar2;
  uVar2 = FUN_0040f030(param_1,s_Color0_00459ea4,1,s___setup_ini_00459778);
  *(undefined4 *)(&DAT_00552300 + param_2 * 4) = uVar2;
  uVar2 = FUN_0040f030(param_1,s_Interlace_00459e98,1,s___setup_ini_00459778);
  *(undefined4 *)(&DAT_00552940 + param_2 * 4) = uVar2;
  uVar2 = FUN_0040f030(param_1,s_ZBuffer_00459e90,1,s___setup_ini_00459778);
  *(undefined4 *)(&DAT_005520a0 + param_2 * 4) = uVar2;
  uVar2 = FUN_0040f030(param_1,s_Perspective_00459e84,0x23,s___setup_ini_00459778);
  *(undefined4 *)(&DAT_00552320 + param_2 * 4) = uVar2;
  return;
}
