#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004113c0(int *param_1)

{
  int iVar1;
  
  if (((*(byte *)(param_1 + 0x51) & 8) == 0) &&
     ((*param_1 == DAT_005505f0 ||
      (DAT_004f732c - *(float *)(param_1[0x26] + 0x44) <=
       *(float *)(DAT_0045fa00 * 4 + 0x45fa30) - -300.0)))) {
    iVar1 = param_1[0x38];
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1[0x26] + 0x4c);
    *(float *)(iVar1 + 0x50) = 3.1415927 - *(float *)(param_1[0x26] + 0x50);
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1[0x26] + 0x54);
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1[0x26] + 0x40);
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1[0x26] + 0x44);
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(param_1[0x26] + 0x48);
    FUN_0043cab0(iVar1);
    *(float *)(iVar1 + 0x90) =
         *(float *)(iVar1 + 0x90) -
         (*(float *)(param_1[0x4a] + 0xc) - *(float *)(param_1[0x4a] + 0x120));
    if (DAT_005519d8 != 0) {
      if (DAT_005519d8 == 1) {
        *(undefined4 *)(iVar1 + 0x10) = 1;
        *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) | 0x80;
      }
      else {
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) | 0x80;
      }
      FUN_004118e0(iVar1,0xffffff,*(undefined4 *)(DAT_00551f48 + 0x40));
      FUN_00440410(iVar1);
    }
  }
  return;
}
