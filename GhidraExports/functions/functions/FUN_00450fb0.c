#include "types.h"
#include "globals.h"
#include "prototypes.h"

int * FUN_00450fb0(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00468590;
  if (DAT_00468590 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00468590 + DAT_00468610 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00468590 + DAT_00468610 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
