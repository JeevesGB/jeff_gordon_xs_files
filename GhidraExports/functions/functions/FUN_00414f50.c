#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00414f50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 0x1f5) {
    if (DAT_004e7a58 == 0) {
      DAT_004e7a58 = param_1;
      DAT_004e7a50 = param_2;
    }
    DAT_004e7a58 = (param_1 + DAT_004e7a58 * 9) / 10;
    DAT_004e7a50 = (param_2 + DAT_004e7a50 * 9) / 10;
    if ((DAT_00461f5c * 3) / 2 < DAT_004e7a58) {
      if (DAT_0045a614 < 1) {
        return;
      }
      iVar1 = DAT_0045a614 + -1;
      iVar2 = iVar1;
      if (DAT_0051837c == 0) {
        iVar2 = DAT_0045a614 + 2;
        DAT_0045a614 = iVar1;
        FUN_0040f2b0(iVar2);
        return;
      }
    }
    else {
      if ((DAT_00461f5c * 0xb) / 10 < DAT_004e7a58) {
        return;
      }
      if (DAT_004e7a50 < 0x2711) {
        return;
      }
      if (1 < DAT_0045a614) {
        return;
      }
      iVar2 = DAT_0045a614 + 1;
      iVar1 = iVar2;
      if (DAT_0051837c == 0) {
        iVar1 = DAT_0045a614 + 4;
      }
    }
    DAT_0045a614 = iVar2;
    FUN_0040f2b0(iVar1);
  }
  return;
}
