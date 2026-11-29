#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00423a50(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((DAT_00551cdc == 0) && (DAT_0045a5b0 == 0)) && (DAT_0052a4b4 < DAT_004f7158)) {
    iVar1 = FUN_00434110(2);
    if (iVar1 == 0) {
      iVar1 = FUN_00434110(2);
      if (iVar1 == 0) {
        uVar2 = 0x31;
      }
      else {
        uVar2 = 0x33;
      }
      FUN_004234a0(uVar2);
    }
    DAT_0052a4b4 = DAT_004f7158 + 600000;
  }
  return;
}
