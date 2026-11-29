#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041e830(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *param_1) {
    iVar2 = 0;
    do {
      for (piVar1 = (int *)param_1[0x33]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x35]) {
        if (iVar3 < *piVar1) {
          *(undefined4 *)(piVar1[1] + 4 + iVar2) = *(undefined4 *)(param_1[1] + 4 + iVar2);
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x2c;
    } while (iVar3 < *param_1);
  }
  return;
}
