#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00445d60(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*param_1 < 1) {
    return 0;
  }
  puVar2 = (undefined4 *)(param_1[2] + 4);
  do {
    for (puVar1 = (undefined4 *)*puVar2; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1[2] == param_2) {
        return *puVar1;
      }
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 3;
  } while (iVar3 < *param_1);
  return 0;
}
