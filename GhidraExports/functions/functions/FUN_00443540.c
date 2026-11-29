#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00443540(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_5c;
  int local_58;
  int local_54;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar9 = 0;
  if (DAT_005183f4 == 0) {
    return 0x887602f9;
  }
  if (DAT_005183a8 != 0) {
    local_38 = 0;
    local_34 = 0;
    local_3c = 0;
    local_40 = 0;
    iVar6 = 1;
    iVar5 = 0x18;
    local_30 = 0;
    local_2c = 0;
    iVar8 = 0;
    do {
      iVar3 = *(int *)(param_1 + 4 + iVar5);
      if (iVar3 < *(int *)(param_1 + 4 + iVar8)) {
        iVar8 = iVar5;
        local_38 = iVar6;
      }
      if (*(int *)(param_1 + 4 + local_2c) < iVar3) {
        local_34 = iVar6;
        local_2c = iVar5;
      }
      if (*(int *)(param_1 + iVar5) < *(int *)(param_1 + iVar9)) {
        iVar9 = iVar5;
        local_40 = iVar6;
      }
      if (*(int *)(param_1 + local_30) < *(int *)(param_1 + iVar5)) {
        local_3c = iVar6;
        local_30 = iVar5;
      }
      iVar5 = iVar5 + 0x18;
      iVar6 = iVar6 + 1;
    } while (iVar5 < 0x48);
    if (-1 < *(int *)(param_1 + 4 + local_34 * 0x18)) {
      piVar1 = (int *)(param_1 + local_38 * 0x18);
      iVar9 = *(int *)(param_1 + 4 + local_38 * 0x18);
      if (((iVar9 >> 0x10 <= DAT_00680cc8) && (-1 < *(int *)(param_1 + local_3c * 0x18))) &&
         (*(int *)(param_1 + local_40 * 0x18) >> 0x10 <= DAT_00680ccc)) {
        local_48 = local_38 + 1;
        local_34 = local_38 + -1;
        if (2 < local_48) {
          local_48 = 0;
        }
        if (local_34 < 0) {
          local_34 = 2;
        }
        local_5c = piVar1[5];
        iVar8 = *piVar1;
        iVar5 = piVar1[4];
        local_58 = piVar1[2];
        piVar1 = (int *)(param_1 + local_48 * 0x18);
        piVar2 = (int *)(param_1 + local_34 * 0x18);
        uVar7 = iVar9 + 0xffbe >> 0x10;
        iVar9 = ((*(int *)(param_1 + 4 + local_48 * 0x18) + -0x41 >> 0x10) - uVar7) + 1;
        iVar6 = ((*(int *)(param_1 + 4 + local_34 * 0x18) + -0x41 >> 0x10) - uVar7) + 1;
        if (0 < iVar9) {
          local_28 = (*piVar1 - iVar8) / iVar9;
          local_24 = (piVar1[4] - iVar5) / iVar9;
          local_20 = (piVar1[5] - local_5c) / iVar9;
          local_1c = (piVar1[2] - local_58) / iVar9;
        }
        if (0 < iVar6) {
          local_14 = (*piVar2 - iVar8) / iVar6;
          local_10 = (piVar2[4] - iVar5) / iVar6;
          local_c = (piVar2[5] - local_5c) / iVar6;
          local_8 = (piVar2[2] - local_58) / iVar6;
        }
        local_54 = 2;
        local_44 = iVar8;
        local_40 = iVar5;
        local_3c = local_5c;
        local_38 = local_58;
        local_30 = uVar7;
        do {
          iVar4 = local_34;
          iVar3 = local_48;
          if (iVar9 < 1) {
LAB_00443887:
            local_48 = local_48 + 1;
            if (2 < local_48) {
              local_48 = 0;
            }
            piVar1 = (int *)(param_1 + iVar3 * 0x18);
            piVar2 = (int *)(param_1 + local_48 * 0x18);
            iVar9 = ((*(int *)(param_1 + 4 + local_48 * 0x18) + -0x41 >> 0x10) -
                    (piVar1[1] + 0xffbe >> 0x10)) + 1;
            if (0 < iVar9) {
              local_28 = (*piVar2 - *piVar1) / iVar9;
              local_24 = (piVar2[4] - piVar1[4]) / iVar9;
              local_20 = (piVar2[5] - piVar1[5]) / iVar9;
              local_1c = (piVar2[2] - piVar1[2]) / iVar9;
            }
            local_58 = piVar1[2];
            local_5c = piVar1[5];
            iVar8 = *piVar1;
            iVar5 = piVar1[4];
            local_54 = local_54 + -1;
            uVar7 = local_30;
          }
          else {
            do {
              if (iVar6 < 1) break;
              if (DAT_00680cc8 <= (int)uVar7) {
                return 0;
              }
              if ((-1 < (int)uVar7) && ((DAT_00465250 == 0 || ((uVar7 & 1) != 0)))) {
                FUN_00441ca0(iVar8,local_44,iVar5,local_40,local_5c,local_3c,uVar7,local_58,local_38
                            );
                uVar7 = local_30;
              }
              iVar8 = iVar8 + local_28;
              local_44 = local_44 + local_14;
              iVar5 = iVar5 + local_24;
              local_40 = local_40 + local_10;
              local_5c = local_5c + local_20;
              local_3c = local_3c + local_c;
              local_58 = local_58 + local_1c;
              local_38 = local_38 + local_8;
              uVar7 = uVar7 + 1;
              iVar9 = iVar9 + -1;
              iVar6 = iVar6 + -1;
              local_30 = uVar7;
            } while (0 < iVar9);
            if (iVar9 < 1) goto LAB_00443887;
          }
          if (iVar6 < 1) {
            local_34 = local_34 + -1;
            if (local_34 < 0) {
              local_34 = 2;
            }
            piVar1 = (int *)(param_1 + iVar4 * 0x18);
            piVar2 = (int *)(param_1 + local_34 * 0x18);
            iVar6 = ((piVar2[1] + -0x41 >> 0x10) - (piVar1[1] + 0xffbe >> 0x10)) + 1;
            if (0 < iVar6) {
              local_14 = (*piVar2 - *piVar1) / iVar6;
              local_10 = (piVar2[4] - piVar1[4]) / iVar6;
              local_c = (piVar2[5] - piVar1[5]) / iVar6;
              local_8 = (piVar2[2] - piVar1[2]) / iVar6;
            }
            local_44 = *piVar1;
            local_40 = piVar1[4];
            local_3c = piVar1[5];
            local_38 = piVar1[2];
            local_54 = local_54 + -1;
            uVar7 = local_30;
          }
        } while (0 < local_54);
      }
    }
  }
  return 0;
}
