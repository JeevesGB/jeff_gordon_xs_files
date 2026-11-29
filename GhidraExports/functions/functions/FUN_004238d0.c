#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004238d0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((DAT_00551cdc == 0) && (DAT_0045a5b0 == 0)) {
    if (DAT_004e83f8 < 2) {
      iVar1 = FUN_0041f930(7,&DAT_004e8604);
      uVar2 = *(undefined4 *)(&DAT_00460820 + iVar1 * 4);
    }
    else {
      iVar1 = FUN_0041f930(8,&DAT_004e8604);
      uVar2 = *(undefined4 *)(&DAT_00460820 + iVar1 * 4);
    }
    FUN_004234a0(uVar2);
    DAT_0052a3dc = DAT_004f7158 + 60000;
  }
  return;
}
