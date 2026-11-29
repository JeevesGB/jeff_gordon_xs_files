#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_0041dd00(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint uStack_5c;
  undefined4 uStack_58;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  uint uStack_3c;
  undefined4 uStack_38;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  uint uStack_1c;
  undefined4 uStack_18;
  
  iVar5 = *(int *)(param_1 + 0x20) * DAT_0052c8f4 - *(int *)(param_3 + 0x20);
  if (DAT_00551bd0 != 0) {
    return 0;
  }
  *(float *)(param_3 + 8) = *(float *)(param_3 + 0x14) + *(float *)(param_3 + 8);
  *(float *)(param_3 + 0xc) = *(float *)(param_3 + 0x18) + *(float *)(param_3 + 0xc);
  *(float *)(param_3 + 0x10) = *(float *)(param_3 + 0x1c) + *(float *)(param_3 + 0x10);
  local_6c = *(float *)(param_3 + 8);
  local_68 = *(undefined4 *)(param_3 + 0xc);
  DAT_004f7250 = DAT_004f7160;
  DAT_004f7254 = DAT_004f7170;
  DAT_004f7258 = DAT_004f7180;
  DAT_004f7260 = DAT_004f7164;
  DAT_004f7264 = DAT_004f7174;
  local_64 = *(undefined4 *)(param_3 + 0x10);
  DAT_004f7268 = DAT_004f7184;
  DAT_004f7270 = DAT_004f7168;
  DAT_004f7274 = DAT_004f7178;
  DAT_004f7278 = DAT_004f7188;
  _DAT_004f7280 = *(undefined4 *)(param_2 + 8);
  _DAT_004f7284 = *(undefined4 *)(param_2 + 0xc);
  _DAT_004f7288 = *(undefined4 *)(param_2 + 0x10);
  (**(code **)(*DAT_0051839c + 100))(DAT_0051839c,1,&DAT_004f7250);
  iVar4 = *(int *)(param_1 + 0x44);
  iVar3 = FUN_00434110(iVar4);
  fStack_4c = (float)(iVar3 - iVar4 / 2) + fStack_78;
  iVar4 = FUN_00434110(iVar4);
  fStack_48 = (float)(iVar4 - *(int *)(param_1 + 0x44) / 2) + fStack_74;
  iVar3 = FUN_00434110(*(undefined4 *)(param_1 + 0x48));
  iVar4 = *(int *)(param_1 + 0x44);
  fStack_44 = (float)(iVar3 - *(int *)(param_1 + 0x48) / 2) + fStack_70;
  iVar3 = FUN_00434110(iVar4);
  fStack_2c = (float)(iVar3 - iVar4 / 2) + fStack_78;
  iVar4 = FUN_00434110(iVar4);
  fStack_28 = (float)(iVar4 - *(int *)(param_1 + 0x44) / 2) + fStack_74;
  iVar4 = FUN_00434110(*(undefined4 *)(param_1 + 0x48));
  fStack_24 = (float)(iVar4 - *(int *)(param_1 + 0x48) / 2) + fStack_70;
  iVar4 = iVar5;
  if (iVar5 <= *(int *)(param_1 + 0x30)) {
    iVar4 = *(int *)(param_1 + 0x30);
  }
  uVar1 = *(uint *)(param_1 + 0x54);
  uVar2 = *(uint *)(param_1 + 0x58);
  uStack_5c = (((int)(char)((char)((int)(((uVar2 >> 0x10 & 0xff) - ((int)uVar1 >> 0x10 & 0xffU)) *
                                        iVar5) / iVar4) + (char)(uVar1 >> 0x10)) | 0xffffff00U) << 8
              | (int)(char)((char)((int)(((uVar2 >> 8 & 0xff) - ((int)uVar1 >> 8 & 0xffU)) * iVar5)
                                  / iVar4) + (char)(uVar1 >> 8))) << 8 |
              (int)(char)((char)((int)(((uVar2 & 0xff) - (uVar1 & 0xff)) * iVar5) / iVar4) +
                         *(char *)(param_1 + 0x54));
  uStack_18 = 0;
  uStack_38 = 0;
  uStack_58 = 0;
  uStack_3c = uStack_5c;
  uStack_1c = uStack_5c;
  FUN_00439990(0);
  FUN_0043c570(&local_6c,3);
  return 0;
}
