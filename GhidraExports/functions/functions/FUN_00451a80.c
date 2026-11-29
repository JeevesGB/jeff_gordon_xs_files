#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00451a80(void)

{
  if ((DAT_005296ec == 1) || ((DAT_005296ec == 0 && (DAT_0046813c == 1)))) {
    FUN_00451ac0(0xfc);
    if (DAT_00529a00 != (code *)0x0) {
      (*DAT_00529a00)();
    }
    FUN_00451ac0(0xff);
  }
  return;
}
