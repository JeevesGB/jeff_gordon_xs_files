#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004462f0(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int *piVar12;
  float *pfVar13;
  short *psVar14;
  int local_24;
  int local_20;
  float *local_1c;
  
  iVar5 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x18);
  iVar6 = *(int *)(iVar5 + 8);
  iVar8 = __ftol();
  iVar8 = iVar8 % iVar6;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
  iVar6 = *(int *)(iVar5 + 8);
  iVar9 = __ftol();
  iVar9 = iVar9 % iVar6;
  local_20 = 0;
  if ((*(uint *)(param_1 + 0x38) & 0x100) == 0) {
    if (0 < *(int *)(iVar5 + 0x24)) {
      piVar12 = (int *)(*(int *)(iVar5 + 0x28) + 0x14);
      do {
        iVar6 = *piVar12;
        pfVar10 = (float *)(iVar8 * iVar6 * 0x20 + piVar12[3]);
        local_24 = 0;
        pfVar11 = (float *)(iVar9 * iVar6 * 0x20 + piVar12[3]);
        psVar14 = (short *)piVar12[4];
        pfVar13 = (float *)piVar12[1];
        if (0 < iVar6) {
          do {
            fVar3 = *pfVar10;
            fVar4 = *pfVar10;
            pfVar1 = pfVar10 + 1;
            pfVar2 = pfVar10 + 2;
            pfVar10 = pfVar10 + 8;
            fVar7 = *(float *)(*(int *)(param_1 + 0x30) + *psVar14 * 4) * *(float *)(psVar14 + 2) +
                    *(float *)(*(int *)(param_1 + 0x30) + psVar14[1] * 4) * *(float *)(psVar14 + 4);
            local_24 = local_24 + 1;
            *pfVar13 = fVar4 + fVar7 * (*pfVar11 - fVar3);
            pfVar13[1] = fVar7 * (pfVar11[1] - *pfVar1) + *pfVar1;
            pfVar13[2] = fVar7 * (pfVar11[2] - *pfVar2) + *pfVar2;
            pfVar11 = pfVar11 + 8;
            psVar14 = psVar14 + 6;
            pfVar13 = pfVar13 + 8;
          } while (local_24 < *piVar12);
        }
        local_20 = local_20 + 1;
        piVar12 = piVar12 + 10;
      } while (local_20 < *(int *)(iVar5 + 0x24));
    }
  }
  else if (0 < *(int *)(iVar5 + 0x24)) {
    piVar12 = (int *)(*(int *)(iVar5 + 0x28) + 0x14);
    do {
      iVar6 = *piVar12;
      psVar14 = (short *)piVar12[4];
      pfVar10 = (float *)(iVar8 * iVar6 * 0x20 + piVar12[3]);
      local_24 = 0;
      pfVar11 = (float *)(iVar9 * iVar6 * 0x20 + piVar12[3]);
      pfVar13 = (float *)piVar12[1] + iVar6 * 8;
      local_1c = (float *)piVar12[1];
      if (0 < iVar6) {
        do {
          fVar3 = *pfVar10;
          fVar4 = *pfVar10;
          pfVar1 = pfVar10 + 1;
          local_24 = local_24 + 1;
          pfVar2 = pfVar10 + 2;
          fVar7 = *(float *)(*(int *)(param_1 + 0x30) + *psVar14 * 4) * *(float *)(psVar14 + 2) +
                  *(float *)(*(int *)(param_1 + 0x30) + psVar14[1] * 4) * *(float *)(psVar14 + 4);
          pfVar10 = pfVar10 + 8;
          psVar14 = psVar14 + 6;
          fVar4 = fVar4 + fVar7 * (*pfVar11 - fVar3);
          *local_1c = fVar4;
          *pfVar13 = fVar4;
          fVar3 = fVar7 * (pfVar11[1] - *pfVar1) + *pfVar1;
          local_1c[1] = fVar3;
          pfVar13[1] = fVar3;
          fVar3 = fVar7 * (pfVar11[2] - *pfVar2) + *pfVar2;
          local_1c[2] = fVar3;
          pfVar13[2] = fVar3;
          pfVar11 = pfVar11 + 8;
          pfVar13 = pfVar13 + 8;
          local_1c = local_1c + 8;
        } while (local_24 < *piVar12);
      }
      local_20 = local_20 + 1;
      piVar12 = piVar12 + 10;
    } while (local_20 < *(int *)(iVar5 + 0x24));
    return 0;
  }
  return 0;
}
