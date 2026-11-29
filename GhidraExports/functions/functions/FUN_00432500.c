#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00432500(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_7c;
  undefined4 local_78;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  local_7c = 0x7c;
  local_78 = 0x1000;
  iVar1 = (**(code **)(*DAT_00518384 + 0x58))(DAT_00518384,&local_7c);
  if (iVar1 == 0) {
    DAT_004e86e4 = 0;
    DAT_004e86f8 = 0;
    iVar1 = 0;
    if (uStack_2c != 0) {
      for (; DAT_004e86e4 = iVar1, DAT_004e86f8 = 0, (uStack_2c & 1) == 0;
          uStack_2c = (int)uStack_2c >> 1) {
        iVar1 = DAT_004e86e4 + 1;
      }
      for (; (uStack_2c & 0x80) == 0; uStack_2c = uStack_2c << 1) {
        DAT_004e86f8 = DAT_004e86f8 + 1;
      }
      DAT_004e86f4 = 0;
      DAT_004e86ec = 0;
      iVar1 = 0;
      if (uStack_28 != 0) {
        for (; DAT_004e86f4 = iVar1, DAT_004e86ec = 0, (uStack_28 & 1) == 0;
            uStack_28 = (int)uStack_28 >> 1) {
          iVar1 = DAT_004e86f4 + 1;
        }
        for (; (uStack_28 & 0x80) == 0; uStack_28 = uStack_28 << 1) {
          DAT_004e86ec = DAT_004e86ec + 1;
        }
        DAT_004e86f0 = 0;
        DAT_004e86e8 = 0;
        iVar1 = 0;
        if (uStack_24 != 0) {
          for (; DAT_004e86f0 = iVar1, DAT_004e86e8 = 0, (uStack_24 & 1) == 0;
              uStack_24 = (int)uStack_24 >> 1) {
            iVar1 = DAT_004e86f0 + 1;
          }
          for (; (uStack_24 & 0x80) == 0; uStack_24 = uStack_24 << 1) {
            DAT_004e86e8 = DAT_004e86e8 + 1;
          }
        }
      }
    }
    return 0;
  }
  uVar2 = FUN_00434840(iVar1);
  FUN_004346e0(s_gfxMake16BitColors___s_00461ea0,uVar2);
  return iVar1;
}
