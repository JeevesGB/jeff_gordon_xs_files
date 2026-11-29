#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined1 * FUN_0040eba0(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  *param_3 = 0;
  puVar2 = (undefined1 *)FUN_0040eb60(param_1,param_2);
  iVar3 = FUN_0040eb30(*puVar2,param_2);
  while (iVar3 == 0) {
    *param_3 = *puVar2;
    puVar1 = puVar2 + 1;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
    iVar3 = FUN_0040eb30(*puVar1,param_2);
  }
  *param_3 = 0;
  return puVar2;
}
