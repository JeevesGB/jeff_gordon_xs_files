#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004091d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = DAT_0067d328 + DAT_0067d324 * 10;
  iVar3 = DAT_0067d324;
  if (0 < (int)(&DAT_0067d004)[iVar1 * 2]) {
    do {
      iVar1 = *(int *)((&DAT_0067d000)[iVar1 * 2] + iVar4 * 4);
      if ((-1 < *(int *)(iVar1 + 0x28)) &&
         (iVar2 = FUN_00422a60(*(int *)(iVar1 + 0x28)), iVar3 = DAT_0067d324, iVar2 != 0)) {
        FUN_004226b0(*(undefined4 *)(iVar1 + 0x28));
        *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
        iVar3 = DAT_0067d324;
      }
      iVar4 = iVar4 + 1;
      iVar1 = DAT_0067d328 + iVar3 * 10;
    } while (iVar4 < (int)(&DAT_0067d004)[iVar1 * 2]);
  }
  return;
}
