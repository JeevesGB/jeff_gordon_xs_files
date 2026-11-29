#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00433ae0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = FUN_004342b0(0x48,s_C__RS_RSGfx_gfxblit_c_00461e88,DAT_00461d0c + 4);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 1;
    }
  }
  uVar2 = FUN_00432c60(*param_1,param_1[1]);
  return uVar2;
}
