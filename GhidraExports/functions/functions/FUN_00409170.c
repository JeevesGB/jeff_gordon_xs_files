#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00409170(void)

{
  int *piVar1;
  int iVar2;
  
  _DAT_0067d338 = 0;
  _DAT_0067d334 = 0;
  _DAT_0067d330 = 0;
  _DAT_0067d32c = 0;
  piVar1 = &DAT_0067d000;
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
  } while ((int)piVar1 < 0x67d320);
  return;
}
