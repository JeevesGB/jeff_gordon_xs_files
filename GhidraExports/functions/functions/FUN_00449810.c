#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00449810(int param_1)

{
  MMRESULT MVar1;
  UINT uJoyID;
  LPJOYCAPSA pjc;
  joyinfo_tag local_10;
  
  DAT_005185a0 = 1;
  uJoyID = 0;
  DAT_0067fbe0 = 0;
  pjc = (LPJOYCAPSA)&DAT_0067e2a0;
  do {
    if (param_1 <= (int)uJoyID) {
      return DAT_0067fbe0;
    }
    MVar1 = joyGetPos(uJoyID,&local_10);
    if (MVar1 == 0) {
      joyGetDevCapsA(uJoyID,pjc,0x194);
      DAT_0067fbe0 = uJoyID + 1;
    }
    pjc = pjc + 1;
    uJoyID = uJoyID + 1;
  } while ((int)pjc < 0x67fbe0);
  return DAT_0067fbe0;
}
