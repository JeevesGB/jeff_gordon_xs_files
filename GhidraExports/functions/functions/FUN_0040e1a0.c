#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040e1a0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040e140(param_1,0x62);
  if (iVar1 != 0) {
    if (*(code **)(param_1 + 8) != (code *)0x0) {
      (**(code **)(param_1 + 8))(param_1,0);
    }
    if (*(int *)(iVar1 + 0x24) != 0) {
      FUN_0040e1e0(param_1,iVar1);
    }
  }
  return;
}
