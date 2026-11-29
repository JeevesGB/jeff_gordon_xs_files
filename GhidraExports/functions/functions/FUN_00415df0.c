#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00415df0(void)

{
  int iVar1;
  
  iVar1 = DAT_0045a614;
  if (DAT_0051837c != 0) {
    *(undefined4 *)(&DAT_00552020 + DAT_0045a614 * 4) = DAT_0045a624;
    FUN_0040f6d0(iVar1);
    return;
  }
  *(undefined4 *)(DAT_0045a614 * 4 + 0x55202c) = DAT_0045a624;
  FUN_0040f6d0(iVar1 + 3);
  return;
}
