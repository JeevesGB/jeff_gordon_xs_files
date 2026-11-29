#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined1 * FUN_00413800(int param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  
  if (param_2 == 0) {
    if (param_1 < 10) {
      param_2 = 1;
    }
    else if (param_1 < 100) {
      param_2 = 2;
    }
    else if (param_1 < 1000) {
      param_2 = 3;
    }
    else {
      param_2 = (9999 < param_1) + 4;
    }
  }
  iVar2 = 0;
  puVar3 = (undefined1 *)(param_3 + param_2);
  *puVar3 = 0;
  pcVar4 = puVar3 + -1;
  if (0 < param_2) {
    do {
      iVar1 = param_1 % 10;
      param_1 = param_1 / 10;
      *pcVar4 = (char)iVar1 + '0';
      pcVar4 = pcVar4 + -1;
      if ((param_1 == 0) && (iVar2 = iVar2 + 1, iVar2 < param_2)) {
        iVar1 = param_2 - iVar2;
        iVar2 = iVar2 + iVar1;
        do {
          *pcVar4 = param_4;
          pcVar4 = pcVar4 + -1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return puVar3;
}
