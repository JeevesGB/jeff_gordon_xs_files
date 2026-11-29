#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00436f40(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = &DAT_004ec850;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = &DAT_004f71f8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  DAT_004f7154 = 0;
  DAT_004e874c = LoadLibraryA(s_DDRAW_DLL_00464180);
  if (DAT_004e874c == (HMODULE)0x0) {
    FUN_00434580(s_DDraw_not_loaded_0046416c);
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
  hModule = GetModuleHandleA(s_DDRAW_DLL_00464180);
  if (hModule == (HMODULE)0x0) {
    FUN_00434580(s_DDraw_not_found_00464158);
    if (DAT_0051835c == 0) {
      DAT_0051835c = 1;
      DestroyWindow(DAT_004ec828);
      DAT_004ec828 = (HWND)0x0;
      if (DAT_004e874c != (HMODULE)0x0) {
        FreeLibrary(DAT_004e874c);
      }
    }
    return 2;
  }
  pFVar1 = GetProcAddress(hModule,s_DirectDrawEnumerateExA_00464140);
  if (pFVar1 == (FARPROC)0x0) {
    iVar3 = DirectDrawEnumerateA(&LAB_00438590,0);
  }
  else {
    iVar3 = (*pFVar1)(&LAB_00438640,0,7);
  }
  if (iVar3 != 0) {
    uVar2 = FUN_00434840(iVar3);
    FUN_00434580(s_DirectDrawEnumerate_failed_err___00464118,iVar3,uVar2);
    if (DAT_0051835c == 0) {
      DAT_0051835c = 1;
      DestroyWindow(DAT_004ec828);
      DAT_004ec828 = (HWND)0x0;
      if (DAT_004e874c != (HMODULE)0x0) {
        FreeLibrary(DAT_004e874c);
      }
    }
    return iVar3;
  }
  FUN_004383d0();
  return 0;
}
