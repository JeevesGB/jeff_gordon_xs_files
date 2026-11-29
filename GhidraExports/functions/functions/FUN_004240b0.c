#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004240b0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_0052a018 != 0) {
    if (4 < param_1) {
      return 0xffffffff;
    }
    if (param_1 < 0) {
      piVar1 = &DAT_0052a3c0;
      do {
        if (-1 < *piVar1) {
          FUN_00422ae0(*piVar1,0);
          FUN_00422a80(*piVar1,0x5622);
          FUN_004226b0(*piVar1);
        }
        *piVar1 = -1;
        piVar1 = piVar1 + 1;
      } while ((int)piVar1 < 0x52a3d8);
      return 0;
    }
    if (param_1 != 0) {
      iVar2 = param_1 + 1;
      FUN_00422ae0((&DAT_0052a3c4)[param_1],0);
      FUN_00422a80((&DAT_0052a3c0)[iVar2],0x5622);
      FUN_004226b0((&DAT_0052a3c0)[iVar2]);
      (&DAT_0052a3c0)[iVar2] = 0xffffffff;
      return 0;
    }
    puVar3 = &DAT_0052a3c0;
    do {
      FUN_00422ae0(*puVar3,0);
      FUN_00422a80(*puVar3,0x5622);
      FUN_004226b0(*puVar3);
      *puVar3 = 0xffffffff;
      puVar3 = puVar3 + 1;
    } while ((int)puVar3 < 0x52a3c8);
  }
  return 0;
}
