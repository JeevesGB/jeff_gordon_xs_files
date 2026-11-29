#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042a510(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  int local_78c;
  undefined1 local_788 [160];
  byte local_6e8 [1000];
  undefined1 local_300 [256];
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  FUN_0044ac70(local_300,s_CAR_d_TRACK_d_004610ac,param_4,param_5);
  FUN_0044ac70(local_100,s_CAR_d_004610a4,param_4);
  FUN_0044ac70(local_200,s_TRACK_d_0046109c,param_5);
  FUN_0044aff0(local_788,param_6,param_7 * 8);
  local_78c = param_7;
  FUN_0040f0a0(local_300,param_1,&DAT_00461094,local_6e8,1000,PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_6e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042a5f6:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042a5fb;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042a5f6;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042a5fb:
  if (iVar3 == 0) {
    FUN_0040f0a0(local_100,param_1,&DAT_00461094,local_6e8,1000,PTR_s___jgracing_ini_0045981c);
    pbVar4 = &DAT_00461094;
    pbVar2 = local_6e8;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_0042a660:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_0042a665;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_0042a660;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0042a665:
    if (iVar3 == 0) {
      FUN_0040f0a0(local_200,param_1,&DAT_00461094,local_6e8,1000,PTR_s___jgracing_ini_0045981c);
      pbVar4 = &DAT_00461094;
      pbVar2 = local_6e8;
      do {
        bVar1 = *pbVar2;
        bVar5 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_0042a6ca:
          iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_0042a6cf;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar5 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0042a6ca;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0042a6cf:
      if (iVar3 == 0) {
        FUN_0040f0a0(s_Default_00459f80,param_1,&DAT_00461094,local_6e8,1000,
                     PTR_s___jgracing_ini_0045981c);
        pbVar4 = &DAT_00461094;
        pbVar2 = local_6e8;
        do {
          bVar1 = *pbVar2;
          bVar5 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) {
LAB_0042a72d:
            iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_0042a732;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar5 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_0042a72d;
          pbVar2 = pbVar2 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_0042a732:
        if (iVar3 == 0) goto LAB_0042a750;
      }
    }
  }
  FUN_0042a050(local_6e8,local_788,&local_78c);
LAB_0042a750:
  FUN_0044aff0(param_2,local_788,local_78c * 8);
  *param_3 = local_78c;
  return;
}
