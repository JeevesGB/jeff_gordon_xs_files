#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 * FUN_004342b0(int param_1,char *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar4 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4 + 4 & 0xfffffffc;
  DAT_004ec894 = DAT_004ec894 + 1;
  iVar3 = FUN_0044c670(1,uVar4 + 0x1c + param_1);
  if (iVar3 == 0) {
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)(iVar3 + uVar4);
  puVar1[4] = uVar4;
  puVar1[3] = param_3;
  puVar1[2] = iVar3;
  puVar1[1] = DAT_004ec834;
  puVar1[5] = DAT_004ecadc;
  DAT_004ecadc = DAT_004ecadc + 1;
  puVar1[6] = param_1;
  DAT_004ec834 = puVar1;
  if ((undefined4 *)puVar1[1] != (undefined4 *)0x0) {
    *(undefined4 *)puVar1[1] = puVar1;
  }
  uVar4 = 0xffffffff;
  *puVar1 = &DAT_004ec830;
  do {
    pcVar6 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_2 + 1;
    cVar2 = *param_2;
    param_2 = pcVar6;
  } while (cVar2 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = (char *)puVar1[2];
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  if (puVar1[5] == DAT_00461f58) {
    FUN_00434540(s_Here_00461fc4);
  }
  return puVar1 + 7;
}
