#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_0043c100(float param_1,float param_2,float param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  float10 extraout_ST1;
  undefined4 *unaff_retaddr;
  float local_108;
  undefined1 local_104 [16];
  undefined4 local_f4;
  float *local_f0;
  undefined4 local_ec;
  undefined1 *local_e8;
  undefined4 local_e4;
  undefined1 *local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_c0 [4];
  float local_bc;
  float local_ac;
  float local_9c;
  float local_8c;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_6c;
  undefined1 local_60 [32];
  undefined1 local_40 [60];
  undefined4 *puStack_4;
  
  if (DAT_0051837c != 0) {
    FUN_0043bae0(local_40,&DAT_004f7160,&DAT_004f7250);
    FUN_0043bae0(local_c0,&DAT_004ecae0,local_40);
    local_108 = param_3 * local_9c + param_2 * local_ac + param_1 * local_bc + local_8c;
    iVar1 = __ftol((float)DAT_004e872c * 0.5);
    *param_4 = iVar1 + DAT_004e8724;
    iVar1 = __ftol();
    *param_5 = iVar1 + DAT_004e8728;
    return extraout_ST1;
  }
  local_80 = param_1;
  local_f0 = &local_80;
  local_78 = param_3;
  local_e0 = local_104;
  local_ec = 0x20;
  local_e4 = 0x20;
  local_7c = param_2;
  local_e8 = local_60;
  local_f4 = 0x34;
  local_dc = 0x3f;
  local_d8 = 0;
  local_d4 = 0;
  iVar1 = 1;
  (**(code **)(*DAT_005183a0 + 0x18))(DAT_005183a0,1,&local_f4,1,&local_108);
  if (iVar1 != 0) {
    return (float10)0.0;
  }
  uVar2 = __ftol();
  *puStack_4 = uVar2;
  uVar2 = __ftol();
  *unaff_retaddr = uVar2;
  return (float10)fStack_6c;
}
