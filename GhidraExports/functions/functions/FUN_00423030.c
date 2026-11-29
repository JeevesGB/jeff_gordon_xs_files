#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00423030(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = &DAT_0052a028;
  DAT_00460798 = param_1;
  iVar2 = 0;
  do {
    if ((-1 < *(int *)((int)&DAT_0052a3c8 + iVar2)) && (*piVar1 != param_1)) {
      FUN_00422ae0(*(int *)((int)&DAT_0052a3c8 + iVar2),
                   (*(int *)((int)&DAT_0052a4c8 + iVar2) * param_1) / 100);
      *piVar1 = param_1;
    }
    iVar2 = iVar2 + 4;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x10);
  return 0;
}
