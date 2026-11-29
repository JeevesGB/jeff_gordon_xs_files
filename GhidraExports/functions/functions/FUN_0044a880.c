#include "types.h"
#include "globals.h"
#include "prototypes.h"

byte FUN_0044a880(int param_1)

{
  int *piVar1;
  HGLOBAL pvVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 3;
  }
  if (*(LPCVOID *)(param_1 + 0xb8) != (LPCVOID)0x0) {
    pvVar2 = GlobalHandle(*(LPCVOID *)(param_1 + 0xb8));
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(*(LPCVOID *)(param_1 + 0xb8));
    GlobalFree(pvVar2);
  }
  piVar1 = *(int **)(param_1 + 0x9c);
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar1 + 8))(piVar1);
    return -(iVar3 != 0) & 8;
  }
  return 7;
}
