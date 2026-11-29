#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_0043e5a0(float param_1,float param_2,float param_3,undefined4 param_4,float param_5,
                undefined4 *param_6,int param_7)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int local_20;
  int local_1c;
  int local_8;
  
  iVar7 = 0;
  if ((_DAT_006801a4 == _DAT_00680c9c) || (_DAT_006801a8 == _DAT_00680ca0)) {
    local_8 = 0;
LAB_0043e654:
    local_20 = 0;
  }
  else {
    local_8 = __ftol();
    if (local_8 < 0) {
      local_8 = 0;
    }
    if (9 < local_8) {
      local_8 = 9;
    }
    local_20 = __ftol();
    if (9 < local_20) {
      local_20 = 9;
    }
    if (local_20 < 0) goto LAB_0043e654;
  }
  if ((_DAT_006801a4 == _DAT_00680c9c) || (_DAT_006801a8 == _DAT_00680ca0)) {
    local_1c = 0;
  }
  else {
    local_1c = __ftol();
    if (local_1c < 0) {
      local_1c = 0;
    }
    if (9 < local_1c) {
      local_1c = 9;
    }
    param_4 = __ftol();
    if (9 < param_4) {
      param_4 = 9;
    }
    if (-1 < param_4) goto LAB_0043e710;
  }
  param_4 = 0;
LAB_0043e710:
  if (local_8 <= local_1c) {
    piVar9 = &DAT_0067fe84 + (local_20 + local_8 * 10) * 2;
    iVar2 = local_20;
    piVar8 = piVar9;
    do {
      for (; iVar2 <= param_4; iVar2 = iVar2 + 1) {
        iVar5 = 0;
        if (0 < *piVar9) {
          puVar6 = param_6 + iVar7;
          do {
            iVar3 = 0;
            pfVar1 = *(float **)(piVar9[-1] + iVar5 * 4);
            puVar4 = param_6;
            if (0 < iVar7) {
              do {
                if ((float *)*puVar4 == pfVar1) break;
                iVar3 = iVar3 + 1;
                puVar4 = puVar4 + 1;
              } while (iVar3 < iVar7);
            }
            if ((iVar7 <= iVar3) &&
               ((param_3 - pfVar1[2]) * (param_3 - pfVar1[2]) +
                (param_2 - pfVar1[1]) * (param_2 - pfVar1[1]) +
                (param_1 - *pfVar1) * (param_1 - *pfVar1) + param_5 < pfVar1[6] * pfVar1[6])) {
              *puVar6 = pfVar1;
              iVar7 = iVar7 + 1;
              puVar6 = puVar6 + 1;
              if (param_7 <= iVar7) {
                return iVar7;
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *piVar9);
        }
        piVar9 = piVar9 + 2;
      }
      local_8 = local_8 + 1;
      piVar9 = piVar8 + 0x14;
      iVar2 = local_20;
      piVar8 = piVar9;
    } while (local_8 <= local_1c);
  }
  return iVar7;
}
