#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_0041ff60(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float10 fVar1;
  
  if (param_1 <= param_2) {
    return (float10)param_4;
  }
  if (param_3 <= param_1) {
    return (float10)param_5;
  }
  fVar1 = (float10)param_5 - (float10)param_4;
  if (fVar1 <= (float10)3.1415927) {
    if (fVar1 < (float10)-3.1415927) {
      fVar1 = fVar1 - (float10)-6.2831855;
    }
  }
  else {
    fVar1 = fVar1 - (float10)6.2831855;
  }
  return (((float10)param_1 - (float10)param_2) * ((fVar1 + (float10)param_4) - (float10)param_4)) /
         ((float10)param_3 - (float10)param_2) + (float10)param_4;
}
