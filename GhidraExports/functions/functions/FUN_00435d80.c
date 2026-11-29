#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_00435d80(void)

{
  int *piVar1;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puStack_14 = &DAT_004f7250;
  uStack_18 = 1;
  piStack_1c = DAT_0051839c;
  _DAT_004f728c = 0x3f800000;
  DAT_004f7278 = 0x3f800000;
  DAT_004f7264 = 0x3f800000;
  DAT_004f7250 = 0x3f800000;
  _DAT_004f7288 = 0;
  _DAT_004f7284 = 0;
  _DAT_004f7280 = 0;
  _DAT_004f727c = 0;
  DAT_004f7274 = 0;
  DAT_004f7270 = 0;
  _DAT_004f726c = 0;
  DAT_004f7268 = 0;
  DAT_004f7260 = 0;
  _DAT_004f725c = 0;
  DAT_004f7258 = 0;
  DAT_004f7254 = 0;
  (**(code **)(*DAT_0051839c + 100))();
  puStack_14 = (undefined4 *)uStack_4;
  uStack_18 = uStack_8;
  piVar1 = DAT_0051839c;
  (**(code **)(*DAT_0051839c + 0x90))(DAT_0051839c,&uStack_18,&stack0x00000004,1,0,&piStack_1c);
  return ((byte)piVar1 & 3) != 2;
}
