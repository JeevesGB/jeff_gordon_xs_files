#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0041b970(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  FUN_0040cf90(param_1,&DAT_00551c00);
  FUN_0040d0a0(param_1,param_2,DAT_004e83fc);
  FUN_0040d0e0(param_1,param_2,DAT_004e8400);
  FUN_0040d100(param_1,param_2,DAT_0045a5dc);
  FUN_0040d140(param_1,param_2,DAT_0045a5e4);
  FUN_0040d180(param_1,param_2,DAT_0045a5e0);
  FUN_0040d1a0(param_1,param_2,DAT_0045a5e8);
  FUN_0040d200(param_1,param_2,DAT_0045a5f4);
  FUN_0040d260(param_1,param_2,DAT_0045a5ec);
  FUN_0040d2a0(param_1,param_2,DAT_0045a5f0);
  FUN_0040d240(param_1,param_2,DAT_0045a5f8);
  FUN_0040d2e0(param_1,param_2,DAT_005519dc);
  FUN_0040d320(param_1,param_2,DAT_00551be8);
  FUN_0040d360(param_1,param_2,DAT_00551bcc);
  FUN_0040d3a0(param_1,param_2,DAT_00551968);
  FUN_0040d3e0(param_1,param_2,DAT_00551be0);
  FUN_0040d420(param_1,param_2,DAT_00551ce0);
  FUN_0040d460(param_1,param_2,DAT_0045a5fc);
  FUN_0040d4a0(param_1,param_2,DAT_0045a600);
  FUN_0040d4e0(param_1,param_2,DAT_0045a604);
  FUN_0040d520(param_1,param_2,DAT_0045a608);
  FUN_0040d560(param_1,param_2,DAT_0045a60c);
  FUN_0040d5a0(param_1,param_2,DAT_0045a610);
  FUN_0040f200(s_ForceFeedback_0045f7e0,s_OverAll_0045f820,DAT_0045a5fc,s___setup_ini_00459778);
  FUN_0040f200(s_ForceFeedback_0045f7e0,s_Engine_0045f818,DAT_0045a600,s___setup_ini_00459778);
  FUN_0040f200(s_ForceFeedback_0045f7e0,&DAT_0045f810,DAT_0045a604,s___setup_ini_00459778);
  FUN_0040f200(s_ForceFeedback_0045f7e0,s_Steering_0045f804,DAT_0045a608,s___setup_ini_00459778);
  FUN_0040f200(s_ForceFeedback_0045f7e0,s_Collision_0045f7f8,DAT_0045a60c,s___setup_ini_00459778);
  FUN_0040f200(s_ForceFeedback_0045f7e0,s_GForce_0045f7f0,DAT_0045a610,s___setup_ini_00459778);
  FUN_0040d5e0(param_1,param_2,DAT_00551bf0);
  FUN_0040d620(param_1,param_2,DAT_00551bdc);
  FUN_0040d660(param_1,param_2,DAT_005519d8);
  FUN_0040d6a0(param_1,param_2,DAT_0045a614);
  FUN_0040d6e0(param_1,param_2,DAT_00551bc4);
  FUN_0040d720(param_1,param_2,DAT_00551bd8);
  FUN_0040d7a0(param_1,param_2,DAT_00551be4);
  FUN_0040d760(param_1,param_2,DAT_00551ce4);
  FUN_0040d7e0(param_1,param_2,DAT_00551ce8);
  FUN_0040d820(param_1,param_2,DAT_004e8404);
  FUN_0040d860(param_1,param_2,DAT_004e840c);
  FUN_0040d8a0(param_1,param_2,DAT_00551bc0);
  FUN_0040d8e0(param_1,param_2,DAT_0045a61c);
  FUN_0040d920(param_1,param_2,DAT_004e8408);
  FUN_0040d960(param_1,param_2,DAT_0045a620);
  FUN_0040d9a0(param_1,param_2,DAT_0045a624);
  iVar1 = 0;
  puVar3 = &DAT_00551984;
  do {
    FUN_0040da40(param_1,param_2,iVar1,*(undefined1 *)(puVar3 + -1));
    FUN_0040d9e0(param_1,param_2,iVar1,*puVar3);
    FUN_0040db00(param_1,param_2,iVar1,(&DAT_0045a5c0)[iVar1]);
    puVar3 = puVar3 + 2;
    iVar1 = iVar1 + 1;
  } while ((int)puVar3 < 0x5519dc);
  iVar1 = 0;
  do {
    FUN_0040daa0(param_1,param_2,iVar1,(&DAT_0045a5b8)[iVar1]);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 6);
  FUN_0040db60(param_1,param_2,DAT_00551cf0);
  FUN_0040dba0(param_1,param_2,&DAT_004e7bf8);
  iVar1 = 0;
  puVar2 = &DAT_005519e1;
  do {
    FUN_0040dc00(param_1,param_2,iVar1,puVar2[-1]);
    FUN_0040dc60(param_1,param_2,iVar1,*puVar2);
    FUN_0040dcc0(param_1,param_2,iVar1,*(undefined4 *)(puVar2 + 3));
    FUN_0040dd20(param_1,param_2,iVar1,puVar2[7]);
    puVar2 = puVar2 + 0xc;
    iVar1 = iVar1 + 1;
  } while ((int)puVar2 < 0x551bc1);
  FUN_0040dd80(param_1,param_2,DAT_004e83f8);
  return 1;
}
