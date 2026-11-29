#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00423ea0(int param_1)

{
  int iVar1;
  
  if (DAT_0052a018 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    QMDX_SetVolume(DAT_0052a018,DAT_0052a3c0,0,0);
    QMDX_SetVolume(DAT_0052a018,DAT_0052a3c4,0,0);
    return 0;
  }
  iVar1 = (((param_1 + -0x2b11) * 0x3f) / 0x8133) * 0x10;
  QMDX_SetVolume(DAT_0052a018,DAT_0052a3c0,0,*(int *)(&DAT_00460378 + iVar1) * DAT_00460794 >> 8);
  QMDX_SetVolume(DAT_0052a018,DAT_0052a3c4,0,*(int *)(&DAT_0046037c + iVar1) * DAT_00460794 >> 8);
  return 0;
}
