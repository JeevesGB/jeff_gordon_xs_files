#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_00439080(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_004346e0(s_Bitmap_is_Zero_00464580);
    return 1;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar1 == (undefined4 *)0x0) {
      FUN_004346e0(s_Bitmap_Data_is_Zero_00464568);
      return 2;
    }
    uVar2 = (**(code **)*puVar1)(puVar1,&DAT_00456970,param_1 + 0x34);
    if (uVar2 != 0) {
      uVar3 = FUN_00434840(uVar2);
      FUN_004346e0(s_Bitmap_Texture_Interface_Error____00464540,uVar2 & 0x7fff,uVar3);
      return uVar2;
    }
    DAT_005183ac = DAT_005183ac + 1;
    *(int *)(param_1 + 0x38) = DAT_005183ac;
    if (DAT_00518374 != 0) {
      puVar1 = *(undefined4 **)(param_1 + 0x3c);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_004346e0(s_Bitmap_Surface_is_Zero_00464528);
        return 3;
      }
      uVar2 = (**(code **)*puVar1)(puVar1,&DAT_00456970,param_1 + 0x40);
      if (uVar2 != 0) {
        uVar3 = FUN_00434840(uVar2);
        FUN_004346e0(s_Surface_Texture_Interface_Error__00464500,uVar2 & 0x7fff,uVar3);
        return uVar2;
      }
      DAT_005183ac = DAT_005183ac + 1;
      *(int *)(param_1 + 0x44) = DAT_005183ac;
    }
  }
  return 0;
}
