#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004042e0(void)

{
  DAT_0067e13c = DAT_004e8408;
  if (DAT_004e7a9c != 0) {
    if ((byte)(&DAT_005519e1)[DAT_0052cbb0 * 0xc] < DAT_005519ed) {
      FUN_00423630((&DAT_0052cdcc)[DAT_0052cbb0 * 0xd6]);
      return;
    }
    FUN_00423620();
    return;
  }
  if (DAT_004e83fc == 1) {
    if (DAT_004e8408 < 9) {
      if ((&DAT_0045a5c1)[DAT_004e8408] == '\0') {
        (&DAT_0045a5c1)[DAT_004e8408] = 1;
        DAT_004e8408 = DAT_004e8408 + 1;
      }
      FUN_00423630((&DAT_0052cdcc)[DAT_0052cbb0 * 0xd6]);
      DAT_0046aeac = 0;
      return;
    }
    if (DAT_004e8408 == 10) {
      if ((&DAT_005519e1)[DAT_0052cbb0 * 0xc] == '\x01') {
        DAT_0046aea8 = 0;
        DAT_0046aea4 = 1;
        FUN_00423630((&DAT_0052cdcc)[DAT_0052cbb0 * 0xd6]);
        DAT_0046aeac = 1;
        return;
      }
      DAT_0046aea8 = 1;
      DAT_0046aea4 = 1;
      FUN_00423620();
      DAT_0046aeac = 1;
      return;
    }
    if (DAT_004e8408 == 9) {
      if (DAT_004e83f8 == 0) {
        if ((&DAT_005519e1)[DAT_0052cbb0 * 0xc] == '\x01') {
          DAT_0046aea4 = 1;
          DAT_0046aea8 = 0;
          DAT_004e83f8 = 1;
          DAT_0045a5bb = 1;
          FUN_00423630((&DAT_0052cdcc)[DAT_0052cbb0 * 0xd6]);
        }
        else {
          DAT_0046aea8 = 1;
          DAT_0046aea4 = 1;
          FUN_00423620();
        }
        DAT_004e8408 = 0;
        _DAT_0045a5c0 = 1;
        _DAT_0045a5c4 = 0;
        DAT_0046aeac = 0;
        _DAT_0045a5c8 = 0;
        DAT_0045a5ca = 0;
        return;
      }
      if (DAT_004e83f8 == 1) {
        if ((byte)(&DAT_005519e1)[DAT_0052cbb0 * 0xc] < DAT_005519ed) {
          DAT_0046aea8 = 0;
          DAT_004e83f8 = 2;
          DAT_0046aea4 = 2;
          DAT_0045a5ca = 1;
          DAT_004e8408 = 10;
          DAT_0045a5bd = 1;
          FUN_00423630((&DAT_0052cdcc)[DAT_0052cbb0 * 0xd6]);
          DAT_0046aeac = 0;
          return;
        }
        DAT_0046aea8 = 1;
        DAT_0046aea4 = 1;
        _DAT_0045a5c4 = 0;
        _DAT_0045a5c0 = 1;
        _DAT_0045a5c8 = 0;
        DAT_0045a5ca = 0;
        FUN_00423620();
      }
      DAT_0046aeac = 0;
      return;
    }
  }
  else if (DAT_004e83fc == 2) {
    FUN_00423630((&DAT_0052cdcc)[DAT_0052cbb0 * 0xd6]);
  }
  return;
}
