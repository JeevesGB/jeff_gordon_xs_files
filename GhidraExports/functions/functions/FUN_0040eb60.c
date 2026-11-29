#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined1 * FUN_0040eb60(undefined1 *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = FUN_0040eb30(*param_1,param_2);
  while (iVar2 != 0) {
    puVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    iVar2 = FUN_0040eb30(*puVar1,param_2);
  }
  return param_1;
}
