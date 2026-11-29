#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040ad60(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  do {
    iVar1 = iVar1 + *(int *)(param_1 + 0x6e8);
    uVar2 = iVar1 + *(int *)(param_1 + 0x120);
    if (*(uint *)(param_1 + 0x130) <= uVar2) {
      uVar2 = *(uint *)(param_1 + 0x134);
      break;
    }
  } while (iVar1 < 0x3e9);
  *(uint *)(param_1 + 0x120) = uVar2;
  *(undefined4 *)(param_1 + 0x138) = 1;
  *(undefined4 *)(param_1 + 0x6f4) = 1;
  return;
}
