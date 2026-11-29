#include "types.h"
#include "globals.h"
#include "prototypes.h"

int * FUN_00445880(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)FUN_004342b0(0x14,s_C__RS_RSGfx_gfxHash_c_00465318,DAT_00465304 + 5);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_1;
  iVar2 = FUN_004342b0(param_1 * 0xc,s_C__RS_RSGfx_gfxHash_c_00465318,DAT_00465304 + 10);
  piVar1[2] = iVar2;
  if (iVar2 == 0) {
    FUN_00434380(piVar1);
    return (int *)0x0;
  }
  if (0 < param_1) {
    puVar3 = (undefined4 *)(iVar2 + 8);
    do {
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3[-2] = 0;
      puVar3 = puVar3 + 3;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  piVar1[3] = 0;
  piVar1[1] = 0;
  return piVar1;
}
