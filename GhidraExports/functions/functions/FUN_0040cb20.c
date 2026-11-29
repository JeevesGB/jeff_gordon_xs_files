#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040cb20(int *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  bVar3 = true;
  iVar1 = param_1[0x4d];
  iVar6 = 0;
  local_24 = -*(float *)(iVar1 + 0x2c);
  local_20 = -*(float *)(iVar1 + 0x30);
  local_1c = -*(float *)(iVar1 + 0x34);
  do {
    iVar1 = iVar6 + param_1[0x4a];
    iVar4 = __ftol();
    bVar2 = true;
    if ((9000 < iVar4) &&
       ((DAT_00551bf0 == 2 || ((DAT_00551bf0 == 1 && (*param_1 == DAT_005505f0)))))) {
      local_30 = *(undefined4 *)(iVar1 + 0x1d8);
      local_2c = *(float *)(iVar1 + 0x1dc) - 1.0;
      bVar2 = false;
      local_28 = *(undefined4 *)(iVar1 + 0x1e0);
      FUN_0041d480(&local_30,&local_18,param_1[0x5b] / 0x32 + 1,0);
    }
    if ((DAT_00551bdc == 2) || ((DAT_00551bdc == 1 && (*param_1 == DAT_005505f0)))) {
      if ((iVar4 < 0x1f41) || (iVar1 = param_1[0x4a], *(int *)(iVar1 + 0x17c) == 0)) {
        iVar1 = iVar6 + param_1[0x4a];
        if (*(int *)(iVar6 + 0x230 + param_1[0x4a]) != 0) {
          if (bVar2) {
            local_30 = *(undefined4 *)(iVar1 + 0x1d8);
            local_2c = *(float *)(iVar1 + 0x1dc) - 1.0;
            local_28 = *(undefined4 *)(iVar1 + 0x1e0);
          }
          uVar5 = *(undefined4 *)(iVar1 + 0x230);
          uVar7 = 0;
          goto LAB_0040ccff;
        }
      }
      else {
        if (bVar2) {
          local_30 = *(undefined4 *)(iVar6 + 0x1d8 + iVar1);
          local_2c = *(float *)(iVar6 + 0x1dc + iVar1) - 1.0;
          local_28 = *(undefined4 *)(iVar6 + 0x1e0 + iVar1);
        }
        if (bVar3) {
          local_18 = *(undefined4 *)(iVar1 + 0x2c);
          local_14 = *(undefined4 *)(iVar1 + 0x30);
          local_10 = *(undefined4 *)(iVar1 + 0x34);
          FUN_0040bed0(param_1,local_c);
          bVar3 = false;
        }
        if ((*(int *)(param_1[0x4d] + 0x24) != 0) &&
           (*(int *)(*(int *)(param_1[0x4d] + 0x24) + 0x48) != 0)) {
          uVar7 = 1;
          uVar5 = *(undefined4 *)(iVar6 + 0x230 + param_1[0x4a]);
LAB_0040ccff:
          uVar5 = FUN_0040c7b0(&local_30,&local_24,uVar5,uVar7);
          *(undefined4 *)(iVar6 + 0x230 + param_1[0x4a]) = uVar5;
        }
      }
    }
    iVar6 = iVar6 + 0xe0;
    if (0x37f < iVar6) {
      return;
    }
  } while( true );
}
