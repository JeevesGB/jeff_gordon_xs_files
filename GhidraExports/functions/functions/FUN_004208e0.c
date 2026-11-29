#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004208e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 < 0) {
    iVar2 = -param_1;
  }
  if (DAT_004e85b4 <= iVar2) {
    if (iVar2 < DAT_004e85b8) {
      iVar2 = ((iVar2 - DAT_004e85b4) * DAT_0045f9f0) / (DAT_004e85b8 - DAT_004e85b4);
    }
    else {
      iVar2 = ((iVar2 - DAT_004e85b8) * (100 - DAT_0045f9f0)) / (0x7fff - DAT_004e85b8) +
              DAT_0045f9f0;
    }
    iVar1 = DAT_004e85b4;
    if (-1 < param_1) {
      iVar1 = -DAT_004e85b4;
    }
    return ((param_1 + iVar1) * iVar2) / 100;
  }
  return 0;
}
