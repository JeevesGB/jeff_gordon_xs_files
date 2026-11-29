#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004118e0(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0xc) + 0x24)) {
    piVar4 = (int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0x14);
    do {
      iVar2 = 0;
      if (0 < *piVar4) {
        puVar1 = (uint *)(piVar4[1] + 0x10);
        do {
          *puVar1 = ((param_3 << 8 | param_2) << 8 | param_2) << 8 | param_2;
          iVar2 = iVar2 + 1;
          puVar1 = puVar1 + 8;
        } while (iVar2 < *piVar4);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 10;
    } while (iVar3 < *(int *)(*(int *)(param_1 + 0xc) + 0x24));
  }
  return;
}
