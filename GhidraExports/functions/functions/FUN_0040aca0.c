#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040aca0(void)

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
  if (DAT_0067c2ec == DAT_0067c2e0) {
    DAT_00490afc = 1;
    return;
  }
  DAT_0067c8b0 = 1;
  if ((DAT_0067c2ec == DAT_0067c2f4) && (DAT_0067c2e4 != 0)) {
    DAT_0067c2ec = DAT_0067c2e4;
  }
  else {
    DAT_0067c2ec = DAT_0067c2ec - DAT_0067c8a8;
  }
  FUN_0040abd0();
  DAT_0067c2ec = DAT_0067c2ec - DAT_0067c8a8;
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
