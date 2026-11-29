#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00420960(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (&DAT_0052cd2c)[DAT_0052cbb0 * 0xd6];
  if (iVar2 < DAT_0045f9e0) {
    iVar2 = ((DAT_0045f9e4 - DAT_0045f9e8) * iVar2) / DAT_0045f9e0 + DAT_0045f9e8;
  }
  else {
    iVar1 = *(int *)(&DAT_0052ca40 + DAT_00551bc0 * 4);
    iVar2 = ((iVar1 - DAT_0045f9e4) * (iVar2 - DAT_0045f9e0)) / (DAT_0045f9ec - DAT_0045f9e0) +
            DAT_0045f9e4;
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
  }
  return (iVar2 * param_1) / 100;
}
