#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_004211c0(int *param_1,int *param_2)

{
  int iVar1;
  
  if (((0 < DAT_0045fac0) && (DAT_0045fac0 < 0x54)) || ((0 < DAT_0045fac4 && (DAT_0045fac4 < 0x54)))
     ) {
    iVar1 = FUN_004366d0(DAT_0045fac0);
    if ((iVar1 == 0) && (iVar1 = FUN_004366d0(DAT_0045faf0), iVar1 == 0)) {
      iVar1 = FUN_004366d0(DAT_0045fac4);
      if ((iVar1 == 0) && (iVar1 = FUN_004366d0(DAT_0045faf4), iVar1 == 0)) {
        if (DAT_0052c8e4 < 0x8000) {
          if ((DAT_0052c8e4 < 0x7fff) &&
             (DAT_0052c8e4 = DAT_0052c8e4 + _DAT_0045fab8, 0x7fff < DAT_0052c8e4)) {
            DAT_0052c8e4 = 0x7fff;
          }
        }
        else {
          DAT_0052c8e4 = DAT_0052c8e4 - _DAT_0045fab8;
          if (DAT_0052c8e4 < 0x7fff) {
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
  if (((0 < DAT_0045fac8) && (DAT_0045fac8 < 0x54)) || ((0 < DAT_0045facc && (DAT_0045facc < 0x54)))
     ) {
    iVar1 = FUN_004366d0(DAT_0045facc);
    if ((iVar1 == 0) && (iVar1 = FUN_004366d0(DAT_0045fafc), iVar1 == 0)) {
      iVar1 = FUN_004366d0(DAT_0045fac8);
      if ((iVar1 == 0) && (iVar1 = FUN_004366d0(DAT_0045faf8), iVar1 == 0)) {
        if (DAT_0052c8e0 < 0x8000) {
          if ((DAT_0052c8e0 < 0x7fff) &&
             (DAT_0052c8e0 = DAT_0052c8e0 + _DAT_0045fabc, 0x7fff < DAT_0052c8e0)) {
            DAT_0052c8e0 = 0x7fff;
          }
        }
        else {
          DAT_0052c8e0 = DAT_0052c8e0 - _DAT_0045fabc;
          if (DAT_0052c8e0 < 0x7fff) {
            DAT_0052c8e0 = 0x7fff;
          }
        }
      }
      else {
        DAT_0052c8e0 = DAT_0052c8e0 - DAT_0045fab4;
      }
    }
    else {
      DAT_0052c8e0 = DAT_0052c8e0 + DAT_0045fab4;
    }
    if (0xffff < DAT_0052c8e0) {
      DAT_0052c8e0 = 0xffff;
    }
    if (DAT_0052c8e0 < 0) {
      DAT_0052c8e0 = 0;
    }
    *param_2 = DAT_0052c8e0;
  }
  return 0;
}
