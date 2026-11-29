#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00401420(void)

{
  FUN_0043ae40(&DAT_00680d60);
  if ((((DAT_0067dc40 == 0) && (DAT_00551cdc == 0)) && (DAT_0045a5b0 == 0)) && (DAT_00551bd0 == 0))
  {
    if (((DAT_004e83fc == 1) && (DAT_004e8408 == 0)) ||
       ((DAT_004e83fc == 1 && ((DAT_004e8408 == 10 && (DAT_004e83f8 == 2)))))) {
      FUN_004042b0();
    }
    DAT_0067dc40 = 1;
    DAT_00551cdc = 1;
    if (*(int *)((&DAT_0052cce8)[DAT_0052cbb0 * 0xd6] + 0x6d0) == 0) {
      *(undefined4 *)((&DAT_0052cce8)[DAT_0052cbb0 * 0xd6] + 0x6d0) = 1;
    }
    if ((DAT_004e83fc == 1) || (DAT_004e83fc == 2)) {
      FUN_0040b610();
    }
    FUN_004042e0();
  }
  return 0;
}
