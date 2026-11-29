#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004093f0(char *param_1)

{
  char cVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  float *pfVar9;
  char *pcVar10;
  char *pcVar11;
  char local_100 [256];
  
  FUN_004092c0();
  uVar4 = 0xffffffff;
  do {
    pcVar8 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar8 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar8;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar8 = pcVar8 + -uVar4;
  pcVar11 = local_100;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar11 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar4 = 0xffffffff;
  pcVar8 = &DAT_00458800;
  do {
    pcVar11 = pcVar8;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar11 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar11;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar6 = -1;
  pcVar8 = local_100;
  do {
    pcVar10 = pcVar8;
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  pcVar8 = pcVar11 + -uVar4;
  pcVar11 = pcVar10 + -1;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar11 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar11 = pcVar11 + 1;
  }
  iVar6 = FUN_0044afd0(local_100,&DAT_004587fc);
  iVar7 = 0;
  if (iVar6 == 0) {
    return 1;
  }
  FUN_004453b0(iVar6);
  DAT_0067d344 = FUN_004453b0(iVar6);
  if (DAT_0067d344 == 0) {
    FUN_0044aee0(iVar6);
    return 0;
  }
  DAT_0067cff8 = (float *)FUN_004342b0(DAT_0067d344 * 0x1c,s_C__RS_JGRPc_dbmenus_c_004587dc,0x4a0);
  if (DAT_0067cff8 == (float *)0x0) {
    FUN_0044aee0(iVar6);
    DAT_0067d344 = 0;
  }
  pfVar9 = DAT_0067cff8;
  if (0 < DAT_0067d344) {
    do {
      iVar2 = FUN_004453e0(iVar6);
      *pfVar9 = (float)iVar2 * 0.1;
      iVar2 = FUN_004453e0(iVar6);
      pfVar9[1] = (float)iVar2 * 0.1;
      iVar2 = FUN_004453e0(iVar6);
      pfVar9[2] = (float)iVar2 * 0.1;
      iVar2 = FUN_004453e0(iVar6);
      pfVar9[3] = (float)iVar2 * 0.1;
      iVar2 = FUN_004453e0(iVar6);
      pfVar9[4] = (float)iVar2 * 0.1;
      iVar2 = FUN_004453e0(iVar6);
      pfVar9[5] = (float)iVar2 * 0.1;
      fVar3 = (float)FUN_004453e0(iVar6);
      pfVar9[6] = fVar3;
      iVar7 = iVar7 + 1;
      pfVar9 = pfVar9 + 7;
    } while (iVar7 < DAT_0067d344);
  }
  FUN_0044aee0(iVar6);
  FUN_00409380();
  return 0;
}
