#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00415e30(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  
  if (DAT_004e7a28 == (undefined *)0x0) {
    if (DAT_004e85bc == 0) {
      if (PTR_PTR_0045a628 != (undefined *)0x0) {
        ppuVar2 = &PTR_PTR_0045a628;
        puVar3 = (undefined4 *)PTR_PTR_0045a628;
        do {
          *puVar3 = &PTR_DAT_00459030;
          *(undefined4 *)(*ppuVar2 + 0x14) = 0x55;
          *(undefined4 *)(*ppuVar2 + 0x18) = 0x41;
          *(undefined4 *)(*ppuVar2 + 0x1c) = 0x1d6;
          *(undefined4 *)(*ppuVar2 + 0x20) = 0x186;
          puVar3 = (undefined4 *)ppuVar2[1];
          ppuVar2 = ppuVar2 + 1;
        } while (puVar3 != (undefined4 *)0x0);
      }
    }
    else if (PTR_PTR_0045a628 != (undefined *)0x0) {
      ppuVar2 = &PTR_PTR_0045a628;
      puVar3 = (undefined4 *)PTR_PTR_0045a628;
      do {
        *puVar3 = &PTR_DAT_004594a0;
        *(undefined4 *)(*ppuVar2 + 0x14) = 0x1c;
        *(undefined4 *)(*ppuVar2 + 0x18) = 0x2b;
        *(undefined4 *)(*ppuVar2 + 0x1c) = 0x105;
        *(undefined4 *)(*ppuVar2 + 0x20) = 0xb4;
        puVar3 = (undefined4 *)ppuVar2[1];
        ppuVar2 = ppuVar2 + 1;
      } while (puVar3 != (undefined4 *)0x0);
    }
    FUN_0041b080();
    DAT_004e7a28 = &DAT_0045aa10;
    DAT_004e7a2c = 3;
    DAT_0045a5b0 = 1;
    FUN_00415c80();
  }
  iVar1 = FUN_0040e290(DAT_004e7a28);
  if (iVar1 != 0) {
    DAT_00550600 = DAT_0045a620;
    DAT_0045fa04 = DAT_0045a624;
    *(undefined4 *)(&DAT_0053586c + DAT_0052cbb0 * 0xadc) = DAT_0045a61c;
    FUN_00415c60();
    FUN_0040f200(s_Setup_0045a124,&DAT_0045a0d4,DAT_0045a620,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,&DAT_00459eac,DAT_0045a614,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_AutoLOD_0045a094,DAT_0045a618,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_Smoke_0045a08c,DAT_00551bf0,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_Skids_0045a084,DAT_00551bdc,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_Shadows_0045a07c,DAT_005519d8,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_HUDTracker_0045a070,DAT_00551ce8,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_EnvMap_0045a068,DAT_00551bc4,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_Sparks_0045a060,DAT_00551bd8,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_Lighting_0045a054,DAT_00551ce4,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_Lights_0045a04c,DAT_00551be4,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_Difficulty_0045f69c,DAT_0045a5dc,s___setup_ini_00459778);
    FUN_0040f200(s_Setup_0045a124,s_Transmission_0045f68c,DAT_0045a61c,s___setup_ini_00459778);
    FUN_0040f200(s_Volume_0045a008,s_Music_0045a15c,DAT_0045a5e4,s___setup_ini_00459778);
    FUN_0040f200(s_Volume_0045a008,&DAT_0045a004,DAT_0045a5e0,s___setup_ini_00459778);
    FUN_0040f200(s_Volume_0045a008,s_Engines_00459ffc,DAT_0045a5e8,s___setup_ini_00459778);
    FUN_0040f200(s_Volume_0045a008,s_Tires_00459ff4,DAT_0045a5ec,s___setup_ini_00459778);
    FUN_0040f200(s_Volume_0045a008,s_Speech_0045a010,DAT_0045a5f0,s___setup_ini_00459778);
    FUN_0040f200(s_Volume_0045a008,s_OtherEngines_00459fe4,DAT_0045a5f4,s___setup_ini_00459778);
    FUN_0040f200(s_Volume_0045a008,s_Collisions_00459fd8,DAT_0045a5f8,s___setup_ini_00459778);
    FUN_00415df0();
    FUN_0040f380();
  }
  return iVar1;
}
