#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004126a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_40 [64];
  
  FUN_00411c20(param_1,&DAT_0045a3d8,&DAT_0045a3d8);
  iVar3 = 9;
  do {
    iVar1 = iVar3 + -8;
    FUN_0044ac70(local_40,s_gt90_d_0045a3d0,iVar1);
    FUN_00445db0(local_40);
    iVar2 = iVar3 + -9;
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar2);
    FUN_0043cf90((&DAT_005523ac)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar2);
    FUN_0043cf90((&DAT_005523a8)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar2);
    FUN_0043cf90((&DAT_005523a4)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar2);
    FUN_0043cf90((&DAT_005523b0)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar2);
    FUN_0043cf90((&DAT_005523cc)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar2);
    FUN_0044ac70(local_40,s_gt90_d_2_0045a3bc,iVar1);
    FUN_00445db0(local_40);
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],s_GT901_2_0045a3b4,local_40,iVar2);
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],s_GT901_2_0045a3b4,local_40,iVar3);
    FUN_0044ac70(local_40,s_gt90_d_1_0045a3a8,iVar1);
    FUN_00445db0(local_40);
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar3);
    FUN_0043cf90((&DAT_005523ac)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar3);
    FUN_0043cf90((&DAT_005523a8)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar3);
    FUN_0043cf90((&DAT_005523a4)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar3);
    FUN_0043cf90((&DAT_005523b0)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar3);
    FUN_0043cf90((&DAT_005523cc)[param_1 * 0xc],&DAT_0045a3c8,local_40,iVar3);
    iVar1 = iVar3 + -8;
    iVar3 = iVar3 + 1;
  } while (iVar1 < 8);
  return 0;
}
