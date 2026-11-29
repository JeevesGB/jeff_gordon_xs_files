#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00412ea0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_40 [64];
  
  FUN_00411c20(param_1,s_alien_0045a4c4,s_alien_0045a4c4);
  iVar3 = 9;
  do {
    iVar1 = iVar3 + -8;
    FUN_0044ac70(local_40,s_alien_d_0045a4bc,iVar1);
    FUN_00445db0(local_40);
    iVar2 = iVar3 + -9;
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar2);
    FUN_0043cf90((&DAT_005523ac)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar2);
    FUN_0043cf90((&DAT_005523a8)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar2);
    FUN_0043cf90((&DAT_005523a4)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar2);
    FUN_0043cf90((&DAT_005523b0)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar2);
    FUN_0043cf90((&DAT_005523cc)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar2);
    FUN_0044ac70(local_40,s_alien_d_2_0045a4b0,iVar1);
    FUN_00445db0(local_40);
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],s_alien1_2_0045a4a4,local_40,iVar2);
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],s_alien1_2_0045a4a4,local_40,iVar3);
    FUN_0044ac70(local_40,s_alien_d_1_0045a498,iVar1);
    FUN_00445db0(local_40);
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar3);
    FUN_0043cf90((&DAT_005523ac)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar3);
    FUN_0043cf90((&DAT_005523a8)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar3);
    FUN_0043cf90((&DAT_005523a4)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar3);
    FUN_0043cf90((&DAT_005523b0)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar3);
    FUN_0043cf90((&DAT_005523cc)[param_1 * 0xc],s_alien_0045a4c4,local_40,iVar3);
    iVar1 = iVar3 + -8;
    iVar3 = iVar3 + 1;
  } while (iVar1 < 8);
  return 0;
}
