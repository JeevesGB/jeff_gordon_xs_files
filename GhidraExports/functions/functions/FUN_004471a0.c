#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_004471a0(float param_1,float *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  
  iVar1 = 0;
  pfVar2 = param_2;
  if (0 < param_3) {
    do {
      if (param_1 <= *pfVar2) break;
      iVar1 = iVar1 + 1;
      pfVar2 = pfVar2 + 2;
    } while (iVar1 < param_3);
  }
  if (iVar1 == 0) {
    return (float10)param_2[1];
  }
  if (iVar1 <= param_3 + -1) {
    return ((float10)param_2[iVar1 * 2 + 1] - (float10)param_2[iVar1 * 2 + -1]) *
           (float10)((param_1 - param_2[iVar1 * 2 + -2]) /
                    (param_2[iVar1 * 2] - param_2[iVar1 * 2 + -2])) +
           (float10)param_2[iVar1 * 2 + -1];
  }
  return (float10)param_2[(param_3 + -1) * 2 + 1];
}
