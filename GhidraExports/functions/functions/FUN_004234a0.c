#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004234a0(undefined4 param_1)

{
  *(undefined4 *)(&DAT_0052a000 + DAT_00529e5c * 4) = param_1;
  DAT_00529e5c = DAT_00529e5c + 1;
  if (4 < DAT_00529e5c) {
    DAT_00529e5c = 0;
  }
  return 0;
}
