#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040abf0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < DAT_0045fa04) {
    puVar2 = &DAT_0052cce8;
    do {
      FUN_004275e0(*puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0xd6;
    } while (iVar1 < DAT_0045fa04);
  }
  if (DAT_0067c2ec == DAT_0067c2e8) {
    DAT_00490afc = 1;
    return;
  }
  if (DAT_0067c8b0 == '\0') {
    if (DAT_0067c2ec == DAT_0067c2e4) {
      DAT_0067c2ec = DAT_0067ca14;
    }
  }
  else {
    DAT_0067c8b0 = '\0';
  }
  FUN_0040abd0();
  iVar1 = 0;
  puVar2 = &DAT_0052cbc0;
  if (0 < DAT_0045fa04) {
    do {
      FUN_00401ce0(puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 0xd6;
    } while (iVar1 < DAT_0045fa04);
  }
  return;
}
