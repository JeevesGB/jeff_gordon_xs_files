#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_004353f0(void)

{
  undefined4 uVar1;
  HDC hdc;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uStack_9c;
  undefined4 local_8c [5];
  undefined4 local_78;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_34;
  undefined4 local_24;
  undefined4 auStack_20 [8];
  
  uStack_9c = 0x4353fe;
  FUN_004352d0();
  puVar3 = local_8c;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_8c[0] = 0x7c;
  if ((DAT_004e870c == 0) && (DAT_0051837c == 0)) {
    local_8c[1] = 0x21;
    local_24 = 0x2218;
    if (DAT_00518374 != 0) {
      local_24 = 0x6218;
    }
    uStack_9c = 0;
    local_78 = 1;
    iVar2 = (**(code **)(*DAT_00518394 + 0x18))();
    if (iVar2 != 0) {
      FUN_00434840();
      pcVar4 = s_CreateSurface_failed_err__s_00464008;
LAB_004354bd:
      FUN_004346e0(pcVar4);
      if (DAT_0051835c == 0) {
        DAT_0051835c = 1;
        DestroyWindow(DAT_004ec828);
        DAT_004ec828 = (HWND)0x0;
        if (DAT_004e874c != (HMODULE)0x0) {
          FreeLibrary(DAT_004e874c);
          return iVar2;
        }
      }
      return iVar2;
    }
    auStack_20[0] = 4;
    iVar2 = (**(code **)(*DAT_00518384 + 0x30))(DAT_00518384,auStack_20);
    if (iVar2 != 0) {
      FUN_00434840();
      pcVar4 = s_GetAttachedSurface_failed_err__s_00463fe4;
      goto LAB_004354bd;
    }
    puVar3 = &uStack_9c;
    for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    uStack_9c = 0x7c;
    iStack_34 = (-(uint)(DAT_0051837c != 0) & 0xfffdc840) + 0x26000;
    uStack_54 = 0x20;
    uStack_50 = 0x400;
    uStack_40 = 0xffffffff;
    uStack_48 = 0x10;
    iVar2 = (**(code **)(*DAT_00518394 + 0x18))(DAT_00518394,&uStack_9c,&DAT_0051838c);
joined_r0x00435706:
    if (iVar2 == 0) {
      if ((DAT_0051837c == 0) &&
         (iVar2 = (**(code **)(*DAT_00518388 + 0xc))(DAT_00518388,DAT_0051838c), iVar2 != 0)) {
        uVar1 = FUN_00434840(0);
        FUN_004346e0(s_Attached_Z_Buffer_Surface_failed_00463f78,uVar1);
        if (DAT_0051835c != 0) {
          return 0;
        }
        DAT_0051835c = 1;
        DestroyWindow(DAT_004ec828);
        DAT_004ec828 = (HWND)0x0;
        if (DAT_004e874c != (HMODULE)0x0) {
          FreeLibrary(DAT_004e874c);
          return 0;
        }
        DAT_004ec828 = (HWND)0x0;
        return 0;
      }
      if (0xf < DAT_004e8708) {
        DAT_0051836c = 0;
        _DAT_004f72b0 = 0;
        _DAT_004f72ac = DAT_00518384;
        _DAT_004f72a8 = 0;
        _DAT_004f729c = DAT_004e8720;
        _DAT_004f7298 = DAT_004e871c;
        _DAT_004f7294 = 0;
        _DAT_004f7290 = 0;
        _DAT_004f71c0 = 0;
        DAT_004f71bc = DAT_00518388;
        _DAT_004f71b8 = 0;
        _DAT_004f71ac = DAT_004e8720;
        _DAT_004f71a8 = DAT_004e871c;
        _DAT_004f71a4 = 0;
        _DAT_004f71a0 = 0;
        return 0;
      }
      DAT_0051836c = 1;
      hdc = GetDC((HWND)0x0);
      GetSystemPaletteEntries(hdc,0,0x100,(LPPALETTEENTRY)&pPalEntries_004ecb20);
      ReleaseDC((HWND)0x0,hdc);
      iVar2 = (**(code **)(*DAT_00518394 + 0x14))
                        (DAT_00518394,0x44,&pPalEntries_004ecb20,&DAT_005183a4,0);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(*DAT_00518384 + 0x7c))(DAT_00518384,DAT_005183a4);
        if (iVar2 == 0) {
          _DAT_004f71a0 = 0;
          _DAT_004f71a4 = 0;
          _DAT_004f71a8 = DAT_004e871c;
          _DAT_004f71ac = DAT_004e8720;
          _DAT_004f71b8 = 0;
          DAT_004f71bc = DAT_00518388;
          _DAT_004f71c0 = 0;
          _DAT_004f7290 = 0;
          _DAT_004f7294 = 0;
          _DAT_004f7298 = DAT_004e871c;
          _DAT_004f729c = DAT_004e8720;
          _DAT_004f72a8 = 0;
          _DAT_004f72ac = DAT_00518384;
          _DAT_004f72b0 = 0;
          DAT_00518370 = 1;
          return 0;
        }
        uVar1 = FUN_00434840(iVar2);
        FUN_004346e0(s_SetPalette_failed_err__s_00463f40,uVar1);
      }
      else {
        uVar1 = FUN_00434840(iVar2);
        FUN_004346e0(s_CreatePalette_failer_err__s_00463f5c,uVar1);
      }
      if (DAT_0051835c == 0) {
        DAT_0051835c = 1;
        DestroyWindow(DAT_004ec828);
        DAT_004ec828 = (HWND)0x0;
        if (DAT_004e874c != (HMODULE)0x0) {
          FreeLibrary(DAT_004e874c);
          return iVar2;
        }
        DAT_004ec828 = (HWND)0x0;
        return iVar2;
      }
      return iVar2;
    }
    uVar1 = FUN_00434840(iVar2);
    pcVar4 = s_Create_Z_Buffer_Surface_failed_e_00463fa0;
  }
  else {
    uStack_9c = 0;
    local_8c[1] = 1;
    local_24 = 0x200;
    iVar2 = (**(code **)(*DAT_00518394 + 0x18))();
    if (iVar2 != 0) {
      uVar1 = FUN_00434840(iVar2);
      FUN_004346e0(s_CreateSurface_failed_err__s_00463fc8,uVar1);
      goto joined_r0x004355f2;
    }
    iStack_44 = (-(uint)(DAT_00518374 != 0) & 0x3800) + 0x2840;
    iVar2 = (**(code **)(*DAT_00518394 + 0x18))(DAT_00518394,&stack0xffffff54,&DAT_00518388,0);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)&stack0xffffff54;
      for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      uStack_64 = 0x20;
      uStack_60 = 0x400;
      uStack_50 = 0xffffffff;
      uStack_58 = 0x10;
      if (DAT_00518374 == 0) {
        iStack_44 = (-(uint)(DAT_0051837c != 0) & 0xfffe0040) + 0x20800;
      }
      else {
        iStack_44 = 0x24000;
      }
      iVar2 = (**(code **)(*DAT_00518394 + 0x18))(DAT_00518394,&stack0xffffff54,&DAT_0051838c,0);
      goto joined_r0x00435706;
    }
    uVar1 = FUN_00434840(iVar2);
    pcVar4 = s_CreateSurface_failed_err__s_00463fc8;
  }
  FUN_004346e0(pcVar4,uVar1);
joined_r0x004355f2:
  if (DAT_0051835c != 0) {
    return iVar2;
  }
  DAT_0051835c = 1;
  DestroyWindow(DAT_004ec828);
  DAT_004ec828 = (HWND)0x0;
  if (DAT_004e874c != (HMODULE)0x0) {
    FreeLibrary(DAT_004e874c);
    return iVar2;
  }
  DAT_004ec828 = (HWND)0x0;
  return iVar2;
}
