#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00404720(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x208);
  if (*(int *)(param_1 + 0x208) == 0) {
    iVar1 = DAT_0067dfe8;
  }
  return iVar1;
}
