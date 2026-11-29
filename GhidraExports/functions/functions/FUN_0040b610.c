#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040b610(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined **ppuVar12;
  undefined4 *puVar13;
  char *pcVar14;
  char *pcVar15;
  undefined *puVar16;
  int *local_24;
  int local_20;
  char *local_1c;
  undefined *local_18;
  int local_14;
  int *local_10;
  
  puVar13 = &DAT_00555ae0;
  for (iVar8 = 0x410; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  puVar13 = &DAT_00553160;
  for (iVar8 = 0x410; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  puVar13 = &DAT_005554a0;
  for (iVar8 = 0x18c; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  local_14 = 0;
  local_20 = 0;
  local_24 = (int *)0x0;
  if (0 < DAT_0045fa04) {
    pcVar11 = (char *)&DAT_00555b08;
    do {
      piVar2 = (int *)(&DAT_0052ca80)[(int)local_24];
      iVar8 = *piVar2;
      if ((*(byte *)(piVar2 + 0x67) & 1) == 0) {
        if (iVar8 != DAT_0052cbb0) {
          if ((&DAT_00550624)[iVar8 * 3] == 0) {
            uVar5 = __ftol();
            (&DAT_00550624)[iVar8 * 3] = uVar5;
          }
          uVar5 = __ftol();
          *(undefined4 *)(&DAT_00550620 + *piVar2 * 0xc) = uVar5;
        }
      }
      else if (local_20 < (int)(&DAT_00550624)[iVar8 * 3]) {
        local_20 = (&DAT_00550624)[iVar8 * 3];
      }
      FUN_0044ac70(pcVar11 + -0x28,&DAT_004582ac,piVar2[0xd3]);
      iVar8 = DAT_0067ddb8;
      uVar9 = 0xffffffff;
      pcVar14 = (&PTR_s_Rage_JXS_00458828)[piVar2[0x39]];
      do {
        pcVar15 = pcVar14;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar15 = pcVar14 + 1;
        cVar1 = *pcVar14;
        pcVar14 = pcVar15;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar14 = pcVar15 + -uVar9;
      pcVar15 = pcVar11;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar15 = *(undefined4 *)pcVar14;
        pcVar14 = pcVar14 + 4;
        pcVar15 = pcVar15 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar15 = *pcVar14;
        pcVar14 = pcVar14 + 1;
        pcVar15 = pcVar15 + 1;
      }
      iVar7 = *(int *)(&DAT_00550620 + *piVar2 * 0xc) - iVar8;
      if (*(int *)(&DAT_00550620 + *piVar2 * 0xc) - iVar8 < (int)(&DAT_00550624)[*piVar2 * 3]) {
        iVar7 = (&DAT_00550624)[*piVar2 * 3];
      }
      FUN_0040b3b0(iVar7,pcVar11 + 0x14);
      FUN_0040b3b0((&DAT_00550624)[*piVar2 * 3],pcVar11 + 0x28);
      iVar8 = (int)local_24 + 1;
      FUN_0040b520(iVar8,pcVar11 + -0x14);
      iVar4 = DAT_004e8408;
      iVar6 = DAT_004e8408 * 0x14;
      if (((*(int *)(&DAT_00551c0c + iVar6) < 1) ||
          ((int)(&DAT_00550624)[*piVar2 * 3] < *(int *)(&DAT_00551c0c + iVar6))) &&
         ((&DAT_00550624)[*piVar2 * 3] != 0)) {
        *(undefined4 *)(&DAT_00551c0c + iVar6) = (&DAT_00550624)[*piVar2 * 3];
      }
      if ((*(int *)(&DAT_00551c10 + iVar6) < 1) || (iVar7 < *(int *)(&DAT_00551c10 + iVar6))) {
        *(int *)(&DAT_00551c10 + iVar6) = iVar7;
      }
      if (piVar2 == &DAT_0052cbc0 + DAT_0052cbb0 * 0xd6) {
        iVar3 = (&DAT_00551c00)[iVar4 * 5];
        pcVar11[0x3c] = '\x01';
        pcVar11[0x3d] = '\0';
        pcVar11[0x3e] = '\0';
        pcVar11[0x3f] = '\0';
        if ((iVar3 == 0) || ((int)(&DAT_00550624)[*piVar2 * 3] < iVar3)) {
          (&DAT_00551c00)[iVar4 * 5] = (&DAT_00550624)[*piVar2 * 3];
          (&DAT_00551c08)[iVar6] = (char)piVar2[0x39];
        }
        if (((&DAT_00551c04)[iVar4 * 5] == 0) || (iVar7 < (int)(&DAT_00551c04)[iVar4 * 5])) {
          (&DAT_00551c04)[iVar4 * 5] = iVar7;
          (&DAT_00551c09)[iVar6] = (char)piVar2[0x39];
        }
        (&DAT_00551980)[iVar4 * 8] = (char)local_24 + '\x01';
        if ((int)pcVar11 < 0x556328) {
          (&DAT_00551984)[iVar4 * 2] = *(undefined4 *)(&DAT_004580f0 + (int)local_24 * 4);
        }
        else {
          (&DAT_00551984)[iVar4 * 2] = 0;
        }
      }
      else {
        pcVar11[0x3c] = '\0';
        pcVar11[0x3d] = '\0';
        pcVar11[0x3e] = '\0';
        pcVar11[0x3f] = '\0';
      }
      iVar7 = FUN_0040b580(piVar2[0xd3],&DAT_005519e0);
      if ((int)pcVar11 < 0x556328) {
        (&DAT_005519e4)[iVar7 * 3] =
             (&DAT_005519e4)[iVar7 * 3] + *(int *)(&DAT_004580f0 + (int)local_24 * 4);
      }
      pcVar14 = pcVar11 + 0x3c;
      pcVar11 = pcVar11 + 0x68;
      (&DAT_005519e8)[iVar7 * 0xc] = *pcVar14;
      local_24 = (int *)iVar8;
    } while (iVar8 < DAT_0045fa04);
  }
  iVar8 = 0;
  FUN_0044aff0(&DAT_00490b08,&DAT_005519e0,0x1e0);
  FUN_0040b5f0(&DAT_00490b08);
  if (0 < DAT_0045fa04) {
    puVar16 = &DAT_00553174;
    pcVar11 = &DAT_00490b09;
    do {
      *pcVar11 = (char)iVar8 + '\x01';
      iVar7 = FUN_0040b580(pcVar11[-1],&DAT_005519e0);
      cVar1 = *pcVar11;
      (&DAT_005519e1)[iVar7 * 0xc] = cVar1;
      FUN_0040b520(cVar1,puVar16 + -0x14);
      FUN_0044ac70(puVar16,&DAT_004582ac,pcVar11[-1]);
      FUN_0040b440(*(undefined4 *)(pcVar11 + 3),puVar16 + 0x14,puVar16 + 0x28,puVar16 + 0x3c);
      iVar8 = iVar8 + 1;
      *(uint *)(puVar16 + 0x50) = (uint)(byte)pcVar11[7];
      pcVar11 = pcVar11 + 0xc;
      puVar16 = puVar16 + 0x68;
    } while (iVar8 < DAT_0045fa04);
  }
  local_10 = &DAT_00551984;
  puVar13 = &DAT_005554a4;
  ppuVar12 = &PTR_s_Cloverleaf_00458848;
  local_18 = &DAT_00554268;
  local_1c = (char *)&DAT_00554204;
  local_24 = &DAT_00551c04;
  local_20 = 0;
  do {
    iVar8 = *local_24;
    if (iVar8 != 0) {
      uVar9 = 0xffffffff;
      pcVar11 = *ppuVar12;
      do {
        pcVar14 = pcVar11;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar14 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar14;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar11 = pcVar14 + -uVar9;
      pcVar14 = (char *)((int)&DAT_00554b20 + local_20);
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar14 = pcVar14 + 1;
      }
      uVar9 = 0xffffffff;
      pcVar11 = (&PTR_s_Rage_JXS_00458828)[*(byte *)((int)local_24 + 5)];
      do {
        pcVar14 = pcVar11;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar14 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar14;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar11 = pcVar14 + -uVar9;
      pcVar14 = (char *)((int)&DAT_00554b84 + local_20);
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar14 = pcVar14 + 1;
      }
      FUN_0040b3b0(iVar8,&DAT_00554be8 + local_20);
    }
    iVar8 = local_24[-1];
    if (iVar8 != 0) {
      uVar9 = 0xffffffff;
      pcVar11 = *ppuVar12;
      do {
        pcVar14 = pcVar11;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar14 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar14;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar11 = pcVar14 + -uVar9;
      pcVar14 = (char *)((int)&DAT_005541a0 + local_20);
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar14 = pcVar14 + 1;
      }
      uVar9 = 0xffffffff;
      pcVar11 = (&PTR_s_Rage_JXS_00458828)[*(byte *)(local_24 + 1)];
      do {
        pcVar14 = pcVar11;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar14 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar14;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      pcVar11 = pcVar14 + -uVar9;
      pcVar14 = local_1c;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar14 = pcVar14 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar14 = pcVar14 + 1;
      }
      FUN_0040b3b0(iVar8,local_18);
    }
    iVar8 = local_10[-1];
    if ((char)iVar8 != '\0') {
      puVar13[-1] = *ppuVar12;
      FUN_0040b520((char)iVar8,puVar13);
      local_14 = local_14 + *local_10;
      FUN_0040b440(*local_10,puVar13 + 5,puVar13 + 10,puVar13 + 0xf);
      FUN_0040b440(local_14,puVar13 + 0x14,puVar13 + 0x19,puVar13 + 0x1e);
    }
    local_24 = local_24 + 5;
    local_20 = local_20 + 0xdc;
    local_18 = local_18 + 0xdc;
    local_1c = local_1c + 0xdc;
    ppuVar12 = ppuVar12 + 1;
    local_10 = local_10 + 2;
    puVar13 = puVar13 + 0x24;
    if (0x554b77 < (int)local_1c) {
      return;
    }
  } while( true );
}
