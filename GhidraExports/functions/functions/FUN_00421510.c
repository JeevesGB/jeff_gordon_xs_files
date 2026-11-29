#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00421510(int *param_1)

{
  if (*param_1 < -5000) {
    DAT_0052c8e4 = DAT_0052c8e4 - *(int *)(&DAT_0052cb20 + DAT_0045a5dc * 4);
  }
  else if (*param_1 < 0x1389) {
    if (DAT_0052c8e4 < 0x8000) {
      if ((0x7ffe < DAT_0052c8e4) ||
         (DAT_0052c8e4 = DAT_0052c8e4 + _DAT_0045fab8, DAT_0052c8e4 < 0x8000)) goto LAB_00421585;
    }
    else {
      DAT_0052c8e4 = DAT_0052c8e4 - _DAT_0045fab8;
      if (0x7ffe < DAT_0052c8e4) goto LAB_00421585;
    }
    DAT_0052c8e4 = 0x7fff;
  }
  else {
    DAT_0052c8e4 = DAT_0052c8e4 + *(int *)(&DAT_0052cb20 + DAT_0045a5dc * 4);
  }
LAB_00421585:
  if (0xffff < DAT_0052c8e4) {
    DAT_0052c8e4 = 0xffff;
  }
  if (DAT_0052c8e4 < 0) {
    DAT_0052c8e4 = 0;
  }
  *param_1 = DAT_0052c8e4 + -0x7fff;
  return 0;
}
