#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00445bf0(uint *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  
  if ((param_2 != (char *)0x0) && (cVar1 = *param_2, cVar1 != '\0')) {
    uVar9 = 0;
    pcVar8 = param_2;
    do {
      pcVar8 = pcVar8 + 1;
      iVar7 = FUN_0044b330(cVar1);
      uVar9 = uVar9 + iVar7;
      cVar1 = *pcVar8;
    } while (cVar1 != '\0');
    uVar2 = *param_1;
    uVar3 = param_1[2];
    puVar4 = *(undefined4 **)(uVar3 + 4 + (uVar9 % uVar2) * 0xc);
    if (puVar4 == (undefined4 *)0x0) {
      return 1;
    }
    iVar7 = __strcmpi((char *)*puVar4,param_2);
    puVar6 = (undefined4 *)(uVar3 + (uVar9 % uVar2) * 0xc);
    while (puVar5 = puVar4, iVar7 != 0) {
      puVar4 = (undefined4 *)puVar5[1];
      if (puVar4 == (undefined4 *)0x0) {
        return 1;
      }
      iVar7 = __strcmpi((char *)*puVar4,param_2);
      puVar6 = puVar5;
    }
    puVar6[1] = puVar5[1];
    FUN_00434380(*puVar5);
    FUN_00434380(puVar5);
    param_1[1] = param_1[1] - 1;
  }
  return 0;
}
