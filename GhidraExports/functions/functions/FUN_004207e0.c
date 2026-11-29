#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004207e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00434380(*(int *)(param_1 + 0x30));
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xfffffdff;
  uVar1 = FUN_004342b0(0x20,s_C__RS_JGRPc_PcMain_c_004601b4,0x86e);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f400000;
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 0x200;
  if (0 < param_2) {
    do {
      FUN_00420520(*(int *)(param_1 + 4) + iVar2);
      iVar2 = iVar2 + 0x2c;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return 0;
}
