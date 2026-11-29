#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00445820(void)

{
  if (DAT_004ed0c0 != 0) {
    FUN_0044aee0(DAT_004ed0c0);
  }
  if (DAT_004ed0b8 != 0) {
    FUN_0044aee0(DAT_004ed0b8);
  }
  DAT_004ed0c0 = 0;
  DAT_004ed0b8 = 0;
  if (DAT_00518404 != 0) {
    FUN_00434380(DAT_00518404);
  }
  DAT_00518404 = 0;
  return;
}
