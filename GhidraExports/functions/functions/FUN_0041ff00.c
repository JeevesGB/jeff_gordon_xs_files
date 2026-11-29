#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_0041ff00(float param_1,int param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_1;
  fVar2 = (float10)param_3 - fVar1;
  if ((float10)3.1415927 < fVar2) {
    return (fVar2 - (float10)6.2831855) / (float10)param_2 + (fVar1 - (float10)-6.2831855);
  }
  if (fVar2 < (float10)-3.1415927) {
    fVar1 = fVar1 - (float10)6.2831855;
    fVar2 = fVar2 - (float10)-6.2831855;
  }
  return fVar2 / (float10)param_2 + fVar1;
}
