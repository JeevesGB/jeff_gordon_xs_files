#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00446590(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  short *psVar16;
  short *psVar17;
  uint uVar18;
  int local_24;
  int local_20;
  
  puVar5 = *(uint **)(param_1 + 0xc);
  if ((*puVar5 & 0x400) != 0) {
    *puVar5 = *puVar5 & 0xfffffbff;
    if (puVar5[10] != 0) {
      uVar10 = FUN_004462f0(param_1);
      return uVar10;
    }
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x18);
    uVar6 = puVar5[2];
    iVar11 = __ftol();
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
    uVar7 = puVar5[2];
    iVar12 = __ftol();
    uVar18 = puVar5[6];
    psVar17 = (short *)puVar5[8];
    local_20 = 0;
    if (0 < (int)puVar5[5]) {
      do {
        iVar8 = *(int *)(uVar18 + 0xc);
        local_24 = 0;
        pfVar13 = (float *)((iVar11 % (int)uVar6) * iVar8 * 0x20 + *(int *)(uVar18 + 0x110));
        pfVar14 = (float *)((iVar12 % (int)uVar7) * iVar8 * 0x20 + *(int *)(uVar18 + 0x110));
        pfVar15 = (float *)(uVar18 + 0x10);
        psVar16 = psVar17;
        if (0 < iVar8) {
          do {
            fVar3 = *pfVar13;
            fVar4 = *pfVar13;
            pfVar1 = pfVar13 + 1;
            psVar17 = psVar16 + 6;
            pfVar2 = pfVar13 + 2;
            pfVar13 = pfVar13 + 8;
            fVar9 = *(float *)(*(int *)(param_1 + 0x30) + *psVar16 * 4) * *(float *)(psVar16 + 2) +
                    *(float *)(*(int *)(param_1 + 0x30) + psVar16[1] * 4) * *(float *)(psVar16 + 4);
            local_24 = local_24 + 1;
            *pfVar15 = fVar4 + fVar9 * (*pfVar14 - fVar3);
            pfVar15[1] = fVar9 * (pfVar14[1] - *pfVar1) + *pfVar1;
            pfVar15[2] = fVar9 * (pfVar14[2] - *pfVar2) + *pfVar2;
            pfVar14 = pfVar14 + 8;
            pfVar15 = pfVar15 + 8;
            psVar16 = psVar17;
          } while (local_24 < *(int *)(uVar18 + 0xc));
        }
        FUN_0043b7a0(uVar18);
        local_20 = local_20 + 1;
        uVar18 = uVar18 + 0x134;
      } while (local_20 < (int)puVar5[5]);
    }
  }
  return 0;
}
