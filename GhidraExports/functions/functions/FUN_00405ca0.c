#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00405ca0(float param_1)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  fVar2 = param_1;
  iVar6 = *(int *)((int)param_1 + 0x3c);
  bVar1 = true;
  *(undefined **)((int)param_1 + 0x74) = &DAT_0045841c;
  if (iVar6 == 0) {
    *(char **)((int)param_1 + 0x74) = s_L_No_one_to_pass_00458408;
    *(undefined4 *)((int)param_1 + 4) = 0;
    return 0;
  }
  *(float *)(iVar6 + 0x40) = param_1;
  iVar3 = FUN_00403f90(param_1,iVar6,0xc2100000,&param_1);
  *(int *)((int)fVar2 + 0x44) = iVar3;
  *(float *)((int)fVar2 + 0x48) = param_1;
  FUN_00405590(fVar2,iVar6,_DAT_004582ec - -24.0,param_1);
  if (*(int *)((int)fVar2 + 4) != 3) {
    if (*(int *)((int)fVar2 + 0x68) != 0) {
      uVar4 = FUN_004054c0(fVar2);
      *(undefined4 *)((int)fVar2 + 0x1cc) = uVar4;
    }
    if (DAT_004f7158 < *(int *)((int)fVar2 + 0x26c)) {
      *(int *)((int)fVar2 + 0x1cc) = *(int *)(iVar6 + 0x16c) + 6;
    }
    iVar5 = *(int *)(iVar6 + 0x16c) + 0x28;
    if (iVar5 < *(int *)((int)fVar2 + 0x1cc)) {
      *(int *)((int)fVar2 + 0x1cc) = iVar5;
    }
    if ((((-(_DAT_004582ec - -48.0) < *(float *)(iVar6 + 0x158)) &&
         (_DAT_004582ec - -48.0 < *(float *)(iVar6 + 0x15c))) &&
        (_DAT_004582f0 + _DAT_004582f0 < param_1)) && (0x50 < iVar3)) {
      FUN_004068c0(fVar2,iVar6);
      *(char **)((int)fVar2 + 0x74) = s_L_wall_R__004583f8;
      return 0;
    }
    if ((-(_DAT_004582f0 - -96.0) < param_1) &&
       ((param_1 < _DAT_004582f0 + _DAT_004582f0 || (iVar3 < 100)))) {
      bVar1 = false;
    }
    if (bVar1) {
      *(undefined4 *)((int)fVar2 + 4) = 0;
      iVar6 = 0;
      *(undefined4 *)((int)fVar2 + 0x3c) = 0;
      *(undefined4 *)((int)fVar2 + 0x44) = 0;
      *(undefined4 *)((int)fVar2 + 0x48) = 0;
      *(char **)((int)fVar2 + 0x74) = s_L_We_lose_004583ec;
    }
    if (*(float *)((int)fVar2 + 0x1d8) < *(float *)((int)fVar2 + 0x1d4)) {
      iVar5 = FUN_00404090(fVar2,*(undefined4 *)((int)fVar2 + 0x1dc));
      if (iVar5 < iVar3) {
        *(undefined4 *)((int)fVar2 + 4) = 0;
        iVar6 = 0;
        *(undefined4 *)((int)fVar2 + 0x3c) = 0;
        *(undefined4 *)((int)fVar2 + 0x44) = 0;
        *(undefined4 *)((int)fVar2 + 0x48) = 0;
        *(char **)((int)fVar2 + 0x74) = s_L_Corner_We_lose_004583d8;
      }
      else if (iVar6 != 0) {
        FUN_004057b0(iVar6,*(int *)((int)fVar2 + 0x16c) + -5);
        *(undefined4 *)(iVar6 + 0x3c) = 0;
        *(undefined4 *)(iVar6 + 0x4c) = 0;
        *(undefined4 *)(iVar6 + 0x44) = 0;
        *(undefined4 *)(iVar6 + 0x48) = 0;
        *(undefined4 *)(iVar6 + 0x54) = 0;
        *(undefined4 *)(iVar6 + 0x58) = 0;
        *(char **)((int)fVar2 + 0x74) = s_L_Corner_We_win_004583c8;
      }
    }
    if (((*(int *)((int)fVar2 + 100) != 0) && (iVar6 != 0)) && (36.0 < param_1)) {
      FUN_004057b0(fVar2,*(int *)(iVar6 + 0x16c) + -5);
      iVar6 = 0;
      *(undefined4 *)((int)fVar2 + 0x3c) = 0;
      *(undefined4 *)((int)fVar2 + 0x44) = 0;
      *(undefined4 *)((int)fVar2 + 0x48) = 0;
      *(char **)((int)fVar2 + 0x74) = s_L_Wall_Abort_004583b8;
    }
    iVar3 = FUN_004049f0(fVar2);
    if (-1 < iVar3) {
      FUN_004057b0(fVar2,*(undefined4 *)((int)fVar2 + 0x38));
      *(char **)((int)fVar2 + 0x74) = s_L_Slow_004583b0;
      iVar6 = 0;
      *(undefined4 *)((int)fVar2 + 0x3c) = 0;
      *(undefined4 *)((int)fVar2 + 0x44) = 0;
      *(undefined4 *)((int)fVar2 + 0x48) = 0;
    }
    *(undefined4 *)((int)fVar2 + 8) = *(undefined4 *)((int)fVar2 + 0x14c);
    if ((iVar6 != 0) && (iVar3 = FUN_00404740(fVar2,iVar6), iVar3 == 0)) {
      FUN_004057b0(fVar2,*(undefined4 *)(iVar6 + 0x16c));
      *(int *)((int)fVar2 + 0x34) = iVar6;
      *(char **)((int)fVar2 + 0x74) = s_L_A_1_004583a8;
      *(undefined4 *)((int)fVar2 + 0x3c) = 0;
      *(undefined4 *)((int)fVar2 + 0x44) = 0;
      *(undefined4 *)((int)fVar2 + 0x48) = 0;
    }
    return 0;
  }
  *(undefined ***)((int)fVar2 + 0x74) = &PTR_LAB_00458404;
  return 0;
}
