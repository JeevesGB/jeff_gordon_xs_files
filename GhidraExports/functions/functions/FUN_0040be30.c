#include "types.h"
#include "globals.h"
#include "prototypes.h"

float10 FUN_0040be30(float *param_1)

{
  return (float10)*param_1 * (float10)*param_1 +
         (float10)param_1[2] * (float10)param_1[2] + (float10)param_1[1] * (float10)param_1[1];
}
