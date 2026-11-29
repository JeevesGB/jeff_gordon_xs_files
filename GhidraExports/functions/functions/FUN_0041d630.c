#include "types.h"
#include "globals.h"
#include "prototypes.h"

void __fastcall FUN_0041d630(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x60)) {
    iVar1 = 0;
    do {
      FUN_004320b0(*(int *)(param_1 + 100) + iVar1);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x48;
    } while (iVar2 < *(int *)(param_1 + 0x60));
  }
  FUN_00434380(*(undefined4 *)(param_1 + 100));
  return;
}
