#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00423090(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0052a018 == 0) {
    return 0;
  }
  if (((DAT_0052c908 != 0) || (param_1 < 0)) || (4 < param_1)) {
    return -1;
  }
  *(undefined4 *)(&DAT_0052a420 + param_1 * 4) = 0xffffffff;
  if (param_2 < 0) {
    if (0 < param_1) {
      param_1 = param_1 + 1;
    }
    if (-1 < (&DAT_0052a3c0)[param_1]) {
      FUN_00423f50(param_1,param_3,param_4,param_5);
      FUN_00422ae0((&DAT_0052a3c0)[param_1],0);
      if (1 < param_1) {
        return (&DAT_0052a3c0)[param_1 + -1];
      }
      FUN_00422ae0(DAT_0052a3c4,0);
    }
    return (&DAT_0052a3c0)[param_1];
  }
  if (DAT_00551bd0 != 0) {
    return 0;
  }
  if (param_1 == 0) {
    if (((-1 < DAT_0052a344) && (DAT_0052a344 != param_2)) && (-1 < DAT_0052a3c4)) {
      FUN_00422ae0(DAT_0052a3c4,0);
      FUN_00422a80(DAT_0052a3c4,0x5622);
      FUN_004226b0(DAT_0052a3c4);
      DAT_0052a3c4 = -1;
    }
    DAT_0052a020 = DAT_00460794;
    iVar3 = DAT_0052a3c0;
    if (DAT_0052a3c0 < 0) {
      DAT_004607ac = 0;
      FUN_00422b50(0xffffffff,0);
      do {
        iVar4 = FUN_00422eb0();
        iVar3 = FUN_004227c0(s_car_idleint_wav_0046099c,1,1);
        if (iVar3 != -2) break;
        DAT_0052a3c0 = -2;
      } while (iVar4 != 0);
    }
    DAT_0052a3c0 = iVar3;
    iVar4 = 0;
    iVar3 = 0;
    if (DAT_0052a3c4 < 0) {
      DAT_0052a344 = param_2;
      DAT_004607ac = 0;
      FUN_00422b50(0xffffffff,0);
      iVar3 = DAT_0052a3c4;
      do {
        DAT_0052a3c4 = iVar3;
        iVar4 = FUN_00422eb0();
        DAT_0052a3c4 = FUN_004227c0((&PTR_s_car_engint1_wav_004607b0)[DAT_0052a344],1,1);
        if (DAT_0052a3c4 != -2) break;
        iVar3 = -2;
      } while (iVar4 != 0);
      DAT_004607ac = 0;
      if (-1 < DAT_0052a3c0) {
        FUN_00423f50(0,1000,0,0);
      }
      return DAT_0052a3c0;
    }
  }
  else {
    iVar4 = param_1 + 1;
    iVar3 = iVar4 * 4;
    if (((-1 < (int)(&DAT_0052a340)[iVar4]) && ((&DAT_0052a340)[iVar4] != param_2)) &&
       (-1 < (&DAT_0052a3c0)[iVar4])) {
      FUN_00422ae0((&DAT_0052a3c0)[iVar4],0);
      FUN_00422a80((&DAT_0052a3c0)[iVar4],0x5622);
      FUN_004226b0((&DAT_0052a3c0)[iVar4]);
      (&DAT_0052a3c0)[iVar4] = 0xffffffff;
    }
    iVar1 = DAT_00460798;
    if ((&DAT_0052a3c0)[iVar4] < 0) {
      (&DAT_0052a020)[iVar4] = DAT_00460798;
      (&DAT_0052a340)[iVar4] = param_2;
      *(int *)(&DAT_0052a4c0 + iVar3) = 100 - param_6;
      DAT_004607ac = (iVar1 * (100 - param_6)) / 100;
      FUN_00422b50(0xffffffff,param_4);
      do {
        iVar1 = FUN_00422eb0();
        iVar2 = FUN_004227c0((&PTR_s_car_engint1_wav_004607b0)[(&DAT_0052a340)[iVar4]],1,1);
        (&DAT_0052a3c0)[iVar4] = iVar2;
        if (iVar2 != -2) break;
      } while (iVar1 != 0);
      if (-1 < iVar2) {
        FUN_00423f50(param_1,1000,param_4,0);
        return (&DAT_0052a3c0)[iVar4];
      }
      goto LAB_004233c7;
    }
  }
  if (iVar4 != 0) {
    *(int *)(&DAT_0052a4c0 + iVar3) = 100 - param_6;
    FUN_00422ae0(*(undefined4 *)((int)&DAT_0052a3c0 + iVar3),
                 (*(int *)((int)&DAT_0052a020 + iVar3) * (100 - param_6)) / 100);
  }
  FUN_00423f50(iVar4,param_3,param_4,param_5);
LAB_004233c7:
  return *(int *)((int)&DAT_0052a3c0 + iVar3);
}
