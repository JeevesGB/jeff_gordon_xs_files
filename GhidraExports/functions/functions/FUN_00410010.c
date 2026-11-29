#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00410010(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  FUN_00433ae0(&PTR_DAT_00459030);
  FUN_00433ae0(&PTR_DAT_00459268);
  FUN_00433ae0(&PTR_DAT_004594a0);
  FUN_00432c60(&DAT_005522a0,s_damage_0045a278);
  iVar3 = 0;
  iVar2 = 1;
  do {
    FUN_0044ac70(local_20,s_damagey_d_0045a26c,iVar2);
    FUN_00432c60(&DAT_005529c0 + iVar3,local_20);
    FUN_0044ac70(local_20,s_damager_d_0045a260,iVar2);
    FUN_00432c60(&DAT_00552520 + iVar3,local_20);
    iVar3 = iVar3 + 0x48;
    bVar1 = iVar2 < 8;
    iVar2 = iVar2 + 1;
  } while (bVar1);
  FUN_00432c60(&DAT_00552120,&DAT_0045a25c);
  FUN_00432c60(&DAT_005527c0,s_player_0045a254);
  FUN_00432c60(&DAT_00552f40,s_others_0045a24c);
  FUN_00432c60(&DAT_005521e0,s_pcrpm_0045a244);
  FUN_00432c60(&DAT_00552040,s_pcrpmbg_0045a23c);
  FUN_00432c60(&DAT_00552ca0,s_jgrxs_0045a234);
  FUN_00432c60(&DAT_00551f60,s_slider_0045a22c);
  FUN_00432c60(&DAT_00551e80,s_smslider_0045a220);
  FUN_00432c60(&DAT_00552340,s_tires_0045a218);
  FUN_00432c60(&DAT_00552880,s_LeftArrw_0045a20c);
  FUN_00432c60(&DAT_00551d60,s_RiteArrw_0045a200);
  FUN_00432c60(&DAT_00552d60,s_SmLftArw_0045a1f4);
  FUN_00432c60(&DAT_00552d00,s_SmRgtArw_0045a1e8);
  FUN_00432c60(&DAT_00551dc0,s_UpArrow_0045a1e0);
  FUN_00432c60(&DAT_00551d00,s_DownArrw_0045a1d4);
  FUN_00432c60(&DAT_00551e20,s_SmUpArrw_0045a1c8);
  FUN_00432c60(&DAT_00552820,s_SmDwnArw_0045a1bc);
  FUN_00432c60(&DAT_00552960,s_RedBox_0045a1b4);
  FUN_00432c60(&DAT_00552240,s_YelowBox_0045a1a8);
  FUN_00432c60(&DAT_00552c40,s_RdYlwBox_0045a19c);
  FUN_00432c60(&DAT_005520c0,s_SmRedBox_0045a190);
  FUN_00432c60(&DAT_00551f00,s_SmYlwBox_0045a184);
  FUN_00432c60(&DAT_00552ee0,s_SmRYBox_0045a17c);
  DAT_0068077c = FUN_00445db0(&DAT_00550420);
  *(undefined4 *)(DAT_0068077c + 0x40) = DAT_005529a8;
  return 0;
}
