#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00453340(uint param_1)

{
  if ((param_1 < DAT_00680f80) &&
     ((*(byte *)((&DAT_00680e80)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 8) & 1) != 0)) {
    return *(undefined4 *)((&DAT_00680e80)[(int)param_1 >> 5] + (param_1 & 0x1f) * 8);
  }
  _DAT_0052974c = 9;
  DAT_00529750 = 0;
  return 0xffffffff;
}
