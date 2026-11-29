#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0041e5f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_8;
  int local_4;
  
  if (DAT_0051837c == 0) {
    if (DAT_00551be4 != 0) {
      FUN_0041ceb0();
    }
    FUN_0040e0c0();
    if ((DAT_00551bd0 == 0) && (DAT_00490afc == 0)) {
      if (DAT_004e85bc == 0) {
        uVar2 = 0x194;
        uVar1 = 0x249;
      }
      else {
        uVar2 = 0xa4;
        uVar1 = 0x109;
      }
      FUN_00413c40((&DAT_0052cce8)[DAT_005505f0 * 0xd6],uVar1,uVar2);
    }
  }
  else if (DAT_00465250 != 0) {
    FUN_00443a50();
  }
  FUN_00440d60();
  if (((DAT_0051837c != 0) && (DAT_00551bd0 == 0)) && (DAT_00490afc == 0)) {
    if (DAT_004e85bc == 0) {
      uVar2 = 0x194;
      uVar1 = 0x249;
    }
    else {
      uVar2 = 0xa4;
      uVar1 = 0x109;
    }
    FUN_00413c40((&DAT_0052cce8)[DAT_005505f0 * 0xd6],uVar1,uVar2);
  }
  if (DAT_004ed0c8 != 0) {
    FUN_004298c0(&DAT_0052cbc0 + DAT_005505f0 * 0xd6);
  }
  FUN_00414350(&DAT_0052cbc0 + DAT_005505f0 * 0xd6);
  if (DAT_00680ba0 != 0) {
    DAT_00551fa8 = (DAT_00680240 / DAT_00680ba0 + DAT_00551fa8 * 9) / 10;
  }
  if (DAT_00550400 != 0) {
    FUN_00434630(0,0xf,s_O___d_F___d_OC___d_SC___d_B___d_A_0045fe84,DAT_00680784,DAT_00680240,
                 DAT_00680cb0,DAT_004ed0bc,DAT_00680ba0,DAT_00551fa8);
    FUN_00435a80(&local_8,&local_4);
    FUN_00434630(0,0x1e,s_T___dK_A___dK___dK____dK__0045fe68,
                 (int)(local_8 + (local_8 >> 0x1f & 0x3ffU)) >> 10,
                 (int)(local_4 + (local_4 >> 0x1f & 0x3ffU)) >> 10,
                 (int)((local_8 - local_4) + (local_8 - local_4 >> 0x1f & 0x3ffU)) >> 10,
                 (int)(DAT_00680da0 + (DAT_00680da0 >> 0x1f & 0x3ffU)) >> 10);
  }
  DAT_00680784 = 0;
  DAT_00680240 = 0;
  DAT_00680ba0 = 0;
  DAT_004ed0bc = 0;
  DAT_004ec89c = 0;
  DAT_006801a0 = 0;
  DAT_00680cb0 = 0;
  return 0;
}
