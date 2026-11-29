#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00449110(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_1[0xc] != 0) {
    return 0;
  }
  iVar1 = FUN_00431f40(param_1 + 0x10,param_1[6],param_1[7],0);
  if (iVar1 != 0) {
    FUN_00434540(s_Unable_to_make_destination_buffe_0046550c);
  }
  puVar3 = &DAT_00456820;
  iVar1 = (*(code *)**(undefined4 **)param_1[0x17])
                    ((undefined4 *)param_1[0x17],&DAT_00456820,&local_4);
  param_1[0xf] = iVar1;
  if (iVar1 < 0) {
    return 0;
  }
  puVar2 = param_1 + 3;
  iVar1 = (**(code **)(*(int *)param_1[2] + 0x34))((int *)param_1[2],puVar3,param_1 + 8,0);
  param_1[0xf] = iVar1;
  if (iVar1 < 0) {
    return 0;
  }
  param_1[0xc] = 1;
  param_1[0xe] = puVar2;
  param_1[0xd] = 0;
  (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,0,0);
  (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,1);
  return 1;
}
