#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00454f80(int param_1)

{
  if (param_1 == 1) {
    _DAT_0052974c = 0x21;
  }
  else if ((1 < param_1) && (param_1 < 4)) {
    _DAT_0052974c = 0x22;
    return;
  }
  return;
}
