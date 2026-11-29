#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00406ae0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined **)(param_1 + 0x74) = &DAT_0045856c;
  FUN_00405010(param_1,0);
  uVar1 = FUN_004054c0(param_1);
  *(undefined4 *)(param_1 + 0x1cc) = uVar1;
  iVar2 = FUN_00404ac0(param_1,_DAT_004582f0 - -60.0);
  if (((iVar2 < 0) || (*(int *)(&DAT_0052cbc4 + iVar2 * 0x358) == 6)) ||
     (*(int *)(&DAT_0052cbd0 + iVar2 * 0x358) == param_1)) {
    iVar2 = FUN_004049f0(param_1);
    if (iVar2 < 0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      iVar2 = FUN_00404740(param_1,0);
      *(int *)(param_1 + 0x68) = iVar2;
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x34);
        *(char **)(param_1 + 0x74) = s_D__No_cl_00458550;
      }
      else {
        *(char **)(param_1 + 0x74) = s_D__CL_00458548;
        iVar2 = 0;
      }
    }
    else {
      FUN_004057b0(param_1,*(undefined4 *)(param_1 + 0x38));
      iVar2 = *(int *)(param_1 + 0x34);
      *(char **)(param_1 + 0x74) = s_D_Slow_A_0045855c;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x34);
    if ((*(int *)(iVar2 + 0x34) == 0) && (*(int *)(iVar2 + 0x16c) < 0x33)) {
      iVar2 = 0x32;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x16c) + -0x1e;
    }
    FUN_004057b0(param_1,iVar2);
    iVar2 = *(int *)(param_1 + 0x34);
    *(undefined **)(param_1 + 0x74) = &DAT_00458568;
  }
  if (((iVar2 != 0) && (*(int *)(iVar2 + 4) != 6)) &&
     ((*(int *)(iVar2 + 0x10) != param_1 && (*(int *)(iVar2 + 0x6c) == 1)))) {
    FUN_004069d0(param_1,iVar2);
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    return;
  }
  if (-12.0 <= *(float *)(*(int *)(param_1 + 0x134) + 0x18)) {
    if ((12.0 < *(float *)(*(int *)(param_1 + 0x134) + 0x18)) && (*(int *)(param_1 + 0x50) != 0)) {
      FUN_004064f0(param_1,*(int *)(param_1 + 0x50));
      *(char **)(param_1 + 0x74) = s_D__Duke_Left_Init_00458520;
    }
  }
  else if (*(int *)(param_1 + 0x40) != 0) {
    FUN_004068c0(param_1,*(int *)(param_1 + 0x40));
    *(char **)(param_1 + 0x74) = s_D__Duke_Right_Init_00458534;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}
