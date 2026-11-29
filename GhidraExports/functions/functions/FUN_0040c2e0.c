#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0040c2e0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = 0;
  if (0 < DAT_004e7a24) {
    piVar3 = &DAT_0049d810;
    do {
      if (*piVar3 == 0) {
        (&DAT_0049e120)[iVar1 * 0x251] = 0;
        (&DAT_0049e128)[iVar1 * 0x251] = 0;
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 0x251;
    } while (iVar1 < DAT_004e7a24);
  }
  if (0x7f < DAT_004e7a24) {
    return -1;
  }
  iVar2 = DAT_004e7a24;
  (&DAT_0049d810)[DAT_004e7a24 * 0x251] = 0;
  (&DAT_0049e120)[DAT_004e7a24 * 0x251] = 0;
  iVar1 = DAT_004e7a24 * 0x251;
  DAT_004e7a24 = DAT_004e7a24 + 1;
  (&DAT_0049e128)[iVar1] = 0;
  return iVar2;
}
