#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004034d0(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  
  bVar1 = false;
  if (0 < param_1) {
    piVar5 = &DAT_0052cdf0;
    iVar9 = param_1;
    do {
      if ((piVar5[-1] == 0) && (*piVar5 == 0)) {
        bVar1 = true;
        if (DAT_0067e010 == (int *)0x0) {
          DAT_0067e010 = piVar5 + -0x8c;
          piVar5[-1] = (int)&DAT_0067dde0;
        }
        else {
          piVar4 = (int *)DAT_0067e010[0x8c];
          piVar3 = DAT_0067e010;
          while (piVar2 = piVar4, piVar2 != (int *)0x0) {
            piVar3 = piVar2;
            piVar4 = (int *)piVar2[0x8c];
          }
          piVar3[0x8c] = (int)(piVar5 + -0x8c);
          piVar5[-1] = (int)piVar3;
        }
      }
      iVar7 = *piVar5;
      if (((iVar7 != 0) && ((*(byte *)(piVar5 + -0x25) & 1) == 0)) &&
         ((float)piVar5[-7] < *(float *)(iVar7 + 0x214))) {
        bVar1 = true;
        do {
          *(int *)(piVar5[-1] + 0x230) = iVar7;
          *(int *)(iVar7 + 0x22c) = piVar5[-1];
          piVar5[-1] = iVar7;
          *piVar5 = *(int *)(iVar7 + 0x230);
          *(int **)(iVar7 + 0x230) = piVar5 + -0x8c;
          if (*piVar5 != 0) {
            *(int **)(*piVar5 + 0x22c) = piVar5 + -0x8c;
          }
          iVar7 = *piVar5;
        } while ((iVar7 != 0) && ((float)piVar5[-7] < *(float *)(iVar7 + 0x214)));
      }
      puVar8 = (undefined *)piVar5[-1];
      if ((puVar8 != &DAT_0067dde0) &&
         (((puVar8[0x19c] & 1) == 0 && (*(float *)(puVar8 + 0x214) < (float)piVar5[-7])))) {
        bVar1 = true;
        do {
          if (*piVar5 != 0) {
            *(undefined **)(*piVar5 + 0x22c) = puVar8;
          }
          *(int *)(puVar8 + 0x230) = *piVar5;
          *piVar5 = (int)puVar8;
          piVar5[-1] = *(int *)(puVar8 + 0x22c);
          *(int **)(puVar8 + 0x22c) = piVar5 + -0x8c;
          *(int **)(piVar5[-1] + 0x230) = piVar5 + -0x8c;
          puVar8 = (undefined *)piVar5[-1];
        } while ((puVar8 != &DAT_0067dde0) && (*(float *)(puVar8 + 0x214) < (float)piVar5[-7]));
      }
      piVar5 = piVar5 + 0xd6;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if (bVar1) {
    if (DAT_0052c910 < 0) {
      iVar9 = 0;
      if (0 < param_1) {
        piVar5 = DAT_0067e010;
        do {
          piVar5[0x83] = iVar9;
          if (iVar9 == param_1 + -1) {
            DAT_0067e00c = piVar5;
          }
          piVar5 = (int *)piVar5[0x8c];
          iVar9 = iVar9 + 1;
        } while (iVar9 < param_1);
      }
    }
    else {
      iVar9 = 0;
      if (0 < param_1) {
        puVar6 = &DAT_0052ca80;
        piVar5 = DAT_0067e010;
        do {
          piVar5[0x83] = iVar9;
          if (iVar9 == param_1 + -1) {
            DAT_0067e00c = piVar5;
          }
          *puVar6 = piVar5;
          piVar5 = (int *)piVar5[0x8c];
          iVar9 = iVar9 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar9 < param_1);
      }
    }
  }
  bVar1 = false;
  if (0 < param_1) {
    piVar5 = &DAT_0052cdc8;
    iVar9 = param_1;
    do {
      if ((piVar5[-1] == 0) && (*piVar5 == 0)) {
        bVar1 = true;
        if (DAT_0067dfe8 == (int *)0x0) {
          DAT_0067dfe8 = piVar5 + -0x82;
          piVar5[-1] = (int)&DAT_0067dde0;
        }
        else {
          piVar4 = (int *)DAT_0067dfe8[0x82];
          piVar3 = DAT_0067dfe8;
          while (piVar2 = piVar4, piVar2 != (int *)0x0) {
            piVar3 = piVar2;
            piVar4 = (int *)piVar2[0x82];
          }
          piVar3[0x82] = (int)(piVar5 + -0x82);
          piVar5[-1] = (int)piVar3;
        }
      }
      iVar7 = *piVar5;
      if ((iVar7 != 0) && (*(float *)(iVar7 + 0x224) < (float)piVar5[7])) {
        bVar1 = true;
        do {
          *(int *)(piVar5[-1] + 0x208) = iVar7;
          *(int *)(iVar7 + 0x204) = piVar5[-1];
          piVar5[-1] = iVar7;
          *piVar5 = *(int *)(iVar7 + 0x208);
          *(int **)(iVar7 + 0x208) = piVar5 + -0x82;
          if (*piVar5 != 0) {
            *(int **)(*piVar5 + 0x204) = piVar5 + -0x82;
          }
          iVar7 = *piVar5;
        } while ((iVar7 != 0) && (*(float *)(iVar7 + 0x224) < (float)piVar5[7]));
      }
      puVar8 = (undefined *)piVar5[-1];
      if ((puVar8 != &DAT_0067dde0) && ((float)piVar5[7] < *(float *)(puVar8 + 0x224))) {
        bVar1 = true;
        do {
          if (*piVar5 != 0) {
            *(undefined **)(*piVar5 + 0x204) = puVar8;
          }
          *(int *)(puVar8 + 0x208) = *piVar5;
          *piVar5 = (int)puVar8;
          piVar5[-1] = *(int *)(puVar8 + 0x204);
          *(int **)(puVar8 + 0x204) = piVar5 + -0x82;
          *(int **)(piVar5[-1] + 0x208) = piVar5 + -0x82;
          puVar8 = (undefined *)piVar5[-1];
        } while ((puVar8 != &DAT_0067dde0) && ((float)piVar5[7] < *(float *)(puVar8 + 0x224)));
      }
      piVar5 = piVar5 + 0xd6;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if ((bVar1) && (iVar9 = 0, 0 < param_1)) {
    puVar6 = &DAT_0067dca0;
    piVar5 = DAT_0067dfe8;
    do {
      piVar5[0x84] = iVar9;
      if (iVar9 == param_1 + -1) {
        DAT_0067dfe4 = piVar5;
      }
      *puVar6 = piVar5;
      piVar5 = (int *)piVar5[0x82];
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar9 < param_1);
  }
  return;
}
