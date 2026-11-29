#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_00405b70(uint param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  float10 fVar5;
  
  uVar3 = FUN_00404700(param_1);
  uVar4 = FUN_00404700(uVar3);
  if ((((*(int *)(uVar3 + 0x16c) < *(int *)(param_1 + 0x16c)) &&
       (uVar3 != *(uint *)(param_1 + 0x254))) ||
      (fVar5 = (float10)FUN_00403ec0(param_1,uVar3), (float10)1200.0 < fVar5)) ||
     (fVar5 < (float10)10.0)) {
    return 0;
  }
  if ((*(int *)(uVar3 + 0x254) != 0) && (*(int *)(uVar3 + 600) == 0)) {
    return uVar3;
  }
  iVar1 = *(int *)(uVar3 + 4);
  bVar2 = true;
  if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 2)) {
    bVar2 = false;
  }
  fVar5 = (float10)FUN_00403ec0(uVar3,uVar4);
  if ((fVar5 <= (float10)20.0) && ((float10)10.0 <= fVar5)) {
    if ((*(int *)(uVar4 + 0x16c) <= *(int *)(uVar3 + 0x16c)) &&
       ((bVar2 && (*(int *)(uVar3 + 600) == 0)))) {
      return uVar3;
    }
    if ((*(int *)(uVar4 + 4) != 3) && (*(int *)(uVar4 + 600) == 0)) {
      return uVar4;
    }
  }
  if ((bVar2) && (*(int *)(uVar3 + 600) == 0)) {
    return uVar3;
  }
  return -(uint)(*(uint *)(param_1 + 0x254) != param_1) & *(uint *)(param_1 + 0x254);
}
