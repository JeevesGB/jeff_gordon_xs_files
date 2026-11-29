#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043ae40(MCIDEVICEID *param_1)

{
  MCIDEVICEID *pMVar1;
  MCIERROR MVar2;
  
  pMVar1 = param_1;
  if (param_1 != (MCIDEVICEID *)0x0) {
    if (param_1[0xb] != 0) {
      FUN_0044c710(param_1[0xb]);
      pMVar1[0xb] = 0;
    }
    if (pMVar1[5] != 0) {
      MVar2 = mciSendCommandA(*pMVar1,0x808,0,0);
      pMVar1[0xe] = MVar2;
      if (MVar2 == 0) {
        pMVar1[5] = 0;
        pMVar1[6] = 0;
        pMVar1[7] = 0;
        pMVar1[3] = 1;
        pMVar1[4] = 1;
        pMVar1[2] = 1;
        pMVar1[9] = 0;
        pMVar1[10] = 0;
        pMVar1[8] = 0;
      }
    }
    param_1 = (MCIDEVICEID *)0x0;
    mciSendCommandA(*pMVar1,0x804,0,(DWORD_PTR)&param_1);
    pMVar1[2] = 1;
    pMVar1[3] = 1;
    pMVar1[4] = 1;
    *pMVar1 = 0;
    pMVar1[1] = 0;
    pMVar1[5] = 0;
    pMVar1[6] = 0;
    pMVar1[7] = 0;
    pMVar1[8] = 0;
    pMVar1[9] = 0;
    pMVar1[10] = 0;
    pMVar1[0xb] = 0;
    pMVar1[0xc] = 0;
    pMVar1[0xd] = 0;
    pMVar1[0xe] = 0;
  }
  return;
}
