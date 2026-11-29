#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004163d0(void)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004e7a28 == (undefined **)0x0) {
    DAT_004e7a2c = 2;
    DAT_004e7a28 = &PTR_PTR_0045e2a0;
    FUN_00415c80();
    FUN_00416450();
    DAT_004e8358 = DAT_004f7158;
  }
  iVar1 = FUN_0040e290(DAT_004e7a28);
  iVar2 = FUN_00436690(1);
  if (iVar2 != 0) {
    iVar1 = 1;
  }
  if (iVar1 != 0) {
    DAT_004e7a28 = (undefined **)0x0;
    DAT_004f7158 = DAT_004e8358;
  }
  return iVar1;
}
