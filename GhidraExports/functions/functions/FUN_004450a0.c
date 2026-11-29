#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004450a0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_4c [12];
  undefined1 local_40 [64];
  
  if ((DAT_00680298 == 0) || (DAT_006807d8 != 0)) {
    iVar3 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,0xe,0);
    if (iVar3 == 0) {
      DAT_006807d8 = 0;
      DAT_00680298 = 1;
    }
    else {
      uVar4 = FUN_00434840(iVar3);
      FUN_004346e0(s_Set_render_state_error___s_00465294,uVar4);
    }
  }
  (**(code **)(*DAT_0051839c + 0x68))(DAT_0051839c,1,local_40);
  piVar2 = DAT_0051839c;
  for (puVar1 = DAT_00680660; DAT_0051839c = piVar2, puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    puVar5 = puVar1 + 4;
    puVar6 = &DAT_004f7250;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    (**(code **)(*piVar2 + 100))(piVar2,1,&DAT_004f7250);
    _DAT_00680bc0 = DAT_004f7250;
    _DAT_00680bc4 = DAT_004f7260;
    _DAT_00680bc8 = DAT_004f7270;
    _DAT_00680bf0 =
         -(DAT_004f7258 * _DAT_004f7288 +
          DAT_004f7254 * _DAT_004f7284 + DAT_004f7250 * _DAT_004f7280);
    _DAT_00680bf4 =
         -(DAT_004f7268 * _DAT_004f7288 +
          DAT_004f7264 * _DAT_004f7284 + DAT_004f7260 * _DAT_004f7280);
    _DAT_00680bf8 =
         -(DAT_004f7278 * _DAT_004f7288 +
          DAT_004f7274 * _DAT_004f7284 + DAT_004f7270 * _DAT_004f7280);
    _DAT_00680bd0 = DAT_004f7254;
    _DAT_00680bd4 = DAT_004f7264;
    _DAT_00680bd8 = DAT_004f7274;
    _DAT_00680be4 = DAT_004f7268;
    _DAT_00680be8 = DAT_004f7278;
    _DAT_00680be0 = DAT_004f7258;
    if (DAT_0051837c != 0) {
      FUN_0043bae0(&DAT_006806c0,&DAT_004f7160,&DAT_004f7250);
      FUN_0043bae0(&stack0xffffff74,&DAT_004ecae0,&DAT_006806c0);
      FUN_0043bae0(&DAT_006806c0,&DAT_004f7100,&stack0xffffff74);
    }
    *(undefined4 *)(puVar1[1] + 8) = puVar1[2];
    iVar3 = puVar1[1];
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 4) + *(int *)(iVar3 + 8) * 0x2c;
    if ((*(byte *)(puVar1[1] + 0x38) & 0x80) == 0) {
      FUN_0043f930();
    }
    else {
      FUN_0043ea70(puVar1[1]);
    }
    piVar2 = DAT_0051839c;
  }
  DAT_005183f0 = 0;
  DAT_00680660 = (undefined4 *)0x0;
  (**(code **)(*piVar2 + 100))(piVar2,1,auStack_4c);
  if ((DAT_00680298 == 0) || (DAT_006807d8 != 1)) {
    iVar3 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,0xe,1);
    if (iVar3 != 0) {
      uVar4 = FUN_00434840(iVar3);
      FUN_004346e0(s_Set_render_state_error___s_00465294,uVar4);
      return;
    }
    DAT_006807d8 = 1;
    DAT_00680298 = 1;
  }
  return;
}
