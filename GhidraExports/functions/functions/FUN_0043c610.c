#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0043c610(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar3 = param_1;
  if (DAT_0051837c == 0) {
    iVar1 = (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,6,0x1e2,param_1,param_2,8);
    if (-1 < iVar1) {
      return iVar1;
    }
    uVar2 = FUN_00434840(iVar1);
    iVar3 = DAT_00465274 + 0x10;
  }
  else {
    iVar1 = FUN_004448d0(param_1);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      iVar3 = DAT_00465274 + 6;
    }
    else {
      param_1 = 3;
      if (param_2 < 4) {
        return iVar1;
      }
      puVar4 = (undefined4 *)(iVar3 + 0x60);
      while( true ) {
        puVar5 = puVar4 + -8;
        puVar6 = (undefined4 *)(iVar3 + 0x20);
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar5 = puVar4;
        puVar6 = (undefined4 *)(iVar3 + 0x40);
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        iVar1 = FUN_004448d0(iVar3);
        if (iVar1 < 0) break;
        param_1 = param_1 + 1;
        puVar4 = puVar4 + 8;
        if (param_2 <= param_1) {
          return iVar1;
        }
      }
      uVar2 = FUN_00434840(iVar1);
      iVar3 = DAT_00465274 + 0xb;
    }
  }
  FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,iVar3,
               s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
  return iVar1;
}
