#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_004069d0(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x3c) == param_1) {
    FUN_004068c0(param_1,param_2);
    return 0;
  }
  if (*(int *)(param_2 + 0x4c) == param_1) {
    FUN_004064f0(param_1,param_2);
    return 0;
  }
  if (*(float *)(param_1 + 0x158) <= *(float *)(param_2 + 0x158)) {
    if (_DAT_004582ec - -96.0 < *(float *)(param_2 + 0x15c)) {
      FUN_004068c0(param_1,param_2);
      return 0;
    }
    if (*(float *)(param_2 + 0x158) < 96.0 - _DAT_004582ec) {
      FUN_004064f0(param_1,param_2);
      return 0;
    }
  }
  else {
    if (*(float *)(param_2 + 0x158) < 96.0 - _DAT_004582ec) {
      FUN_004064f0(param_1,param_2);
      return 0;
    }
    if (_DAT_004582ec - -96.0 < *(float *)(param_2 + 0x15c)) {
      FUN_004068c0(param_1,param_2);
      return 0;
    }
  }
  *(int *)(param_1 + 0x34) = param_2;
  *(char **)(param_1 + 0x74) = s_PassInit__Failure_0045850c;
  FUN_004057b0(param_1,*(int *)(param_2 + 0x16c) + -2);
  FUN_00405010(param_1,0);
  return 0;
}
