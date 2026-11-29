#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041f1c0(HWND param_1)

{
  LRESULT LVar1;
  undefined4 uVar2;
  int iVar3;
  HWND pHVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  BOOL BVar8;
  
  DAT_005518e0 = SendDlgItemMessageA(param_1,0x3f1,0x188,0,0);
  LVar1 = SendDlgItemMessageA(param_1,0x3eb,0xf0,0,0);
  DAT_0052a5ec = (uint)(LVar1 == 0);
  DAT_005518f4 = SendDlgItemMessageA(param_1,0x3f0,0xf0,0,0);
  LVar1 = SendDlgItemMessageA(param_1,0x3e9,0xf0,0,0);
  if (LVar1 == 0) {
    uVar2 = 0x140;
    DAT_0052cb4c = 0xf0;
    DAT_0052cb50 = 0x140;
  }
  else {
    uVar2 = 0x280;
    DAT_0052cb4c = 0x1e0;
    DAT_0052cb50 = 0x280;
  }
  iVar3 = FUN_00439e40(DAT_005518e0,uVar2,DAT_0052cb4c,0x10);
  uVar7 = (uint)(iVar3 == 1);
  pHVar4 = GetDlgItem(param_1,0x3eb);
  EnableWindow(pHVar4,uVar7);
  if ((DAT_0052a5ec == 0) && (iVar3 == 0)) {
    DAT_0052a5ec = 1;
  }
  iVar3 = FUN_00439df0(DAT_005518e0,0x280,0x1e0,0x10);
  uVar7 = (uint)(iVar3 == 1);
  pHVar4 = GetDlgItem(param_1,0x3e9);
  EnableWindow(pHVar4,uVar7);
  iVar5 = FUN_00439df0(DAT_005518e0,0x140,0xf0,0x10);
  if (iVar5 == 1) {
    iVar6 = iVar5;
    pHVar4 = GetDlgItem(param_1,0x3ea);
    EnableWindow(pHVar4,iVar6);
    iVar6 = 0x3ec;
  }
  else {
    if (iVar3 == 0) goto LAB_0041f37b;
    BVar8 = 1;
    pHVar4 = GetDlgItem(param_1,0x3e9);
    EnableWindow(pHVar4,BVar8);
    BVar8 = 0;
    pHVar4 = GetDlgItem(param_1,0x3ea);
    EnableWindow(pHVar4,BVar8);
    BVar8 = 0;
    pHVar4 = GetDlgItem(param_1,0x3ec);
    EnableWindow(pHVar4,BVar8);
    DAT_0052a5ec = 0;
    DAT_0052cb50 = 0x280;
    DAT_0052cb4c = 0x1e0;
    iVar6 = FUN_00439e40(DAT_005518e0,0x280,0x1e0,0x10);
    if (iVar6 != 1) goto LAB_0041f37b;
    iVar6 = 0x3eb;
  }
  BVar8 = 1;
  pHVar4 = GetDlgItem(param_1,iVar6);
  EnableWindow(pHVar4,BVar8);
LAB_0041f37b:
  if ((DAT_0052a5ec == 1) && (iVar5 != 0)) {
    iVar3 = 0;
    BVar8 = 0;
    pHVar4 = GetDlgItem(param_1,0x3e9);
    EnableWindow(pHVar4,BVar8);
    DAT_0052cb4c = 0xf0;
    DAT_0052cb50 = 0x140;
  }
  if ((DAT_0052cb50 == 0x1e0) && (iVar3 == 0)) {
    DAT_0052cb4c = 0xf0;
    DAT_0052cb50 = 0x140;
  }
  if ((DAT_0052cb50 == 0x140) && (iVar5 == 0)) {
    DAT_0052cb4c = 0x1e0;
    DAT_0052cb50 = 0x280;
  }
  if ((iVar3 == 0) && (iVar5 == 0)) {
    DAT_0052cb4c = 0x1e0;
    DAT_0052cb50 = 0x280;
  }
  iVar3 = FUN_00439ee0(DAT_005518e0,DAT_0052cb50,DAT_0052cb4c,0x10);
  if (iVar3 == 1) {
    iVar5 = iVar3;
    pHVar4 = GetDlgItem(param_1,0x3f0);
    EnableWindow(pHVar4,iVar5);
  }
  else {
    BVar8 = 0;
    pHVar4 = GetDlgItem(param_1,0x3f0);
    EnableWindow(pHVar4,BVar8);
    iVar5 = FUN_00434070();
    if ((iVar5 != 0x10) && (DAT_004e85f0 == 0)) {
      FUN_00434580(s_Set_Display_Properties__Settings_0045ffa4);
      DAT_004e85f0 = 1;
    }
  }
  if ((DAT_005518f4 != 0) && (iVar3 == 0)) {
    DAT_005518f4 = 0;
  }
  return;
}
