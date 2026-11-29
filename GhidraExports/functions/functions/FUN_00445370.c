#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00445370(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    if (('`' < cVar2) && (cVar2 < '{')) {
      *param_1 = cVar2 + -0x20;
    }
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    cVar2 = *pcVar1;
  }
  return;
}
