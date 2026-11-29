#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00416450(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (0 < DAT_0045fa04) {
    puVar2 = &DAT_0052cd2c;
    puVar3 = &DAT_004e8220;
    iVar4 = DAT_0045fa04;
    do {
      uVar1 = *puVar2;
      *puVar2 = 0;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 0xd6;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}
