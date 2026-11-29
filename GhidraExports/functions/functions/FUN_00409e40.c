#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00409e40(char *param_1)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  int local_104;
  char local_100 [256];
  
  uVar7 = 0xffffffff;
  do {
    pcVar10 = param_1;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar10 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar10;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar10 = pcVar10 + -uVar7;
  pcVar12 = local_100;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar10 = &DAT_0045881c;
  do {
    pcVar12 = pcVar10;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar12 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar12;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar10 = local_100;
  do {
    pcVar11 = pcVar10;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar11 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar1 != '\0');
  pcVar10 = pcVar12 + -uVar7;
  pcVar12 = pcVar11 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  iVar9 = FUN_0044afd0(local_100,&DAT_004587fc);
  if (iVar9 == 0) {
    DAT_00529b34 = (float *)0x0;
LAB_00409f3b:
    DAT_004e86e0 = 0;
    FUN_00441060(DAT_00529b34,0);
    FUN_00409d90();
    return 1;
  }
  iVar2 = FUN_004453b0(iVar9);
  DAT_004e86e0 = FUN_004453b0(iVar9);
  if (DAT_004e86e0 == 0) {
    FUN_0044aee0(iVar9);
  }
  else {
    pfVar3 = (float *)FUN_004342b0(DAT_004e86e0 << 6,s_C__RS_JGRPc_dbmenus_c_004587dc,0x95a);
    DAT_00529b34 = pfVar3;
    if (pfVar3 == (float *)0x0) {
      FUN_0044aee0(iVar9);
      goto LAB_00409f3b;
    }
    local_104 = 0;
    if (0 < DAT_004e86e0) {
      do {
        iVar4 = FUN_004453e0(iVar9);
        *pfVar3 = (float)iVar4 * 0.1;
        iVar4 = FUN_004453e0(iVar9);
        pfVar3[1] = (float)iVar4 * 0.1;
        iVar4 = FUN_004453e0(iVar9);
        pfVar3[2] = (float)iVar4 * 0.1;
        iVar4 = FUN_004453e0(iVar9);
        pfVar3[6] = (float)iVar4 * 0.1;
        iVar4 = FUN_004453b0(iVar9);
        pfVar3[3] = (float)iVar4 * 0.003921569;
        iVar4 = FUN_004453b0(iVar9);
        pfVar3[4] = (float)iVar4 * 0.003921569;
        iVar4 = FUN_004453b0(iVar9);
        pfVar3[7] = 1.4013e-45;
        pfVar3[5] = (float)iVar4 * 0.003921569;
        if (iVar2 == 2) {
          fVar5 = (float)FUN_004453e0(iVar9);
          pfVar3[7] = fVar5;
          if (fVar5 == 0.0) {
            pfVar3[7] = 1.4013e-45;
          }
          iVar4 = FUN_004453e0(iVar9);
          pfVar3[8] = (float)iVar4 * 0.1;
          iVar4 = FUN_004453e0(iVar9);
          pfVar3[9] = (float)iVar4 * 0.1;
          iVar4 = FUN_004453e0(iVar9);
          pfVar3[0xc] = (float)iVar4 * 0.1;
          fVar5 = (float)FUN_004453b0(iVar9);
          pfVar3[0xf] = fVar5;
          iVar4 = FUN_004453e0(iVar9);
          pfVar3[10] = (float)iVar4 * 0.1;
          iVar4 = FUN_004453e0(iVar9);
          pfVar3[0xd] = (float)iVar4 * 0.1;
          iVar4 = FUN_004453e0(iVar9);
          pfVar3[0xb] = (float)iVar4 * 0.1;
          iVar4 = FUN_004453e0(iVar9);
          pfVar3[0xe] = (float)iVar4 * 0.1;
        }
        else {
          if (iVar2 == 1) {
            fVar5 = (float)FUN_004453e0(iVar9);
            pfVar3[7] = fVar5;
            if (fVar5 == 0.0) {
              pfVar3[7] = 1.4013e-45;
            }
            iVar4 = FUN_004453e0(iVar9);
            pfVar3[8] = (float)iVar4 * 0.1;
            iVar4 = FUN_004453e0(iVar9);
            pfVar3[9] = (float)iVar4 * 0.1;
            iVar4 = FUN_004453e0(iVar9);
            pfVar3[0xc] = (float)iVar4 * 0.1;
            fVar6 = (float)FUN_004453b0(iVar9);
            fVar5 = -pfVar3[8];
            pfVar3[6] = pfVar3[8];
            pfVar3[0xf] = fVar6;
            pfVar3[10] = fVar5;
          }
          else {
            pfVar3[0xf] = 5.60519e-44;
            fVar5 = -pfVar3[6];
            pfVar3[10] = fVar5;
            pfVar3[8] = pfVar3[6];
            pfVar3[9] = 0.0;
            pfVar3[0xc] = 0.0;
          }
          pfVar3[0xd] = fVar5;
          pfVar3[0xb] = 0.0;
          pfVar3[0xe] = 0.0;
        }
        local_104 = local_104 + 1;
        pfVar3 = pfVar3 + 0x10;
      } while (local_104 < DAT_004e86e0);
    }
    FUN_0044aee0(iVar9);
  }
  FUN_00441060(DAT_00529b34,DAT_004e86e0);
  FUN_00409d90();
  return 0;
}
