#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00404560(void)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 *local_c;
  int local_8;
  int local_4;
  
  if ((DAT_004e83f8 == 0) && (DAT_005519ec == '\x18')) {
    DAT_0046aeb0 = 0;
  }
  if ((DAT_0045a5c1 == '\0') && (DAT_0046aeb0 == 0)) {
    DAT_0046aeb0 = 1;
    puVar7 = (undefined4 *)&DAT_00551980;
    for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    puVar7 = (undefined4 *)&DAT_005519e0;
    for (iVar4 = 0x78; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    DAT_00551cf0 = 0;
    FUN_00434100(DAT_004f7158);
    local_8 = 0;
    local_4 = 0;
    do {
      local_c = &DAT_005519e0 + local_4;
      iVar4 = 0;
      do {
        iVar8 = 0;
        bVar2 = false;
        iVar3 = FUN_00434110(5);
        if (0 < iVar4) {
          pbVar5 = &DAT_005519e0 + local_4;
          do {
            if (bVar2) goto LAB_0040462c;
            if (*(uint *)(&DAT_00458050 + (local_8 + iVar3) * 4) == (uint)*pbVar5) {
              bVar2 = true;
            }
            iVar8 = iVar8 + 1;
            pbVar5 = pbVar5 + 0xc;
          } while (iVar8 < iVar4);
        }
        if (bVar2) {
LAB_0040462c:
          iVar4 = iVar4 + -1;
          local_c = local_c + -0xc;
        }
        else {
          *local_c = (&DAT_00458050)[(iVar3 + local_8) * 4];
        }
        iVar4 = iVar4 + 1;
        local_c = local_c + 0xc;
      } while (iVar4 < 5);
      local_4 = local_4 + 0x3c;
      local_8 = local_8 + 5;
    } while (local_4 < 0x1e0);
  }
  pbVar5 = &DAT_005519e0;
  puVar6 = &DAT_0052cf0c;
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 0xc;
    *puVar6 = (uint)bVar1;
    iVar4 = DAT_0052cbb0;
    puVar6 = puVar6 + 0xd6;
  } while ((int)pbVar5 < 0x551bc0);
  (&DAT_005519e0)[DAT_0052cbb0 * 0xc] = 1;
  iVar3 = DAT_004e83f8;
  (&DAT_0052cf0c)[iVar4 * 0xd6] = 1;
  if (((0 < iVar3) || (DAT_004e7aa4 != 0)) || (DAT_004e7a9c != 0)) {
    DAT_0052d264 = 0x18;
    DAT_005519ec = '\x18';
  }
  return;
}
