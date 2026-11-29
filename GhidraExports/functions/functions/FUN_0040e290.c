#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0040e290(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_4;
  
  local_4 = 0;
  DAT_00552fa8 = FUN_0040eac0(0);
  if (DAT_0052c8e8 == 0) {
    FUN_0040e790(DAT_004e7a28,DAT_00552fa8);
  }
  if (DAT_004e7aa8 != 0) {
    FUN_0041c400(DAT_00552fa8);
  }
  if ((*(code **)(param_1 + 0xc) != (code *)0x0) &&
     (local_4 = (**(code **)(param_1 + 0xc))(param_1,DAT_004e7a2c,DAT_00552fa8), local_4 != 0)) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x14 + DAT_004e7a2c * 0x28);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
    }
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))(param_1,DAT_00552fa8);
    }
    return local_4;
  }
  piVar6 = *(int **)(param_1 + 0x10);
  iVar5 = 0;
  iVar4 = *piVar6;
  iVar3 = DAT_004e7a2c;
  while (DAT_004e7a2c = iVar3, -1 < iVar4) {
    if ((code *)piVar6[6] != (code *)0x0) {
      (*(code *)piVar6[6])(param_1,iVar5,DAT_00552fa8,0);
    }
    piVar1 = piVar6 + 10;
    piVar6 = piVar6 + 10;
    iVar5 = iVar5 + 1;
    iVar3 = DAT_004e7a2c;
    iVar4 = *piVar1;
  }
  if (DAT_00552fa8 == 0x80) {
    FUN_0040e040();
    pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + -0x14 + DAT_004e7a2c * 0x28);
    iVar4 = DAT_004e7a2c;
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
      iVar4 = DAT_004e7a2c;
    }
    do {
      iVar4 = iVar4 + -1;
      DAT_004e7a2c = iVar3;
      if (iVar4 < 0) break;
      piVar6 = (int *)(*(int *)(param_1 + 0x10) + iVar4 * 0x28);
    } while (((((piVar6[1] < 0) || (iVar5 = *piVar6, iVar5 == 0x62)) || (iVar5 == 99)) ||
             ((iVar5 == 0x61 || (iVar5 == 0x60)))) ||
            ((iVar5 == 0x5f || (DAT_004e7a2c = iVar4, iVar5 == 0x5d))));
    pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + -0x18 + DAT_004e7a2c * 0x28);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
    }
    if ((DAT_004e7a2c == DAT_004e7a30) && (DAT_004e7a2c != iVar3)) {
      DAT_004e7a30 = DAT_004e7a30 + -1;
    }
  }
  if (DAT_00552fa8 == 0x81) {
    FUN_0040e040();
    pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + -0x14 + DAT_004e7a2c * 0x28);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
    }
    iVar5 = DAT_004e7a2c + 1;
    piVar6 = (int *)(*(int *)(param_1 + 0x10) + iVar5 * 0x28);
    iVar4 = *piVar6;
    while ((DAT_004e7a2c = iVar3, -1 < iVar4 &&
           ((((piVar6[1] < 0 || (iVar4 = *piVar6, iVar4 == 0x62)) || (iVar4 == 99)) ||
            (((iVar4 == 0x61 || (iVar4 == 0x60)) ||
             ((iVar4 == 0x5f || (DAT_004e7a2c = iVar5, iVar4 == 0x5d))))))))) {
      iVar5 = iVar5 + 1;
      piVar6 = (int *)(*(int *)(param_1 + 0x10) + iVar5 * 0x28);
      iVar4 = *piVar6;
    }
    pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x10 + DAT_004e7a2c * 0x28);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
    }
    if ((0xb < DAT_004e7a2c) && (DAT_004e7a2c != iVar3)) {
      DAT_004e7a30 = DAT_004e7a30 + 1;
    }
  }
  piVar6 = (int *)(*(int *)(param_1 + 0x10) + DAT_004e7a2c * 0x28);
  if ((DAT_00552fa8 == 0x82) && (piVar6[8] != 0)) {
    FUN_0040e040();
    pcVar2 = *(code **)(piVar6[8] + 8 + piVar6[7] * 0xc);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
    }
    iVar4 = piVar6[7];
    iVar5 = iVar4 + -1;
    piVar6[7] = iVar5;
    if (iVar5 < 0) {
      piVar6[7] = iVar4;
      for (iVar4 = *(int *)(piVar6[8] + iVar4 * 0xc); iVar4 != 0;
          iVar4 = *(int *)(piVar6[8] + (iVar4 + 1) * 0xc)) {
        iVar4 = piVar6[7];
        piVar6[7] = iVar4 + 1;
      }
      iVar5 = piVar6[7] + -1;
      piVar6[7] = iVar5;
    }
    pcVar2 = *(code **)(piVar6[8] + 4 + iVar5 * 0xc);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
    }
  }
  if ((DAT_00552fa8 == 0x83) && (piVar6[8] != 0)) {
    FUN_0040e040();
    pcVar2 = *(code **)(piVar6[8] + 8 + piVar6[7] * 0xc);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
    }
    iVar4 = piVar6[7];
    piVar6[7] = iVar4 + 1;
    if (*(int *)(piVar6[8] + (iVar4 + 1) * 0xc) == 0) {
      piVar6[7] = 0;
    }
    pcVar2 = *(code **)(piVar6[8] + 4 + piVar6[7] * 0xc);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
    }
  }
  if (DAT_00552fa8 == 0xd) {
    FUN_0040e040();
    if (99 < *piVar6) {
      return *piVar6 + -100;
    }
    if (piVar6[9] != 0) {
      pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x14 + DAT_004e7a2c * 0x28);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
      }
      if (*(code **)(param_1 + 8) != (code *)0x0) {
        (**(code **)(param_1 + 8))(param_1,DAT_00552fa8);
      }
      FUN_0040e1e0(param_1,piVar6);
      DAT_00552fa8 = 0;
    }
  }
  if (DAT_00552fa8 == 0x1b) {
    FUN_0040e040();
    iVar4 = FUN_0040e140(param_1,0x62);
    if ((iVar4 != 0) || (iVar4 = FUN_0040e140(param_1,0x61), iVar4 != 0)) {
      if (*(code **)(iVar4 + 0x18) != (code *)0x0) {
        local_4 = (**(code **)(iVar4 + 0x18))(param_1,0xffffffff,DAT_00552fa8,0xffffffff);
      }
      pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x14 + DAT_004e7a2c * 0x28);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
      }
      if (*(code **)(param_1 + 8) != (code *)0x0) {
        (**(code **)(param_1 + 8))(param_1,DAT_00552fa8);
      }
      if (*(int *)(iVar4 + 0x24) != 0) {
        FUN_0040e1e0(param_1,iVar4);
        DAT_00552fa8 = 0;
      }
    }
  }
  if ((DAT_00552fa8 == 9) && (iVar4 = FUN_0040e140(param_1,99), iVar4 != 0)) {
    if (*(code **)(iVar4 + 0x18) != (code *)0x0) {
      local_4 = (**(code **)(iVar4 + 0x18))(param_1,0xffffffff,DAT_00552fa8,0xffffffff);
    }
    pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x14 + DAT_004e7a2c * 0x28);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,DAT_004e7a2c,DAT_00552fa8,0);
    }
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))(param_1,DAT_00552fa8);
    }
    if (*(int *)(iVar4 + 0x24) != 0) {
      FUN_0040e1e0(param_1,iVar4);
      DAT_00552fa8 = 0;
    }
  }
  return local_4;
}
