#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00405f80(float param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  
  iVar6 = (int)param_1;
  iVar3 = *(int *)((int)param_1 + 0x10);
  *(char **)((int)param_1 + 0x74) = s_Bump_Him_00458420;
  fVar8 = (float10)FUN_00403ec0(param_1,iVar3);
  fVar1 = (float)fVar8;
  if (fVar8 < (float10)0.0) {
    fVar8 = -fVar8;
  }
  fVar2 = (float)fVar8;
  iVar7 = FUN_004054c0(param_1);
  if ((fVar1 < -240.0) || (*(int *)(iVar3 + 0x16c) < iVar7 + -0x14)) {
    *(undefined4 *)((int)param_1 + 4) = 0;
    *(undefined4 *)((int)param_1 + 0x10) = 0;
    *(undefined4 *)((int)param_1 + 0x18) = 0;
  }
  else {
    fVar5 = _DAT_004582f0 * 0.75;
    iVar4 = *(int *)((int)param_1 + 0x14);
    if (iVar4 == 0) {
      if (fVar1 <= 240.0) {
        param_1 = *(float *)(iVar3 + 0x14c);
      }
      else {
        param_1 = 0.0;
      }
      fVar8 = (float10)FUN_00404b80(iVar6,param_1,0);
      param_1 = (float)fVar8;
      if (*(int *)(iVar6 + 4) != 6) {
        *(undefined4 *)(iVar6 + 0x10) = 0;
        return 0;
      }
      if (6.329664e+07 <= param_1) {
        param_1 = *(float *)(iVar6 + 0x14c);
      }
      FUN_00405010(iVar6,param_1);
      if (fVar1 <= fVar5) {
        *(undefined4 *)(iVar6 + 0x1cc) = *(undefined4 *)(iVar3 + 0x16c);
      }
      else {
        *(int *)(iVar6 + 0x1cc) = *(int *)(iVar3 + 0x16c) + 2;
      }
      if ((360.0 < fVar2) && (*(int *)(iVar6 + 0x1cc) < iVar7)) {
        *(int *)(iVar6 + 0x1cc) = iVar7;
      }
      if (fVar2 < fVar5 - -12.0) {
        *(undefined4 *)(iVar6 + 0x14) = 1;
        *(int *)(iVar6 + 0x18) = DAT_004f7158 + 4000;
        return 0;
      }
    }
    else if (iVar4 == 1) {
      if (fVar1 <= 360.0) {
        param_1 = *(float *)(iVar3 + 0x14c);
      }
      else {
        param_1 = 0.0;
      }
      fVar8 = (float10)FUN_00404b80(iVar6,param_1,0);
      param_1 = (float)fVar8;
      if (*(int *)(iVar6 + 4) != 6) {
        *(undefined4 *)(iVar6 + 0x10) = 0;
        return 0;
      }
      if (6.329664e+07 <= param_1) {
        param_1 = *(float *)(iVar6 + 0x14c);
      }
      FUN_00405010(iVar6,param_1);
      if (fVar1 <= fVar5) {
        *(undefined4 *)(iVar6 + 0x1cc) = *(undefined4 *)(iVar3 + 0x16c);
      }
      else {
        *(int *)(iVar6 + 0x1cc) = *(int *)(iVar3 + 0x16c) + 2;
      }
      if (*(int *)(iVar6 + 0x18) < DAT_004f7158) {
        *(undefined4 *)(iVar6 + 0x14) = 2;
        *(int *)(iVar3 + 0x34) = iVar6;
        FUN_004057b0(iVar3,*(int *)(iVar3 + 0x16c) + -4);
        return 0;
      }
    }
    else if (iVar4 == 2) {
      fVar8 = (float10)FUN_00404b80(param_1,0,0);
      if (*(int *)((int)param_1 + 4) != 6) {
        *(undefined4 *)((int)param_1 + 0x10) = 0;
        return 0;
      }
      fVar1 = (float)fVar8;
      if (6.329664e+07 <= (float)fVar8) {
        fVar1 = *(float *)((int)param_1 + 0x14c);
      }
      param_1 = fVar1;
      FUN_00405010(iVar6,param_1);
      iVar3 = *(int *)(iVar3 + 0x16c) + 2;
      *(int *)(iVar6 + 0x1cc) = iVar3;
      if (iVar3 < iVar7) {
        *(int *)(iVar6 + 0x1cc) = iVar7;
      }
      if (252.0 < fVar2) {
        *(undefined4 *)(iVar6 + 4) = 0;
        *(undefined4 *)(iVar6 + 0x10) = 0;
        *(undefined4 *)(iVar6 + 0x18) = 0;
        return 0;
      }
    }
  }
  return 0;
}
