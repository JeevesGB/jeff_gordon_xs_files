#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040c0d0(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  ushort *puVar6;
  float *pfVar7;
  uint local_4;
  
  param_1[0x246] = 2;
  param_1[0x244] = 0;
  iVar5 = *param_1;
  iVar1 = *(int *)(iVar5 + 8);
  while (iVar1 != 0) {
    FUN_0040c030(iVar5,iVar1);
    param_1[0x246] = param_1[0x246] + 2;
    param_1[0x244] = param_1[0x244] + 2;
    iVar5 = *(int *)(iVar5 + 8);
    iVar1 = *(int *)(iVar5 + 8);
  }
  if (3 < param_1[0x246]) {
    FUN_0040c030(iVar5,*(undefined4 *)(iVar5 + 4));
    *(float *)(iVar5 + 0x28) = -*(float *)(iVar5 + 0x28);
    *(float *)(iVar5 + 0x2c) = -*(float *)(iVar5 + 0x2c);
    *(float *)(iVar5 + 0x30) = -*(float *)(iVar5 + 0x30);
    iVar5 = *param_1;
    if (0 < param_1[0x244]) {
      local_4 = param_1[0x244] + 1U >> 1;
      puVar6 = (ushort *)(param_1 + 1);
      do {
        pfVar7 = (float *)(param_1 + (uint)*puVar6 * 8 + 0x31);
        *pfVar7 = *(float *)(iVar5 + 0x10) - *(float *)(iVar5 + 0x28) * 6.0;
        pfVar7[1] = *(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 0x2c) * 6.0;
        pfVar7[2] = *(float *)(iVar5 + 0x18) - *(float *)(iVar5 + 0x30) * 6.0;
        fVar2 = *(float *)(iVar5 + 0x10) - *(float *)(iVar5 + 0x28) * -6.0;
        pfVar7 = (float *)(param_1 + (uint)puVar6[1] * 8 + 0x31);
        *pfVar7 = fVar2;
        fVar3 = *(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 0x2c) * -6.0;
        pfVar7[1] = fVar3;
        fVar4 = *(float *)(iVar5 + 0x18) - *(float *)(iVar5 + 0x30) * -6.0;
        pfVar7[2] = fVar4;
        pfVar7 = (float *)(param_1 + (uint)puVar6[3] * 8 + 0x31);
        *pfVar7 = fVar2;
        pfVar7[1] = fVar3;
        pfVar7[2] = fVar4;
        iVar5 = *(int *)(iVar5 + 8);
        pfVar7 = (float *)(param_1 + (uint)puVar6[2] * 8 + 0x31);
        fVar2 = *(float *)(iVar5 + 0x10) - *(float *)(iVar5 + 0x28) * 6.0;
        *pfVar7 = fVar2;
        fVar3 = *(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 0x2c) * 6.0;
        pfVar7[1] = fVar3;
        fVar4 = *(float *)(iVar5 + 0x18) - *(float *)(iVar5 + 0x30) * 6.0;
        pfVar7[2] = fVar4;
        pfVar7 = (float *)(param_1 + (uint)puVar6[4] * 8 + 0x31);
        *pfVar7 = *(float *)(iVar5 + 0x10) - *(float *)(iVar5 + 0x28) * -6.0;
        pfVar7[1] = *(float *)(iVar5 + 0x14) - *(float *)(iVar5 + 0x2c) * -6.0;
        pfVar7[2] = *(float *)(iVar5 + 0x18) - *(float *)(iVar5 + 0x30) * -6.0;
        pfVar7 = (float *)(param_1 + (uint)puVar6[5] * 8 + 0x31);
        local_4 = local_4 - 1;
        *pfVar7 = fVar2;
        pfVar7[1] = fVar3;
        pfVar7[2] = fVar4;
        puVar6 = puVar6 + 6;
      } while (local_4 != 0);
    }
  }
  return;
}
