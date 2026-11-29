#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043b270(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_00434540(s_Free_all_materials____004651c8);
  iVar1 = FUN_00445cb0(DAT_0067fe54);
  while (iVar1 != 0) {
    uVar2 = FUN_00445d60(DAT_0067fe54,iVar1);
    FUN_00434540(s_Free_All_Materials____s__004651ac,uVar2);
    if ((*(int *)(iVar1 + 0x20) != 0) &&
       (iVar3 = FUN_00445d60(DAT_0067fe60,*(int *)(iVar1 + 0x20)), iVar3 != 0)) {
      FUN_004320b0(*(undefined4 *)(iVar1 + 0x20));
      FUN_00434380(*(undefined4 *)(iVar1 + 0x20));
      FUN_00445bf0(DAT_0067fe60,iVar3);
    }
    FUN_00434380(iVar1);
    iVar1 = FUN_00445d00(DAT_0067fe54);
  }
  FUN_00445910(DAT_0067fe54);
  FUN_00434540(s_Free_all_bitmaps____00465194);
  iVar1 = FUN_00445cb0(DAT_0067fe60);
  while (iVar1 != 0) {
    uVar2 = FUN_00445d60(DAT_0067fe60,iVar1);
    FUN_00434540(s_Free_All_Bitmaps____s__0046517c,uVar2);
    FUN_004320b0(iVar1);
    FUN_00434380(iVar1);
    iVar1 = FUN_00445d00(DAT_0067fe60);
  }
  FUN_00445910(DAT_0067fe60);
  return 0;
}
