#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined * FUN_00439dc0(int param_1)

{
  if (param_1 < DAT_004f7154) {
    return &DAT_004e8774 + param_1 * 0x40c;
  }
  return (undefined *)0x0;
}
