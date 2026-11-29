#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042e020(int param_1)

{
  DAT_0052a5e4 = param_1;
  DAT_005518e4 = (&DAT_005505d0)[param_1];
  DAT_0052cba4 = *(int *)(*(int *)(DAT_0052ca20 + 0x18) + param_1 * 4);
  DAT_005505c4 = (int)*(short *)(DAT_0052cba4 + 4);
  return;
}
