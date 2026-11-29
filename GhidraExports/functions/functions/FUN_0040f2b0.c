#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0040f2b0(int param_1)

{
  DAT_00461f6c = *(float *)(&DAT_00552000 + param_1 * 4) *
                 *(float *)(&DAT_00552180 + DAT_004e8408 * 4);
  DAT_0045a5b4 = *(int *)(&DAT_00552780 + param_1 * 4);
  DAT_0045a624 = *(int *)(&DAT_00552020 + param_1 * 4);
  _DAT_00461f70 = *(undefined4 *)(&DAT_00552c20 + param_1 * 4);
  if (0x28 < DAT_0045a5b4) {
    DAT_0045a5b4 = 0x28;
  }
  if (DAT_0045a5b4 < DAT_0045a624) {
    DAT_0045a624 = DAT_0045a5b4;
  }
  DAT_00459848 = *(undefined4 *)(&DAT_00551ee0 + param_1 * 4);
  DAT_00552338 = *(undefined4 *)(&DAT_00551fe0 + param_1 * 4);
  DAT_0046524c = *(undefined4 *)(&DAT_00552300 + param_1 * 4);
  _DAT_00465244 = (float)*(int *)(&DAT_00552320 + param_1 * 4) * 12.0;
  DAT_00465248 = *(undefined4 *)(&DAT_005520a0 + param_1 * 4);
  DAT_00465250 = *(undefined4 *)(&DAT_00552940 + param_1 * 4);
  FUN_0040f240();
  if ((param_1 < 3) && (DAT_0045fa00 == 2)) {
    DAT_0045fa00 = 3;
  }
  return 0;
}
