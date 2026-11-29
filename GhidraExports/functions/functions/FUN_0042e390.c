#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0042e390(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = DAT_0055046c;
  iVar3 = DAT_00550460;
  if (0 < DAT_00550460) {
    do {
      FUN_0042d150(iVar1);
      iVar1 = iVar1 + 0x50;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar1 = 0;
  if (0 < DAT_0052c8f0) {
    puVar2 = &DAT_005505d0;
    do {
      FUN_00434380(*puVar2);
      iVar3 = DAT_0052c8f0;
      *puVar2 = 0;
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < iVar3);
  }
  DAT_0052c8f0 = 0;
  DAT_00550460 = 0;
  if (DAT_0055046c != 0) {
    FUN_00434380(DAT_0055046c);
  }
  DAT_0055046c = 0;
  _DAT_00550468 = 0;
  _DAT_00550464 = 0;
  return;
}
