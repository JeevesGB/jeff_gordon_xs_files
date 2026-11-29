#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00422bc0(void)

{
  if (DAT_0052a018 == 0) {
    return 0;
  }
  if ((DAT_00529e60 != 0) && (DAT_0052a4bc == 0)) {
    if (-1 < DAT_00460778) {
      QMDX_CloseChannel(DAT_0052a018,DAT_00460778,0);
    }
    if (DAT_0052a3d8 != 0) {
      QMDX_FreeWave(DAT_0052a018,DAT_0052a3d8);
    }
    DAT_0052a3d8 = 0;
    DAT_00460778 = 0xffffffff;
    DAT_0052a360._0_1_ = 0;
    DAT_0046077c = 0x7fffffff;
    return 0;
  }
  return 0xffffffff;
}
