#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004503c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,uint param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar2 = param_8;
  uVar1 = param_7;
  if ((DAT_005297a0 != 0) &&
     (iVar3 = FUN_0044bdc0(param_1,param_2,param_3,param_4,param_5,param_7,param_8), iVar3 != 0)) {
    return;
  }
  piVar4 = (int *)FUN_0044bf20(param_5,uVar1,param_6,&param_8,&param_7);
  if (param_8 < param_7) {
    do {
      if ((*piVar4 <= param_6) && (param_6 <= piVar4[1])) {
        iVar5 = piVar4[4] + piVar4[3] * 0x10;
        iVar3 = *(int *)(iVar5 + -0xc);
        if ((iVar3 == 0) || (*(char *)(iVar3 + 8) == '\0')) {
          FUN_00450570(param_1,param_2,param_3,param_4,param_5,iVar5 + -0x10,0,piVar4,uVar1,uVar2);
        }
      }
      param_8 = param_8 + 1;
      piVar4 = piVar4 + 5;
    } while (param_8 < param_7);
  }
  return;
}
