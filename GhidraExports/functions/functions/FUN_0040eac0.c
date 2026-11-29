#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0040eac0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_00415d20(0);
  iVar1 = FUN_00436490();
  if (iVar1 != 0) {
    uVar2 = FUN_00436570();
    uVar2 = FUN_00415d20(uVar2);
    uVar2 = FUN_00415b50(uVar2,0);
  }
  return uVar2;
}
