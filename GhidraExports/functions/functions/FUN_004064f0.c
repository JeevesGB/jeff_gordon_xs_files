#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004064f0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2[1] == 6) && ((int *)param_2[4] == param_1)) {
    param_1[0x1d] = (int)s_No_passL__bumping_me_00458448;
    return 1;
  }
  if ((param_2 == (int *)param_1[0x95]) || (param_1 == (int *)param_2[0x95])) {
    param_1[0x1d] = (int)s_No_passL__in_train_0045842c;
    return 0;
  }
  if (((param_1[0x10] != 0) && (-240.0 < (float)param_1[0x56])) &&
     (*(int *)(param_1[0x10] + 0x44) < 0x28)) {
    param_1[0xd] = (int)param_2;
    param_1[0x1d] = (int)&DAT_00458440;
    FUN_004057b0(param_1,param_2[0x5b] + -2);
    FUN_00405010(param_1,0);
    return 0;
  }
  param_1[1] = 1;
  param_1[0xf] = (int)param_2;
  FUN_00406290(param_1,param_2,0);
  if (((DAT_00460a38 == *param_1) || (DAT_00460a3c == *param_1)) && (*param_2 == DAT_0052cbb0)) {
    FUN_00405f50(param_1,param_2,1);
    return 0;
  }
  iVar1 = FUN_00434110(99);
  if (iVar1 < 0x1e) {
    FUN_00405f50(param_1,param_2,0);
    return 0;
  }
  uVar2 = FUN_00405ca0(param_1);
  return uVar2;
}
