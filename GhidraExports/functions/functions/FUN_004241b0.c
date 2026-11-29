#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004241b0(int param_1)

{
  int iVar1;
  
  if (DAT_0052a018 == 0) {
    return 0;
  }
  if (DAT_0052c908 == 0) {
    if (param_1 == 0) {
      iVar1 = (DAT_004e8600 * 0x13) / 0x14;
    }
    else {
      iVar1 = DAT_00460794;
      if (param_1 == -1) goto LAB_00424263;
    }
  }
  else {
    iVar1 = 0;
  }
  DAT_004e8600 = iVar1;
  if (1000 < iVar1) {
    if (DAT_00460788 < 0) {
      FUN_00422ae0(0xffffffff,iVar1);
      FUN_00422b50(0xffffffff,0);
      FUN_00422eb0();
      DAT_00460788 = FUN_004227c0(s_car_turbup1_wav_00460958,1,5);
      return 0;
    }
    FUN_00422ae0(DAT_00460788,iVar1);
    return 0;
  }
  if (DAT_00460788 < 0) {
    return 0;
  }
LAB_00424263:
  FUN_004226b0(DAT_00460788);
  DAT_004e8600 = 0;
  DAT_00460788 = 0xffffffff;
  return 0;
}
