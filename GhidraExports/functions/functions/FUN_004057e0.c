#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004057e0(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  
  if (*(int *)(param_1 + 4) != 3) {
    FUN_004057b0(param_1,*(int *)(param_1 + 0x16c) + -0x1e);
    *(char **)(param_1 + 0x74) = s_AInit_004583a0;
  }
  if (*(int *)(param_1 + 100) != 0) {
    FUN_00405010(param_1,0);
    *(undefined4 *)(param_1 + 0x38) = 0x3c;
    *(undefined4 *)(param_1 + 0x1cc) = 0x3c;
    *(undefined **)(param_1 + 0x74) = &DAT_0045839c;
    return;
  }
  *(undefined **)(param_1 + 0x74) = &DAT_00458398;
  *(undefined4 *)(param_1 + 8) = 0;
  iVar2 = FUN_004049f0(param_1);
  if (iVar2 < 0) {
    uVar3 = FUN_00404740(param_1,0);
    *(undefined4 *)(param_1 + 0x68) = uVar3;
  }
  else {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if (*(int *)(param_1 + 0x68) == 0) {
    iVar2 = *(int *)(param_1 + 0x34);
    fVar5 = (float10)FUN_00403ec0(param_1,iVar2);
    fVar1 = (float)fVar5;
    if (*(float *)(iVar2 + 0x14c) <= *(float *)(param_1 + 0x14c)) {
      if ((_DAT_004582ec * 0.5 + *(float *)(iVar2 + 0x14c) < *(float *)(param_1 + 0x14c)) &&
         (iVar4 = FUN_004068c0(param_1,iVar2), iVar4 != 1)) {
        return;
      }
      FUN_004056a0(param_1,iVar2,_DAT_004582ec - -24.0,fVar1);
    }
    else {
      if ((*(float *)(param_1 + 0x14c) <
           *(float *)(*(int *)(param_1 + 0x34) + 0x14c) - _DAT_004582ec * 0.5) &&
         (iVar4 = FUN_004064f0(param_1,iVar2), iVar4 != 1)) {
        return;
      }
      FUN_00405590(param_1,iVar2,_DAT_004582ec - -24.0,fVar1);
    }
    if (-60.0 <= fVar1) {
      iVar4 = *(int *)(iVar2 + 0x16c);
      if (iVar4 + 0xf < *(int *)(param_1 + 0x38)) {
        *(char **)(param_1 + 0x74) = s_A_Big_00458388;
        *(int *)(param_1 + 0x38) = iVar4 + -10;
      }
      else {
        *(char **)(param_1 + 0x74) = s_A_Little_0045837c;
        *(int *)(param_1 + 0x38) = iVar4 + -1;
        if ((*(int *)(iVar2 + 0x34) != 0) && (*(int *)(iVar2 + 0x34) != param_1)) {
          *(int *)(param_1 + 0x38) = *(int *)(iVar2 + 0x38) + -5;
        }
      }
      if (((fVar1 < _DAT_004582f0 - -60.0) && (72.0 < fVar1)) && (0x28 < *(int *)(param_1 + 0x16c)))
      {
        iVar4 = *(int *)(param_1 + 0x128);
        if ((*(float *)(*(int *)(iVar2 + 0x128) + 0x40) < *(float *)(iVar4 + 0x40)) &&
           (*(int *)(iVar4 + 0x6d0) != 0)) {
          *(float *)(iVar4 + 0x38) =
               (*(float *)(*(int *)(iVar2 + 0x128) + 0x38) + *(float *)(iVar4 + 0x38)) * 0.5;
          *(float *)(*(int *)(param_1 + 0x128) + 0x3c) =
               (*(float *)(*(int *)(iVar2 + 0x128) + 0x3c) +
               *(float *)(*(int *)(param_1 + 0x128) + 0x3c)) * 0.5;
          *(float *)(*(int *)(param_1 + 0x128) + 0x40) =
               (*(float *)(*(int *)(iVar2 + 0x128) + 0x40) +
               *(float *)(*(int *)(param_1 + 0x128) + 0x40)) * 0.5;
          *(char **)(param_1 + 0x74) = s_A_PANIC_SPEED_FIX_00458368;
        }
      }
      if (*(int *)(param_1 + 0x38) < 10) {
        *(undefined4 *)(param_1 + 0x38) = 10;
      }
      *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x38);
      return;
    }
    if ((*(int *)(iVar2 + 0x34) != 0) && (*(int *)(iVar2 + 0x34) != param_1)) {
      iVar2 = *(int *)(param_1 + 0x16c) + 10;
      *(int *)(param_1 + 0x38) = iVar2;
      *(int *)(param_1 + 0x1cc) = iVar2;
      return;
    }
    iVar2 = *(int *)(param_1 + 0x16c) + 0x1e;
    *(int *)(param_1 + 0x38) = iVar2;
    *(int *)(param_1 + 0x1cc) = iVar2;
    return;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined **)(param_1 + 0x74) = &DAT_00458390;
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x38);
  return;
}
