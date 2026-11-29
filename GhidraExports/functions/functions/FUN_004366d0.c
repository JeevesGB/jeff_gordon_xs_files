#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_004366d0(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  if (-1 < param_1) {
    bVar1 = (&DAT_004ecfb8)[param_1];
    if (bVar1 == 1) {
      (&DAT_004ecfb8)[param_1] = 0;
    }
    return (uint)bVar1;
  }
  uVar2 = 0;
  do {
    if ((&DAT_004ecfb8)[uVar2] == '\x01') {
      (&DAT_004ecfb8)[uVar2] = 0;
      return uVar2;
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x80);
  return 0;
}
