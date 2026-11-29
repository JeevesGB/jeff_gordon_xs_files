#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00406450(int *param_1)

{
  int *piVar1;
  float10 fVar2;
  
  piVar1 = param_1;
  while( true ) {
    do {
      piVar1 = (int *)FUN_00404700(piVar1);
      if ((piVar1 == param_1) ||
         (fVar2 = (float10)FUN_00403ec0(param_1,piVar1), fVar2 < (float10)0.0)) {
        return 0;
      }
    } while (fVar2 < (float10)240.0);
    if ((float10)600.0 < fVar2) {
      return 0;
    }
    if ((DAT_00460a38 == *piVar1) || (DAT_00460a3c == *piVar1)) break;
    if ((piVar1[10] == 0) || ((int *)piVar1[0xc] != param_1)) {
      FUN_00406290(param_1,piVar1,0);
      return 0;
    }
  }
  FUN_00406290(param_1,piVar1,1);
  return 0;
}
