#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00454170(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00529a48 != (FARPROC)0x0) {
LAB_004541c0:
    if (DAT_00529a4c != (FARPROC)0x0) {
      iVar1 = (*DAT_00529a4c)();
    }
    if ((iVar1 != 0) && (DAT_00529a50 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00529a50)(iVar1);
    }
    iVar1 = (*DAT_00529a48)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00529a48 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00529a48 != (FARPROC)0x0) {
      DAT_00529a4c = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00529a50 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_004541c0;
    }
  }
  return 0;
}
