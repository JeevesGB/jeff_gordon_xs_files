#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_00432610(int param_1,int param_2,int param_3)

{
  return (param_2 >> ((byte)DAT_004e86ec & 0x1f)) << ((byte)DAT_004e86f4 & 0x1f) |
         (param_1 >> ((byte)DAT_004e86f8 & 0x1f)) << ((byte)DAT_004e86e4 & 0x1f) |
         (param_3 >> ((byte)DAT_004e86e8 & 0x1f)) << ((byte)DAT_004e86f0 & 0x1f);
}
