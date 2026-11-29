#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00445a20(uint *param_1,char *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  bool bVar11;
  byte local_50 [80];
  
  uVar5 = 0xffffffff;
  do {
    pcVar7 = param_2;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar7 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar7;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar7 = pcVar7 + -uVar5;
  pbVar8 = local_50;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pbVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pbVar8 = (byte *)((char *)pbVar8 + 4);
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pbVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pbVar8 = (byte *)((char *)pbVar8 + 1);
  }
  FUN_00445370(local_50);
  uVar5 = 0;
  pbVar8 = local_50;
  if (&stack0x00000000 != (undefined1 *)0x50) {
    while (local_50[0] != 0) {
      pbVar8 = pbVar8 + 1;
      iVar3 = FUN_0044b330(local_50[0]);
      uVar5 = uVar5 + iVar3;
      local_50[0] = *pbVar8;
    }
  }
  piVar10 = (int *)(param_1[2] + (uVar5 % *param_1) * 0xc);
  do {
    pbVar8 = (byte *)*piVar10;
    if (pbVar8 != (byte *)0x0) {
      pbVar9 = local_50;
      do {
        bVar2 = *pbVar8;
        bVar11 = bVar2 < *pbVar9;
        if (bVar2 != *pbVar9) {
LAB_00445acc:
          iVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_00445ad1;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar8[1];
        bVar11 = bVar2 < pbVar9[1];
        if (bVar2 != pbVar9[1]) goto LAB_00445acc;
        pbVar8 = pbVar8 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar2 != 0);
      iVar3 = 0;
LAB_00445ad1:
      piVar4 = piVar10;
      if (iVar3 == 0) goto LAB_00445b47;
    }
    piVar4 = (int *)piVar10[1];
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)FUN_004342b0(0xc,s_C__RS_RSGfx_gfxHash_c_00465318,DAT_00465308 + 0x11);
      piVar10[1] = (int)piVar4;
      if (piVar4 != (int *)0x0) {
        iVar3 = FUN_00434490(local_50,s_C__RS_RSGfx_gfxHash_c_00465318,DAT_00465308 + 0x17);
        *piVar4 = iVar3;
        if (iVar3 != 0) {
          param_1[1] = param_1[1] + 1;
LAB_00445b47:
          if (piVar4 == (int *)0x0) {
            return 1;
          }
          piVar4[2] = param_3;
          return 0;
        }
      }
      FUN_00434760(s_Out_of_Memory_00465330);
      return 2;
    }
    piVar10 = piVar4;
    if (piVar4 == (int *)0x0) {
      return 1;
    }
  } while( true );
}
