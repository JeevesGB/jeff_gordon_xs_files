#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_004395c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_1 == 0) {
    iVar1 = FUN_0043c4a0(0x1b,1);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      iVar3 = DAT_00461fb0 + 6;
    }
    else {
      iVar1 = FUN_0043c4a0(0x13,5);
      if (iVar1 < 0) {
        uVar2 = FUN_00434840(iVar1);
        iVar3 = DAT_00461fb0 + 7;
      }
      else {
        iVar1 = FUN_0043c4a0(0x14,2);
        if (-1 < iVar1) {
          return 0;
        }
        uVar2 = FUN_00434840(iVar1);
        iVar3 = DAT_00461fb0 + 8;
      }
    }
  }
  else {
    if (((*(byte *)(*(int *)(param_1 + 0x20) + 0x18) & 2) != 0) ||
       (*(int *)(param_1 + 0x40) != 0xff)) {
      if ((*(char *)(param_1 + 0x27) == '\x01') || (*(char *)(param_1 + 0x27) == '\x02')) {
        iVar1 = FUN_0043c4a0(0x15,2);
        if (iVar1 < 0) {
          uVar2 = FUN_00434840(iVar1);
          FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461fb0 + 0x10,
                       s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
        }
        iVar1 = FUN_0043c4a0(0x1b,1);
        if (iVar1 < 0) {
          uVar2 = FUN_00434840(iVar1);
          FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461fb0 + 0x11,
                       s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
        }
        iVar1 = FUN_0043c4a0(0x13,1);
        if (iVar1 < 0) {
          uVar2 = FUN_00434840(iVar1);
          FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461fb0 + 0x12,
                       s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
        }
        if (*(char *)(param_1 + 0x27) == '\x01') {
          iVar1 = FUN_0043c4a0(0x14,3);
          if (-1 < iVar1) {
            _DAT_005183b8 = 1;
            return 0;
          }
          uVar2 = FUN_00434840(iVar1);
          iVar3 = DAT_00461fb0 + 0x15;
        }
        else {
          iVar1 = FUN_0043c4a0(0x14,4);
          if (-1 < iVar1) {
            _DAT_005183b8 = 1;
            return 0;
          }
          uVar2 = FUN_00434840(iVar1);
          iVar3 = DAT_00461fb0 + 0x19;
        }
        FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,iVar3,
                     s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
        _DAT_005183b8 = 1;
        return 0;
      }
      if ((DAT_005183c8 & 2) == 0) {
        iVar1 = FUN_0043c4a0(0x1b,1);
        if (iVar1 == 0) {
          iVar1 = FUN_0043c4a0(0x13,5);
          if (iVar1 == 0) {
            iVar1 = FUN_0043c4a0(0x14,2);
            if (iVar1 == 0) {
              FUN_0043c4a0(0xe,0);
              _DAT_005183b8 = 1;
              return 0;
            }
            DAT_005183c8 = DAT_005183c8 | 2;
            uVar2 = FUN_00434840(iVar1);
            iVar1 = DAT_00461fb0 + 0x59;
            pcVar4 = s_D3DRENDERSTATE_DESTBLEND_Error____004645f4;
          }
          else {
            DAT_005183c8 = DAT_005183c8 | 2;
            uVar2 = FUN_00434840(iVar1);
            iVar1 = DAT_00461fb0 + 0x52;
            pcVar4 = s_D3DRENDERSTATE_SRCBLEND_Error____00464620;
          }
        }
        else {
          DAT_005183c8 = DAT_005183c8 | 2;
          uVar2 = FUN_00434840(iVar1);
          iVar1 = DAT_00461fb0 + 0x4b;
          pcVar4 = s_D3DRENDERSTATE_ALPHABLENDENABLE_E_0046464c;
        }
        FUN_004346e0(pcVar4,iVar1,s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
      }
    }
    iVar1 = FUN_0043c4a0(0x1b,0);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      iVar3 = DAT_00461fb0 + 99;
    }
    else {
      iVar1 = FUN_0043c4a0(0x13,2);
      if (iVar1 < 0) {
        uVar2 = FUN_00434840(iVar1);
        iVar3 = DAT_00461fb0 + 0x65;
      }
      else {
        iVar1 = FUN_0043c4a0(0x14,2);
        if (iVar1 < 0) {
          uVar2 = FUN_00434840(iVar1);
          iVar3 = DAT_00461fb0 + 0x66;
        }
        else {
          iVar1 = FUN_0043c4a0(0xe,1);
          if (-1 < iVar1) {
            _DAT_005183b8 = 0;
            return 0;
          }
          uVar2 = FUN_00434840(iVar1);
          iVar3 = DAT_00461fb0 + 0x67;
        }
      }
    }
  }
  FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,iVar3,
               s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
  return iVar1;
}
