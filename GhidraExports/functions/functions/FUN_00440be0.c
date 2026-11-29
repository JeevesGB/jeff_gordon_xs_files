#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_00440be0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  FUN_00440a00();
  DAT_005183f4 = 1;
  if (DAT_0051837c == 0) {
    local_6c = DAT_004e8700;
    local_68 = DAT_004e8704;
    local_70 = 0;
    local_74 = 0;
    (**(code **)(*DAT_005183a0 + 0x30))(DAT_005183a0,1,&local_74,2);
    iVar1 = (**(code **)(*DAT_0051839c + 0x24))(DAT_0051839c);
    if (-1 < iVar1) {
      return iVar1;
    }
    uVar2 = FUN_00434840(iVar1);
    iVar3 = DAT_00465280 + 0x20;
  }
  else {
    local_64[0] = 100;
    local_14 = 0xffff;
    iVar1 = (**(code **)(*DAT_0051838c + 0x14))(DAT_0051838c,0,0,0,0x1000400,local_64);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      iVar3 = DAT_00465280 + 0xf;
    }
    else {
      _DAT_00680cc0 = 0x6c;
      iVar1 = (**(code **)(*DAT_00518388 + 100))(DAT_00518388,0,&DAT_00680cc0,1,0);
      if (iVar1 < 0) {
        uVar2 = FUN_00434840(iVar1);
        iVar3 = DAT_00465280 + 0x12;
      }
      else {
        _DAT_00680700 = 0x6c;
        iVar1 = (**(code **)(*DAT_0051838c + 100))(DAT_0051838c,0,&DAT_00680700,1,0);
        if (-1 < iVar1) {
          DAT_005183f4 = 1;
          return iVar1;
        }
        uVar2 = FUN_00434840(iVar1);
        iVar3 = DAT_00465280 + 0x15;
      }
    }
  }
  FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,iVar3,
               s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
  return iVar1;
}
