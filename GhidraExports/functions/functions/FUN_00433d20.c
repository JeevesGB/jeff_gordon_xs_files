#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00433d20(byte *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar2 = 0;
  if (param_4 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
    pbVar4 = param_1;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    iVar2 = (~uVar3 - 1) * 0xe;
  }
  else {
    bVar1 = *param_1;
    if (bVar1 != 0) {
      pbVar4 = param_1;
      do {
        iVar2 = iVar2 + *(char *)((char)bVar1 + 0x34 + (int)param_4) +
                (int)*(char *)((int)param_4 + (char)bVar1 + 0x134) + param_4[6];
        bVar1 = pbVar4[1];
        pbVar4 = pbVar4 + 1;
      } while (bVar1 != 0);
    }
  }
  param_2 = param_2 - iVar2 / 2;
  if (param_4 == (undefined4 *)0x0) {
    if (*param_1 != 0) {
      do {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        if (0x1f < bVar1) {
          iVar2 = bVar1 - 0x20;
          FUN_00433700(&DAT_00680e20,param_2,param_3,(iVar2 % 10) * 0x10 + 1,(iVar2 / 10) * 0xf,0xe,
                       0xe,PTR_DAT_004618f8);
        }
        param_2 = param_2 + 0xe;
      } while (*param_1 != 0);
      return 0;
    }
  }
  else {
    bVar1 = *param_1;
    while (bVar1 != 0) {
      uVar3 = (uint)*param_1;
      param_2 = param_2 + *(char *)((int)param_4 + (char)*param_1 + 0x34);
      if (((int)param_4[0xb] <= (int)uVar3) && ((int)uVar3 <= (int)param_4[0xc])) {
        iVar2 = uVar3 - param_4[0xb];
        FUN_004334c0(*param_4,param_2,param_3,(iVar2 % (int)param_4[10]) * param_4[4] + param_4[2],
                     (iVar2 / (int)param_4[10]) * param_4[5] + param_4[3],param_4[8],param_4[9],
                     PTR_DAT_004618f8);
      }
      param_2 = param_2 + (int)*(char *)((int)param_4 + (char)*param_1 + 0x134) + param_4[6];
      pbVar4 = param_1 + 1;
      param_1 = param_1 + 1;
      bVar1 = *pbVar4;
    }
  }
  return 0;
}
