#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042a0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  bool bVar6;
  byte local_6e8 [1000];
  undefined1 local_300 [256];
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  FUN_0044ac70(local_100,s_CAR_d_TRACK_d_004610ac,param_2,param_3);
  FUN_0044ac70(local_300,s_CAR_d_004610a4,param_2);
  FUN_0044ac70(local_200,s_TRACK_d_0046109c,param_3);
  FUN_0040f0a0(local_100,param_1,&DAT_00461094,local_6e8,1000,PTR_s___jgracing_ini_0045981c);
  pbVar5 = &DAT_00461094;
  pbVar2 = local_6e8;
  do {
    bVar1 = *pbVar2;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_0042a1a0:
      iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_0042a1a5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_0042a1a0;
    pbVar2 = pbVar2 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042a1a5:
  if (iVar3 == 0) {
    FUN_0040f0a0(local_300,param_1,&DAT_00461094,local_6e8,1000,PTR_s___jgracing_ini_0045981c);
    pbVar5 = &DAT_00461094;
    pbVar2 = local_6e8;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_0042a205:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_0042a20a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_0042a205;
      pbVar2 = pbVar2 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0042a20a:
    if (iVar3 == 0) {
      FUN_0040f0a0(local_200,param_1,&DAT_00461094,local_6e8,1000,PTR_s___jgracing_ini_0045981c);
      pbVar5 = &DAT_00461094;
      pbVar2 = local_6e8;
      do {
        bVar1 = *pbVar2;
        bVar6 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_0042a26a:
          iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_0042a26f;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar6 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_0042a26a;
        pbVar2 = pbVar2 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0042a26f:
      if (iVar3 == 0) {
        FUN_0040f0a0(s_Default_00459f80,param_1,&DAT_00461094,local_6e8,1000,
                     PTR_s___jgracing_ini_0045981c);
        pbVar5 = &DAT_00461094;
        pbVar2 = local_6e8;
        do {
          bVar1 = *pbVar2;
          bVar6 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_0042a2c8:
            iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_0042a2cd;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar6 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_0042a2c8;
          pbVar2 = pbVar2 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_0042a2cd:
        if (iVar3 == 0) {
          return param_4;
        }
      }
    }
  }
  uVar4 = FUN_0044bb30(local_6e8);
  return uVar4;
}
