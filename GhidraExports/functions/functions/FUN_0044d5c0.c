#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0044d5c0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}
