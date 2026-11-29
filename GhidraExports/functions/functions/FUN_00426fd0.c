#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00426fd0(int param_1)

{
  int iVar1;
  
  if ((float)_DAT_00460ed0 <= *(float *)(param_1 + 0x6e4)) {
    if ((float)_DAT_00460ecc < *(float *)(param_1 + 0x6e4)) {
      iVar1 = *(int *)(param_1 + 0x6ac) + 1;
      *(int *)(param_1 + 0x6ac) = iVar1;
      if (DAT_00460ec8 <= iVar1) {
        *(int *)(param_1 + 0x6ac) = DAT_00460ec8 + -1;
      }
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x6ac) + -1;
    *(int *)(param_1 + 0x6ac) = iVar1;
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x6ac) = 0;
      return;
    }
  }
  return;
}
