#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004341d0(int param_1,int param_2)

{
  if (param_2 <= param_1) {
    return param_1;
  }
  DAT_00518358 = ((((((int)DAT_00518358 / 10000) * 0x16bd + ((int)DAT_00518358 % 10000) * 0xc45) %
                   10000) * 10000 + ((int)DAT_00518358 % 10000) * 0x16bd) % 100000000 + 1) %
                 100000000 & 0x7fffffff;
  return (int)((param_2 - param_1) * (DAT_00518358 / 10000)) / 10000 + param_1;
}
