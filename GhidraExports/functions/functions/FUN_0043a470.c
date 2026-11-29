#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043a470(MCIDEVICEID *param_1)

{
  undefined4 *puVar1;
  DWORD DVar2;
  MCIERROR MVar3;
  MCIDEVICEID MVar4;
  
  if (((param_1 != (MCIDEVICEID *)0x0) && (param_1[5] != 0)) &&
     (DVar2 = GetTickCount(), (int)param_1[10] < (int)(DVar2 - param_1[9]))) {
    puVar1 = (undefined4 *)param_1[0xb];
    if (puVar1 == (undefined4 *)0x0) {
      if (param_1[6] != 0) {
        param_1[5] = 0;
        FUN_0043a080(param_1,param_1[2],param_1[6]);
        return;
      }
      MVar3 = mciSendCommandA(*param_1,0x808,0,0);
      param_1[0xe] = MVar3;
    }
    else {
      MVar4 = param_1[0xc] + 1;
      param_1[0xc] = MVar4;
      if (MVar4 != param_1[0xd]) {
        param_1[5] = 0;
        FUN_0043a080(param_1,puVar1[MVar4],param_1[6]);
        return;
      }
      if (param_1[6] != 0) {
        param_1[5] = 0;
        param_1[0xc] = 0;
        FUN_0043a080(param_1,*puVar1,param_1[6]);
        return;
      }
      MVar3 = mciSendCommandA(*param_1,0x808,0,0);
      param_1[0xe] = MVar3;
    }
    if (MVar3 == 0) {
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[3] = 1;
      param_1[4] = 1;
      param_1[2] = 1;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[8] = 0;
    }
  }
  return;
}
