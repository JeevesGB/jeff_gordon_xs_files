#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00412ae0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_40 [64];
  
  FUN_00411c20(param_1,s_indgo_0045a440,s_indigo_0045a448);
  iVar3 = 9;
  do {
    iVar1 = iVar3 + -8;
    FUN_0044ac70(local_40,s_indgo_d_0045a438,iVar1);
    FUN_00445db0(local_40);
    iVar2 = iVar3 + -9;
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],s_INDIGO_0045a430,local_40,iVar2);
    FUN_0043cf90((&DAT_005523ac)[param_1 * 0xc],s_INDIGO_0045a430,local_40,iVar2);
    FUN_0043cf90((&DAT_005523a8)[param_1 * 0xc],s_INDIGO_0045a430,local_40,iVar2);
    FUN_0043cf90((&DAT_005523a4)[param_1 * 0xc],s_INDIGO_0045a430,local_40,iVar2);
    FUN_0043cf90((&DAT_005523b0)[param_1 * 0xc],s_INDIGO_0045a430,local_40,iVar2);
    FUN_0044ac70(local_40,s_INDGO_d_2_0045a424,iVar1);
    FUN_00445db0(local_40);
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],s_INDGO1_2_0045a418,local_40,iVar2);
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],s_INDGO1_2_0045a418,local_40,iVar3);
    FUN_0044ac70(local_40,s_indgo_d_1_0045a40c,iVar1);
    FUN_00445db0(local_40);
    FUN_0043cf90((&DAT_005523a0)[param_1 * 0xc],s_INDIGO_0045a430,local_40,iVar3);
    FUN_0043cf90((&DAT_005523ac)[param_1 * 0xc],s_INDIGO_0045a430,local_40,iVar3);
    FUN_0043cf90((&DAT_005523a8)[param_1 * 0xc],s_INDIGO_0045a430,local_40,iVar3);
    FUN_0043cf90((&DAT_005523a4)[param_1 * 0xc],s_INDIGO_0045a430,local_40,iVar3);
    FUN_0043cf90((&DAT_005523b0)[param_1 * 0xc],s_INDIGO_0045a430,local_40,iVar3);
    iVar1 = iVar3 + -8;
    iVar3 = iVar3 + 1;
  } while (iVar1 < 8);
  return 0;
}
