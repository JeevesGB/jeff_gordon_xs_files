#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040a330(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = DAT_00490afc;
  bVar1 = true;
  switch(DAT_00490afc) {
  case 1:
    if (0 < param_1) {
      puVar2 = &DAT_0052cd2c;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 0xd6;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    bVar1 = false;
    break;
  case 2:
    bVar1 = true;
    iVar3 = 1;
    DAT_00490afc = 1;
    break;
  case 3:
  case 4:
    bVar1 = true;
  }
  if (bVar1) {
    if (DAT_00490b00 == 0) {
      if (iVar3 == 4) {
        FUN_0040abf0();
        FUN_0040abf0();
        FUN_0040abf0();
        FUN_0040abf0();
        FUN_0040abf0();
        FUN_0040abf0();
        FUN_0040abf0();
        FUN_0040abf0();
      }
      FUN_0040abf0();
      return;
    }
    if (DAT_00490b00 == 1) {
      if (iVar3 == 4) {
        FUN_0040aca0();
        FUN_0040aca0();
        FUN_0040aca0();
        FUN_0040aca0();
        FUN_0040aca0();
        FUN_0040aca0();
        FUN_0040aca0();
        FUN_0040aca0();
      }
      FUN_0040aca0();
      return;
    }
  }
  return;
}
