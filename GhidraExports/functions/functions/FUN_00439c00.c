#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00439c00(uint param_1)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  int local_1c;
  int local_14;
  
  iVar1 = (&DAT_004f71f8)[DAT_004e8744];
  local_1c = 0;
  if (0 < iVar1) {
    puVar3 = (uint *)(&DAT_004f7504 + DAT_004e8744 * 0x2100);
    do {
      if ((*puVar3 & param_1) != 0) break;
      local_1c = local_1c + 1;
      puVar3 = puVar3 + 0x84;
    } while (local_1c < iVar1);
  }
  if (iVar1 <= local_1c) {
    return -1;
  }
  bVar12 = false;
  iVar6 = (DAT_004e8744 * 0x10 + local_1c) * 0x210;
  if (((&DAT_004f7470)[iVar6] & 2) != 0) {
    iVar4 = 0x10;
    bVar12 = true;
    pcVar8 = &DAT_004f7358 + iVar6;
    pcVar10 = &DAT_00456900;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar12 = *pcVar8 == *pcVar10;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    } while (bVar12);
    bVar12 = !bVar12;
  }
  iVar6 = 0;
  if (0 < iVar1) {
    iVar11 = DAT_004e8744 * 0x2100;
    piVar7 = (int *)(&DAT_004f7564 + iVar11);
    local_14 = 0;
    iVar4 = local_1c * 0x210;
    do {
      iVar5 = iVar4;
      iVar2 = local_1c;
      if ((((param_1 & piVar7[-0x18]) != 0) &&
          (((*piVar7 == 0 || (*(int *)(&DAT_004f7564 + iVar4 + iVar11) != 0)) ||
           (iVar5 = local_14, iVar2 = iVar6, DAT_0051837c != 0)))) &&
         (iVar5 = iVar4, iVar2 = local_1c,
         *(int *)(&DAT_004f7564 + iVar4 + iVar11) == 0 && *piVar7 == 0)) {
        bVar13 = false;
        if ((piVar7[-0x3d] & 2U) != 0) {
          iVar5 = 0x10;
          bVar13 = true;
          piVar9 = piVar7 + -0x83;
          pcVar8 = &DAT_00456900;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar13 = (char)*piVar9 == *pcVar8;
            piVar9 = (int *)((int)piVar9 + 1);
            pcVar8 = pcVar8 + 1;
          } while (bVar13);
        }
        iVar5 = iVar4;
        if ((((piVar7[-0x3d] & 2U) != 0) && (((&DAT_004f7470)[iVar4 + iVar11] & 2) == 0)) &&
           ((!bVar13 || (iVar5 = local_14, iVar2 = iVar6, bVar12)))) {
          bVar12 = true;
          iVar5 = local_14;
          iVar2 = iVar6;
        }
      }
      local_1c = iVar2;
      iVar6 = iVar6 + 1;
      local_14 = local_14 + 0x210;
      piVar7 = piVar7 + 0x84;
      iVar4 = iVar5;
    } while (iVar6 < iVar1);
  }
  return local_1c;
}
