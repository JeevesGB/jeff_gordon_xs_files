#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_004315b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  iVar6 = param_1;
  bVar4 = false;
  iVar2 = *(int *)(param_1 + 4);
  local_18 = 0.0;
  local_14 = 0.0;
  if (DAT_004e85dc != 0) {
    FUN_0042e4b0();
  }
  local_24 = *(undefined4 *)(iVar6 + 8);
  local_28 = *(undefined4 *)(iVar6 + 0xc);
  local_2c = *(undefined4 *)(iVar6 + 0x10);
  local_10 = local_2c;
  local_c = local_24;
  _DAT_004617e8 = FUN_00430440(iVar2,local_24,local_28,local_2c,&param_1,&local_20,&local_1c);
  if (_DAT_004617e8 < 0) {
    iVar3 = *(int *)(iVar6 + 0x684);
    if (iVar3 != 0) {
      iVar7 = iVar6 + iVar3 * 0xc;
      local_24 = *(undefined4 *)(iVar6 + (iVar3 + 0x84) * 0xc);
      local_28 = *(undefined4 *)(iVar7 + 0x634);
      local_2c = *(undefined4 *)(iVar7 + 0x638);
    }
    iVar7 = FUN_00431310(*(undefined4 *)(iVar2 + 0x134),local_24,local_28,local_2c,local_4,&local_18
                         ,&local_14,local_c,local_10,&param_1,&local_20,&local_1c,&local_8);
    iVar3 = *(int *)(iVar6 + 0x684);
    *(int *)(iVar6 + 0x120) = param_1;
    bVar4 = true;
    if ((iVar3 == 0) || (iVar7 == 0)) {
      *(undefined4 *)(iVar3 * 0xe0 + 0x180 + iVar6) = 0;
    }
    else {
      *(int *)(iVar3 * 0xe0 + 0x184 + iVar6) = iVar7;
      *(undefined4 *)(*(int *)(iVar6 + 0x684) * 0xe0 + 0x188 + iVar6) = local_8;
    }
    iVar3 = *(int *)(iVar6 + 0x17c);
  }
  else {
    *(int *)(iVar6 + 0x120) = param_1;
    iVar3 = *(int *)(iVar6 + 0x17c);
  }
  if (iVar3 != 0) {
    *(int *)(iVar6 + 0xc) = param_1;
    *(undefined4 *)(iVar6 + 0x20) = local_20;
    *(undefined4 *)(iVar6 + 0x28) = local_1c;
  }
  if (bVar4) {
    local_18 = local_18 + *(float *)(iVar6 + 8);
    *(float *)(iVar6 + 8) = local_18;
    *(float *)(iVar6 + 0x10) = local_14 + *(float *)(iVar6 + 0x10);
    *(float *)(iVar2 + 0x180) = local_18;
    *(float *)(*(int *)(iVar2 + 0x98) + 0x40) = local_18;
    uVar1 = *(undefined4 *)(iVar6 + 0x10);
    *(undefined4 *)(iVar2 + 0x188) = uVar1;
    *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x48) = uVar1;
  }
  fVar5 = _DAT_004617ec;
  iVar3 = *(int *)(iVar2 + 0x1b8);
  if (0 < iVar3) {
    *(int *)(iVar2 + 0x1b8) = iVar3 + -1;
    fVar5 = fVar5 * (float)(iVar3 + -0x14) * -0.05;
  }
  *(float *)(iVar6 + 500) = fVar5;
  *(float *)(iVar6 + 0x2d4) = fVar5;
  *(float *)(iVar6 + 0x3b4) = fVar5;
  *(float *)(iVar6 + 0x494) = fVar5;
  return 0;
}
