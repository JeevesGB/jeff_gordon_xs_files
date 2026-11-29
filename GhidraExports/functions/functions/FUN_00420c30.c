#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_00420c30(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (param_1 < 0) {
    iVar2 = 0;
    do {
      if (1 << ((byte)iVar2 & 0x1f) == -param_1) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x20);
    FUN_0044ac70(&DAT_004e8570,s_Fire_Button__d_00460254,iVar2 + 1);
    return &DAT_004e8570;
  }
  if (param_1 < 1000) {
    FUN_0044ac70(&DAT_004e8570,s_Key___s__00460248,(&PTR_DAT_0045fb38)[param_1]);
    return &DAT_004e8570;
  }
  if (param_1 < 3000) {
    if (param_1 < 2000) {
      DAT_004e8570 = s_Analog_Joystick_00460224._0_4_;
      _DAT_004e8574 = s_Analog_Joystick_00460224._4_4_;
      _DAT_004e8578 = s_Analog_Joystick_00460224._8_4_;
      _DAT_004e857c = s_Analog_Joystick_00460224._12_4_;
      DAT_004e8580 = s_Analog_Joystick_00460224[0x10];
    }
    else {
      DAT_004e8570 = s_Digital_Joypad_00460238._0_4_;
      _DAT_004e8574 = s_Digital_Joypad_00460238._4_4_;
      _DAT_004e8578 = s_Digital_Joypad_00460238._8_4_;
      _DAT_004e857c = s_Digital_Joypad_00460238._12_4_;
      param_1 = param_1 + -1000;
    }
    switch(param_1) {
    case 1000:
      pcVar5 = &DAT_0046021c;
      break;
    case 0x3e9:
      pcVar5 = s_Y_Axis_00460214;
      break;
    case 0x3ea:
      pcVar5 = s_Z_Axis_0046020c;
      break;
    case 0x3eb:
      pcVar5 = s_X_Angle_Axis_004601fc;
      break;
    case 0x3ec:
      pcVar5 = s_Y_Angle_Axis_004601ec;
      break;
    case 0x3ed:
      pcVar5 = s_Z_Angle_Axis_004601dc;
      break;
    case 0x3ee:
      pcVar5 = s_POV_Hat_004601d4;
      break;
    default:
      goto switchD_00420d23_default;
    }
    uVar3 = 0xffffffff;
    do {
      pcVar7 = pcVar5;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      pcVar7 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar7;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3;
    iVar2 = -1;
    pcVar5 = (char *)&DAT_004e8570;
    do {
      pcVar6 = pcVar5;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar6 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar6;
    } while (cVar1 != '\0');
    pcVar5 = pcVar7 + -uVar3;
    pcVar7 = pcVar6 + -1;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
    return &DAT_004e8570;
  }
  DAT_004e8570 = s_Unknown_004601cc._0_4_;
  _DAT_004e8574 = s_Unknown_004601cc._4_4_;
switchD_00420d23_default:
  return &DAT_004e8570;
}
