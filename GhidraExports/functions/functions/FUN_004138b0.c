#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004138b0(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char local_20 [32];
  
  if ((DAT_0045a5b0 == 0) && (DAT_00551bd0 == 0)) {
    if (*param_4 != '\0') {
      uVar3 = 0xffffffff;
      pcVar5 = param_4;
      do {
        pcVar6 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar6 = pcVar5 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar6;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar6 + -uVar3;
      pcVar6 = local_20;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      FUN_00433e80(local_20,param_2,param_3,&PTR_DAT_00459030);
    }
    puVar2 = (undefined1 *)FUN_00413800((param_1 / 1000) / 0x3c,2,local_20,0x30);
    *puVar2 = 0x3a;
    puVar2 = (undefined1 *)FUN_00413800((param_1 / 1000) % 0x3c,2,puVar2 + 1,0x30);
    *puVar2 = 0x3a;
    FUN_00413800((param_1 % 1000) / 10,2,puVar2 + 1,0x30);
    if (*param_4 != '\0') {
      FUN_00433b50(local_20,param_2);
      return;
    }
    FUN_00433d20(local_20,param_2,param_3,&PTR_DAT_00459030);
  }
  return;
}
