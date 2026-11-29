#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 *
FUN_00431310(int param_1,float param_2,int param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7,float param_8,float param_9,float *param_10,
            undefined4 *param_11,undefined4 *param_12,undefined4 *param_13)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  *param_7 = 0;
  *param_6 = 0;
  *param_5 = 0;
  local_40 = -6.336e+08;
  local_28 = 0;
  local_24 = 0;
  if (DAT_004e85d4 == 0) {
    local_18 = param_4;
    local_1c = param_3;
    local_20 = param_2;
    iVar3 = (param_1 - DAT_005518e4) / 0x84;
    iVar5 = -1;
    param_3 = 9;
    puVar4 = param_5;
    puVar6 = param_5;
    do {
      iVar2 = FUN_00431170(DAT_005518e4 + iVar3 * 0x84,&local_20,&param_4,&local_38,&local_3c,
                           &param_2,&local_34,&local_30,&local_2c);
      if (-1 < iVar2) {
        if (local_40 < param_2) {
          *param_5 = param_4;
          *param_7 = local_3c;
          *param_6 = local_38;
          *param_13 = local_2c;
          local_40 = param_2;
          puVar4 = local_34;
          iVar5 = iVar2;
          puVar6 = local_30;
        }
        iVar2 = local_28 + 1;
        bVar1 = 2 < local_28;
        local_28 = iVar2;
        if (bVar1) break;
      }
      iVar3 = iVar3 + 1;
      if (DAT_005505c4 <= iVar3) {
        iVar3 = 0;
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    param_3 = 9;
    iVar3 = (param_1 - DAT_005518e4) / 0x84;
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) {
        iVar3 = iVar3 + DAT_005505c4;
      }
      iVar2 = FUN_00431170(DAT_005518e4 + iVar3 * 0x84,&local_20,&param_4,&local_38,&local_3c,
                           &param_2,&local_34,&local_30,&local_2c);
      if ((-1 < iVar2) && (local_40 < param_2)) {
        *param_5 = param_4;
        *param_7 = local_3c;
        *param_6 = local_38;
        *param_13 = local_2c;
        local_40 = param_2;
        bVar1 = 2 < local_24;
        puVar4 = local_34;
        iVar5 = iVar2;
        puVar6 = local_30;
        local_24 = local_24 + 1;
        if (bVar1) break;
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    if (-1 < iVar5) {
      iVar3 = *(int *)(puVar4[1] + 0x18);
      *param_10 = (float)puVar6[0xd] *
                  ((param_8 - (float)puVar4[0x10]) - *(float *)(iVar3 + 0x10 + iVar5 * 0x134)) +
                  (float)puVar6[0xf] *
                  ((param_9 - (float)puVar4[0x12]) - *(float *)(iVar3 + 0x18 + iVar5 * 0x134)) +
                  *(float *)(iVar3 + iVar5 * 0x134 + 0x14) + (float)puVar4[0x11];
      *param_11 = puVar6[0xe];
      *param_12 = puVar6[0x10];
      return puVar6;
    }
  }
  return (undefined4 *)0x0;
}
