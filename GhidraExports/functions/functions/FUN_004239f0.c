#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004239f0(void)

{
  int iVar1;
  
  if (((DAT_00551cdc == 0) && (DAT_0045a5b0 == 0)) && (DAT_0052a4b8 < DAT_004f7158)) {
    iVar1 = FUN_0041f930(5,&DAT_004e8614);
    FUN_004234a0(*(undefined4 *)(&DAT_00460870 + iVar1 * 4));
    DAT_0052a4b8 = DAT_004f7158 + 5000;
  }
  return;
}
