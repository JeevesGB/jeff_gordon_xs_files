#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00411b70(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = &DAT_005523a0;
  do {
    piVar4 = (int *)*piVar6;
    if (piVar4 != (int *)0x0) {
      if (param_1 == 0) {
        iVar2 = (int)(0x960 / (longlong)*piVar4);
        uVar1 = 0x4a45c100;
      }
      else {
        iVar2 = (int)(0x1518 / (longlong)*piVar4);
        uVar1 = 0x4b45c100;
      }
      iVar3 = 0;
      *(undefined4 *)(*(int *)(piVar6[10] + 4) + 4) = uVar1;
      piVar4 = (int *)*piVar6;
      if (0 < *piVar4) {
        iVar5 = 0;
        do {
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x2c;
          *(float *)(piVar4[1] + -0x28 + iVar5) =
               (float)iVar3 * (float)iVar2 * (float)iVar3 * (float)iVar2;
          piVar4 = (int *)*piVar6;
        } while (iVar3 < *piVar4);
      }
      *(undefined4 *)(((int *)*piVar6)[1] + -0x28 + *(int *)*piVar6 * 0x2c) = 0x4d095440;
    }
    piVar6 = piVar6 + 0xc;
  } while ((int)piVar6 < 0x5524c0);
  return;
}
