#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0041c710(void)

{
  int iVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [24];
  undefined1 local_40 [56];
  undefined4 *puStack_8;
  
  fVar9 = 1.4013e-45;
  piVar8 = DAT_0051839c;
  (**(code **)(*DAT_0051839c + 0x68))(DAT_0051839c,1,local_40);
  fStack_74 = 0.0;
  iVar1 = DAT_004e8450 + DAT_0052c8f4;
  fStack_c8 = 0.0;
  fStack_c4 = 0.0;
  if (puStack_8[0xf] == 0) {
    puStack_8[0xf] = 2;
  }
  iVar2 = puStack_8[0xf];
  fVar7 = (float)(iVar2 / 2);
  if (iVar1 % iVar2 < (int)fVar7) {
    fStack_b0 = (float)puStack_8[10];
    fStack_c0 = (float)puStack_8[8] + (float)puStack_8[9];
    fVar11 = -(float)puStack_8[8] + (float)puStack_8[9];
    uStack_b4 = puStack_8[0xb];
    if (fVar7 == 0.0) goto LAB_0041c8ce;
    fVar3 = (float)(int)fVar7;
    fStack_c4 = ((float)puStack_8[0xe] - (float)puStack_8[0xb]) / fVar3;
    fVar10 = (float)(iVar1 % (int)fVar7);
    fStack_74 = (((float)puStack_8[0xc] - (float)puStack_8[9]) / fVar3) * fVar10;
    fStack_c8 = (((float)puStack_8[0xd] - (float)puStack_8[10]) / fVar3) * fVar10;
  }
  else {
    fStack_b0 = (float)puStack_8[0xd];
    fStack_c0 = (float)puStack_8[8] + (float)puStack_8[0xc];
    fVar11 = -(float)puStack_8[8] + (float)puStack_8[0xc];
    uStack_b4 = puStack_8[0xe];
    if (iVar2 / 2 == 0) goto LAB_0041c8ce;
    fVar3 = (float)(int)fVar7;
    fVar10 = (float)(iVar1 % (int)fVar7);
    fStack_c4 = -(((float)puStack_8[0xe] - (float)puStack_8[0xb]) / fVar3);
    fStack_74 = -(((float)puStack_8[0xc] - (float)puStack_8[9]) / fVar3) * fVar10;
    fStack_c8 = -(((float)puStack_8[0xd] - (float)puStack_8[10]) / fVar3) * fVar10;
  }
  fVar7 = (float)(iVar1 % (int)fVar7);
  fStack_c4 = fStack_c4 * fVar10;
LAB_0041c8ce:
  fVar3 = fStack_b0;
  DAT_004f7250 = DAT_004f7160;
  DAT_004f7254 = DAT_004f7170;
  DAT_004f7258 = DAT_004f7180;
  DAT_004f7260 = DAT_004f7164;
  DAT_004f7264 = DAT_004f7174;
  DAT_004f7268 = DAT_004f7184;
  DAT_004f7270 = DAT_004f7168;
  DAT_004f7274 = DAT_004f7178;
  DAT_004f7278 = DAT_004f7188;
  _DAT_004f7280 = *puStack_8;
  _DAT_004f7284 = puStack_8[1];
  _DAT_004f7288 = puStack_8[2];
  uStack_b8 = uStack_b4;
  (**(code **)(*DAT_0051839c + 100))(DAT_0051839c,1,&DAT_004f7250);
  fStack_98 = (float)piVar8 + fVar7;
  fStack_94 = fStack_74 + fVar3;
  fStack_90 = fVar11 + fStack_c0;
  uStack_b8 = 0;
  uStack_b4 = 0;
  fStack_78 = (float)piVar8 + fVar9;
  fStack_b0 = 0.0;
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_80 = 0;
  fStack_74 = fStack_74 + fStack_c8;
  fStack_70 = fVar11 + fStack_c4;
  uStack_7c = 0x3f800000;
  uStack_60 = 0x3f800000;
  uStack_5c = 0;
  uVar5 = __ftol();
  uVar4 = (uint)DAT_0045f9b4;
  uVar6 = __ftol();
  uStack_a8 = __ftol();
  uStack_a8 = ((uVar5 | uVar4 << 8) << 8 | uVar6) << 8 | uStack_a8;
  iStack_88 = DAT_004e844c << 0x18;
  uStack_64 = 0;
  uStack_84 = 0;
  uStack_a4 = 0;
  iStack_68 = iStack_88;
  FUN_00439990(0);
  FUN_004395c0(0);
  FUN_0043c570(&uStack_b8,3);
  (**(code **)(*DAT_0051839c + 100))(DAT_0051839c,1,auStack_58);
  return;
}
