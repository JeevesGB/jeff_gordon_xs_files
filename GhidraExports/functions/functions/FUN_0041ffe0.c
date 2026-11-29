#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0041ffe0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_8;
  
  iVar1 = FUN_0044afd0(param_1,&DAT_004587fc);
  if (iVar1 == 0) {
    return 1;
  }
  iVar2 = FUN_004453b0(iVar1);
  if (iVar2 < 1) {
    param_1 = 1;
  }
  else {
    param_1 = FUN_004453b0(iVar1);
  }
  local_8 = 0;
  if (0 < param_1) {
    do {
      FUN_0042e020(local_8);
      iVar2 = FUN_004453b0(iVar1);
      iVar5 = 0;
      DAT_0052cba0 = 0;
      if (0 < DAT_005505c4) {
        puVar6 = (undefined4 *)(DAT_005518e4 + 0x20);
        do {
          if (iVar2 <= iVar5) break;
          iVar3 = FUN_004453b0(iVar1);
          puVar6[-1] = iVar3;
          if (DAT_0052cba0 < iVar3) {
            DAT_0052cba0 = iVar3;
          }
          uVar4 = FUN_004453e0(iVar1);
          *puVar6 = uVar4;
          iVar3 = FUN_004453e0(iVar1);
          puVar6[0xc] = (float)iVar3 * 0.1;
          iVar3 = FUN_004453e0(iVar1);
          puVar6[0xd] = (float)iVar3 * 0.1;
          iVar3 = FUN_004453e0(iVar1);
          iVar5 = iVar5 + 1;
          puVar6[0xe] = (float)iVar3 * 0.1;
          puVar6 = puVar6 + 0x21;
        } while (iVar5 < DAT_005505c4);
      }
      local_8 = local_8 + 1;
    } while (local_8 < param_1);
  }
  FUN_0044aee0(iVar1);
  return 0;
}
