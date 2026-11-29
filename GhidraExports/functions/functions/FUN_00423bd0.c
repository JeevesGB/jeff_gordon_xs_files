#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00423bd0(int param_1)

{
  int iVar1;
  
  if (DAT_00529fe0 < DAT_004f7158) {
    iVar1 = FUN_004341d0(300,0x2ee);
    DAT_00529fe0 = iVar1 + DAT_004f7158;
    FUN_00422ae0(0xffffffff,(param_1 * DAT_0045a5f8 * 0x663) / 100);
    if (DAT_0052c908 == 0) {
      iVar1 = FUN_00434110(4,10);
      FUN_00422f30((&PTR_s_sfx_carhit1_wav_00460888)[iVar1]);
    }
  }
  if ((((800 < DAT_004f7158 % 1000) && (DAT_00551cdc == 0)) && (DAT_0045a5b0 == 0)) &&
     ((DAT_004e83f8 < 1 && (DAT_0052a014 < DAT_004f7158)))) {
    DAT_0052a014 = DAT_004f7158 + 90000;
    iVar1 = FUN_00434110(2);
    if (iVar1 == 0) {
      FUN_004234a0(8);
      return 0;
    }
    FUN_004234a0(0x32);
  }
  return 0;
}
