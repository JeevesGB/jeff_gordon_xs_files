#include "types.h"
#include "globals.h"
#include "prototypes.h"

char * FUN_00431e20(char *param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return param_1;
    }
    if (DAT_0046812c < 2) {
      uVar2 = (byte)PTR_DAT_00467f20[cVar1 * 2] & 8;
    }
    else {
      uVar2 = FUN_0044c400((int)cVar1,8);
    }
    if (uVar2 == 0) break;
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  return param_1;
}
