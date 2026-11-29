#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 * FUN_0042e170(char *param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int local_54;
  char local_50 [80];
  
  puVar3 = (undefined4 *)param_2;
  piVar8 = *(int **)((int)param_2 + 0x14);
  pcVar7 = *(char **)param_2;
  iVar10 = 0;
  local_54 = 0;
  if (0 < *(int *)((int)param_2 + 8)) {
    do {
      if ((*pcVar7 == '\0') &&
         ((pcVar4 = (char *)FUN_00445d60(DAT_0067fe50,*piVar8), *pcVar4 == '=' || (pcVar4[1] == '=')
          ))) {
        *(uint *)(*piVar8 + 0x38) = *(uint *)(*piVar8 + 0x38) | 0x800;
        local_54 = local_54 + 1;
      }
      iVar10 = iVar10 + 1;
      piVar8 = piVar8 + 1;
      pcVar7 = pcVar7 + 1;
    } while (iVar10 < *(int *)((int)param_2 + 8));
  }
  if (local_54 == 0) {
    return (undefined4 *)0x0;
  }
  DAT_00550460 = local_54;
  DAT_0055046c = FUN_004342b0(local_54 * 0x50,s_C__RS_JGRPc_Terrain_c_00461848,0x36e);
  if (DAT_0055046c == 0) {
    return (undefined4 *)0x0;
  }
  puVar9 = *(undefined4 **)((int)param_2 + 0x14);
  iVar10 = 0;
  if (0 < *(int *)((int)param_2 + 8)) {
    puVar11 = (undefined4 *)(DAT_0055046c + 0x1c);
    param_2 = *(char **)param_2;
    do {
      if ((*param_2 == '\0') &&
         ((pcVar7 = (char *)FUN_00445d60(DAT_0067fe50,*puVar9), *pcVar7 == '=' || (pcVar7[1] == '=')
          ))) {
        uVar2 = *puVar9;
        *puVar11 = 0x74;
        puVar11[-5] = uVar2;
        puVar11 = puVar11 + 0x14;
      }
      iVar10 = iVar10 + 1;
      puVar9 = puVar9 + 1;
      param_2 = param_2 + 1;
    } while (iVar10 < (int)puVar3[2]);
  }
  uVar5 = 0xffffffff;
  do {
    pcVar7 = param_1;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar7 + -uVar5;
  pcVar4 = local_50;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar4 = pcVar4 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar4 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar4 = pcVar4 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar7 = &DAT_004587d4;
  do {
    pcVar4 = pcVar7;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar4 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar4;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar10 = -1;
  pcVar7 = local_50;
  do {
    pcVar12 = pcVar7;
    if (iVar10 == 0) break;
    iVar10 = iVar10 + -1;
    pcVar12 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar12;
  } while (cVar1 != '\0');
  pcVar7 = pcVar4 + -uVar5;
  pcVar4 = pcVar12 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar4 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar4 = pcVar4 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar4 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar4 = pcVar4 + 1;
  }
  iVar10 = FUN_00431cb0(local_50,puVar3);
  if (iVar10 != 0) {
    iVar10 = DAT_0055046c;
    iVar13 = local_54;
    if (0 < local_54) {
      do {
        FUN_0042d040(iVar10);
        iVar13 = iVar13 + -1;
        iVar10 = iVar10 + 0x50;
      } while (iVar13 != 0);
    }
    iVar10 = DAT_0055046c;
    iVar13 = local_54;
    if (0 < local_54) {
      do {
        FUN_0042d720(iVar10);
        iVar13 = iVar13 + -1;
        iVar10 = iVar10 + 0x50;
      } while (iVar13 != 0);
    }
    iVar10 = 0;
    if (0 < DAT_0052c8f0) {
      do {
        FUN_0042e020(iVar10);
        iVar13 = DAT_0055046c;
        iVar14 = local_54;
        if (0 < local_54) {
          do {
            FUN_0042d170(iVar13);
            iVar14 = iVar14 + -1;
            iVar13 = iVar13 + 0x50;
          } while (iVar14 != 0);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < DAT_0052c8f0);
    }
  }
  iVar10 = 0;
  if (0 < DAT_0052c8f0) {
    do {
      FUN_0042e020(iVar10);
      FUN_0042de00(DAT_005518e4);
      iVar10 = iVar10 + 1;
    } while (iVar10 < DAT_0052c8f0);
  }
  FUN_0042e060();
  return &DAT_00550460;
}
