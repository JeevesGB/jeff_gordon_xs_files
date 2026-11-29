#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00444fc0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_00680cac;
  if (DAT_005183ec <= DAT_005183f0) {
    DAT_005183ec = DAT_005183ec + 0x19;
    iVar1 = FUN_004343d0(DAT_00680cac,DAT_005183ec * 0x50,s_C__RS_RSGfx_gfxprim_c_004652b0,
                         DAT_00465290 + 5);
    if (iVar1 == 0) {
      DAT_005183ec = DAT_005183ec + -0x19;
      return;
    }
  }
  DAT_00680cac = iVar1;
  puVar4 = (undefined4 *)(DAT_005183f0 * 0x50 + DAT_00680cac);
  DAT_005183f0 = DAT_005183f0 + 1;
  puVar4[1] = param_1;
  puVar4[3] = *(undefined4 *)(param_1 + 200);
  puVar3 = &DAT_004f7250;
  puVar2 = puVar4 + 4;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
  }
  *puVar4 = 0;
  puVar4[2] = *(undefined4 *)(param_1 + 8);
  if (DAT_00680660 == (undefined4 *)0x0) {
    DAT_00680660 = puVar4;
    return;
  }
  puVar2 = DAT_00680660;
  puVar3 = DAT_00680660;
  if ((float)puVar4[3] < (float)DAT_00680660[3]) {
    do {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar3 == (undefined4 *)0x0) goto LAB_00445090;
      puVar2 = puVar3;
    } while ((float)puVar4[3] < (float)puVar3[3]);
  }
  *puVar4 = *puVar3;
  puVar2 = puVar3;
LAB_00445090:
  *puVar2 = puVar4;
  return;
}
