#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004068c0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2[1] == 6) && ((int *)param_2[4] == param_1)) {
    param_1[0x1d] = (int)s_No_passR__bumping_me_004584f4;
    return 1;
  }
  if ((param_2 == (int *)param_1[0x95]) || (param_1 == (int *)param_2[0x95])) {
    param_1[0x1d] = (int)s_No_passR__in_train_004584d8;
    return 0;
  }
  if (((param_1[0x14] != 0) && ((float)param_1[0x57] < 240.0)) &&
     (*(int *)(param_1[0x14] + 0x54) < 0x28)) {
    param_1[0xd] = (int)param_2;
    param_1[0x1d] = (int)&DAT_004584ec;
    FUN_004057b0(param_1,param_2[0x5b] + -2);
    FUN_00405010(param_1,0);
    return 0;
  }
  param_1[1] = 2;
  param_1[0x13] = (int)param_2;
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
  uVar2 = FUN_00406600(param_1);
  return uVar2;
}
