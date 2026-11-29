#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00445b70(uint *param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_2 != (char *)0x0) {
    cVar1 = *param_2;
    pcVar4 = param_2;
    while (cVar1 != '\0') {
      pcVar4 = pcVar4 + 1;
      iVar3 = FUN_0044b330(cVar1);
      uVar5 = uVar5 + iVar3;
      cVar1 = *pcVar4;
    }
  }
  puVar2 = *(undefined4 **)(param_1[2] + 4 + (uVar5 % *param_1) * 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = __strcmpi((char *)*puVar2,param_2);
    while( true ) {
      if (iVar3 == 0) {
        return puVar2[2];
      }
      puVar2 = (undefined4 *)puVar2[1];
      if (puVar2 == (undefined4 *)0x0) break;
      iVar3 = __strcmpi((char *)*puVar2,param_2);
    }
  }
  return 0;
}
