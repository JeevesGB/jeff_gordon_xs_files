#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00433fe0(void)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  if (DAT_004f7158 < DAT_004ec8d0) {
    DAT_004ec8d0 = DAT_004f7158;
  }
  DVar2 = timeGetTime();
  iVar1 = DAT_004ec8d0;
  if (DAT_00461f5c <= (int)(DVar2 - DAT_004ecad8)) {
    iVar3 = ((int)(DVar2 - DAT_004ecad8) / DAT_00461f5c) * DAT_00461f5c;
    DAT_004f7158 = DAT_004f7158 + iVar3;
    DAT_004ecad8 = DAT_004ecad8 + iVar3;
  }
  if ((DAT_00518368 != 0) && (DAT_004f7158 != DAT_004ec8d0)) {
    DAT_004f7158 = DAT_004ec8d0 + DAT_00461f5c;
  }
  DAT_004ec8d0 = DAT_004f7158;
  return DAT_004f7158 - iVar1;
}
