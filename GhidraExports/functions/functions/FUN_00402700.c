#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00402700(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x160);
  iVar3 = *(int *)(param_1 + 0x168);
  if (iVar1 == iVar3) {
    return 0;
  }
  iVar2 = iVar1 - iVar3;
  if ((iVar2 < 1) || (0x18 < iVar2)) {
    if ((iVar2 < -0x18) || (-1 < iVar2)) {
      if (iVar1 < iVar3) {
        if (iVar2 < 0x19 - *(short *)(DAT_0052cba4 + 4)) {
          iVar3 = *(int *)(param_1 + 0x13c);
          *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar3 + 0x20);
          while (iVar3 != *(int *)(param_1 + 0x134)) {
            *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) | *(uint *)(iVar3 + 0x20);
            *(uint *)(param_1 + 0x13c) = iVar3 + 0x84U;
            if (DAT_005518e4 + *(short *)(DAT_0052cba4 + 4) * 0x84 <= iVar3 + 0x84U) {
              *(uint *)(param_1 + 0x13c) = DAT_005518e4;
            }
            iVar3 = *(int *)(param_1 + 0x13c);
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x134);
          *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) & 0xfffffffe;
        }
        goto LAB_00402882;
      }
      if (*(short *)(DAT_0052cba4 + 4) + -0x19 < iVar2) {
        iVar3 = *(int *)(param_1 + 0x13c);
        *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar3 + 0x20);
        while (iVar3 != *(int *)(param_1 + 0x134)) {
          *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) | *(uint *)(iVar3 + 0x20);
          *(uint *)(param_1 + 0x13c) = iVar3 - 0x84U;
          if (iVar3 - 0x84U < DAT_005518e4) {
            *(uint *)(param_1 + 0x13c) = (DAT_005518e4 - 0x84) + *(short *)(DAT_0052cba4 + 4) * 0x84
            ;
          }
          iVar3 = *(int *)(param_1 + 0x13c);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x134);
        *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) & 0xfffffffe;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x13c);
      *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(iVar3 + 0x20);
      while (iVar3 != *(int *)(param_1 + 0x134)) {
        iVar3 = *(int *)(param_1 + 0x13c) + -0x84;
        *(uint *)(param_1 + 0x144) =
             *(uint *)(param_1 + 0x144) | *(uint *)(*(int *)(param_1 + 0x13c) + 0x20);
        *(int *)(param_1 + 0x13c) = iVar3;
      }
    }
    *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) & 0xfffffffc;
  }
  else {
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(*(int *)(param_1 + 0x13c) + 0x20);
    if (*(int *)(param_1 + 0x13c) != *(int *)(param_1 + 0x134)) {
      do {
        iVar3 = *(int *)(param_1 + 0x13c) + 0x84;
        uVar4 = *(uint *)(param_1 + 0x144) | *(uint *)(*(int *)(param_1 + 0x13c) + 0x20);
        *(uint *)(param_1 + 0x144) = uVar4;
        *(int *)(param_1 + 0x13c) = iVar3;
      } while (iVar3 != *(int *)(param_1 + 0x134));
      if (*(int *)(param_1 + 0x16c) < 0x19) {
        *(int *)(param_1 + 0x168) = iVar1;
        *(uint *)(param_1 + 0x144) = uVar4 & 0xfffffffd;
        return 0;
      }
      goto LAB_0040293c;
    }
LAB_00402882:
    if (*(int *)(param_1 + 0x16c) < 0x19) {
      *(int *)(param_1 + 0x168) = iVar1;
      *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) & 0xfffffffd;
      return 0;
    }
  }
LAB_0040293c:
  *(int *)(param_1 + 0x168) = iVar1;
  return 0;
}
