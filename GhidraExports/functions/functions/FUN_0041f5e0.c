#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0041f5e0(undefined4 *param_1)

{
  char cVar1;
  UINT UVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *pcVar10;
  CHAR local_100 [256];
  
  GetPrivateProfileStringA
            (s_Paths_0045a16c,(LPCSTR)&lpKeyName_004601a8,(LPCSTR)&lpDefault_004601b0,local_100,4,
             s___setup_ini_00459778);
  UVar2 = GetDriveTypeA(local_100);
  if (UVar2 != 5) {
    FUN_00434580(s_Please_uninstall_then_re_install_00460160);
    return 0xfffffffe;
  }
  uVar4 = 0xffffffff;
  pcVar10 = s_Movies_pepsi2_avi_0046014c;
  do {
    pcVar8 = pcVar10;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar10 = local_100;
  do {
    pcVar7 = pcVar10;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar7 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar7;
  } while (cVar1 != '\0');
  pcVar10 = pcVar8 + -uVar4;
  pcVar8 = pcVar7 + -1;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar8 = pcVar8 + 1;
  }
  iVar5 = FUN_0044afd0(local_100,&DAT_00460148);
  if (iVar5 == 0) {
    FUN_00434580(s_Please_insert_the_game_CD_and_re_00460114);
    return 0xfffffffd;
  }
  FUN_0044aee0(iVar5);
  _DAT_0052c8fc = FUN_0041f9a0();
  if (_DAT_0052c8fc < 20000000) {
    pcVar10 = s_Your_computer_is_very_low_on_har_004600a0;
  }
  else {
    if (69999999 < _DAT_0052c8fc) goto LAB_0041f6d0;
    pcVar10 = s_Your_computer_is_low_on_hard_dri_00460030;
  }
  FUN_00434580(pcVar10);
LAB_0041f6d0:
  DAT_005518fc = FUN_00439db0();
  DAT_00467da0 = 1;
  DialogBoxParamA(DAT_004f7320,(LPCSTR)0x66,(HWND)0x0,(DLGPROC)&LAB_0041ee10,0);
  if (DAT_004e85ec != 0) {
    return 0xffffffff;
  }
  if (param_1[4] != 0x10) {
    param_1[5] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = (-(uint)(DAT_004e85bc != 0) & 0xfffffec0) + 0x280;
    bVar9 = DAT_004e85bc != 0;
    param_1[4] = 0x10;
    param_1[3] = (-(uint)bVar9 & 0xffffff10) + 0x1e0;
  }
  uVar3 = FUN_0040f700();
  param_1[5] = uVar3;
  param_1[2] = DAT_0052cb50;
  param_1[3] = DAT_0052cb4c;
  param_1[7] = DAT_0052a5e0;
  DAT_004e85bc = (uint)(param_1[2] == 0x140);
  uVar4 = 0xffffffff;
  pcVar10 = &DAT_00550480;
  do {
    pcVar8 = pcVar10;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar10 = pcVar8 + -uVar4;
  pcVar8 = (char *)&DAT_00552dc0;
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar8 = pcVar8 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar10 = PTR_s_game_art_00459820;
  do {
    pcVar8 = pcVar10;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  pcVar10 = (char *)&DAT_00552dc0;
  do {
    pcVar7 = pcVar10;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar7 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar7;
  } while (cVar1 != '\0');
  pcVar10 = pcVar8 + -uVar4;
  pcVar8 = pcVar7 + -1;
  for (uVar6 = uVar4 >> 2; uVar3 = DAT_0052a5e0, uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar8 = pcVar8 + 1;
  }
  DAT_004f724c = &DAT_00552dc0;
  DAT_004618f0 = 0;
  FUN_004346e0(s__d_Video_Cards__Using_Card__d_00460010,DAT_005518fc,uVar3);
  DAT_00461f64 = 0x42dc0000;
  if (DAT_0051837c != 0) {
    uVar4 = 0xffffffff;
    param_1[7] = 0;
    pcVar10 = &DAT_00550480;
    do {
      pcVar8 = pcVar10;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar10 = pcVar8 + -uVar4;
    pcVar8 = (char *)&DAT_00552dc0;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar8 = pcVar8 + 1;
    }
    uVar4 = 0xffffffff;
    pcVar10 = PTR_s_gamel_art_00459824;
    do {
      pcVar8 = pcVar10;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar5 = -1;
    pcVar10 = (char *)&DAT_00552dc0;
    do {
      pcVar7 = pcVar10;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar7 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar7;
    } while (cVar1 != '\0');
    pcVar10 = pcVar8 + -uVar4;
    pcVar8 = pcVar7 + -1;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar8 = pcVar8 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar8 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar8 = pcVar8 + 1;
    }
    DAT_004f724c = &DAT_00552dc0;
  }
  return 0;
}
