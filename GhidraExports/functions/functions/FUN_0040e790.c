#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040e790(undefined **param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  undefined *local_4;
  
  ppuVar4 = param_1;
  iVar1 = DAT_004e85bc + 1;
  bVar3 = false;
  if (((((param_1 == &PTR_PTR_0045d778) || (param_1 == &PTR_PTR_0045d8e8)) ||
       (param_1 == &PTR_PTR_0045da58)) ||
      ((param_1 == &PTR_PTR_0045dbc8 || (param_1 == &PTR_PTR_0045dd38)))) ||
     (param_1 == &PTR_PTR_0045dea8)) {
    ppuVar5 = &PTR_DAT_004594a0;
    if (DAT_004e85bc == 0) {
      ppuVar5 = &PTR_DAT_00459030;
    }
    *param_1 = (undefined *)ppuVar5;
  }
  else {
    FUN_0040e050(2,param_1[5],param_1[6],param_1[7],param_1[8],0x14,0,&DAT_00606000);
  }
  piVar10 = (int *)param_1[4];
  param_1 = (undefined **)0x0;
  iVar7 = *piVar10;
  do {
    if (iVar7 < 0) {
      return;
    }
    if ((!bVar3) && (iVar7 != 0x62)) {
      bVar3 = true;
      param_1 = (undefined **)(DAT_004e7a30 + 1);
      piVar10 = (int *)(ppuVar4[4] + (int)param_1 * 0x28);
    }
    if (((-1 < piVar10[1]) && (iVar7 = *piVar10, iVar7 != 99)) &&
       ((int)param_1 - DAT_004e7a30 < 0xc)) {
      if (((iVar7 == 0x60) || (iVar7 == 0x62)) || (iVar7 == 0x5e)) {
        local_4 = ppuVar4[10];
        ppuVar4[10] = (undefined *)0x0;
      }
      if (ppuVar4[10] == (undefined *)0x0) {
        puVar6 = (undefined *)piVar10[1];
      }
      else {
        puVar6 = ppuVar4[9];
      }
      iVar7 = (int)puVar6 / iVar1;
      puVar6 = ppuVar4[0xb];
      if ((*piVar10 == 0x5f) || (*piVar10 == 0x5e)) {
        bVar2 = 100 < DAT_004f7158 % 500;
      }
      else {
        bVar2 = true;
      }
      switch(ppuVar4[10]) {
      case (undefined *)0x2:
        if (*ppuVar4 == (undefined *)0x0) {
          iVar11 = piVar10[3];
LAB_0040e92d:
          FUN_004339e0(iVar11);
        }
        else {
          FUN_00433c60(piVar10[3],*ppuVar4);
        }
        break;
      case (undefined *)0x3:
        if (*ppuVar4 == (undefined *)0x0) {
          iVar11 = piVar10[3];
          goto LAB_0040e92d;
        }
        FUN_00433c60(piVar10[3],*ppuVar4);
      }
      iVar11 = *piVar10;
      iVar8 = piVar10[2] / iVar1;
      if (iVar11 != 0x62) {
        iVar8 = iVar8 + (DAT_004e7a30 * -0x14) / iVar1;
      }
      if ((param_1 == (undefined **)DAT_004e7a2c) && (300 < DAT_004f7158 % 500)) {
        if ((iVar11 != 0x60) && (iVar11 != 0x5d)) {
          bVar2 = true;
        }
      }
      else if (((param_1 == (undefined **)DAT_004e7a2c) &&
               (((iVar11 != 0x60 && (iVar11 != 0x5d)) && (iVar11 != 0x5f)))) && (iVar11 != 0x5e)) {
        bVar2 = false;
      }
      puVar9 = (undefined4 *)piVar10[8];
      if (puVar9 != (undefined4 *)0x0) {
        puVar9 = puVar9 + piVar10[7] * 3;
      }
      if (!bVar2) goto switchD_0040e9e0_default;
      if (iVar11 == 0x60) {
switchD_0040e9e0_caseD_0:
        FUN_00433b50(piVar10[3],ppuVar4[5] + iVar7,ppuVar4[6] + iVar8,*ppuVar4);
      }
      else {
        switch(ppuVar4[10]) {
        case (undefined *)0x0:
        case (undefined *)0x1:
          goto switchD_0040e9e0_caseD_0;
        case (undefined *)0x2:
          FUN_00433d20(piVar10[3],ppuVar4[5] + iVar7,ppuVar4[6] + iVar8,*ppuVar4);
          break;
        case (undefined *)0x3:
          FUN_00433e80(piVar10[3],ppuVar4[5] + iVar7,ppuVar4[6] + iVar8,*ppuVar4);
        }
      }
switchD_0040e9e0_default:
      if (puVar9 != (undefined4 *)0x0) {
        FUN_00433b50(*puVar9,ppuVar4[5] + (int)puVar6 / iVar1,ppuVar4[6] + iVar8,*ppuVar4);
      }
      if ((*piVar10 == 0x60) || (*piVar10 == 0x62)) {
        ppuVar4[10] = local_4;
      }
    }
    iVar7 = piVar10[10];
    piVar10 = piVar10 + 10;
    param_1 = (undefined **)((int)param_1 + 1);
  } while( true );
}
