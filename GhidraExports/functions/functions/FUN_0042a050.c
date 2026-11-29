#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042a050(char *param_1,undefined4 *param_2,int *param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  pcVar2 = param_1;
  iVar4 = 0;
  *param_3 = 0;
  pcVar1 = _strchr(param_1,0x7d);
  puVar3 = param_2;
  do {
    if (pcVar1 == (char *)0x0) break;
    *pcVar1 = '\0';
    pcVar2 = _strchr(pcVar2,0x7b);
    if (pcVar2 == (char *)0x0) {
      return;
    }
    FUN_00429ff0(pcVar2 + 1,&local_8,&param_1);
    pcVar2 = pcVar1 + 1;
    *puVar3 = local_8;
    puVar3[1] = local_4;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 2;
    pcVar1 = _strchr(pcVar2,0x7d);
  } while (iVar4 != 100);
  *param_3 = iVar4;
  return;
}
