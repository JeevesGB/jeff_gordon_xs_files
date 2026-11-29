#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00409670(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  
  if ((_DAT_0067d32c == _DAT_0067d334) || (_DAT_0067d330 == _DAT_0067d338)) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    iVar1 = __ftol();
    *param_3 = iVar1;
    if (iVar1 < 0) {
      *param_3 = 0;
    }
    if (9 < *param_3) {
      *param_3 = 9;
    }
    iVar1 = __ftol();
    *param_4 = iVar1;
    if (9 < iVar1) {
      *param_4 = 9;
    }
    if (*param_4 < 0) {
      *param_4 = 0;
      return;
    }
  }
  return;
}
