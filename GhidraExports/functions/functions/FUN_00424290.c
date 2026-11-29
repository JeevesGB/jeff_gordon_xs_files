#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00424290(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0052a018 == 0) {
    return 0;
  }
  if (DAT_00551bd0 != 0) {
    param_2 = 0;
    param_1 = 0;
  }
  if (DAT_0052c908 != 0) {
    param_2 = 0;
    param_1 = 0;
  }
  iVar1 = (param_1 * DAT_0046078c) / 100;
  iVar3 = (param_2 * DAT_0046078c) / 100;
  if (DAT_00460780 < 0) {
    FUN_00422b50(0xffffffff,0xffffffce);
    FUN_00422ae0(0xffffffff,iVar1);
    iVar1 = DAT_00460780;
    do {
      DAT_00460780 = iVar1;
      iVar2 = FUN_00422eb0();
      DAT_00460780 = FUN_004227c0(s_sfx_tirelp3_wav_00460948,1,1);
      if (DAT_00460780 != -2) break;
      iVar1 = -2;
    } while (iVar2 != 0);
  }
  else {
    FUN_00422ae0(DAT_00460780,iVar1);
  }
  if (DAT_00460784 < 0) {
    FUN_00422b50(0xffffffff,0x32);
    FUN_00422ae0(0xffffffff,iVar3);
    iVar1 = DAT_00460784;
    while( true ) {
      DAT_00460784 = iVar1;
      iVar3 = FUN_00422eb0();
      DAT_00460784 = FUN_004227c0(s_sfx_tirelp3_wav_00460948,1,1);
      if (DAT_00460784 != -2) break;
      iVar1 = -2;
      if (iVar3 == 0) {
        return 0;
      }
    }
  }
  else {
    FUN_00422ae0(DAT_00460784,iVar3);
  }
  return 0;
}
