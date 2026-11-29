#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043b3a0(char *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    uVar1 = FUN_00445b70(DAT_0067fe50,param_1);
    return uVar1;
  }
  return 0;
}
