#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00432a60(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int local_408 [63];
  undefined1 auStack_30c [780];
  
  if ((DAT_004e8708 != 8) && (DAT_00680d9c == 0)) {
    uVar1 = FUN_004327a0(param_1,param_2,param_3);
    return uVar1;
  }
  puVar2 = (undefined1 *)FUN_00431e70(param_1);
  if (puVar2 != (undefined1 *)0x0) {
    if ((DAT_004e8708 == 8) || (DAT_00680d9c != 0)) {
      iVar7 = *(int *)(param_1 + 8);
    }
    else {
      iVar7 = *(int *)(param_1 + 8) << 1;
    }
    local_408[0] = 0;
    if (0 < *(int *)(param_1 + 0xc)) {
      do {
        puVar3 = puVar2 + *(int *)(param_1 + 0x24);
        iVar8 = iVar7;
        if (0 < iVar7) {
          do {
            *puVar2 = *param_2;
            puVar2 = puVar2 + 1;
            param_2 = param_2 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        local_408[0] = local_408[0] + 1;
        puVar2 = puVar3;
      } while (local_408[0] < *(int *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))(*(int **)(param_1 + 0x1c),0);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  uVar1 = FUN_00432160(param_1,param_3,0x100);
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1;
  local_408[1] = 0;
  local_408[0] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar7 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x74))(*(int **)(param_1 + 0x1c),8,local_408);
  if (iVar7 != 0) {
    uVar4 = FUN_00434840(iVar7);
    FUN_004346e0(s_Set_Color_Key___s_00461dd0,uVar4);
  }
  if ((DAT_004618f0 != 0) && (DAT_00518374 == 0)) {
    FUN_00432280(param_1,auStack_30c);
    iVar7 = FUN_00432900(auStack_30c,&stack0xfffffbf4);
    if ((iVar7 == 0) && (pbVar5 = (byte *)FUN_00431e70(param_1), pbVar5 != (byte *)0x0)) {
      iVar7 = 0;
      if (0 < *(int *)(param_1 + 0xc)) {
        do {
          pbVar6 = pbVar5 + *(int *)(param_1 + 0x24);
          iVar8 = 0;
          if (0 < *(int *)(param_1 + 8)) {
            do {
              if (*pbVar5 != 0) {
                *pbVar5 = (&stack0xfffffbf4)[*pbVar5];
              }
              iVar8 = iVar8 + 1;
              pbVar5 = pbVar5 + 1;
            } while (iVar8 < *(int *)(param_1 + 8));
          }
          iVar7 = iVar7 + 1;
          pbVar5 = pbVar6;
        } while (iVar7 < *(int *)(param_1 + 0xc));
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))(*(int **)(param_1 + 0x1c),0);
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_00432160(param_1,auStack_30c,0x100);
    }
  }
  return uVar1;
}
