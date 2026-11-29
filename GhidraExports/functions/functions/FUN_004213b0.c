#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_004213b0(int *param_1,int *param_2)

{
  if ((DAT_0045fac0 < 0) || (DAT_0045fac4 < 0)) {
    if ((*(uint *)(DAT_0052c914 + 0x1c) & -DAT_0045fac0) == 0) {
      if ((*(uint *)(DAT_0052c914 + 0x1c) & -DAT_0045fac4) == 0) {
        if (DAT_0052c8e4 < 0x8000) {
          if ((DAT_0052c8e4 < 0x7fff) &&
             (DAT_0052c8e4 = DAT_0052c8e4 + _DAT_0045fab8, 0x7fff < DAT_0052c8e4))
          goto LAB_00421433;
        }
        else {
          DAT_0052c8e4 = DAT_0052c8e4 - _DAT_0045fab8;
          if (DAT_0052c8e4 < 0x7fff) {
LAB_00421433:
            DAT_0052c8e4 = 0x7fff;
          }
        }
      }
      else {
        DAT_0052c8e4 = DAT_0052c8e4 + *(int *)(&DAT_0052cb20 + DAT_0045a5dc * 4);
      }
    }
    else {
      DAT_0052c8e4 = DAT_0052c8e4 - *(int *)(&DAT_0052cb20 + DAT_0045a5dc * 4);
    }
    if (0xffff < DAT_0052c8e4) {
      DAT_0052c8e4 = 0xffff;
    }
    if (DAT_0052c8e4 < 0) {
      DAT_0052c8e4 = 0;
    }
    *param_1 = DAT_0052c8e4;
  }
  if ((-1 < DAT_0045fac8) && (-1 < DAT_0045facc)) {
    return 0;
  }
  if ((*(uint *)(DAT_0052c914 + 0x1c) & -DAT_0045fac8) == 0) {
    if ((*(uint *)(DAT_0052c914 + 0x1c) & -DAT_0045facc) == 0) {
      if (DAT_0052c8e0 < 0x8000) {
        if ((0x7ffe < DAT_0052c8e0) ||
           (DAT_0052c8e0 = DAT_0052c8e0 + _DAT_0045fabc, DAT_0052c8e0 < 0x8000)) goto LAB_004214e0;
      }
      else {
        DAT_0052c8e0 = DAT_0052c8e0 - _DAT_0045fabc;
        if (0x7ffe < DAT_0052c8e0) goto LAB_004214e0;
      }
      DAT_0052c8e0 = 0x7fff;
    }
    else {
      DAT_0052c8e0 = DAT_0052c8e0 + DAT_0045fab4;
    }
  }
  else {
    DAT_0052c8e0 = DAT_0052c8e0 - DAT_0045fab4;
  }
LAB_004214e0:
  if (0xffff < DAT_0052c8e0) {
    DAT_0052c8e0 = 0xffff;
  }
  if (DAT_0052c8e0 < 0) {
    DAT_0052c8e0 = 0;
  }
  *param_2 = DAT_0052c8e0;
  return 0;
}
