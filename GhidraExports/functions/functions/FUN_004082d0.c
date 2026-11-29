#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_004082d0(float *param_1)

{
  return SQRT((float10)*param_1 * (float10)*param_1 +
              (float10)param_1[2] * (float10)param_1[2] + (float10)param_1[1] * (float10)param_1[1])
  ;
}
