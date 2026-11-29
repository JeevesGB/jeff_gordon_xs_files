#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0042eff0(int param_1,int param_2,int param_3,int param_4)

{
  _DAT_004e86c8 = *(undefined4 *)(param_1 + 0x40);
  _DAT_004e86d0 = *(undefined4 *)(param_1 + 0x44);
  _DAT_004e86cc = *(undefined4 *)(param_1 + 0x48);
  if (param_4 == -1) {
    if ((DAT_0067cff4 == 0) || (param_2 == DAT_0067cff4)) {
      if ((*(uint *)(param_2 + 0x44) & 0x100 << ((byte)DAT_0052a5e4 & 0x1f)) == 0) {
        param_4 = 0xff00;
      }
      else {
        param_4 = 0xff0000;
      }
    }
    else if ((0x100 << ((byte)DAT_0052a5e4 & 0x1f) & *(uint *)(param_2 + 0x44)) == 0) {
      param_4 = 0x8000;
    }
    else {
      param_4 = 0x800000;
    }
  }
  FUN_00407820(param_4);
  FUN_0042e560(*(int *)(*(int *)(param_1 + 4) + 0x18) + param_3 * 0x134,param_2);
  return 0;
}
