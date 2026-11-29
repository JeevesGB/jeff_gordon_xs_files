#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_0043ea70(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  
  if ((**(uint **)(param_1 + 0xc) & 0x2000) != 0) {
    FUN_0043e4f0(param_1);
    **(uint **)(param_1 + 0xc) = **(uint **)(param_1 + 0xc) & 0xffffdfff;
  }
  if (DAT_0051837c == 0) {
    if ((*(int *)(*(int *)(param_1 + 0xc) + 0x24) != 0) &&
       (iVar4 = FUN_0043e880(param_1), iVar4 == 0)) {
      return param_1;
    }
  }
  else if ((*(int *)(*(int *)(param_1 + 0xc) + 0x24) != 0) &&
          (iVar4 = FUN_00444ba0(param_1), iVar4 == 0)) {
    return param_1;
  }
  iVar4 = 0;
  fVar1 = _DAT_00680be0 * DAT_004f7330 + _DAT_00680bd0 * DAT_004f732c + _DAT_00680bc0 * DAT_004f7328
          + _DAT_00680bf0;
  fVar2 = _DAT_00680be4 * DAT_004f7330 + _DAT_00680bd4 * DAT_004f732c + _DAT_00680bc4 * DAT_004f7328
          + _DAT_00680bf4;
  fVar3 = _DAT_00680be8 * DAT_004f7330 + _DAT_00680bd8 * DAT_004f732c + _DAT_00680bc8 * DAT_004f7328
          + _DAT_00680bf8;
  if (0 < *(int *)(*(int *)(param_1 + 0xc) + 0x14)) {
    pfVar7 = (float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x18) + 0x18);
    do {
      if ((*pfVar7 - fVar3) * pfVar7[0x46] +
          pfVar7[0x44] * (pfVar7[-2] - fVar1) + pfVar7[0x45] * (pfVar7[-1] - fVar2) <= 0.0) {
        FUN_00439990(*(undefined4 *)((int)pfVar7[-4] + *(int *)(param_1 + 0x10) * 4));
        DAT_00680240 = DAT_00680240 + 1;
        DAT_00680ba0 = DAT_00680ba0 + 1;
        iVar5 = (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,4,0x1e2,pfVar7 + -2,pfVar7[-3],8);
        if (iVar5 != 0) {
          uVar6 = FUN_00434840(iVar5);
          FUN_004346e0(s_Render_face_error___s_004652c8,uVar6);
        }
      }
      else {
        _DAT_00680ca4 = _DAT_00680ca4 + 1;
      }
      iVar4 = iVar4 + 1;
      pfVar7 = pfVar7 + 0x4d;
    } while (iVar4 < *(int *)(*(int *)(param_1 + 0xc) + 0x14));
  }
  return param_1;
}
