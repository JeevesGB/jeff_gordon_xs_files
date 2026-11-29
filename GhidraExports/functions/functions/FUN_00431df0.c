#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00431df0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = (char *)(param_2 + param_1);
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0044aff0(param_1,(char *)(param_2 + param_1),~uVar2);
  return param_1;
}
