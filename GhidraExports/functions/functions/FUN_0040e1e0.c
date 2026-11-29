#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040e1e0(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_0040e140(*(undefined4 *)(param_2 + 0x24),0x61);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x24) = DAT_004e7a28;
  }
  DAT_004e7a28 = *(int *)(param_2 + 0x24);
  DAT_004e7a2c = 0;
  piVar3 = *(int **)(DAT_004e7a28 + 0x10);
  do {
    if ((((-1 < piVar3[1]) && (iVar2 = *piVar3, iVar2 != 0x62)) && (iVar2 != 99)) &&
       (((iVar2 != 0x61 && (iVar2 != 0x60)) && ((iVar2 != 0x5f && (iVar2 != 0x5d))))))
    goto LAB_0040e258;
    DAT_004e7a2c = DAT_004e7a2c + 1;
    piVar3 = (int *)(*(int *)(DAT_004e7a28 + 0x10) + DAT_004e7a2c * 0x28);
  } while (-1 < *piVar3);
  DAT_004e7a2c = 0;
LAB_0040e258:
  if (*(code **)(DAT_004e7a28 + 4) != (code *)0x0) {
    (**(code **)(DAT_004e7a28 + 4))(DAT_004e7a28);
  }
  pcVar1 = *(code **)(*(int *)(DAT_004e7a28 + 0x10) + 0x10 + DAT_004e7a2c * 0x28);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(DAT_004e7a28,DAT_004e7a2c,0,0);
  }
  return;
}
