#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_00431f40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  undefined4 unaff_retaddr;
  undefined1 local_80 [4];
  undefined4 local_7c [18];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_14;
  
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 8) = param_2;
  puVar4 = local_7c;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_7c[0] = 0x7c;
  if ((DAT_004e8708 == 8) || (DAT_00680d9c != 0)) {
    local_7c[1] = 0x1007;
    local_30 = 0x60;
    local_28 = 8;
  }
  else {
    local_7c[1] = 7;
    local_30 = 0;
    local_28 = 0x10;
  }
  local_34 = 0x20;
  local_7c[3] = param_2;
  local_14 = 0x1800;
  local_7c[2] = param_3;
  uVar1 = (**(code **)(*DAT_00518394 + 0x18))(DAT_00518394,local_7c,local_80,0);
  if (uVar1 != 0) {
    uVar2 = FUN_00434840(uVar1);
    FUN_004346e0(s_Create_Surface_Error____d__d__s_00461d60,unaff_retaddr,uVar1 & 0x7fff,uVar2);
    return uVar1;
  }
  *(int *)(param_1 + 0x1c) = unaff_EDI;
  if (unaff_EDI == 0) {
    FUN_004346e0(s_Null_data__00461d54);
  }
  FUN_00431e70(param_1);
  DAT_00680da0 = DAT_00680da0 + *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))(*(int **)(param_1 + 0x1c),0);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return 0;
}
