#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00455070(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar2 = param_1;
  switch(param_1) {
  case 2:
    puVar6 = &DAT_00529b18;
    pcVar4 = DAT_00529b18;
    break;
  default:
    return 0xffffffff;
  case 4:
  case 8:
  case 0xb:
    iVar3 = FUN_004551f0(param_1);
    puVar6 = (undefined4 *)(iVar3 + 8);
    pcVar4 = (code *)*puVar6;
    break;
  case 0xf:
    puVar6 = &DAT_00529b24;
    pcVar4 = DAT_00529b24;
    break;
  case 0x15:
    puVar6 = &DAT_00529b1c;
    pcVar4 = DAT_00529b1c;
    break;
  case 0x16:
    puVar6 = &DAT_00529b20;
    pcVar4 = DAT_00529b20;
  }
  iVar1 = DAT_005297c8;
  iVar3 = DAT_00468614;
  if (pcVar4 == (code *)0x1) {
    return 0;
  }
  if (pcVar4 == (code *)0x0) {
                    // WARNING: Subroutine does not return
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_005297c8 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_00468614 = 0x8c;
      param_1 = iVar3;
      goto LAB_0045512f;
    }
  }
  else {
LAB_0045512f:
    if (iVar2 == 8) {
      if (DAT_00468608 < DAT_0046860c + DAT_00468608) {
        iVar3 = (DAT_0046860c + DAT_00468608) - DAT_00468608;
        puVar6 = (undefined4 *)(DAT_00468608 * 0xc + 0x468598);
        do {
          *puVar6 = 0;
          puVar6 = puVar6 + 3;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      goto LAB_00455166;
    }
  }
  *puVar6 = 0;
LAB_00455166:
  if (iVar2 == 8) {
    (*pcVar4)(8,DAT_00468614);
  }
  else {
    (*pcVar4)(iVar2);
    if ((iVar2 != 0xb) && (iVar2 != 4)) {
      return 0;
    }
  }
  if (iVar2 == 8) {
    DAT_00468614 = param_1;
  }
  DAT_005297c8 = iVar5;
  return 0;
}
