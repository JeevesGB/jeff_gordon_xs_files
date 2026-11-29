#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00422770(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  
  iVar1 = DAT_0052a4b0;
  iVar3 = 1;
  iVar2 = 0;
  if (1 < DAT_0052a4b0) {
    piVar5 = &DAT_0052a3e4;
    pcVar6 = &DAT_0052a080;
    iVar4 = DAT_0052a3e0;
    do {
      if (*pcVar6 == '\0') {
        *piVar5 = 0x7fffffff;
      }
      if (iVar4 < *piVar5) {
        iVar2 = iVar3;
        iVar4 = *piVar5;
      }
      iVar3 = iVar3 + 1;
      pcVar6 = pcVar6 + 0x40;
      piVar5 = piVar5 + 1;
    } while (iVar3 < iVar1);
  }
  return iVar2;
}
