#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00423ab0(int param_1)

{
  if (DAT_00529fe4 < DAT_004f7158) {
    DAT_00529fe4 = DAT_004f7158 + 0xfa;
    FUN_00422ae0(0xffffffff,(param_1 * DAT_0045a5f8 * 0x663) / 100);
    if (DAT_0052c908 == 0) {
      FUN_00422f30(s_sfx_susp2_wav_004608a8,10);
    }
  }
  return 0;
}
