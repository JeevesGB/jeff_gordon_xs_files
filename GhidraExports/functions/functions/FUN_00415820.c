#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00415820(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *DAT_00552928;
  piVar3 = DAT_00552928;
  while (iVar2 != 0) {
    piVar3[1] = 0;
    piVar1 = piVar3 + 8;
    piVar3 = piVar3 + 8;
    iVar2 = *piVar1;
  }
  return;
}
