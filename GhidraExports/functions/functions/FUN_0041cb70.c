#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0041cb70(float *param_1)

{
  float *pfVar1;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 uStack_158;
  undefined1 *puStack_154;
  float afStack_138 [56];
  undefined1 auStack_58 [24];
  undefined1 local_40 [64];
  
  if ((((uint)param_1[7] & 8) == 0) &&
     (2.304e+07 <
      (param_1[2] - DAT_004f7330) * (param_1[2] - DAT_004f7330) +
      (param_1[1] - DAT_004f732c) * (param_1[1] - DAT_004f732c) +
      (*param_1 - DAT_004f7328) * (*param_1 - DAT_004f7328))) {
    return;
  }
  puStack_154 = local_40;
  uStack_158 = 1;
  (**(code **)(*DAT_0051839c + 0x68))(DAT_0051839c);
  DAT_004f7250 = DAT_004f7160;
  DAT_004f7254 = DAT_004f7170;
  DAT_004f7258 = DAT_004f7180;
  DAT_004f7260 = DAT_004f7164;
  DAT_004f7264 = DAT_004f7174;
  DAT_004f7268 = DAT_004f7184;
  DAT_004f7270 = DAT_004f7168;
  DAT_004f7274 = DAT_004f7178;
  DAT_004f7278 = DAT_004f7188;
  _DAT_004f7280 = *param_1;
  _DAT_004f7284 = param_1[1];
  _DAT_004f7288 = param_1[2];
  (**(code **)(*DAT_0051839c + 100))(DAT_0051839c,1);
  uStack_158 = 0;
  puStack_154 = (undefined1 *)0x0;
  __ftol();
  __ftol();
  __ftol();
  fVar3 = (float10)0.5235988;
  uVar2 = 0;
  pfVar1 = afStack_138 + 1;
  do {
    fVar4 = (float10)fsin(fVar3);
    fVar5 = (float10)fcos(fVar3);
    pfVar1[-1] = (float)(fVar4 * (float10)7.296012e-39);
    *pfVar1 = (float)(fVar5 * (float10)7.296012e-39);
    pfVar1[1] = 0.0;
    if ((uVar2 & 1) == 0) {
      pfVar1[5] = 1.0;
      pfVar1[6] = 0.0;
    }
    else {
      pfVar1[5] = 0.0;
      pfVar1[6] = 1.0;
    }
    fVar3 = fVar3 - (float10)-1.0471976;
    pfVar1[3] = (float)(DAT_004e844c << 0x18);
    pfVar1[4] = 0.0;
    uVar2 = uVar2 + 1;
    pfVar1 = pfVar1 + 8;
  } while ((int)uVar2 < 7);
  FUN_00436990(&DAT_00551920);
  FUN_0043c610(&uStack_158,8);
  (**(code **)(*DAT_0051839c + 100))(DAT_0051839c,1,auStack_58);
  return;
}
