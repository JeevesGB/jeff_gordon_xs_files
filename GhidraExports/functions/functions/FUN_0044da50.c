#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0044da50(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  
  DAT_005296f0 = (int *)FUN_00452f00(*param_1,param_1[1]);
  DAT_005296f8 = DAT_005296f0[1] + -1;
  pcVar2 = (char *)((uint)(*DAT_005296f0 == 0x2d) + param_2);
  FUN_00452e60(pcVar2,param_3,DAT_005296f0);
  DAT_005296fc = DAT_005296f8 < DAT_005296f0[1] + -1;
  DAT_005296f8 = DAT_005296f0[1] + -1;
  if ((-5 < DAT_005296f8) && (DAT_005296f8 < param_3)) {
    if ((bool)DAT_005296fc) {
      cVar1 = *pcVar2;
      while (cVar1 != '\0') {
        cVar1 = pcVar2[1];
        pcVar2 = pcVar2 + 1;
      }
      pcVar2[-1] = '\0';
    }
    FUN_0044db30(param_1,param_2,param_3);
    return;
  }
  FUN_0044db00(param_1,param_2,param_3,param_4);
  return;
}
