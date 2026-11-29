#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_0042a2f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  float10 fVar6;
  byte local_6e8 [1000];
  undefined1 local_300 [256];
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  FUN_0044ac70(local_100,s_CAR_d_TRACK_d_004610ac,param_2,param_3);
  FUN_0044ac70(local_300,s_CAR_d_004610a4,param_2);
  FUN_0044ac70(local_200,s_TRACK_d_0046109c,param_3);
  FUN_0040f0a0(local_100,param_1,&DAT_00461094,local_6e8,1000,PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_6e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042a3b4:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042a3b9;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042a3b4;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042a3b9:
  if (iVar3 == 0) {
    FUN_0040f0a0(local_300,param_1,&DAT_00461094,local_6e8,1000,PTR_s___jgracing_ini_0045981c);
    pbVar4 = &DAT_00461094;
    pbVar2 = local_6e8;
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_0042a419:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_0042a41e;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_0042a419;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_0042a41e:
    if (iVar3 == 0) {
      FUN_0040f0a0(local_200,param_1,&DAT_00461094,local_6e8,1000,PTR_s___jgracing_ini_0045981c);
      pbVar4 = &DAT_00461094;
      pbVar2 = local_6e8;
      do {
        bVar1 = *pbVar2;
        bVar5 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_0042a47e:
          iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_0042a483;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar5 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_0042a47e;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_0042a483:
      if (iVar3 == 0) {
        FUN_0040f0a0(s_Default_00459f80,param_1,&DAT_00461094,local_6e8,1000,
                     PTR_s___jgracing_ini_0045981c);
        pbVar4 = &DAT_00461094;
        pbVar2 = local_6e8;
        do {
          bVar1 = *pbVar2;
          bVar5 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) {
LAB_0042a4dc:
            iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_0042a4e1;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar5 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_0042a4dc;
          pbVar2 = pbVar2 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_0042a4e1:
        if (iVar3 == 0) {
          return (float10)param_4;
        }
      }
    }
  }
  fVar6 = (float10)FUN_0044c280(local_6e8);
  return fVar6;
}
