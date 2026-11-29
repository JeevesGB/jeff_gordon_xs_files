#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0040cf50(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0044afd0(s_Save_dat_00459708,&DAT_004587c8);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0040de20(param_1,iVar1);
  FUN_0044aee0(iVar1);
  return 1;
}
