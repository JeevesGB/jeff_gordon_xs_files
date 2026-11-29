#include "types.h"
#include "globals.h"
#include "prototypes.h"

bool FUN_004539a0(FARPROC param_1)

{
  BOOL BVar1;
  
  BVar1 = IsBadCodePtr(param_1);
  return BVar1 == 0;
}
