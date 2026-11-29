#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00433c60(char *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = 0;
  if (param_2 != 0) {
    cVar2 = *param_1;
    if (cVar2 != '\0') {
      do {
        iVar1 = iVar1 + (int)*(char *)(cVar2 + param_2 + 0x34) +
                        *(int *)(param_2 + 0x18) + (int)*(char *)(cVar2 + 0x134 + param_2);
        cVar2 = param_1[1];
        param_1 = param_1 + 1;
      } while (cVar2 != '\0');
    }
    return iVar1;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
