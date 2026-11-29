#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00420130(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_00423090(iVar1,0xffffffff,1000,0,0,100);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  return;
}
