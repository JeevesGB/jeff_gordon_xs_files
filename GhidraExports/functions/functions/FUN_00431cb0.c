#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00431cb0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar1 = FUN_0044afd0(param_1,&DAT_004587fc);
  if (iVar1 == 0) {
    return 1;
  }
  FUN_004453b0(iVar1);
  iVar2 = FUN_004453b0(iVar1);
  if (iVar2 == DAT_00550460) {
    iVar3 = DAT_0055046c;
    if (0 < iVar2) {
      do {
        fVar4 = (float10)FUN_00431aa0(iVar1);
        *(float *)(iVar3 + 0x2c) = (float)fVar4;
        fVar4 = (float10)FUN_00431aa0(iVar1);
        *(float *)(iVar3 + 0x30) = (float)fVar4;
        fVar4 = (float10)FUN_00431aa0(iVar1);
        *(float *)(iVar3 + 0x34) = (float)fVar4;
        fVar4 = (float10)FUN_00431aa0(iVar1);
        *(float *)(iVar3 + 0x38) = (float)fVar4;
        fVar4 = (float10)FUN_00431aa0(iVar1);
        *(float *)(iVar3 + 0x3c) = (float)fVar4;
        fVar4 = (float10)FUN_00431aa0(iVar1);
        *(float *)(iVar3 + 0x40) = (float)fVar4;
        *(float *)(iVar3 + 0x44) = (*(float *)(iVar3 + 0x38) + *(float *)(iVar3 + 0x2c)) * 0.5;
        *(float *)(iVar3 + 0x48) = (*(float *)(iVar3 + 0x3c) + *(float *)(iVar3 + 0x30)) * 0.5;
        *(float *)(iVar3 + 0x4c) = (*(float *)(iVar3 + 0x34) + (float)fVar4) * 0.5;
        FUN_00431ac0(iVar1,iVar3);
        iVar2 = iVar2 + -1;
        iVar3 = iVar3 + 0x50;
      } while (iVar2 != 0);
    }
    iVar2 = 0;
    if (0 < DAT_0052c8f0) {
      do {
        FUN_0042e020(iVar2);
        FUN_00431bd0(iVar1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_0052c8f0);
    }
    FUN_0044aee0(iVar1);
    return 0;
  }
  FUN_0044aee0(iVar1);
  return 2;
}
