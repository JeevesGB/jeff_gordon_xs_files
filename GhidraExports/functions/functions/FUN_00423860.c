#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00423860(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((DAT_00551cdc == 0) && (DAT_0045a5b0 == 0)) && (DAT_0052a4d8 < DAT_004f7158)) {
    if (DAT_004e83f8 < 2) {
      iVar1 = FUN_0041f930(6,&DAT_004e85f4);
      uVar2 = *(undefined4 *)(&DAT_004607f8 + iVar1 * 4);
    }
    else {
      iVar1 = FUN_0041f930(9,&DAT_004e85f4);
      uVar2 = *(undefined4 *)(&DAT_004607f8 + iVar1 * 4);
    }
    FUN_004234a0(uVar2);
    DAT_0052a4d8 = DAT_004f7158 + 20000;
  }
  return;
}
