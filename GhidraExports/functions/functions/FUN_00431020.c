#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_00431020(int param_1,int *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int local_10;
  
  iVar5 = 0;
  local_10 = -1;
  if (*param_2 < 1) {
    return -1;
  }
  pfVar6 = (float *)(param_2 + 2);
  pfVar7 = (float *)(param_1 + 0x14);
  do {
    fVar4 = param_3[1] - *pfVar7;
    fVar2 = param_3[2] - pfVar7[1];
    fVar3 = *param_3 - pfVar7[-1];
    fVar1 = fVar3 * pfVar6[-1] + fVar2 * pfVar6[1] + fVar4 * *pfVar6;
    if ((param_2[0x11] & 1 << ((byte)iVar5 & 0x1f)) == 0) {
      if (fVar1 < _DAT_004617a8 * -2.0) {
        return -1;
      }
    }
    else if (fVar1 < -_DAT_004617a8) {
      fVar1 = SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3);
      local_10 = iVar5;
      if (fVar1 == 0.0) {
        *param_4 = 0.0;
      }
      else {
        *param_4 = fVar1 * ((fVar4 / fVar1) * *pfVar6 +
                           (fVar3 / fVar1) * pfVar6[-1] + (fVar2 / fVar1) * pfVar6[1]);
      }
    }
    iVar5 = iVar5 + 1;
    pfVar7 = pfVar7 + 8;
    pfVar6 = pfVar6 + 3;
  } while (iVar5 < *param_2);
  return local_10;
}
