#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0044dde0(uint param_1)

{
  int iVar1;
  int iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_00680f80 <= param_1) {
    _DAT_0052974c = 9;
    DAT_00529750 = 0;
    return 0xffffffff;
  }
  iVar5 = (param_1 & 0x1f) * 8;
  if ((*(byte *)((&DAT_00680e80)[(int)param_1 >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_0052974c = 9;
    DAT_00529750 = 0;
    return 0xffffffff;
  }
  iVar1 = FUN_00453340(param_1);
  if (iVar1 != -1) {
    if ((param_1 == 1) || (param_1 == 2)) {
      iVar1 = FUN_00453340(2);
      iVar2 = FUN_00453340(1);
      if (iVar2 == iVar1) goto LAB_0044de67;
    }
    hObject = (HANDLE)FUN_00453340(param_1);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_0044de69;
    }
  }
LAB_0044de67:
  DVar4 = 0;
LAB_0044de69:
  FUN_004532a0(param_1);
  *(undefined1 *)((&DAT_00680e80)[(int)param_1 >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  FUN_004530c0(DVar4);
  return 0xffffffff;
}
