#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004454a0(undefined4 param_1)

{
  int iVar1;
  
  DAT_004ed0c0 = FUN_0044afd0(param_1,&DAT_004587fc);
  if (DAT_004ed0c0 == 0) {
    return 1;
  }
  iVar1 = FUN_0044b6b0(&DAT_00518408,0x20,1,DAT_004ed0c0);
  if (iVar1 != 1) {
    FUN_0044aee0(DAT_004ed0c0);
    DAT_004ed0c0 = 0;
    return 2;
  }
  DAT_00518404 = FUN_004342b0(DAT_00518420 << 5,s_C__RS_RSGfx_gfxfile_c_004652e8,DAT_004652e4 + 9);
  if (DAT_00518404 == 0) {
    FUN_0044aee0(DAT_004ed0c0);
    DAT_004ed0c0 = 0;
    return 3;
  }
  FUN_0044b940(DAT_004ed0c0,0,0);
  FUN_0044b6b0(DAT_00518404,0x20,DAT_00518420,DAT_004ed0c0);
  DAT_00518400 = 0xffffffff;
  if (DAT_004ec898 != 0) {
    DAT_004ed0b8 = FUN_0044afd0(DAT_004ec898,&DAT_00462010);
  }
  return 0;
}
