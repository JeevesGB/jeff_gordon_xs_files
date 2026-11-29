#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043d630(float *param_1,float *param_2,float *param_3,float param_4,float param_5,
                 float param_6,float *param_7)

{
  *param_1 = param_7[4] * param_5 + param_7[8] * param_6 + param_4 * *param_7 + param_7[0xc];
  *param_2 = param_7[1] * param_4 + param_7[5] * param_5 + param_7[9] * param_6 + param_7[0xd];
  *param_3 = param_7[2] * param_4 + param_7[6] * param_5 + param_7[10] * param_6 + param_7[0xe];
  return;
}
