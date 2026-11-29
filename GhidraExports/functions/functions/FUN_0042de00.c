#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042de00(uint param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int local_20;
  int local_1c;
  
  uVar8 = param_1 + 0x84;
  local_20 = 0;
  if (0 < DAT_005505c4) {
    pfVar9 = (float *)(param_1 + 0x3c);
    do {
      iVar7 = FUN_0042d790();
      if (iVar7 < 0) {
        FUN_00434540();
      }
      else {
        iVar7 = *(int *)(*(int *)(local_1c + 4) + 0x18);
        pfVar2 = (float *)pfVar9[-0xd];
        pfVar1 = pfVar9 + -1;
        pfVar9[-4] = -*(float *)(iVar7 + 0x128);
        pfVar9[-3] = -*(float *)(iVar7 + 300);
        pfVar9[-2] = -*(float *)(iVar7 + 0x130);
        *pfVar1 = **(float **)(uVar8 + 8) - *pfVar2;
        *pfVar9 = *(float *)(*(int *)(uVar8 + 8) + 4) - pfVar2[1];
        pfVar9[1] = *(float *)(*(int *)(uVar8 + 8) + 8) - pfVar2[2];
        FUN_0043b580(pfVar1,0x3f800000);
        fVar3 = pfVar9[-3] * pfVar9[1] - pfVar9[-2] * *pfVar9;
        fVar6 = *pfVar1 * pfVar9[-2] - pfVar9[-4] * pfVar9[1];
        fVar5 = pfVar9[-4] * *pfVar9 - *pfVar1 * pfVar9[-3];
        fVar4 = SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar3 * fVar3);
        if (fVar4 == 0.0) {
          FUN_00434540();
          FUN_00434540(s____d__d__d_____d__d__d__004617ef + 1,(double)pfVar9[-4],(double)pfVar9[-3],
                       (double)pfVar9[-2],(double)*pfVar1,(double)*pfVar9,(double)pfVar9[1]);
        }
        else {
          pfVar9[2] = fVar3 / fVar4;
          pfVar9[3] = fVar6 / fVar4;
          pfVar9[4] = fVar5 / fVar4;
        }
        pfVar9[2] = -pfVar9[2];
        pfVar9[3] = -pfVar9[3];
        pfVar9[4] = -pfVar9[4];
      }
      uVar8 = uVar8 + 0x84;
      if (param_1 + DAT_005505c4 * 0x84 <= uVar8) {
        uVar8 = param_1;
      }
      FUN_0042ddc0();
      local_20 = local_20 + 1;
      pfVar9 = pfVar9 + 0x21;
    } while (local_20 < DAT_005505c4);
  }
  return;
}
