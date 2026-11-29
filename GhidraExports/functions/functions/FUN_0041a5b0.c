#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0041a5b0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_004e8448 == 8) {
    DAT_004e8448 = 0;
    puVar2 = &DAT_004e8038;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  do {
    iVar1 = FUN_00434110(8);
  } while ((&DAT_004e8038)[iVar1] != 0);
  (&DAT_004e8038)[iVar1] = 1;
  DAT_004e8448 = DAT_004e8448 + 1;
  FUN_0043aef0(iVar1 + 2,1);
  if (DAT_0045a5e4 == 0) {
    FUN_0043af90();
  }
  return 0;
}
