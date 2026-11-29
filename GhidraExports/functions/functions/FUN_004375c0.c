#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004375c0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)*DAT_00518394)(DAT_00518394,&DAT_004568c0,&DAT_00518398);
  if (iVar1 == 0) {
    switch(DAT_004e8708) {
    case 1:
      uVar2 = 0x4000;
      break;
    case 2:
      uVar2 = 0x2000;
      break;
    default:
      uVar2 = 0xffffffff;
      break;
    case 4:
      uVar2 = 0x1000;
      break;
    case 8:
      uVar2 = 0x800;
      break;
    case 0x10:
      uVar2 = 0x400;
      break;
    case 0x18:
      uVar2 = 0x200;
      break;
    case 0x20:
      uVar2 = 0x100;
    }
    DAT_004e8758 = FUN_00439c00(uVar2);
    if (DAT_004e8758 == -1) {
      FUN_004346e0(s_Getting_the_current_display_mode_004642c4);
    }
    FUN_00434540(s_Using__s_004642b8,&DAT_004f73e8 + (DAT_004e8744 * 0x10 + DAT_004e8758) * 0x210);
    FUN_004346e0(s_Using__s_004642b8,&DAT_004f73e8 + (DAT_004e8744 * 0x10 + DAT_004e8758) * 0x210);
    DAT_00518374 = *(undefined4 *)(&DAT_004f7564 + (DAT_004e8744 * 0x10 + DAT_004e8758) * 0x210);
    return 0;
  }
  uVar2 = FUN_00434840(iVar1);
  FUN_004346e0(s_Get_3D_Device_Interface_Error____004642f0,uVar2);
  return 1;
}
