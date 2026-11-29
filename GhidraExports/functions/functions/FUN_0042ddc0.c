#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042ddc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar2 = DAT_0052a5e4;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x4c + iVar2 * 4)) {
    if ((*(byte *)(iVar1 + 0x44) & 0xf) != 0) {
      *(undefined4 *)(iVar1 + 0x5c + iVar2 * 4) = *(undefined4 *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar1;
      iVar2 = DAT_0052a5e4;
    }
  }
  return;
}
