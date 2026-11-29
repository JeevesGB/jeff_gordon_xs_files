#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004157e0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *DAT_00552928;
  piVar3 = DAT_00552928;
  while (iVar2 != 0) {
    iVar2 = piVar3[1];
    if (iVar2 != 0) {
      *(float *)(iVar2 + 0x4c) = (float)piVar3[5] + *(float *)(iVar2 + 0x4c);
      *(float *)(piVar3[1] + 0x50) = *(float *)(piVar3[1] + 0x50) + (float)piVar3[6];
      *(float *)(piVar3[1] + 0x54) = (float)piVar3[7] + *(float *)(piVar3[1] + 0x54);
    }
    piVar1 = piVar3 + 8;
    piVar3 = piVar3 + 8;
    iVar2 = *piVar1;
  }
  return;
}
