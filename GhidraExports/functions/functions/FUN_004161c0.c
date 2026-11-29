#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004161c0(void)

{
  int iVar1;
  
  if (DAT_004e7a28 == (undefined **)0x0) {
    if (DAT_004e83fc == 3) {
      DAT_004e7a28 = &PTR_PTR_0045ea20;
      DAT_004e7a2c = 2;
    }
    else {
      DAT_004e7a28 = &PTR_PTR_0045e370;
      DAT_004e7a2c = 1;
    }
    DAT_00551cdc = 1;
    DAT_004e8438 = 1;
    FUN_00415c80();
    if (DAT_004e85bc == 0) {
      PTR_PTR_0045e370 = (undefined *)&PTR_DAT_00459030;
      PTR_PTR_0045e440 = (undefined *)&PTR_DAT_00459030;
      PTR_PTR_0045e510 = (undefined *)&PTR_DAT_00459030;
      PTR_PTR_0045e5e0 = (undefined *)&PTR_DAT_00459030;
      PTR_PTR_0045e8a8 = (undefined *)&PTR_DAT_00459030;
      _DAT_0045e384 = 0x41;
      _DAT_0045e454 = 0x41;
      _DAT_0045e524 = 0x41;
      _DAT_0045e5f4 = 0x41;
      _DAT_0045e8bc = 0x41;
      _DAT_0045e388 = 0x55;
      _DAT_0045e458 = 0x55;
      _DAT_0045e528 = 0x55;
      _DAT_0045e5f8 = 0x55;
      _DAT_0045e8c0 = 0x55;
      _DAT_0045e39c = 0x110;
      _DAT_0045e46c = 0x110;
      _DAT_0045e53c = 0x110;
      _DAT_0045e60c = 0x110;
      _DAT_0045e8d4 = 0x110;
      _DAT_0045e38c = 0x1f9;
      _DAT_0045e45c = 0x1f9;
      _DAT_0045e52c = 0x1f9;
      _DAT_0045e5fc = 0x1f9;
      _DAT_0045e8c4 = 0x1f9;
      _DAT_0045e390 = 0x17c;
    }
    else {
      PTR_PTR_0045e370 = (undefined *)&PTR_DAT_004594a0;
      PTR_PTR_0045e440 = (undefined *)&PTR_DAT_004594a0;
      PTR_PTR_0045e510 = (undefined *)&PTR_DAT_004594a0;
      PTR_PTR_0045e5e0 = (undefined *)&PTR_DAT_004594a0;
      PTR_PTR_0045e8a8 = (undefined *)&PTR_DAT_004594a0;
      _DAT_0045e384 = 0x21;
      _DAT_0045e454 = 0x21;
      _DAT_0045e524 = 0x21;
      _DAT_0045e5f4 = 0x21;
      _DAT_0045e8bc = 0x21;
      _DAT_0045e388 = 0x2c;
      _DAT_0045e458 = 0x2c;
      _DAT_0045e528 = 0x2c;
      _DAT_0045e5f8 = 0x2c;
      _DAT_0045e8c0 = 0x2c;
      _DAT_0045e39c = 0x88;
      _DAT_0045e46c = 0x88;
      _DAT_0045e53c = 0x88;
      _DAT_0045e60c = 0x88;
      _DAT_0045e8d4 = 0x88;
      _DAT_0045e38c = 0xfd;
      _DAT_0045e45c = 0xfd;
      _DAT_0045e52c = 0xfd;
      _DAT_0045e5fc = 0xfd;
      _DAT_0045e8c4 = 0xfd;
      _DAT_0045e390 = 0xbe;
    }
    _DAT_0045e394 = 0;
    _DAT_0045e464 = 0;
    _DAT_0045e534 = 0;
    _DAT_0045e604 = 0;
    _DAT_0045e8cc = 0;
    _DAT_0045e460 = _DAT_0045e390;
    _DAT_0045e530 = _DAT_0045e390;
    _DAT_0045e600 = _DAT_0045e390;
    _DAT_0045e8c8 = _DAT_0045e390;
  }
  iVar1 = FUN_0040e290(DAT_004e7a28);
  if (iVar1 != 0) {
    DAT_004e7a28 = (undefined **)0x0;
    DAT_00551cdc = 0;
    DAT_0045a5b0 = 1;
    DAT_004e8438 = 0;
  }
  return;
}
