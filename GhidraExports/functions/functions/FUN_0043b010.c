#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0043b010(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_00434540(s_No_Name____004650fc);
    return 0;
  }
  iVar1 = FUN_00445b70(DAT_0067fe60,param_1);
  if (iVar1 == 0) {
    iVar2 = FUN_004342b0(0x48,s_C__RS_RSGfx_gfx3dio_c_00465164,DAT_004650ec + 0x11);
    if (iVar2 == 0) {
      FUN_00434540(s_Unable_to_alloc_bitmap_0046514c);
      return 0;
    }
    DAT_00680d9c = 0;
    iVar1 = FUN_00432c60(iVar2,param_1);
    if (iVar1 != 0) {
      FUN_00434540(s_Could_not_create_material_bitmap_00465124,param_1);
      FUN_00434380(iVar2);
      return 0;
    }
    iVar1 = 0;
    piVar3 = &DAT_004650c8;
    do {
      if (*(int *)(iVar2 + 8) <= *piVar3) {
        iVar1 = (&DAT_004650c8)[iVar1];
        goto LAB_0043b0cc;
      }
      piVar3 = piVar3 + 1;
      iVar1 = iVar1 + 1;
    } while ((int)piVar3 < 0x4650ec);
    iVar1 = 0x100;
LAB_0043b0cc:
    iVar4 = 0;
    piVar3 = &DAT_004650c8;
    do {
      if (*(int *)(iVar2 + 0xc) <= *piVar3) {
        iVar4 = (&DAT_004650c8)[iVar4];
        goto LAB_0043b0f5;
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + 1;
    } while ((int)piVar3 < 0x4650ec);
    iVar4 = 0x100;
LAB_0043b0f5:
    iVar5 = iVar1;
    if (iVar4 > iVar1) {
      iVar5 = iVar4;
    }
    if (iVar5 != iVar4 && SBORROW4(iVar5,iVar4) == (iVar4 <= iVar1 && iVar1 - iVar4 < 0)) {
      iVar4 = iVar5;
    }
    iVar1 = FUN_004323a0(iVar2,iVar5,iVar4);
    if (iVar1 == 0) {
      FUN_00434540(s_Not_Added_to_hash_table____00465108);
    }
    else {
      FUN_00445a20(DAT_0067fe60,param_1,iVar1);
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0xc);
      FUN_004320b0(iVar2);
      FUN_00434380(iVar2);
    }
    DAT_00680d9c = 0;
    FUN_004391e0(iVar1);
  }
  return iVar1;
}
