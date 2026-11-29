#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_00422c40(char *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 local_130 [6];
  int local_12a;
  int local_126;
  undefined4 local_11e;
  short local_11a;
  undefined4 local_118;
  undefined4 local_114;
  char local_100 [256];
  
  if (DAT_0052a018 == 0) {
    return 0;
  }
  if ((DAT_00529e60 != 0) && (DAT_0052a4bc == 0)) {
    if (-1 < DAT_00460778) {
      iVar2 = FUN_00422a60(DAT_00460778);
      if ((iVar2 != 0) && (DAT_0046077c <= param_3)) {
        return DAT_00460778;
      }
    }
    FUN_00422bc0();
    DAT_00460778 = QMDX_OpenChannel(DAT_0052a018,0,3);
    if (-1 < DAT_00460778) {
      QMDX_SetVolume(DAT_0052a018,DAT_00460778,0,0x7fff);
      uVar3 = 0xffffffff;
      pcVar5 = &DAT_0052a4e0;
      do {
        pcVar7 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar7 + -uVar3;
      pcVar7 = local_100;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar7 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
      uVar3 = 0xffffffff;
      pcVar5 = param_1;
      do {
        pcVar7 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      iVar2 = -1;
      pcVar5 = local_100;
      do {
        pcVar6 = pcVar5;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      pcVar5 = pcVar7 + -uVar3;
      pcVar7 = pcVar6 + -1;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar7 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar7 = pcVar7 + 1;
      }
      DAT_0052a3d8 = QMDX_OpenWave(0,local_100,0,0x10);
      if (DAT_0052a3d8 != 0) {
        uVar3 = 0xffffffff;
        do {
          pcVar5 = param_1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar5 = param_1 + 1;
          cVar1 = *param_1;
          param_1 = pcVar5;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        pcVar5 = pcVar5 + -uVar3;
        pcVar7 = (char *)&DAT_0052a360;
        for (uVar4 = uVar3 >> 2; iVar2 = DAT_0052a018, uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
        _DAT_00529ed8 = param_2;
        DAT_0046077c = param_3;
        QMDX_SetFrequency(iVar2,DAT_00460778,0,0x5622);
        puVar8 = (undefined4 *)local_130;
        for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        local_126 = DAT_0052a3d8;
        local_130._2_4_ = DAT_0052a018;
        local_12a = DAT_00460778;
        local_11a = -(ushort)(param_2 != 0);
        local_130._0_2_ = 0x30;
        local_11e = 0;
        local_118 = DAT_004607ac;
        DAT_004607ac = 0xffffffff;
        local_114 = DAT_004607a8;
        DAT_004607a8 = 0xffffffff;
        iVar2 = QMDX_Play(local_130);
        if (iVar2 != 0) {
          FUN_00422030(s_QMDX_Play_004609ec);
          QMDX_CloseChannel(DAT_0052a018,DAT_00460778,0);
          QMDX_FreeWave(DAT_0052a018,DAT_0052a3d8);
          return -1;
        }
        QMDX_SetFrequency(DAT_0052a018,DAT_00460778,0,0x5622);
        return DAT_00460778;
      }
    }
  }
  return -1;
}
