#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00423800(void)

{
  int iVar1;
  
  if ((((DAT_00551cdc == 0) && (DAT_0045a5b0 == 0)) && (DAT_004e83f8 < 1)) &&
     (DAT_0052a3dc < DAT_004f7158)) {
    DAT_0052a3dc = DAT_004f7158 + 120000;
    iVar1 = FUN_0041f930(3,&DAT_004e85f8);
    FUN_004234a0(*(undefined4 *)(&DAT_004607e8 + iVar1 * 4));
  }
  return;
}
