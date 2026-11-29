#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_0044c280(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  
  while( true ) {
    if (DAT_0046812c < 2) {
      uVar2 = (byte)PTR_DAT_00467f20[(uint)*param_1 * 2] & 8;
    }
    else {
      uVar2 = FUN_0044c400(*param_1,8);
    }
    if (uVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  uVar2 = 0xffffffff;
  pbVar4 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  iVar3 = FUN_00450bb0(param_1,~uVar2 - 1,0,0);
  return (float10)*(double *)(iVar3 + 0x10);
}
