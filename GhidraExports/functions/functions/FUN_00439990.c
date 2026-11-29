#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_00439990(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 0x20), iVar2 == 0)) {
LAB_00439bf5:
    uVar3 = FUN_00439320();
    return uVar3;
  }
  if ((DAT_00518374 != 0) && (DAT_0051837c == 0)) {
    piVar1 = *(int **)(iVar2 + 0x3c);
    if (piVar1 != (int *)0x0) {
      if (DAT_004f7304 == *(int *)(iVar2 + 0x44)) {
        return 0;
      }
      iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
      if (iVar2 != 0) {
        DAT_004ec89c = DAT_004ec89c + 1;
        piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 0x3c);
        uVar3 = (**(code **)(*piVar1 + 0x6c))(piVar1);
        if (uVar3 != 0) {
          uVar4 = FUN_00434840(uVar3);
          FUN_004346e0(s_Texture_Restore_Error___d__s_004646bc,uVar3 & 0x7fff,uVar4);
          return uVar3;
        }
        piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 0x40);
        uVar3 = (**(code **)(*piVar1 + 0x14))
                          (piVar1,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x34));
        if (uVar3 != 0) {
          uVar4 = FUN_00434840(uVar3);
          FUN_004346e0(s_Texture_Load_Error___d__s_004646a0,uVar3 & 0x7fff,uVar4);
          return uVar3;
        }
      }
      DAT_004ed0bc = DAT_004ed0bc + 1;
      uVar3 = (**(code **)(*DAT_0051839c + 0x98))
                        (DAT_0051839c,0,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x40));
      if (uVar3 != 0) {
        uVar4 = FUN_00434840(uVar3);
        FUN_004346e0(s_Set_Texture_Error___d__s_004645d8,uVar3 & 0x7fff,uVar4);
        return uVar3;
      }
      DAT_004f7304 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x44);
      FUN_004395c0(param_1);
      return 0;
    }
    goto LAB_00439bf5;
  }
  if (DAT_004f7304 == *(int *)(iVar2 + 0x38)) {
    return 0;
  }
  uVar3 = (**(code **)(*DAT_0051839c + 0x98))(DAT_0051839c,0,*(undefined4 *)(iVar2 + 0x34));
  DAT_004ed0bc = DAT_004ed0bc + 1;
  if (uVar3 == 0) {
    DAT_004f7304 = *(int *)(*(int *)(param_1 + 0x20) + 0x38);
    FUN_004395c0(param_1);
  }
  else {
    uVar4 = FUN_00434840(uVar3);
    FUN_004346e0(s_Use_Windowed_Material_Error___s_00464680,uVar4);
  }
  if (DAT_0051837c != 0) {
    if (DAT_005183a8 != (int *)0x0) {
      uVar3 = (**(code **)(*DAT_005183a8 + 0x80))(DAT_005183a8,0);
      if ((int)uVar3 < 0) {
        uVar4 = FUN_00434840(uVar3);
        iVar2 = DAT_00461fb4 + 0x3f;
        goto LAB_00439bc0;
      }
    }
    DAT_005183a8 = *(int **)(*(int *)(param_1 + 0x20) + 0x1c);
    _DAT_00680c20 = 0x6c;
    uVar3 = (**(code **)(*DAT_005183a8 + 100))(DAT_005183a8,0,&DAT_00680c20,1,0);
    if ((int)uVar3 < 0) {
      uVar4 = FUN_00434840(uVar3);
      iVar2 = DAT_00461fb4 + 0x45;
LAB_00439bc0:
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,uVar3,iVar2,
                   s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar4);
      return uVar3;
    }
    DAT_0067fe74 = *(undefined2 *)(*(int *)(param_1 + 0x20) + 0x2c);
    DAT_00680780 = *(uint *)(*(int *)(param_1 + 0x20) + 0x18) & 1;
  }
  return uVar3;
}
