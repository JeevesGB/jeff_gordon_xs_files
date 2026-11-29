#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004327a0(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;
  int iVar8;
  int local_214;
  uint local_210;
  uint local_20c;
  undefined4 local_208;
  int local_204;
  uint local_200 [128];
  
  bVar3 = 0;
  puVar4 = (undefined2 *)FUN_00431e70(param_1);
  if (puVar4 == (undefined2 *)0x0) {
    FUN_004346e0(s_Unable_to_lock_bitmap_in_Convert_00461eb8);
    return 1;
  }
  iVar7 = *(int *)(param_1 + 8);
  local_204 = iVar7;
  local_208 = FUN_00432660(param_3,local_200);
  local_214 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      iVar2 = *(int *)(param_1 + 0x24);
      puVar6 = puVar4;
      iVar8 = iVar7;
      if (0 < iVar7) {
        do {
          bVar1 = *param_2;
          if (bVar1 == 0) {
            bVar3 = 1;
          }
          param_2 = param_2 + 1;
          iVar7 = iVar7 + -1;
          *puVar6 = *(undefined2 *)((int)local_200 + (uint)bVar1 * 2);
          puVar6 = puVar6 + 1;
          iVar8 = local_204;
        } while (iVar7 != 0);
      }
      local_214 = local_214 + 1;
      puVar4 = (undefined2 *)((int)puVar4 + iVar2);
      iVar7 = iVar8;
    } while (local_214 < *(int *)(param_1 + 0xc));
  }
  *(uint *)(param_1 + 0x18) = (uint)bVar3 | *(uint *)(param_1 + 0x18) & 0xfffffffe;
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))(*(int **)(param_1 + 0x1c),0);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = local_208;
  }
  else {
    local_210 = local_200[0] & 0xffff;
    *(uint *)(param_1 + 0x2c) = local_210;
    local_20c = local_210;
    iVar7 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x74))(*(int **)(param_1 + 0x1c),8,&local_210)
    ;
    if (iVar7 != 0) {
      uVar5 = FUN_00434840(iVar7);
      FUN_004346e0(s_Set_Color_Key___s_00461dd0,uVar5);
      return 0;
    }
  }
  return 0;
}
