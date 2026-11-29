#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_004215b0(int *param_1)

{
  if (*param_1 < -4000) {
    DAT_0052c8e0 = DAT_0052c8e0 - DAT_0045fab4;
  }
  else if (*param_1 < 0xfa1) {
    if (DAT_0052c8e0 < 0x8000) {
      if ((0x7ffe < DAT_0052c8e0) ||
         (DAT_0052c8e0 = DAT_0052c8e0 + _DAT_0045fabc, DAT_0052c8e0 < 0x8000)) goto LAB_00421619;
    }
    else {
      DAT_0052c8e0 = DAT_0052c8e0 - _DAT_0045fabc;
      if (0x7ffe < DAT_0052c8e0) goto LAB_00421619;
    }
    DAT_0052c8e0 = 0x7fff;
  }
  else {
    DAT_0052c8e0 = DAT_0052c8e0 + DAT_0045fab4;
  }
LAB_00421619:
  if (0xffff < DAT_0052c8e0) {
    DAT_0052c8e0 = 0xffff;
  }
  if (DAT_0052c8e0 < 0) {
    DAT_0052c8e0 = 0;
  }
  *param_1 = DAT_0052c8e0 + -0x7fff;
  return 0;
}
