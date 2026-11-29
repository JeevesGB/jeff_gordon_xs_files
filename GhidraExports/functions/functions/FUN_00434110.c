#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00434110(int param_1)

{
  DAT_00518358 = ((((((int)DAT_00518358 / 10000) * 0x16bd + ((int)DAT_00518358 % 10000) * 0xc45) %
                   10000) * 10000 + ((int)DAT_00518358 % 10000) * 0x16bd) % 100000000 + 1) %
                 100000000 & 0x7fffffff;
  return (int)((DAT_00518358 / 10000) * param_1) / 10000;
}
