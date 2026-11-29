#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00410cb0(void)

{
  int iVar1;
  
  iVar1 = FUN_004366d0(0x1d);
  if (iVar1 == 0) {
    iVar1 = FUN_00436690(0x3b);
    if (iVar1 != 0) {
      DAT_0045fa00 = 0;
    }
    iVar1 = FUN_00436690(0x3c);
    if (iVar1 != 0) {
      DAT_0045fa00 = 1;
    }
    iVar1 = FUN_00436690(0x3d);
    if ((iVar1 != 0) && (DAT_0051837c == 0)) {
      DAT_0045fa00 = 2;
      _DAT_004ecf20 = 0;
      _DAT_004ecf24 = 0x3f800000;
      _DAT_004ecf28 = 0;
    }
    iVar1 = FUN_00436690(0x3e);
    if (iVar1 != 0) {
      DAT_0045fa00 = 3;
      _DAT_004ecf20 = 0;
      _DAT_004ecf24 = 0x3f800000;
      _DAT_004ecf28 = 0;
    }
  }
  switch(DAT_0045fa00) {
  case 0:
  case 1:
    if (((DAT_0067d344 == 0) || (DAT_004599cc == 0)) ||
       ((DAT_0045a5b0 == 0 && ((DAT_00551cdc == 0 && (DAT_00551bd0 == 0)))))) {
      if (DAT_004e7a44 != 0.0) {
        DAT_00461f64 = DAT_004e7a44;
        DAT_004e7a44 = 0.0;
        FUN_00411b70(0);
      }
      FUN_00410900(&DAT_0052cbc0 + DAT_005505f0 * 0xd6);
      break;
    }
    goto LAB_00410f6d;
  case 2:
  case 3:
  case 4:
    if (((DAT_0067d344 == 0) || (DAT_004599cc == 0)) ||
       ((DAT_0045a5b0 == 0 && ((DAT_00551cdc == 0 && (DAT_00551bd0 == 0)))))) {
      if (DAT_004e7a44 != 0.0) {
        DAT_00461f64 = DAT_004e7a44;
        DAT_004e7a44 = 0.0;
        FUN_00411b70(0);
      }
      FUN_004104b0(&DAT_0052cbc0 + DAT_005505f0 * 0xd6);
      break;
    }
LAB_00410f6d:
    if (DAT_004e7a44 == 0.0) {
      DAT_004e7a44 = DAT_00461f64;
      DAT_00461f64 = DAT_00461f64 * 0.6666667;
      FUN_00411b70(1);
    }
    FUN_004095d0(&DAT_0052cbc0 + DAT_005505f0 * 0xd6);
    break;
  case 0xfffffffd:
    _DAT_004ecf20 = 0;
    _DAT_004ecf24 = 0x3f800000;
    _DAT_004ecf28 = 0;
    if (DAT_004e7a44 == 0.0) {
      DAT_004e7a44 = DAT_00461f64;
      DAT_00461f64 = DAT_00461f64 * 0.6666667;
      FUN_00411b70(1);
    }
    FUN_004095d0(&DAT_0052cbc0 + DAT_005505f0 * 0xd6);
    break;
  case 0xfffffffe:
    _DAT_004ecf20 = 0;
    _DAT_004ecf24 = 0x3f800000;
    _DAT_004ecf28 = 0;
    if (DAT_004e7a44 == 0.0) {
      DAT_004e7a44 = DAT_00461f64;
      DAT_00461f64 = DAT_00461f64 * 0.6666667;
      FUN_00411b70(1);
    }
    break;
  case 0xffffffff:
    _DAT_004ecf20 = 0;
    _DAT_004ecf24 = 0x3f800000;
    _DAT_004ecf28 = 0;
    if (DAT_004e7a44 != 0.0) {
      DAT_00461f64 = DAT_004e7a44;
      DAT_004e7a44 = 0.0;
      FUN_00411b70(0);
    }
    FUN_00410aa0();
  }
  if ((DAT_00490afc == 0) && (DAT_0051837c == 0)) {
    FUN_00409990(DAT_004f7328,DAT_004f732c,DAT_004f7330,DAT_0052ca24,
                 (float)(int)(&DAT_0052cd2c)[DAT_005505f0 * 0xd6]);
  }
  FUN_00440bb0();
  return;
}
