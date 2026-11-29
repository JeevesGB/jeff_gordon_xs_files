#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00417470(int param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char local_d0 [4];
  char local_cc [4];
  undefined2 local_c8;
  char cStack_c6;
  char cStack_c5;
  char local_80 [128];
  
  bVar2 = false;
  if (param_1 == 0) {
    if (DAT_004e83f8 == 0) {
      local_d0 = (char  [4])s_Season1_avi_0045f7a4._0_4_;
      local_cc = (char  [4])s_Season1_avi_0045f7a4._4_4_;
      _local_c8 = s_Season1_avi_0045f7a4._8_4_;
    }
    else if (DAT_004e83f8 == 1) {
      local_d0 = (char  [4])s_Season2_avi_0045f7b0._0_4_;
      local_cc = (char  [4])s_Season2_avi_0045f7b0._4_4_;
      _local_c8 = s_Season2_avi_0045f7b0._8_4_;
    }
    else {
      if (DAT_004e83f8 != 2) goto LAB_0041755f;
      if (DAT_0046aea4 == 1) {
        local_d0 = (char  [4])DAT_0045f7c8;
        local_cc = (char  [4])DAT_0045f7cc;
        cStack_c6 = DAT_0045f7d2;
        local_c8 = DAT_0045f7d0;
      }
      else if (DAT_0046aea4 == 2) {
        local_d0 = (char  [4])s_carunl_avi_0045f7bc._0_4_;
        local_cc = (char  [4])s_carunl_avi_0045f7bc._4_4_;
        cStack_c6 = s_carunl_avi_0045f7bc[10];
        local_c8 = s_carunl_avi_0045f7bc._8_2_;
      }
    }
  }
  else {
    local_d0 = (char  [4])s_NiceTry_avi_0045f7d4._0_4_;
    local_cc = (char  [4])s_NiceTry_avi_0045f7d4._4_4_;
    _local_c8 = s_NiceTry_avi_0045f7d4._8_4_;
  }
  bVar2 = true;
LAB_0041755f:
  if (bVar2) {
    FUN_00440d60();
    FUN_00414f30();
    FUN_004350a0();
    FUN_004362d0();
    if (DAT_0051837c != 0) {
      FUN_004338f0();
    }
    FUN_00440be0();
    if (DAT_0051837c == 0) {
      FUN_004338f0();
    }
    FUN_00440d60();
    FUN_004338f0();
    iVar6 = DAT_004f7158;
    do {
      FUN_00433fe0();
    } while (iVar6 == DAT_004f7158);
    FUN_004350a0();
    FUN_004338f0();
    FUN_004362d0();
    iVar6 = DAT_004f7158;
    do {
      FUN_00433fe0();
    } while (iVar6 == DAT_004f7158);
    uVar4 = 0xffffffff;
    pcVar8 = &DAT_00550580;
    do {
      pcVar10 = pcVar8;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar8 = pcVar10 + -uVar4;
    pcVar10 = local_80;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar8 = local_d0;
    do {
      pcVar10 = pcVar8;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar10 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar10;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar6 = -1;
    pcVar8 = local_80;
    do {
      pcVar9 = pcVar8;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pcVar9 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar9;
    } while (cVar1 != '\0');
    pcVar8 = pcVar10 + -uVar4;
    pcVar10 = pcVar9 + -1;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar10 = pcVar10 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar10 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    }
    if (DAT_004e85bc == 0) {
      uVar3 = 0x280;
      uVar7 = 0x1e0;
    }
    else {
      uVar3 = 0x140;
      uVar7 = 0xf0;
    }
    FUN_00449550(local_80,1,0,0,uVar3,uVar7);
    FUN_004338f0();
    FUN_004350a0();
    FUN_004338f0();
    FUN_004350a0();
  }
  DAT_0046aea4 = 0;
  FUN_004363a0();
  return 0;
}
