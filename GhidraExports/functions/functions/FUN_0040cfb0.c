#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040cfb0(int param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  bool bVar8;
  
  pcVar6 = s_Empty_00459700;
  pbVar2 = param_3;
  do {
    bVar1 = *pbVar2;
    bVar8 = bVar1 < (byte)*pcVar6;
    if (bVar1 != *pcVar6) {
LAB_0040cfe7:
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_0040cfec;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar8 = bVar1 < ((byte *)pcVar6)[1];
    if (bVar1 != ((byte *)pcVar6)[1]) goto LAB_0040cfe7;
    pbVar2 = pbVar2 + 2;
    pcVar6 = (char *)((byte *)pcVar6 + 2);
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0040cfec:
  if (iVar3 != 0) {
    iVar3 = -1;
    pbVar2 = param_3;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar1 = *pbVar2;
      pbVar2 = pbVar2 + 1;
    } while (bVar1 != 0);
    if (iVar3 != -2) {
      uVar4 = 0xffffffff;
      do {
        pbVar2 = param_3;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pbVar2 = param_3 + 1;
        bVar1 = *param_3;
        param_3 = pbVar2;
      } while (bVar1 != 0);
      uVar4 = ~uVar4;
      pbVar2 = pbVar2 + -uVar4;
      pbVar7 = (byte *)(param_1 + 0xe0 + param_2 * 0x29c);
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar2;
        pbVar2 = pbVar2 + 4;
        pbVar7 = pbVar7 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pbVar7 = *pbVar2;
        pbVar2 = pbVar2 + 1;
        pbVar7 = pbVar7 + 1;
      }
      return;
    }
  }
  pcVar6 = (char *)(param_1 + 0xe0 + param_2 * 0x29c);
  *(undefined4 *)pcVar6 = s_Untitled_00459714._0_4_;
  *(undefined4 *)(pcVar6 + 4) = s_Untitled_00459714._4_4_;
  pcVar6[8] = s_Untitled_00459714[8];
  return;
}
