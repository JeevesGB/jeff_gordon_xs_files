#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004224f0(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  DAT_0052a4bc = 0;
  DAT_0052a018 = FUN_00422450();
  if (DAT_0052a018 == 0) {
    FUN_00434580(s_Unable_to_use_sound_card__Game_w_004609ac);
    return 1;
  }
  QMDX_Activate(DAT_0052a018,1);
  iVar3 = DAT_0052a4b0;
  DAT_0052a360._0_1_ = 0;
  if (0 < DAT_0052a4b0) {
    puVar2 = &DAT_0052a040;
    puVar4 = &DAT_0052a440;
    for (iVar1 = DAT_0052a4b0; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0xffffffff;
      puVar4 = puVar4 + 1;
    }
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 0x40;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  DAT_00529e60 = 1;
  puVar4 = &DAT_0052a340;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  puVar4 = &DAT_0052a3c0;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  FUN_00422090();
  return 0;
}
