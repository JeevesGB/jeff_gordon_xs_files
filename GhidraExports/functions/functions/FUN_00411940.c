#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00411940(void)

{
  int iVar1;
  undefined1 local_40 [64];
  
  DAT_005505fc = FUN_00447ff0(s_wheels_rss_0045a288,1,0);
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    FUN_0044ac70(local_40,s_TIRE_d_0045a280,iVar1);
    FUN_00445db0(local_40);
  } while (iVar1 < 3);
  return 0;
}
