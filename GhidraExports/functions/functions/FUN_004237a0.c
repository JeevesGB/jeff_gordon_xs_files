#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004237a0(void)

{
  int iVar1;
  
  if ((((DAT_00551cdc == 0) && (DAT_0045a5b0 == 0)) && (DAT_004e83f8 < 1)) &&
     (DAT_0052a3dc < DAT_004f7158)) {
    DAT_0052a3dc = DAT_004f7158 + 45000;
    iVar1 = FUN_0041f930(7,&DAT_004e8610);
    FUN_004234a0(*(undefined4 *)(&DAT_004607c8 + iVar1 * 4));
  }
  return;
}
