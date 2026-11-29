#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00438940(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piStack_254;
  undefined4 *puStack_250;
  undefined4 *puStack_24c;
  int *piStack_248;
  char *pcStack_244;
  undefined4 *puStack_240;
  int *piStack_23c;
  int *piStack_238;
  int *piStack_234;
  undefined4 *puStack_230;
  int *piStack_22c;
  int *piStack_228;
  int *piStack_224;
  undefined4 *puStack_220;
  uint uStack_21c;
  int *piStack_218;
  undefined *puStack_214;
  float fStack_210;
  undefined4 *puStack_20c;
  undefined4 uStack_208;
  byte bStack_1ec;
  byte bStack_1e8;
  byte bStack_16c;
  ushort uStack_166;
  byte bStack_160;
  undefined4 auStack_158 [26];
  byte bStack_f0;
  byte bStack_ec;
  byte bStack_70;
  ushort uStack_6a;
  
  uStack_208 = 0;
  puStack_20c = &DAT_0051839c;
  fStack_210 = (float)DAT_00518388;
  puStack_214 = &DAT_004f7358 + (DAT_004e8744 * 0x10 + DAT_004e8758) * 0x210;
  piStack_218 = DAT_00518398;
  uStack_21c = 0x438982;
  uVar1 = (**(code **)(*DAT_00518398 + 0x20))();
  if (uVar1 != 0) {
    puStack_220 = (undefined4 *)0x438992;
    uStack_21c = uVar1;
    uStack_21c = FUN_00434840();
    puStack_220 = (undefined4 *)(uVar1 & 0x7fff);
    piStack_224 = (int *)s_Create_3D_Device_Error___d___s__T_004644c8;
    piStack_228 = (int *)0x4389a7;
    FUN_004346e0();
    uStack_21c = 0;
    puStack_220 = &DAT_0051839c;
    piStack_224 = (int *)DAT_00518388;
    piStack_228 = (int *)&DAT_004568f0;
    piStack_22c = DAT_00518398;
    puStack_230 = (undefined4 *)0x4389c8;
    iVar2 = (**(code **)(*DAT_00518398 + 0x20))();
    if (iVar2 != 0) {
      uStack_21c = 0;
      puStack_220 = &DAT_0051839c;
      piStack_224 = (int *)DAT_00518388;
      piStack_228 = (int *)&DAT_004568e0;
      piStack_22c = DAT_00518398;
      puStack_230 = (undefined4 *)0x4389ea;
      uVar1 = (**(code **)(*DAT_00518398 + 0x20))();
      if (uVar1 != 0) {
        puStack_220 = (undefined4 *)0x4389f6;
        uStack_21c = uVar1;
        uStack_21c = FUN_00434840();
        puStack_220 = (undefined4 *)(uVar1 & 0x7fff);
        piStack_224 = (int *)s_Create_3D_Device_Error___d___s__004644a8;
        piStack_228 = (int *)0x438a0b;
        FUN_004346e0();
        return 3;
      }
      DAT_00518374 = 0;
    }
  }
  uStack_21c = 0;
  puStack_220 = &DAT_005183a0;
  piStack_224 = DAT_00518398;
  fStack_210 = (float)DAT_004e8730 / (float)DAT_004e872c;
  piStack_228 = (int *)0x438a48;
  piStack_228 = (int *)(**(code **)(*DAT_00518398 + 0x18))();
  if (piStack_228 != (int *)0x0) {
    piStack_22c = (int *)0x438a52;
    piStack_228 = (int *)FUN_00434840();
    piStack_22c = (int *)s_Create_Viewport_Error___s_0046448c;
    puStack_230 = (undefined4 *)0x438a60;
    FUN_004346e0();
    return 5;
  }
  piStack_228 = DAT_005183a0;
  piStack_22c = DAT_0051839c;
  puStack_230 = (undefined4 *)0x438a83;
  puStack_230 = (undefined4 *)(**(code **)(*DAT_0051839c + 0x14))();
  iVar2 = DAT_004e872c;
  if (puStack_230 != (undefined4 *)0x0) {
    piStack_234 = (int *)0x438a8d;
    puStack_230 = (undefined4 *)FUN_00434840();
    piStack_234 = (int *)s_Add_Viewport_Error___s_00464474;
    piStack_238 = (int *)0x438a9b;
    FUN_004346e0();
    return 6;
  }
  puVar4 = &DAT_004f70d0;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  _DAT_004f70f0 = (float)piStack_224 + (float)piStack_224;
  DAT_004f70d4 = 0;
  _DAT_004f70d8 = 0;
  DAT_004f70e0 = DAT_004e8730;
  DAT_004f70dc = iVar2;
  puStack_230 = &DAT_004f70d0;
  piStack_234 = DAT_005183a0;
  DAT_004f70d0 = 0x2c;
  _DAT_004f70e4 = -1.0;
  _DAT_004f70e8 = piStack_224;
  _DAT_004f70ec = 2.0;
  _DAT_004f70f4 = 0.0;
  _DAT_004f70f8 = 1.0;
  piStack_238 = (int *)0x438b32;
  piStack_238 = (int *)(**(code **)(*DAT_005183a0 + 0x44))();
  if (piStack_238 != (int *)0x0) {
    piStack_23c = (int *)0x438b3c;
    piStack_238 = (int *)FUN_00434840();
    piStack_23c = (int *)s_Set_Viewport_Error___s_00464070;
    puStack_240 = (undefined4 *)0x438b4a;
    FUN_004346e0();
    return 7;
  }
  piStack_238 = DAT_005183a0;
  piStack_23c = DAT_0051839c;
  puStack_240 = (undefined4 *)0x438b6d;
  puStack_240 = (undefined4 *)(**(code **)(*DAT_0051839c + 0x30))();
  if (puStack_240 != (undefined4 *)0x0) {
    pcStack_244 = (char *)0x438b77;
    puStack_240 = (undefined4 *)FUN_00434840();
    pcStack_244 = s_Set_Current_Viewport_Error___s_00464454;
    piStack_248 = (int *)0x438b85;
    FUN_004346e0();
    return 8;
  }
  puStack_240 = (undefined4 *)0x0;
  pcStack_244 = &DAT_004ecf20;
  piStack_248 = (int *)&DAT_004ec8a0;
  puStack_24c = &DAT_004f7328;
  puStack_250 = &DAT_004f7160;
  _DAT_004f7104 = 0;
  _DAT_004f7108 = 0;
  _DAT_004f710c = 0;
  _DAT_004f7110 = 0;
  _DAT_004f7118 = 0;
  _DAT_004f711c = 0;
  _DAT_004f7120 = 0;
  _DAT_004f7124 = 0;
  _DAT_004f712c = 0;
  _DAT_004f713c = 0x3f800000;
  DAT_004f7328 = 0;
  DAT_004f732c = 0;
  DAT_004f7330 = 0xc2c80000;
  _DAT_004ec8a0 = 0;
  _DAT_004ec8a4 = 0;
  _DAT_004ec8a8 = 0;
  _DAT_004ecf20 = 0;
  _DAT_004ecf24 = 0x3f800000;
  _DAT_004ecf28 = 0;
  DAT_00518380 = 0;
  piStack_234 = (int *)(_DAT_004f70f8 - _DAT_004f70f4);
  _DAT_004f7100 = 2.0 / _DAT_004f70ec;
  _DAT_004f7114 = 2.0 / _DAT_004f70f0;
  _DAT_004f7128 = 1.0 / (float)piStack_234;
  _DAT_004f7130 = -1.0 - (_DAT_004f70e4 / _DAT_004f70ec + _DAT_004f70e4 / _DAT_004f70ec);
  _DAT_004f7134 =
       1.0 - ((float)_DAT_004f70e8 / _DAT_004f70f0 + (float)_DAT_004f70e8 / _DAT_004f70f0);
  _DAT_004f7138 = -(_DAT_004f70f4 / (float)piStack_234);
  piStack_254 = (int *)0x438d27;
  FUN_0043bce0();
  puStack_240 = (undefined4 *)(DAT_00461f64 * _DAT_00461f60 * 0.0055555557);
  pcStack_244 = (char *)DAT_00461f6c;
  piStack_248 = (int *)DAT_00461f68;
  puStack_24c = (undefined4 *)&DAT_004ecae0;
  puStack_250 = (undefined4 *)0x438d56;
  FUN_0043c070();
  _DAT_004f728c = 0x3f800000;
  puStack_240 = &DAT_004f7250;
  pcStack_244 = (char *)0x1;
  piStack_248 = DAT_0051839c;
  DAT_004f7278 = 0x3f800000;
  DAT_004f7264 = 0x3f800000;
  DAT_004f7250 = 0x3f800000;
  _DAT_004f7288 = 0;
  _DAT_004f7284 = 0;
  _DAT_004f7280 = 0;
  _DAT_004f727c = 0;
  DAT_004f7274 = 0;
  DAT_004f7270 = 0;
  _DAT_004f726c = 0;
  DAT_004f7268 = 0;
  DAT_004f7260 = 0;
  _DAT_004f725c = 0;
  DAT_004f7258 = 0;
  DAT_004f7254 = 0;
  puStack_24c = (undefined4 *)0x438e0f;
  (**(code **)(*DAT_0051839c + 100))();
  puStack_24c = &DAT_004f7160;
  puStack_250 = (undefined4 *)0x2;
  piStack_254 = DAT_0051839c;
  (**(code **)(*DAT_0051839c + 100))();
  uVar1 = 0;
  (**(code **)(*DAT_0051839c + 100))(DAT_0051839c,3,&DAT_004ecae0);
  FUN_0043c4a0(2,0);
  FUN_0043c4a0(3,1);
  FUN_0043c4a0(4,1);
  FUN_0043c4a0(7,1);
  FUN_0043c4a0(0xe,1);
  FUN_0043c4a0(0x1e,0);
  FUN_0043c4a0(8,3);
  FUN_0043c4a0(9,2);
  FUN_0043c4a0(0xb,1);
  FUN_0043c4a0(0x29,1);
  if (DAT_00518374 == 0) {
    FUN_0043c4a0(0x11,1);
    FUN_0043c4a0(0x12,1);
  }
  else {
    FUN_0043c4a0(0x12,2);
    FUN_0043c4a0(0x11,2);
    (**(code **)(*DAT_0051839c + 0xa0))(DAT_0051839c,0,0x11,2);
    (**(code **)(*DAT_0051839c + 0xa0))(DAT_0051839c,0,0x10,2);
  }
  FUN_0043c4a0(0x16,3);
  FUN_0043c4a0(0x1a,0);
  FUN_0043c4a0(0x1d,0);
  FUN_0043c4a0(0x1f,0);
  piStack_254 = (int *)0xfc;
  auStack_158[0] = 0xfc;
  (**(code **)(*DAT_0051839c + 0xc))(DAT_0051839c,&piStack_254,auStack_158);
  if (DAT_00518374 == 0) {
    if ((1 < uStack_6a) && ((bStack_70 & 8) != 0)) {
      _DAT_005183bc = 1;
    }
    if (((bStack_ec & 4) != 0) && ((bStack_f0 & 1) != 0)) {
      _DAT_005183c0 = 1;
    }
    if (((bStack_ec & 0x20) == 0) || ((bStack_f0 & 0x10) == 0)) goto LAB_00439022;
  }
  else {
    if (1 < uStack_166) {
      if ((bStack_16c & 8) == 0) {
        FUN_004346e0(s_Can_t_handle_Multi_Texture_00464438);
      }
      else {
        _DAT_005183bc = 1;
      }
    }
    if ((bStack_1e8 & 4) != 0) {
      if ((bStack_1ec & 1) == 0) {
        FUN_004346e0(s_Can_t_handle_Color_blending_00464418);
      }
      else {
        _DAT_005183c0 = 1;
      }
    }
    if ((bStack_1e8 & 0x20) == 0) goto LAB_00439022;
    if ((bStack_1ec & 0x10) == 0) {
      FUN_004346e0(s_Can_t_handle_Alpha_blending_004643f8);
      goto LAB_00439022;
    }
  }
  _DAT_005183c4 = 1;
LAB_00439022:
  if (DAT_00518374 == 0) {
    if ((bStack_160 & 0x20) == 0) {
      FUN_004346e0(s_No_line_caps__defaulting_to_GDI_004643d4);
      return 0;
    }
  }
  else if ((uVar1 & 0x20) == 0) {
    FUN_004346e0(s_No_line_caps__defaulting_to_GDI_004643d4);
    return 0;
  }
  DAT_00518378 = 1;
  return 0;
}
