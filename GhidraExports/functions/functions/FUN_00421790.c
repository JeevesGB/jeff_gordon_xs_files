#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00421790(int param_1)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int local_4;
  
  bVar2 = false;
  if (DAT_0045fad0 < 0) {
    if (DAT_0052c914 != 0) {
      uVar3 = -DAT_0045fad0 & *(uint *)(DAT_0052c914 + 0x20);
joined_r0x004217eb:
      if (uVar3 != 0) goto LAB_004217ed;
    }
  }
  else {
    if (DAT_0045fad0 < 1000) {
      uVar3 = FUN_00436690(DAT_0045fad0);
      goto joined_r0x004217eb;
    }
    if ((DAT_0052c914 == 0) || (FUN_00421640(DAT_0045fad0,&local_4), local_4 < 0x2711))
    goto LAB_004217f2;
LAB_004217ed:
    bVar2 = true;
  }
LAB_004217f2:
  if (bVar2) {
    if (DAT_004e8564 == 0) {
      *(int *)(param_1 + 0x6ac) = *(int *)(param_1 + 0x6ac) + 1;
    }
    DAT_004e8564 = 1;
    bVar2 = false;
  }
  else {
    DAT_004e8564 = 0;
  }
  if (DAT_0045fad4 < 0) {
    if (DAT_0052c914 != 0) {
      uVar3 = -DAT_0045fad4 & *(uint *)(DAT_0052c914 + 0x20);
joined_r0x0042186f:
      if (uVar3 != 0) goto LAB_00421871;
    }
  }
  else {
    if (DAT_0045fad4 < 1000) {
      uVar3 = FUN_00436690(DAT_0045fad4);
      goto joined_r0x0042186f;
    }
    if ((DAT_0052c914 == 0) || (FUN_00421640(DAT_0045fad4,&local_4), -0x2711 < local_4))
    goto LAB_00421876;
LAB_00421871:
    bVar2 = true;
  }
LAB_00421876:
  if (bVar2) {
    if (DAT_004e8560 == 0) {
      *(int *)(param_1 + 0x6ac) = *(int *)(param_1 + 0x6ac) + -1;
    }
    DAT_004e8560 = 1;
  }
  else {
    DAT_004e8560 = 0;
  }
  if (DAT_00460ec8 <= *(int *)(param_1 + 0x6ac)) {
    *(int *)(param_1 + 0x6ac) = DAT_00460ec8 + -1;
  }
  if (*(int *)(param_1 + 0x6ac) < 0) {
    if ((DAT_004e8644 != 0) || (DAT_004e8644 = 1, *(int *)(*(int *)(param_1 + 4) + 0x16c) < 6))
    goto LAB_00421952;
    fVar1 = *(float *)(param_1 + 0x518) - -128.0;
    *(float *)(param_1 + 0x518) = fVar1;
    if (256.0 < fVar1) {
      *(undefined4 *)(param_1 + 0x518) = 0x43800000;
    }
    fVar1 = *(float *)(param_1 + 0x52c) - -128.0;
    *(float *)(param_1 + 0x52c) = fVar1;
    if (256.0 < fVar1) {
      *(undefined4 *)(param_1 + 0x52c) = 0x43800000;
      DAT_004e8644 = 0;
      *(undefined4 *)(param_1 + 0x6ac) = 0;
      return 0;
    }
  }
  else {
    if (*(int *)(param_1 + 0x6ac) < 1) {
      return 0;
    }
    if (DAT_004e8644 == 0) {
      return 0;
    }
  }
  DAT_004e8644 = 0;
LAB_00421952:
  *(undefined4 *)(param_1 + 0x6ac) = 0;
  return 0;
}
