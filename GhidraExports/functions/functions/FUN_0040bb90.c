#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040bb90(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  
  iVar3 = 0;
  piVar2 = &DAT_00551984;
  puVar4 = &DAT_005554a4;
  ppuVar5 = &PTR_s_Cloverleaf_00458848;
  do {
    iVar1 = piVar2[-1];
    if ((char)iVar1 != '\0') {
      puVar4[-1] = *ppuVar5;
      FUN_0040b520((char)iVar1,puVar4);
      iVar3 = iVar3 + *piVar2;
      FUN_0040b440(*piVar2,puVar4 + 5,puVar4 + 10,puVar4 + 0xf);
      FUN_0040b440(iVar3,puVar4 + 0x14,puVar4 + 0x19,puVar4 + 0x1e);
    }
    ppuVar5 = ppuVar5 + 1;
    piVar2 = piVar2 + 2;
    puVar4 = puVar4 + 0x24;
  } while ((int)ppuVar5 < 0x458874);
  return;
}
