#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004298c0(int param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar2 = (float10)FUN_004471a0();
  fVar3 = (float10)FUN_004471a0();
  fVar4 = (float10)FUN_004471a0();
  _DAT_004e8618 = (float)fVar4;
  if (DAT_004e861c != 0) {
    FUN_00434690();
  }
  DAT_004e8620 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x220);
  if (0.0 <= *(float *)(*(int *)(param_1 + 0x128) + 0x208)) {
    FUN_004471a0();
  }
  else {
    FUN_004471a0();
  }
  FUN_004471a0();
  FUN_004471a0();
  DAT_004e8620 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x300);
  if (DAT_004e861c != 0) {
    FUN_00434690();
  }
  if (0.0 <= *(float *)(*(int *)(param_1 + 0x128) + 0x2e8)) {
    FUN_004471a0();
  }
  else {
    FUN_004471a0();
  }
  FUN_004471a0();
  FUN_004471a0();
  DAT_004e8620 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x3e0);
  FUN_004471a0();
  FUN_004471a0();
  if (DAT_004e861c != 0) {
    FUN_00434690();
  }
  DAT_004e8620 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x4c0);
  FUN_004471a0();
  FUN_004471a0();
  if (DAT_004e861c != 0) {
    FUN_00434690();
    FUN_00434690();
    FUN_00434690();
    FUN_00434690(s_RPM___f_Hum_Amt___f_Hum_Freq___f_00461040,
                 (double)*(float *)(*(int *)(param_1 + 0x128) + 0x6e4),(double)(float)fVar2,
                 (double)(float)fVar3);
  }
  if (DAT_004e7a28 == 0) {
    if (DAT_005185d4 == 1) {
      DAT_005185d4 = 2;
      FUN_00449c70();
      DAT_005185d4 = 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x128) + 0x17c) == 0) {
      FUN_00449e50();
      FUN_00449f00(0,0);
      FUN_00449d00();
      if (*(float *)(*(int *)(param_1 + 0x128) + 0x108) <= 20.0) {
        if (0.0 < *(float *)(*(int *)(param_1 + 0x128) + 0x108)) {
          FUN_0044a000();
          _DAT_004e8660 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x108);
        }
      }
      else {
        FUN_004471a0();
        __ftol();
        FUN_0044a000();
        _DAT_004e8660 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x108);
      }
      if (DAT_004e861c == 0) goto LAB_00429f1d;
      FUN_00434690();
    }
    else {
      if (DAT_004e861c != 0) {
        FUN_00434690();
      }
      __ftol();
      FUN_00449e50();
      __ftol();
      uVar1 = __ftol();
      FUN_00449f00(uVar1);
      __ftol();
      FUN_00449d00();
      if (*(float *)(*(int *)(param_1 + 0x128) + 0x108) <= 25.0) {
        if (0.0 < *(float *)(*(int *)(param_1 + 0x128) + 0x108)) {
          FUN_0044a000();
          _DAT_004e8660 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x108);
        }
      }
      else {
        FUN_004471a0();
        __ftol();
        FUN_0044a000();
        _DAT_004e8660 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x108);
      }
    }
  }
  else if (DAT_005185d4 == 0) {
    DAT_005185d4 = 1;
    FUN_00449c60();
  }
  if (DAT_004e861c != 0) {
    FUN_004471a0();
    FUN_00434690();
    if (DAT_004e861c != 0) {
      FUN_00434690(s_InAir___d_00460fd4,*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x17c));
      if (DAT_004e861c != 0) {
        FUN_00434690();
        if (DAT_004e861c != 0) {
          FUN_00434690(s_GOverallForceValue___d_00460fa8,DAT_00467dc8);
        }
      }
    }
  }
LAB_00429f1d:
  *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x108) = 0;
  if (DAT_00460f70 == 0) {
    FUN_00449da0(0,0);
  }
  else {
    __ftol();
    uVar1 = __ftol();
    FUN_00449da0(uVar1);
    if (DAT_004e861c != 0) {
      FUN_00434690();
      return;
    }
  }
  return;
}
