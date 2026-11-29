#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_004014f0(void)

{
  if (DAT_0067dc8c == 0) {
    DAT_0067dc8c = 1;
    if (((*(int *)((&DAT_0052cce8)[DAT_0052cbb0 * 0xd6] + 0x6d0) == 1) && (DAT_004e85b0 == 0)) &&
       (DAT_0045a5b0 == 0)) {
      *(undefined4 *)((&DAT_0052cce8)[DAT_0052cbb0 * 0xd6] + 0x6d0) = 0;
    }
    FUN_00401000(s_GO_GO_GO__00458228);
    FUN_00423590();
    _DAT_0067dc80 = 0;
    DAT_0067ddb8 = DAT_004f7158;
  }
  return 0;
}
