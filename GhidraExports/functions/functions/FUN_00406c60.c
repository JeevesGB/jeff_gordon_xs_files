#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00406c60(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  for (iVar2 = *(int *)(param_1 + 0x25c); *(int *)(iVar2 + 0x40) == 0; iVar2 = *(int *)(iVar2 + 600)
      ) {
LAB_00406c7f:
    if (-(_DAT_004582ec - -48.0) < *(float *)(iVar2 + 0x158)) goto LAB_00406cac;
    if (iVar2 == param_1) goto LAB_00406cb1;
  }
  if (*(int *)(*(int *)(iVar2 + 0x40) + 0x4c) != iVar2) {
    *(undefined4 *)(iVar2 + 0x40) = 0;
    goto LAB_00406c7f;
  }
LAB_00406cac:
  bVar1 = true;
LAB_00406cb1:
  if (!bVar1) {
    *(undefined4 *)(param_1 + 4) = 7;
    return 1;
  }
  bVar1 = false;
  for (iVar2 = *(int *)(param_1 + 0x25c); *(int *)(iVar2 + 0x50) == 0; iVar2 = *(int *)(iVar2 + 600)
      ) {
LAB_00406cdb:
    if (*(float *)(iVar2 + 0x15c) < _DAT_004582ec - -48.0) goto LAB_00406d02;
    if (iVar2 == param_1) goto LAB_00406d07;
  }
  if (*(int *)(*(int *)(iVar2 + 0x50) + 0x3c) != iVar2) {
    *(undefined4 *)(iVar2 + 0x50) = 0;
    goto LAB_00406cdb;
  }
LAB_00406d02:
  bVar1 = true;
LAB_00406d07:
  if (!bVar1) {
    *(undefined4 *)(param_1 + 4) = 8;
    return 1;
  }
  return 0;
}
