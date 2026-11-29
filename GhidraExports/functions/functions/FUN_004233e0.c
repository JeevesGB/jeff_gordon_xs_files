#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004233e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_80 [128];
  
  if (DAT_0052a3a0 == DAT_00529e5c) {
    return 0xffffffff;
  }
  if (-1 < DAT_00460778) {
    iVar1 = FUN_00422a60(DAT_00460778);
    if (iVar1 != 0) {
      return 0xfffffffe;
    }
  }
  iVar1 = DAT_0052a3a0 * 4;
  DAT_0052a3a0 = DAT_0052a3a0 + 1;
  FUN_0044ac70(local_80,s_speech_speech_d_wav_004609f8,*(undefined4 *)(&DAT_0052a000 + iVar1));
  if (4 < DAT_0052a3a0) {
    DAT_0052a3a0 = 0;
  }
  FUN_00422ae0(0xffffffff,DAT_0045a5f0 * 0x663);
  FUN_00422b50(0xffffffff,0);
  uVar2 = FUN_00422c40(local_80,0,2);
  return uVar2;
}
