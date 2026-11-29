#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041b740(int *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char local_50 [4];
  char local_4c [4];
  char local_48 [4];
  char local_44 [4];
  char local_40 [2];
  char local_3e;
  
  if (DAT_004e83fc != 1) {
    return;
  }
  iVar2 = DAT_004e8408;
  if (DAT_004e83f8 == 0) {
    if (DAT_00551cdc == 0) {
      iVar2 = DAT_004e8408 + 1;
    }
    else if (DAT_004e8408 == 0) {
      iVar2 = 10;
    }
    pcVar4 = s_Race___d___1st_Season_0045f958;
  }
  else {
    if (DAT_004e83f8 != 1) {
      if (DAT_004e83f8 == 2) {
        if ((DAT_00551cdc == 0) || (DAT_0046aeac != 0)) {
          local_50 = (char  [4])s_Ultimate_Challenge_0045f988._0_4_;
          local_4c = (char  [4])s_Ultimate_Challenge_0045f988._4_4_;
          local_48 = (char  [4])s_Ultimate_Challenge_0045f988._8_4_;
          local_44 = (char  [4])s_Ultimate_Challenge_0045f988._12_4_;
          local_40 = (char  [2])s_Ultimate_Challenge_0045f988._16_2_;
          local_3e = s_Ultimate_Challenge_0045f988[0x12];
        }
        else {
          pcVar4 = s_Race__10___2nd_Season_0045f99c;
          pcVar3 = local_50;
          for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
            *(undefined4 *)pcVar3 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar3 = pcVar3 + 4;
          }
          *(undefined2 *)pcVar3 = *(undefined2 *)pcVar4;
        }
      }
      goto LAB_0041b839;
    }
    if (DAT_00551cdc == 0) {
      iVar2 = DAT_004e8408 + 1;
    }
    else if (DAT_004e8408 == 0) {
      iVar2 = 10;
      pcVar4 = s_Race___d___2nd_Season_0045f970;
      goto LAB_0041b831;
    }
    pcVar4 = s_Race___d___2nd_Season_0045f970;
  }
LAB_0041b831:
  FUN_0044ac70(local_50,pcVar4,iVar2);
LAB_0041b839:
  iVar2 = *param_1;
  uVar1 = -(uint)(DAT_004e85bc != 0) & 3;
  FUN_00433e80(local_50,((param_1[7] + param_1[5]) - *(int *)(iVar2 + 0x10)) - uVar1,
               (param_1[6] + *(int *)(iVar2 + 0x14)) - uVar1,iVar2);
  return;
}
