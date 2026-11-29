#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0044abc0(void)

{
  LPCVOID pMem;
  HGLOBAL pvVar1;
  LPCVOID pMem_00;
  int iVar2;
  uint local_4;
  
  if (DAT_00467e28 != (HANDLE)0xffffffff) {
    CloseHandle(DAT_00467e28);
    DAT_00467e28 = (HANDLE)0xffffffff;
  }
  iVar2 = 0;
  if (DAT_0067e170 != (LPCVOID)0x0) {
    local_4 = 0;
    pMem_00 = DAT_0067e170;
    if (DAT_0067e16c != 0) {
      do {
        pMem = *(LPCVOID *)((int)pMem_00 + iVar2 + 0xc);
        if (pMem != (LPCVOID)0x0) {
          pvVar1 = GlobalHandle(pMem);
          GlobalUnlock(pvVar1);
          pvVar1 = GlobalHandle(*(LPCVOID *)((int)DAT_0067e170 + iVar2 + 0xc));
          GlobalFree(pvVar1);
          pMem_00 = DAT_0067e170;
        }
        local_4 = local_4 + 1;
        iVar2 = iVar2 + 0x28;
      } while (local_4 < DAT_0067e16c);
    }
    pvVar1 = GlobalHandle(pMem_00);
    GlobalUnlock(pvVar1);
    pvVar1 = GlobalHandle(DAT_0067e170);
    GlobalFree(pvVar1);
    DAT_0067e170 = (LPCVOID)0x0;
  }
  return;
}
