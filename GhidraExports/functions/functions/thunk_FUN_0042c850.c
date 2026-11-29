#include "types.h"
#include "globals.h"
#include "prototypes.h"

void thunk_FUN_0042c850(void)

{
  int iVar1;
  
  if (DAT_004e8670 != 0) {
    FUN_00434380(DAT_004e8670);
  }
  DAT_004e8670 = 0;
  if (DAT_004e8664 != 0) {
    iVar1 = DAT_004e8664 + -4;
    FUN_0044c2e0(DAT_004e8664,0x1c,*(undefined4 *)(DAT_004e8664 + -4),&DAT_0042c800);
    FUN_0044bc20(iVar1);
  }
  DAT_004e8664 = 0;
  return;
}
