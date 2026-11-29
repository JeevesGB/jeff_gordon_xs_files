#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004340b0(int *param_1,int *param_2)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  int iVar3;
  
  hdc = GetDC((HWND)0x0);
  iVar1 = GetDeviceCaps(hdc,0xe);
  iVar2 = GetDeviceCaps(hdc,0xc);
  iVar3 = GetDeviceCaps(hdc,8);
  *param_1 = iVar3;
  iVar3 = GetDeviceCaps(hdc,10);
  *param_2 = iVar3;
  ReleaseDC((HWND)0x0,hdc);
  return iVar1 * iVar2;
}
