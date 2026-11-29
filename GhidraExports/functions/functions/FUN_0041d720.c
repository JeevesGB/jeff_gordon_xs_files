#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_0041d720(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_8c;
  float local_88;
  float local_84;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (DAT_0045f9b8 != 0) {
    iVar2 = *(int *)(param_1 + 0x20) * DAT_0052c8f4 - *(int *)(param_3 + 0x20);
    iVar1 = *(int *)(param_1 + 0x40) * iVar2;
    iVar3 = ((int)(iVar1 + (iVar1 >> 0x1f & 0xfffU)) >> 0xc) + (uint)*(byte *)(param_3 + 0x25) +
            *(int *)(param_1 + 0x54);
    local_8c = *(float *)(param_3 + 8);
    local_84 = *(float *)(param_3 + 0x10);
    iVar1 = *(int *)(param_1 + 0x48) * iVar2;
    local_88 = (float)(((int)(iVar1 + (iVar1 >> 0x1f & 0xfffU)) >> 0xc) + *(int *)(param_1 + 0x58))
               + *(float *)(param_3 + 0xc);
    if (iVar3 < 1) {
      return 1;
    }
    iVar1 = *(int *)(param_1 + 100) +
            ((int)((uint)*(byte *)(param_3 + 0x24) + iVar2) % *(int *)(param_1 + 0x60)) * 0x48;
    FUN_00436990(iVar1);
    DAT_004f7258 = DAT_004f7180;
    DAT_004f7250 = DAT_004f7160;
    DAT_004f7254 = DAT_004f7170;
    DAT_004f7268 = DAT_004f7184;
    DAT_004f7260 = DAT_004f7164;
    DAT_004f7264 = DAT_004f7174;
    DAT_004f7278 = DAT_004f7188;
    DAT_004f7270 = DAT_004f7168;
    DAT_004f7274 = DAT_004f7178;
    _DAT_004f7280 = *(float *)(param_2 + 8) + local_8c;
    _DAT_004f7284 = *(float *)(param_2 + 0xc) + local_88;
    _DAT_004f7288 = *(float *)(param_2 + 0x10) + local_84;
    (**(code **)(*DAT_0051839c + 100))(DAT_0051839c,1,&DAT_004f7250);
    local_8c = (float)-*(int *)(iVar1 + 8);
    local_84 = 0.0;
    uStack_74 = 0;
    local_88 = (float)-*(int *)(iVar1 + 0xc);
    uStack_70 = 0x3f800000;
    fStack_6c = (float)-*(int *)(iVar1 + 8);
    fStack_68 = (float)*(int *)(iVar1 + 0xc);
    uStack_64 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    fStack_4c = (float)*(int *)(iVar1 + 8);
    fStack_48 = (float)*(int *)(iVar1 + 0xc);
    uStack_44 = 0;
    uStack_34 = 0x3f800000;
    uStack_30 = 0;
    fStack_2c = (float)*(int *)(iVar1 + 8);
    uStack_24 = 0;
    fStack_28 = (float)-*(int *)(iVar1 + 0xc);
    uStack_14 = 0x3f800000;
    uStack_10 = 0x3f800000;
    uStack_18 = 0;
    uStack_7c = ((iVar3 * DAT_0045f9b8) / 0xff) * 0x1000000 | 0x808080;
    uStack_38 = 0;
    uStack_58 = 0;
    uStack_78 = 0;
    uStack_5c = uStack_7c;
    uStack_3c = uStack_7c;
    uStack_1c = uStack_7c;
    FUN_0043c720(&local_8c);
    FUN_00439990(0);
  }
  return 0;
}
