#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004114e0(int param_1)

{
  *(undefined4 *)((&DAT_005523bc)[param_1 * 0xc] + 0x40) =
       *(undefined4 *)(&DAT_00459788 + param_1 * 4);
  *(undefined4 *)((&DAT_005523bc)[param_1 * 0xc] + 0x44) = (&DAT_004597a0)[param_1];
  *(undefined4 *)((&DAT_005523bc)[param_1 * 0xc] + 0x48) =
       *(undefined4 *)(&DAT_004597b8 + param_1 * 4);
  *(float *)((&DAT_005523b8)[param_1 * 0xc] + 0x40) = -*(float *)(&DAT_00459788 + param_1 * 4);
  *(undefined4 *)((&DAT_005523b8)[param_1 * 0xc] + 0x44) = (&DAT_004597a0)[param_1];
  *(undefined4 *)((&DAT_005523b8)[param_1 * 0xc] + 0x48) =
       *(undefined4 *)(&DAT_004597b8 + param_1 * 4);
  *(undefined4 *)((&DAT_005523c4)[param_1 * 0xc] + 0x40) =
       *(undefined4 *)(&DAT_004597d0 + param_1 * 4);
  *(undefined4 *)((&DAT_005523c4)[param_1 * 0xc] + 0x44) = (&DAT_004597e8)[param_1];
  *(undefined4 *)((&DAT_005523c4)[param_1 * 0xc] + 0x48) =
       *(undefined4 *)(&DAT_00459800 + param_1 * 4);
  *(float *)((&DAT_005523c0)[param_1 * 0xc] + 0x40) = -*(float *)(&DAT_004597d0 + param_1 * 4);
  *(undefined4 *)((&DAT_005523c0)[param_1 * 0xc] + 0x44) = (&DAT_004597e8)[param_1];
  *(undefined4 *)((&DAT_005523c0)[param_1 * 0xc] + 0x48) =
       *(undefined4 *)(&DAT_00459800 + param_1 * 4);
  return;
}
