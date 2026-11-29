#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00411990(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_40 [64];
  
  iVar2 = FUN_0043b3c0(s_left_rear_0045a2c0);
  (&DAT_005523c4)[param_1 * 0xc] = iVar2;
  FUN_0043e4c0((&DAT_005523a0)[param_1 * 0xc],iVar2);
  *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xffffff7f;
  FUN_0043cd40(iVar2,3);
  iVar3 = 0;
  do {
    iVar1 = iVar3 + 1;
    FUN_0044ac70(local_40,s_TIRE_d_0045a280,iVar1);
    FUN_0043cf90(iVar2,s_tire1_0045a2b8,local_40,iVar3);
    iVar3 = iVar1;
  } while (iVar1 < 3);
  iVar2 = FUN_0043b3c0(s_left_front_0045a2ac);
  (&DAT_005523bc)[param_1 * 0xc] = iVar2;
  FUN_0043e4c0((&DAT_005523a0)[param_1 * 0xc],iVar2);
  *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xffffff7f;
  FUN_0043cd40(iVar2,3);
  iVar3 = 0;
  do {
    iVar1 = iVar3 + 1;
    FUN_0044ac70(local_40,s_TIRE_d_0045a280,iVar1);
    FUN_0043cf90(iVar2,s_tire1_0045a2b8,local_40,iVar3);
    iVar3 = iVar1;
  } while (iVar1 < 3);
  iVar2 = FUN_0043b3c0(s_right_front_0045a2a0);
  (&DAT_005523b8)[param_1 * 0xc] = iVar2;
  FUN_0043e4c0((&DAT_005523a0)[param_1 * 0xc],iVar2);
  *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xffffff7f;
  FUN_0043cd40(iVar2,3);
  iVar3 = 0;
  do {
    iVar1 = iVar3 + 1;
    FUN_0044ac70(local_40,s_TIRE_d_0045a280,iVar1);
    FUN_0043cf90(iVar2,s_tire1_0045a2b8,local_40,iVar3);
    iVar3 = iVar1;
  } while (iVar1 < 3);
  iVar2 = FUN_0043b3c0(s_right_rear_0045a294);
  (&DAT_005523c0)[param_1 * 0xc] = iVar2;
  FUN_0043e4c0((&DAT_005523a0)[param_1 * 0xc],iVar2);
  *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) & 0xffffff7f;
  FUN_0043cd40(iVar2,3);
  iVar3 = 0;
  do {
    iVar1 = iVar3 + 1;
    FUN_0044ac70(local_40,s_TIRE_d_0045a280,iVar1);
    FUN_0043cf90(iVar2,s_tire1_0045a2b8,local_40,iVar3);
    iVar3 = iVar1;
  } while (iVar1 < 3);
  return 0;
}
