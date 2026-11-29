#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00437fc0(HINSTANCE param_1,undefined4 param_2,undefined4 param_3)

{
  ATOM AVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  WNDCLASSA local_50 [2];
  
  CoInitialize((LPVOID)0x0);
  local_50[0].style = 3;
  local_50[0].lpfnWndProc = (WNDPROC)&LAB_00437730;
  local_50[0].cbClsExtra = 0;
  local_50[0].cbWndExtra = 0;
  DAT_004f7320 = param_1;
  local_50[0].hInstance = param_1;
  local_50[0].hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
  local_50[0].hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  local_50[0].hbrBackground = GetStockObject(4);
  local_50[0].lpszMenuName = PTR_s_Jeff_Gordon_XS_Racing__TM__00459818;
  local_50[0].lpszClassName = PTR_s_Jeff_Gordon_XS_Racing__TM__00459818;
  AVar1 = RegisterClassA(local_50);
  if (AVar1 == 0) {
    FUN_004346e0(s_Register_Class_Failed_00464338);
  }
  else {
    DAT_004ec828 = CreateWindowExA(8,PTR_s_Jeff_Gordon_XS_Racing__TM__00459818,
                                   PTR_s_Jeff_Gordon_XS_Racing__TM__00459818,0x90cc0000,0,0,1,1,
                                   (HWND)0x0,(HMENU)0x0,DAT_004f7320,(LPVOID)0x0);
    if (DAT_004ec828 != (HWND)0x0) {
      UpdateWindow(DAT_004ec828);
      iVar2 = FUN_004370b0();
      if (((iVar2 == 0) && (iVar2 = FUN_004375c0(), iVar2 == 0)) &&
         (iVar2 = FUN_00436090(DAT_004f7338,DAT_004f733c,DAT_004f7340,DAT_004f7344,DAT_004f7348,
                               DAT_004f734c), iVar2 == 0)) {
        FUN_00432500();
        DAT_00518370 = 1;
        if (DAT_0051836c != 0) {
          FUN_004333d0(&DAT_00461f48);
        }
        FUN_00433a90();
        _DAT_004ec8c8 = &DAT_004f7158;
        _DAT_004ec8cc = DAT_00461f5c;
        DAT_004f71f4 = CreatePen(0,0,DAT_00461f80);
        DAT_004ec84c = 0;
        iVar2 = FUN_00438940();
        if (iVar2 == 0) {
          iVar2 = FUN_0044a470(DAT_004ec828);
          DAT_004ed0c8 = (uint)(iVar2 == 0);
          FUN_0041e990(param_3);
          if (DAT_004ed0c8 != 0) {
            FUN_0044a4d0();
          }
          iVar2 = (**(code **)(*DAT_005183a0 + 8))(DAT_005183a0);
          if (iVar2 < 0) {
            uVar3 = FUN_00434840(iVar2);
            FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar2,DAT_00461fa4 + 2,
                         s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar3);
          }
          DAT_005183a0 = (int *)0x0;
          iVar2 = (**(code **)(*DAT_0051839c + 8))(DAT_0051839c);
          if (iVar2 < 0) {
            uVar3 = FUN_00434840(iVar2);
            FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar2,DAT_00461fa4 + 4,
                         s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar3);
          }
          DAT_0051839c = (int *)0x0;
        }
        FUN_004338f0();
        FUN_004350a0();
        FUN_00437f00();
        FUN_00449780();
        iVar4 = 0;
        FUN_004346e0(s_Dumping_Alloc_chain__00461ff8);
        for (iVar2 = DAT_004ec834; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
          FUN_0044ac70(local_50,s__d__s__line__d__size__d_00461fdc,*(undefined4 *)(iVar2 + 0x14),
                       *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
                       *(undefined4 *)(iVar2 + 0x18));
          FUN_004346e0(local_50);
          iVar4 = iVar4 + *(int *)(iVar2 + 0x18);
        }
        FUN_0044ac70(local_50,s_Total_size___d_00461fcc,iVar4);
        FUN_004346e0(local_50);
        if (DAT_0051835c == 0) {
          DAT_0051835c = 1;
          DestroyWindow(DAT_004ec828);
          DAT_004ec828 = (HWND)0x0;
          if (DAT_004e874c != (HMODULE)0x0) {
            FreeLibrary(DAT_004e874c);
          }
        }
        Sleep(500);
        CoUninitialize();
        return 0;
      }
      FUN_00437f00();
      if (DAT_0051835c == 0) {
        DAT_0051835c = 1;
        DestroyWindow(DAT_004ec828);
        DAT_004ec828 = (HWND)0x0;
        if (DAT_004e874c != (HMODULE)0x0) {
          FreeLibrary(DAT_004e874c);
        }
      }
      FUN_00449780();
      iVar4 = 0;
      FUN_004346e0(s_Dumping_Alloc_chain__00461ff8);
      for (iVar2 = DAT_004ec834; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
        FUN_0044ac70(local_50,s__d__s__line__d__size__d_00461fdc,*(undefined4 *)(iVar2 + 0x14),
                     *(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),
                     *(undefined4 *)(iVar2 + 0x18));
        FUN_004346e0(local_50);
        iVar4 = iVar4 + *(int *)(iVar2 + 0x18);
      }
      FUN_0044ac70(local_50,s_Total_size___d_00461fcc,iVar4);
      FUN_004346e0(local_50);
      Sleep(500);
      CoUninitialize();
      return 2;
    }
    FUN_004346e0(s_CreateWindowEx_failed_00464314);
  }
  CoUninitialize();
  FUN_004346e0(s_DoInit_exit_0046432c);
  return 1;
}
