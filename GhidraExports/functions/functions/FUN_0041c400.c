#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0041c400(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    switch(DAT_004e8418) {
    case 0:
      if (param_1 == 0x6a) {
        DAT_004e8418 = 1;
        return;
      }
      break;
    case 1:
      if (param_1 == 0x65) {
        DAT_004e8418 = 2;
        return;
      }
      break;
    case 2:
      if (param_1 == 0x66) {
        DAT_004e8418 = 3;
        return;
      }
      break;
    case 3:
      if (param_1 == 0x66) {
        DAT_004e8418 = 4;
        return;
      }
      break;
    case 4:
      if (param_1 == 0x67) {
        DAT_004e8418 = 5;
        return;
      }
      break;
    case 5:
      switch(param_1) {
      case 0x31:
        DAT_004e8418 = 0;
        (&DAT_005519e1)[DAT_0052cbb0 * 0xc] = 1;
        return;
      case 0x61:
        if (DAT_0045a5bd != '\0') {
          DAT_0045a5bb = 1;
          DAT_004e8418 = 0;
          return;
        }
        break;
      case 99:
        DAT_004e8418 = 0;
        DAT_0045a5b8 = 1;
        DAT_0045a5b9 = 1;
        DAT_0045a5ba = 1;
        DAT_0045a5bc = 1;
        DAT_0045a5bd = 1;
        return;
      case 0x65:
        if ((int)(&DAT_005519e4)[DAT_0052cbb0 * 3] < 100000000) {
          DAT_004e8418 = 0;
          (&DAT_005519e4)[DAT_0052cbb0 * 3] = (&DAT_005519e4)[DAT_0052cbb0 * 3] + 1000000;
          return;
        }
        break;
      case 0x66:
        DAT_004e8418 = 0;
        puVar2 = &DAT_0045a6e8;
        for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar2 = 1;
          puVar2 = puVar2 + 1;
        }
        return;
      case 0x67:
        DAT_004e8434 = 1;
        DAT_004e8418 = 0;
        return;
      case 0x6a:
        DAT_005519ed = 0x13;
        DAT_004e8418 = 0;
        return;
      case 0x6f:
        DAT_004e8420 = 1;
        break;
      case 0x72:
        if (DAT_0045a5c9 != '\0') {
          DAT_0045a5ca = 1;
          DAT_004e8418 = 0;
          return;
        }
        break;
      case 0x73:
        if (DAT_004e83f8 < 2) {
          DAT_004e8418 = 0;
          DAT_004e83f8 = DAT_004e83f8 + 1;
          return;
        }
        break;
      case 0x74:
        DAT_004e8418 = 0;
        _DAT_0045a5c0 = 0x1010101;
        _DAT_0045a5c4 = 0x1010101;
        _DAT_0045a5c8 = 0x101;
        return;
      }
    default:
      DAT_004e8418 = 0;
    }
  }
  return;
}
