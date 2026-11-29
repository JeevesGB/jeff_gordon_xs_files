#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00449880(int param_1,undefined4 *param_2)

{
  *param_2 = &DAT_0067fc00 + param_1 * 0x24;
  return *(undefined4 *)(&DAT_0067fc1c + param_1 * 0x24);
}
