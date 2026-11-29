#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042d170(int param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar4 = *(int *)(param_1 + 8);
  fVar1 = *(float *)(&DAT_004616f8 + DAT_00551bec * 0x10);
  piVar6 = *(int **)(param_1 + 0xc);
  local_c = *(float *)(iVar4 + 0x40);
  local_8 = *(float *)(iVar4 + 0x44);
  local_4 = *(float *)(iVar4 + 0x48);
  iVar5 = *(int *)(*(int *)(iVar4 + 4) + 0x14);
  if (0 < iVar5) {
    pfVar7 = (float *)(*(int *)(*(int *)(iVar4 + 4) + 0x18) + 0x14);
    do {
      local_10 = 0.0;
      local_14 = 0.0;
      local_18 = 0.0;
      iVar4 = 0;
      pfVar2 = pfVar7;
      if (0 < *piVar6) {
        do {
          local_18 = pfVar2[-1] + local_18;
          iVar4 = iVar4 + 1;
          local_14 = local_14 + *pfVar2;
          local_10 = pfVar2[1] + local_10;
          pfVar2 = pfVar2 + 8;
        } while (iVar4 < *piVar6);
      }
      local_18 = local_c + local_18 / (float)*piVar6;
      local_14 = local_8 + local_14 / (float)*piVar6;
      local_10 = local_4 + local_10 / (float)*piVar6;
      iVar3 = FUN_00430b10(0xffffffff,&local_18);
      iVar4 = DAT_005518e4 + iVar3 * 0x84;
      pfVar2 = *(float **)(DAT_005518e4 + 8 + iVar3 * 0x84);
      if ((pfVar2[2] - local_10) * (pfVar2[2] - local_10) +
          (pfVar2[1] - local_14) * (pfVar2[1] - local_14) +
          (*pfVar2 - local_18) * (*pfVar2 - local_18) < fVar1 * fVar1) {
        piVar6[DAT_0052a5e4 + 0x13] = *(int *)(iVar4 + 0x24);
        *(int **)(iVar4 + 0x24) = piVar6;
      }
      piVar6 = piVar6 + 0x1b;
      pfVar7 = pfVar7 + 0x4d;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}
