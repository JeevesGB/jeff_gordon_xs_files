#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0043b3c0(char *param_1)

{
  int iVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = FUN_00445b70(DAT_0067fe50,param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_004342b0(0xd8,s_C__RS_RSGfx_gfx3dio_c_00465164,DAT_004650f8 + 10);
    if (iVar1 != 0) {
      FUN_00445a20(DAT_0067fe50,param_1,iVar1);
      *(undefined4 *)(iVar1 + 0x98) = 0x3f800000;
      *(undefined4 *)(iVar1 + 0x84) = 0x3f800000;
      *(undefined4 *)(iVar1 + 0x70) = 0x3f800000;
      *(undefined4 *)(iVar1 + 0x5c) = 0x3f800000;
      *(undefined4 *)(iVar1 + 0x94) = 0;
      *(undefined4 *)(iVar1 + 0x90) = 0;
      *(undefined4 *)(iVar1 + 0x8c) = 0;
      *(undefined4 *)(iVar1 + 0x88) = 0;
      *(undefined4 *)(iVar1 + 0x80) = 0;
      *(undefined4 *)(iVar1 + 0x7c) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x6c) = 0;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined4 *)(iVar1 + 0x60) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 1;
      return iVar1;
    }
  }
  return 0;
}
