#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004226b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((DAT_0052a018 != 0) && (DAT_00529e60 != 0)) && (DAT_0052a4bc == 0)) {
    if (param_1 == DAT_00460778) {
      uVar1 = FUN_00422bc0();
      return uVar1;
    }
    if (-1 < param_1) {
      QMDX_SetVolume(DAT_0052a018,param_1,0,0);
      QMDX_CloseChannel(DAT_0052a018,param_1,0);
      if ((&DAT_00529e80)[param_1] != 0) {
        iVar2 = FUN_00445d60(DAT_0052a410,(&DAT_00529e80)[param_1]);
        if (iVar2 == 0) {
          QMDX_FreeWave(DAT_0052a018,(&DAT_00529e80)[param_1]);
        }
      }
      (&DAT_00529e80)[param_1] = 0;
      (&DAT_0052a3e0)[param_1] = 0x7ffffff;
      (&DAT_0052a040)[param_1 * 0x40] = 0;
    }
    return 0;
  }
  return 0xffffffff;
}
