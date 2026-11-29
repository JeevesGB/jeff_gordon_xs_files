#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00434070(void)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0xc);
  iVar2 = GetDeviceCaps(hdc,0xe);
  ReleaseDC((HWND)0x0,hdc);
  return iVar1 * iVar2;
}
