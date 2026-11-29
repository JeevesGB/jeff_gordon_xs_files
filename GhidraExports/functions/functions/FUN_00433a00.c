#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00433a00(byte *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  uVar3 = 0xffffffff;
  pbVar4 = param_1;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    bVar2 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar2 != 0);
  param_2 = param_2 + (~uVar3 - 1) * -7;
  bVar2 = *param_1;
  while (bVar2 != 0) {
    param_1 = param_1 + 1;
    if (0x1f < bVar2) {
      iVar1 = bVar2 - 0x20;
      FUN_00433700(&DAT_00680e20,param_2,param_3,(iVar1 % 10) * 0x10 + 1,(iVar1 / 10) * 0xf,0xe,0xe,
                   PTR_DAT_004618f8);
    }
    param_2 = param_2 + 0xe;
    bVar2 = *param_1;
  }
  return 0;
}
