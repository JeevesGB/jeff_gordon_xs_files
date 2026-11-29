#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00440f30(void)

{
  int *piVar1;
  int iVar2;
  
  _DAT_00680ca0 = 0;
  _DAT_00680c9c = 0;
  _DAT_006801a8 = 0;
  _DAT_006801a4 = 0;
  piVar1 = &DAT_0067fe80;
  do {
    iVar2 = 10;
    do {
      if (*piVar1 != 0) {
        FUN_00434380(*piVar1);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
      piVar1 = piVar1 + 2;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  } while ((int)piVar1 < 0x6801a0);
  return;
}
