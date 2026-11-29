#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined8 FUN_0044d5e0(int *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  *param_1 = (int)(puVar1 + 1);
  return *puVar1;
}
