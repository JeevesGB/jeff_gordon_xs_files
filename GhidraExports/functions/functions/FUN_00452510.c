#include "types.h"
#include "globals.h"
#include "prototypes.h"

byte FUN_00452510(uint param_1)

{
  if (DAT_00680f80 <= param_1) {
    return 0;
  }
  return *(byte *)((&DAT_00680e80)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 0x40;
}
