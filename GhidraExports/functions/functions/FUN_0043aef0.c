#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043aef0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_100 [256];
  
  iVar1 = FUN_00439f40(&DAT_00680d60);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_0043a080(&DAT_00680d60,param_1,param_2);
  if (iVar1 == 0) {
    FUN_0043a560(&DAT_00680d60,local_100,0x100);
    FUN_004346e0(s_CD_Music_Error____s__0045ff34,local_100);
    return 2;
  }
  return 0;
}
