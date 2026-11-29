#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_0042db70(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  iVar2 = 0;
  iVar1 = (int)(short)param_1[1];
  iVar3 = *param_1;
  local_4 = 0.0;
  if (0 < iVar1) {
    do {
      if (iVar2 == iVar1 + -1) {
        iVar1 = *param_1;
      }
      else {
        iVar1 = iVar3 + 0xc;
      }
      fVar4 = (float10)FUN_0042db20(iVar3,iVar1);
      iVar1 = (int)(short)param_1[1];
      local_4 = (float)(fVar4 + (float10)local_4);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar2 < iVar1);
  }
  return (float10)local_4;
}
