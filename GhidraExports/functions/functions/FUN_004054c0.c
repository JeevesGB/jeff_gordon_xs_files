#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004054c0(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  
  iVar1 = param_1[0x83];
  fVar2 = *(float *)(&DAT_0067d480 + DAT_0045a5dc * 4) -
          (float)(iVar1 / DAT_00458350) * _DAT_0045834c;
  param_1[0x8d] = (int)fVar2;
  if ((DAT_004e83f8 == 2) && (*param_1 == 1)) {
    param_1[0x8d] = *(int *)(DAT_0045a5dc * 4 + 0x67d4a0);
  }
  else {
    if (((DAT_004e83f8 < 1) && ((DAT_004e7a9c == 0 && (DAT_004e7aa4 == 0)))) || (*param_1 != 1)) {
      fVar3 = _DAT_0067d49c;
      if (iVar1 != 0) goto LAB_00405562;
    }
    else {
      fVar3 = _DAT_0067d494;
      if (iVar1 == 0) {
        fVar3 = _DAT_0067d498;
      }
    }
    param_1[0x8d] = (int)(fVar3 * fVar2);
  }
LAB_00405562:
  uVar4 = __ftol();
  FUN_004050d0(param_1,uVar4);
  return;
}
