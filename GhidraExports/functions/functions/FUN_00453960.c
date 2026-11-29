#include "types.h"
#include "globals.h"
#include "prototypes.h"

bool FUN_00453960(void *param_1,UINT_PTR param_2)

{
  BOOL BVar1;
  
  BVar1 = IsBadReadPtr(param_1,param_2);
  return BVar1 == 0;
}
