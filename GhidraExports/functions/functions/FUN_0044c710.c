#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0044c710(LPVOID param_1)

{
  LPVOID lpMem;
  int iVar1;
  undefined4 local_4;
  
  lpMem = param_1;
  if (param_1 != (LPVOID)0x0) {
    iVar1 = FUN_00451f60(param_1,&local_4,&param_1);
    if (iVar1 != 0) {
      FUN_00451fc0(local_4,param_1,iVar1);
      return;
    }
    HeapFree(DAT_00680e68,0,lpMem);
  }
  return;
}
