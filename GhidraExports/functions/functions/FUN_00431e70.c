#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00431e70(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 *puVar3;
  undefined4 uStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_7c [4];
  undefined4 uStack_6c;
  
  uStack_88 = 0;
  puVar3 = local_7c;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puStack_90 = local_7c;
  uStack_8c = 1;
  local_7c[0] = 0x7c;
  uStack_94 = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))(*(int **)(param_1 + 0x1c));
  if (iVar2 != 0) {
    uVar1 = FUN_00434840(iVar2);
    FUN_004346e0(s_Lock_Error___s_00461d44,uVar1);
  }
  if (iVar2 == -0x7789fe3e) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x6c))(*(int **)(param_1 + 0x1c));
    if (iVar2 != 0) {
      uVar1 = FUN_00434840(iVar2);
      FUN_004346e0(s_Restore_Error___s_00461d30,uVar1);
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 100))
                      (*(int **)(param_1 + 0x1c),0,&uStack_94,1,0);
    if (iVar2 == 0) goto LAB_00431f2b;
    uVar1 = FUN_00434840(iVar2);
    FUN_004346e0(s_Lock_Retry_Error___s_00461d18,uVar1);
  }
  if (iVar2 != 0) {
    return 0;
  }
LAB_00431f2b:
  *(undefined4 *)(param_1 + 0x24) = unaff_ESI;
  *(undefined4 *)(param_1 + 0x28) = uStack_6c;
  return uStack_6c;
}
