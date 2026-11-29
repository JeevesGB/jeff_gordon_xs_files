#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00423630(int param_1)

{
  int iVar1;
  
  if ((DAT_0045fa04 < 2) || (((DAT_004e83f8 < 1 && (DAT_004e7a9c == 0)) && (DAT_004e7aa4 == 0)))) {
    switch(param_1) {
    case 0:
      iVar1 = FUN_00434110(3);
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          FUN_004234a0(0x2c);
          FUN_004234a0(3);
          return;
        }
        FUN_004234a0(0x31);
        FUN_004234a0(3);
        return;
      }
      FUN_004234a0(4);
switchD_004236ca_caseD_1:
      FUN_004234a0(3);
      return;
    case 1:
      goto switchD_004236ca_caseD_1;
    case 2:
      iVar1 = FUN_00434110(2);
      if (iVar1 != 0) {
        FUN_004234a0(0x4f);
        return;
      }
      FUN_004234a0(2);
      return;
    case 3:
    case 4:
      iVar1 = FUN_00434110(2);
      if (iVar1 != 0) {
        FUN_004234a0(0x50);
        return;
      }
      FUN_004234a0(1);
      return;
    default:
      if (param_1 < 10) {
        FUN_004234a0(0);
        return;
      }
      FUN_004234a0(0x30);
      return;
    }
  }
  if (param_1 <= DAT_0052d124) {
    iVar1 = FUN_00434110(2);
    if (iVar1 == 0) {
      FUN_004234a0(0x43);
      return;
    }
    FUN_004234a0(0x44);
    return;
  }
  iVar1 = FUN_00434110(3);
  if (iVar1 == 0) {
    FUN_004234a0(0x25);
    return;
  }
  if (iVar1 == 1) {
    FUN_004234a0(0x26);
    return;
  }
  FUN_004234a0(0x45);
  return;
}
