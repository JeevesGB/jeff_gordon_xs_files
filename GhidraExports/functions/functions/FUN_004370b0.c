#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int FUN_004370b0(void)

{
  HDC pHVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uStack_164;
  int iStack_160;
  
  pHVar1 = GetDC((HWND)0x0);
  iVar2 = GetDeviceCaps(pHVar1,0xe);
  iVar3 = GetDeviceCaps(pHVar1,0xc);
  DAT_004e8700 = GetDeviceCaps(pHVar1,8);
  DAT_004e8704 = GetDeviceCaps(pHVar1,10);
  puVar5 = (undefined *)0x0;
  ReleaseDC((HWND)0x0,pHVar1);
  DAT_004f7338 = DAT_004e8700 + -0x280 >> 1;
  DAT_004f733c = DAT_004e8704 + -0x1e0 >> 1;
  DAT_004f7340 = 0x280;
  DAT_004f7344 = 0x1e0;
  DAT_004f734c = 1;
  DAT_004f7354 = 0;
  if ((DAT_004f7338 == 0) || (DAT_004f7350 = 1, DAT_004f733c == 0)) {
    DAT_004f7350 = 0;
  }
  DAT_004f724c = s_game_art_00459e4c;
  DAT_004e8708 = iVar2 * iVar3;
  DAT_004f7348 = iVar2 * iVar3;
  FUN_004496e0();
  iVar2 = FUN_00436f40();
  if (iVar2 == 0) {
    iVar2 = FUN_0041f5e0();
    if (iVar2 != 0) {
      if (DAT_0051835c == 0) {
        DAT_0051835c = 1;
        DestroyWindow(DAT_004ec828);
        DAT_004ec828 = (HWND)0x0;
        if (DAT_004e874c != (HMODULE)0x0) {
          FreeLibrary(DAT_004e874c);
        }
      }
      return 1;
    }
    DAT_004e8744 = DAT_004f7354;
    if ((&DAT_004e8760)[DAT_004f7354 * 0x103] == 0) {
      FUN_004346e0();
    }
    else {
      puVar5 = &DAT_004e8764 + DAT_004f7354 * 0x40c;
      FUN_004346e0(s_Using_DD_Device___d___s__0046429c);
    }
    iVar2 = DirectDrawCreate(puVar5);
    if (iVar2 == 0) {
      puVar8 = &DAT_00518394;
      iVar2 = (**(code **)*DAT_00518390)(DAT_00518390,&DAT_00456810);
      if ((iVar2 == 0) && (DAT_00518394 != (int *)0x0)) {
        puVar6 = (undefined4 *)&stack0xfffffe6c;
        for (iVar2 = 0x5f; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        iVar2 = (**(code **)(*DAT_00518394 + 0x2c))(DAT_00518394,&stack0xfffffe6c,0);
        if (iVar2 == 0) {
          _DAT_004f7140 = uStack_164;
          DAT_004ec8c0 = iStack_160;
          pHVar1 = GetDC((HWND)0x0);
          iVar2 = GetDeviceCaps(pHVar1,0xc);
          iVar3 = GetDeviceCaps(pHVar1,0xe);
          DAT_004e8700 = GetDeviceCaps(pHVar1,8);
          DAT_004e8704 = GetDeviceCaps(pHVar1,10);
          ReleaseDC((HWND)0x0,pHVar1);
          _DAT_004ec824 = (uint)puVar8 & 0x10;
          DAT_004e8708 = iVar2 * iVar3;
        }
        else {
          uVar4 = FUN_00434840(iVar2);
          FUN_004346e0(s_GetCaps_failed__s_0046403c,uVar4);
        }
        if ((DAT_004ec8c0 < 3000000) && (DAT_0051837c == 0)) {
          FUN_00434580(s_Software_mode_selected__Not_enou_00464210);
          DAT_0051837c = 1;
          DAT_004f7340 = 0x140;
          DAT_004f7344 = 0xf0;
          iVar2 = FUN_00415720(&DAT_004f7338);
          if (iVar2 != 0) {
            FUN_00434580(s_gfxInitSwitch_Failed_004641f8);
            if (DAT_0051835c == 0) {
              DAT_0051835c = 1;
              DestroyWindow(DAT_004ec828);
              DAT_004ec828 = (HWND)0x0;
              if (DAT_004e874c != (HMODULE)0x0) {
                FreeLibrary(DAT_004e874c);
              }
            }
            return 3;
          }
        }
        if ((DAT_004f724c != (char *)0x0) && (iVar2 = FUN_004454a0(DAT_004f724c), iVar2 != 0)) {
          FUN_00434580(s_Could_not_open_asset_file___s__004641d8,DAT_004f724c);
        }
        DAT_004e8708 = DAT_004f7348;
        DAT_004e870c = DAT_004f734c;
        DAT_004e8710 = DAT_004f7350;
        FUN_00435f60(DAT_004f7338,DAT_004f733c,DAT_004f7340,DAT_004f7344);
        pHVar1 = GetDC((HWND)0x0);
        GetSystemPaletteEntries(pHVar1,0,0x100,(LPPALETTEENTRY)&pPalEntries_004ecb20);
        ReleaseDC((HWND)0x0,pHVar1);
        if (DAT_004f7348 < 0x10) {
          DAT_0051836c = 1;
          iVar2 = (**(code **)(*DAT_00518394 + 0x14))
                            (DAT_00518394,0x44,&pPalEntries_004ecb20,&DAT_005183a4,0);
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*DAT_00518384 + 0x7c))(DAT_00518384,DAT_005183a4);
            if (iVar2 == 0) {
              return 0;
            }
            uVar4 = FUN_00434840(iVar2);
            pcVar7 = s_SetPalette_failed_err__s_00463f40;
          }
          else {
            uVar4 = FUN_00434840(iVar2);
            pcVar7 = s_CreatePalette_failed_err__s_004641bc;
          }
          FUN_00434580(pcVar7,uVar4);
          if (DAT_0051835c == 0) {
            DAT_0051835c = 1;
            DestroyWindow(DAT_004ec828);
            DAT_004ec828 = (HWND)0x0;
            if (DAT_004e874c != (HMODULE)0x0) {
              FreeLibrary(DAT_004e874c);
            }
          }
          return iVar2;
        }
        DAT_0051836c = 0;
        return 0;
      }
      uVar4 = FUN_00434840(iVar2);
      FUN_00434580(s_IDirectDraw4_QueryInterface_fail_0046418c,iVar2,uVar4);
      if (DAT_0051835c == 0) {
        DAT_0051835c = 1;
        DestroyWindow(DAT_004ec828);
        DAT_004ec828 = (HWND)0x0;
        if (DAT_004e874c != (HMODULE)0x0) {
          FreeLibrary(DAT_004e874c);
        }
      }
    }
    else {
      uVar4 = FUN_00434840(iVar2);
      FUN_00434580(s_DirectDrawCreate_failed_err__d___0046425c,iVar2,uVar4);
      if (DAT_0051835c == 0) {
        DAT_0051835c = 1;
        DestroyWindow(DAT_004ec828);
        DAT_004ec828 = (HWND)0x0;
        if (DAT_004e874c != (HMODULE)0x0) {
          FreeLibrary(DAT_004e874c);
          return iVar2;
        }
      }
    }
  }
  return iVar2;
}
