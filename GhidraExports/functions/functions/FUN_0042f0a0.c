#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0042f0a0(int param_1,int *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*param_2 < 1) {
    return 1;
  }
  pfVar2 = (float *)(param_1 + 0x14);
  pfVar1 = (float *)(param_2 + 2);
  do {
    if ((param_3[1] - *pfVar2) * *pfVar1 +
        (param_3[2] - pfVar2[1]) * pfVar1[1] + (*param_3 - pfVar2[-1]) * pfVar1[-1] < -_DAT_004617a8
       ) {
      return 0;
    }
    iVar3 = iVar3 + 1;
    pfVar1 = pfVar1 + 3;
    pfVar2 = pfVar2 + 8;
  } while (iVar3 < *param_2);
  return 1;
}
