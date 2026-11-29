#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00422eb0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = 0;
  if (DAT_0052a018 == 0) {
    return 0;
  }
  if (DAT_0052a438 < 1) {
    return 0;
  }
  iVar3 = 0;
  if (0 < DAT_0052a4b0) {
    piVar4 = &DAT_0052a440;
    do {
      if (-1 < *piVar4) {
        iVar1 = QMDX_IsChannelDone(DAT_0052a018,iVar3);
        if (iVar1 == 0) {
          iVar2 = iVar2 + 1;
        }
        else {
          FUN_004226b0(iVar3);
          DAT_0052a438 = DAT_0052a438 + -1;
          *piVar4 = -1;
        }
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < DAT_0052a4b0);
  }
  return iVar2;
}
