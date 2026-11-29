#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004115c0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  
  FUN_004157e0();
  FUN_00444e40(1);
  if (DAT_005518e8 != 0) {
    *(undefined4 *)(DAT_005518e8 + 0x40) = DAT_004f7328;
    *(undefined4 *)(DAT_005518e8 + 0x48) = DAT_004f7330;
    *(uint *)(DAT_005518e8 + 0x38) = *(uint *)(DAT_005518e8 + 0x38) & 0xffffefff;
    uVar3 = DAT_00461f6c;
    DAT_00461f6c = 24000.0;
    if (DAT_0051837c != 0) {
      FUN_00444e40(0);
    }
    FUN_00440a00();
    *(float *)(*(int *)(DAT_005518e8 + 4) + 4) = DAT_00461f6c * DAT_00461f6c;
    FUN_0043c820(DAT_005518e8);
    FUN_00440410(DAT_005518e8);
    if (DAT_0051837c != 0) {
      FUN_00444e40(1);
    }
    *(uint *)(DAT_005518e8 + 0x38) = *(uint *)(DAT_005518e8 + 0x38) | 0x1000;
    DAT_00461f6c = (float)uVar3;
    FUN_00440a00();
  }
  if (DAT_0051837c == 0) {
    FUN_00411340(param_1);
    if (DAT_005518e8 != 0) {
      *(uint *)(DAT_005518e8 + 0x38) = *(uint *)(DAT_005518e8 + 0x38) | 0x1000;
    }
    FUN_004482c0(param_1);
    FUN_00444e40(0);
    FUN_00439990(0);
    FUN_0040c800();
    iVar8 = 0;
    if (0 < param_3) {
      puVar6 = &DAT_0052cbc0;
      do {
        if (((DAT_0045fa00 != 0) || (iVar8 != DAT_005505f0)) ||
           ((DAT_004599cc != 0 &&
            (((DAT_0045a5b0 != 0 || (DAT_00551cdc != 0)) || (DAT_00551bd0 != 0)))))) {
          FUN_004113c0(puVar6);
        }
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 0xd6;
      } while (iVar8 < param_3);
    }
    FUN_00444e40(1);
    FUN_00411380(param_1);
    if (DAT_005518e8 != 0) {
      *(uint *)(DAT_005518e8 + 0x38) = *(uint *)(DAT_005518e8 + 0x38) | 0x1000;
    }
  }
  FUN_004482c0(param_1);
  if (DAT_005505c8 != 0) {
    FUN_004482c0(DAT_005505c8);
  }
  iVar8 = 0;
  if (0 < param_3) {
    piVar7 = &DAT_0052cc80;
    do {
      piVar2 = piVar7 + -0x30;
      FUN_00411170(piVar2);
      if (((DAT_0045fa00 == 0) && (iVar8 == DAT_005505f0)) &&
         ((DAT_004599cc == 0 ||
          (((DAT_0045a5b0 == 0 && (DAT_00551cdc == 0)) && (DAT_00551bd0 == 0)))))) {
        FUN_004114e0(piVar7[9]);
        if (DAT_00490afc == 0) {
          FUN_0040b0b0(piVar2);
        }
      }
      else {
        if (DAT_00551bc4 == 2) {
          *(uint *)(piVar7[-5] + 0x38) = *(uint *)(piVar7[-5] + 0x38) | 0x100;
          if (*piVar7 != 0) {
            puVar1 = (uint *)(*piVar7 + 0x38);
            *puVar1 = *puVar1 | 0x100;
          }
        }
        else {
          if (DAT_00551bc4 == 1) {
            iVar4 = piVar7[-5];
            if (iVar8 != DAT_005505f0) {
              *(uint *)(iVar4 + 0x38) = *(uint *)(iVar4 + 0x38) & 0xfffffeff;
              iVar4 = *piVar7;
              goto joined_r0x0041185f;
            }
            *(uint *)(iVar4 + 0x38) = *(uint *)(iVar4 + 0x38) | 0x100;
            iVar4 = *piVar7;
            if (iVar4 == 0) goto LAB_00411869;
            uVar5 = *(uint *)(iVar4 + 0x38) | 0x100;
          }
          else {
            *(uint *)(piVar7[-5] + 0x38) = *(uint *)(piVar7[-5] + 0x38) & 0xfffffeff;
            iVar4 = *piVar7;
joined_r0x0041185f:
            if (iVar4 == 0) goto LAB_00411869;
            uVar5 = *(uint *)(iVar4 + 0x38) & 0xfffffeff;
          }
          *(uint *)(iVar4 + 0x38) = uVar5;
        }
LAB_00411869:
        FUN_004114e0(piVar7[9]);
        if (DAT_00490afc == 0) {
          FUN_0040b0b0(piVar2);
        }
        FUN_00407ae0(piVar2);
      }
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 0xd6;
    } while (iVar8 < param_3);
  }
  if (DAT_00490afc == 0) {
    FUN_0040ae30();
    FUN_00420160();
  }
  if (DAT_0051837c == 0) {
    FUN_0040cd70();
  }
  FUN_00444e40(0);
  FUN_00439990(0);
  return 0;
}
