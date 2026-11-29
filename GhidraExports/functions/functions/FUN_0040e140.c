#include "types.h"
#include "globals.h"
#include "prototypes.h"

int * FUN_0040e140(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x10);
  iVar1 = *piVar2;
  while( true ) {
    if (iVar1 < 0) {
      return (int *)0x0;
    }
    if (iVar1 == param_2) break;
    iVar1 = piVar2[10];
    piVar2 = piVar2 + 10;
  }
  return piVar2;
}
