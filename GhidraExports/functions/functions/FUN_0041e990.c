#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0041e990(void)

{
  int iVar1;
  undefined4 local_108 [2];
  undefined1 local_100 [256];
  
  DAT_00461f58 = 0xffffffff;
  FUN_00437e30(2);
  FUN_0041e2d0(s_Start_0045ff9c);
  FUN_004338f0();
  FUN_004350a0();
  FUN_004363a0();
  if ((DAT_004e871c < 0x280) && (DAT_004e85bc == 0)) {
    DAT_004e85bc = 1;
    DAT_0052cb50 = 0x140;
    FUN_0040f200(s_Setup_0045a124,s_RaceDisplayW_0045a0ec,0x140,s___setup_ini_00459778);
    DAT_0052cb4c = 0xf0;
    FUN_0040f200(s_Setup_0045a124,s_RaceDisplayH_0045a0dc,0xf0,s___setup_ini_00459778);
  }
  if (DAT_0051837c != 0) {
    iVar1 = FUN_0040f030(s_SetupSoftware_0045ff8c,s_FarClip_00459ed8,0x578,s___setup_ini_00459778);
    DAT_00461f6c = (float)iVar1 * 12.0;
    iVar1 = FUN_0040f030(s_SetupSoftware_0045ff8c,s_FarClipRatio_00459ec8,100,s___setup_ini_00459778
                        );
    _DAT_00461f70 = (float)iVar1 * 0.01;
  }
  FUN_00437ee0();
  FUN_004135f0();
  if (DAT_004ec84c != 2) {
    FUN_0041e2d0(s_Loading_Default_Values_0045ff74);
    FUN_0042ab50();
    FUN_0041e2d0(s_Loading_Art_0045ff64);
    FUN_00410010();
    FUN_0041e2d0(s_QSound_0045ff5c);
    FUN_004224f0();
    FUN_0041e2d0(s_Loading_Sounds_0045ff4c);
    FUN_004222f0();
    if (DAT_004ec84c == 2) {
      FUN_00422590();
      FUN_00410270();
      return 0;
    }
    FUN_004363a0();
    _DAT_0052a5f0 = DAT_0052cbb0;
    _DAT_0052cb48 = 2;
    _DAT_005518ec = 0;
    _DAT_005518f0 = 0;
    _DAT_005518f8 = 0;
    _DAT_0052c8f8 = 0x20;
    _DAT_0052c90c = 0x80;
    _DAT_0052c904 = 0;
    _DAT_005505e8 = 0x80;
    _DAT_005505ec = 0x20;
    _DAT_005505f8 = 0;
    FUN_00440e80(0,0x20,0x80,0,0x80,0x20);
    FUN_0040cd40();
    FUN_0042c260();
    FUN_00449810(1);
    FUN_00449880(0,&DAT_0052c914);
    iVar1 = FUN_00439f40(&DAT_00680d60);
    if (iVar1 == 0) {
      FUN_0043a560(&DAT_00680d60,local_100,0x100);
      FUN_004346e0(s_CD_Music_Error____s__0045ff34,local_100);
    }
    local_108[0] = 2;
    FUN_0043a280(&DAT_00680d60,local_108,1,1);
    FUN_0043af80();
    iVar1 = FUN_004130c0(&DAT_0052cbc0,0x28);
    if (iVar1 != 0) {
      FUN_0041e2d0(s_Cars_load_error_0045ff20);
      FUN_00422590();
      FUN_00410270();
      return 0xffffffff;
    }
    FUN_004080a0();
    iVar1 = FUN_0040df50(&DAT_00551c00);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    DAT_00551bec = (uint)(byte)(&DAT_0045a5d0)[DAT_004e8408];
    do {
      DAT_00551bec = FUN_00415040(DAT_00551bec);
    } while (-1 < (int)DAT_00551bec);
    FUN_0040de70(&DAT_00551c00);
    FUN_00409d60();
    FUN_004092c0();
    FUN_00413230();
    FUN_00437e80();
    FUN_0043af80();
    FUN_00422590();
    FUN_0040cdc0();
    FUN_00410270();
    FUN_00413720();
    FUN_0043b270();
    FUN_0040efe0();
  }
  return 0;
}
