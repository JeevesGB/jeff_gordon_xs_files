#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00449a20(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_4 [4];
  
  iVar2 = 0;
  if (0 < DAT_0067fbe0) {
    do {
      iVar1 = FUN_004498a0(iVar2,local_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_0067fbe0);
  }
  return 0;
}
