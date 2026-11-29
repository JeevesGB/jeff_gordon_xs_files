#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00422fb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  DAT_00460794 = param_1;
  iVar1 = 0;
  do {
    iVar2 = *(int *)((int)&DAT_0052a3c0 + iVar1);
    if ((-1 < iVar2) && (*(int *)((int)&DAT_0052a020 + iVar1) != param_1)) {
      if (iVar1 < 5) {
        FUN_00422ae0(iVar2,param_1);
        iVar2 = *(int *)((int)&DAT_0052a3c4 + iVar1);
        iVar3 = param_1;
      }
      else {
        iVar3 = (*(int *)(&DAT_0052a4c0 + iVar1) * param_1) / 100;
      }
      FUN_00422ae0(iVar2,iVar3);
      *(int *)((int)&DAT_0052a020 + iVar1) = param_1;
    }
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x18);
  return 0;
}
