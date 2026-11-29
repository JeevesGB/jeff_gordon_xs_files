#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00423b70(void)

{
  int iVar1;
  
  if (DAT_00529e64 <= DAT_004f7158) {
    FUN_00422ae0(0xffffffff,DAT_00460794);
    if (DAT_0052c908 == 0) {
      FUN_00422f30(s_car_heal3_wav_00460968,6);
    }
    iVar1 = FUN_00434110(1000);
    DAT_00529e64 = iVar1 + 2000 + DAT_004f7158;
  }
  return 0;
}
