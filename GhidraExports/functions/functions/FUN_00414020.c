#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00414020(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined1 local_10 [16];
  
  fVar4 = (float10)FUN_00403ec0(param_1,param_2);
  if ((fVar4 < (float10)-1800.0) || ((float10)0.0 < fVar4)) {
    return 0;
  }
  if (param_4 == 0) {
    puVar2 = (undefined1 *)FUN_00413800(param_2[0xd3],2,local_10,0x30);
  }
  else {
    iVar1 = param_2[0x83];
    iVar3 = iVar1;
    if (0x13 < iVar1) {
      iVar3 = iVar1 % 10;
    }
    puVar2 = (undefined1 *)FUN_00413800(iVar1 + 1,0,local_10,0x30);
    if (iVar3 == 0) {
      *puVar2 = 0x73;
      puVar2[1] = 0x74;
      puVar2 = puVar2 + 2;
    }
    else if (iVar3 == 1) {
      *puVar2 = 0x6e;
      puVar2[1] = 100;
      puVar2 = puVar2 + 2;
    }
    else if (iVar3 == 2) {
      *puVar2 = 0x72;
      puVar2[1] = 100;
      puVar2 = puVar2 + 2;
    }
    else {
      *puVar2 = 0x74;
      puVar2[1] = 0x68;
      puVar2 = puVar2 + 2;
    }
  }
  *puVar2 = 0;
  if (*param_2 == DAT_00460a3c) {
    uVar5 = 0;
  }
  else {
    if (*param_2 != DAT_00460a38) goto LAB_004141c1;
    uVar5 = 0xff;
  }
  FUN_00436710(0xff,0,uVar5);
  uVar5 = __ftol();
  uVar5 = __ftol(uVar5);
  FUN_00413db0(uVar5);
LAB_004141c1:
  uVar5 = __ftol(&PTR_DAT_00459030);
  uVar5 = __ftol(uVar5);
  FUN_00433d20(local_10,uVar5);
  return 1;
}
