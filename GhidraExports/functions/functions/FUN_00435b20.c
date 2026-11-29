#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00435b20(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = DAT_005183a0;
  _DAT_004e873c = (float)param_3 / (float)param_4;
  DAT_004e872c = param_3;
  DAT_004e8730 = param_4;
  _DAT_004e8734 = param_3 + param_1;
  _DAT_004e8738 = param_4 + param_2;
  DAT_004e8724 = param_1;
  DAT_004e8728 = param_2;
  _DAT_004e8740 = 0x3f800000;
  if (DAT_005183a0 == (int *)0x0) {
    return 1;
  }
  _DAT_004f70e8 = (float)param_4 / (float)param_3;
  iVar2 = *DAT_005183a0;
  puVar5 = &DAT_004f70d0;
  for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  DAT_004f70d0 = 0x2c;
  DAT_004f70d4 = param_1;
  _DAT_004f70d8 = param_2;
  DAT_004f70dc = param_3;
  DAT_004f70e0 = param_4;
  _DAT_004f70e4 = -1.0;
  _DAT_004f70ec = 2.0;
  _DAT_004f70f4 = 0.0;
  _DAT_004f70f8 = 1.0;
  _DAT_004f70f0 = _DAT_004f70e8 + _DAT_004f70e8;
  iVar2 = (**(code **)(iVar2 + 0x44))(piVar1,&DAT_004f70d0);
  if (iVar2 != 0) {
    uVar3 = FUN_00434840();
    FUN_004346e0(s_Set_Viewport_Error___s_00464070,uVar3);
    return 2;
  }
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
  _DAT_004f7128 = 1.0 / (_DAT_004f70f8 - _DAT_004f70f4);
  _DAT_004f7114 = 2.0 / _DAT_004f70f0;
  _DAT_004f7100 = 2.0 / _DAT_004f70ec;
  _DAT_004f7138 = -(_DAT_004f70f4 / (_DAT_004f70f8 - _DAT_004f70f4));
  _DAT_004f7134 = 1.0 - (_DAT_004f70e8 / _DAT_004f70f0 + _DAT_004f70e8 / _DAT_004f70f0);
  _DAT_004f7130 = -1.0 - (_DAT_004f70e4 / _DAT_004f70ec + _DAT_004f70e4 / _DAT_004f70ec);
  FUN_00434540(s_Clip_Matrix___f__f__f__f__f__f_00464050,(double)_DAT_004f7100,(double)_DAT_004f7114
               ,(double)_DAT_004f7128,(double)_DAT_004f7130,(double)_DAT_004f7134,
               (double)_DAT_004f7138);
  return 0;
}
