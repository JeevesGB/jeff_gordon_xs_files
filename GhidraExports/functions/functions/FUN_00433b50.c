#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00433b50(byte *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  
  if (param_4 == (undefined4 *)0x0) {
    bVar2 = *param_1;
    while (bVar2 != 0) {
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      if (0x1f < bVar2) {
        iVar4 = bVar2 - 0x20;
        FUN_00433700(&DAT_00680e20,param_2,param_3,(iVar4 % 10) * 0x10 + 1,(iVar4 / 10) * 0xf,0xe,
                     0xe,PTR_DAT_004618f8);
      }
      param_2 = param_2 + 0xe;
      bVar2 = *param_1;
    }
    return 0;
  }
  bVar2 = *param_1;
  while (bVar2 != 0) {
    uVar3 = (uint)bVar2;
    param_2 = param_2 + *(char *)((int)param_4 + (char)bVar2 + 0x34);
    if (((int)param_4[0xb] <= (int)uVar3) && ((int)uVar3 <= (int)param_4[0xc])) {
      iVar4 = uVar3 - param_4[0xb];
      FUN_004334c0(*param_4,param_2,param_3,(iVar4 % (int)param_4[10]) * param_4[4] + param_4[2],
                   (iVar4 / (int)param_4[10]) * param_4[5] + param_4[3],param_4[8],param_4[9],
                   PTR_DAT_004618f8);
    }
    param_2 = param_2 + (int)*(char *)((char)*param_1 + 0x134 + (int)param_4) + param_4[6];
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  return 0;
}
