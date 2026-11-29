#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00414200(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((DAT_004599d8 != 0) && (piVar1 = (int *)FUN_00404700(param_1), piVar1 != param_1)) {
    if (DAT_0055201c != piVar1) {
      DAT_0055279c = DAT_004f7158 + 4000;
      DAT_0055201c = piVar1;
    }
    if (DAT_004f7158 < DAT_0055279c) {
      iVar4 = 0;
      do {
        if (piVar1 == param_1) break;
        if (*piVar1 == DAT_00460a3c) {
          FUN_00436710(0xff,0,0);
          uVar2 = 1;
        }
        else if (*piVar1 == DAT_00460a38) {
          FUN_00436710(0xff,0,0xff);
          uVar2 = 1;
        }
        else {
          FUN_00436710(0xff,0xff,0);
          uVar2 = 0;
        }
        FUN_00413e10(piVar1,piVar1[0xd3],iVar4,uVar2,DAT_004f7158 + 2000 < DAT_0055279c);
        iVar4 = iVar4 + 1;
        piVar1 = (int *)FUN_00404700(piVar1);
      } while (iVar4 < 3);
    }
    piVar1 = (int *)FUN_00404720(param_1);
    iVar4 = 0;
    do {
      if (piVar1 == param_1) {
        return;
      }
      iVar3 = FUN_00414020(param_1,piVar1,iVar4,DAT_004f7158 + 2000 < DAT_0055279c);
      if (iVar3 == 0) {
        return;
      }
      iVar4 = iVar4 + 1;
      piVar1 = (int *)FUN_00404720(piVar1);
    } while (iVar4 < 2);
  }
  return;
}
