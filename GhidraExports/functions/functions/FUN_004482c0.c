#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004482c0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  DAT_0067fe78 = 1;
  iVar2 = 0;
  if (0 < param_1[2]) {
    do {
      if ((*(char *)(iVar2 + *param_1) == '\0') &&
         (iVar1 = *(int *)(param_1[5] + iVar2 * 4), (*(uint *)(iVar1 + 0x38) & 0x1000) == 0)) {
        FUN_0043cab0(iVar1);
        FUN_00440410(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[2]);
  }
  DAT_0067fe78 = 2;
  FUN_004450a0();
  DAT_0067fe78 = 0;
  return;
}
