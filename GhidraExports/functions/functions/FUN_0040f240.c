#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040f240(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0052ca20;
  if (DAT_0052ca20 != (int *)0x0) {
    iVar2 = 0;
    if (0 < DAT_0052ca20[2]) {
      do {
        if (*(char *)(*piVar1 + iVar2) == '\0') {
          FUN_00447220(*(undefined4 *)(piVar1[5] + iVar2 * 4));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < piVar1[2]);
    }
    piVar1 = DAT_005505c8;
    if ((DAT_005505c8 != (int *)0x0) && (iVar2 = 0, 0 < DAT_005505c8[2])) {
      do {
        if (*(char *)(*piVar1 + iVar2) == '\0') {
          FUN_00447220(*(undefined4 *)(piVar1[5] + iVar2 * 4));
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < piVar1[2]);
    }
  }
  return;
}
