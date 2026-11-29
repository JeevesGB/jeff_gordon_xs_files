#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_004526b0(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00452710();
  uVar1 = param_2 & param_1 | ~param_2 & uVar1;
  FUN_004527b0(uVar1);
  return uVar1;
}
