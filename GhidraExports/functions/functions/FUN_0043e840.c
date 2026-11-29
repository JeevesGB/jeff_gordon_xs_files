#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043e840(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = (**(code **)(*DAT_0051839c + 0x74))
                      (DAT_0051839c,4,0x1e2,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0xc),8);
  } while (iVar1 == -0x7789fde4);
  return;
}
