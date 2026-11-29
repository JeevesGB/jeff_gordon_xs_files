#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00406320(float param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  iVar3 = (int)param_1;
  iVar2 = *(int *)((int)param_1 + 0x1c);
  fVar5 = (float10)FUN_00403ec0(param_1,iVar2);
  if (fVar5 <= (float10)-120.0) {
    piVar1 = (int *)((int)param_1 + 0x24);
    param_1 = 0.0;
    if (*piVar1 < DAT_004f7158) {
      if (fVar5 <= (float10)-480.0) {
        *(undefined4 *)(iVar3 + 0x2c) = 0;
      }
      else {
        param_1 = *(float *)(iVar2 + 0x14c);
        *(float *)(iVar3 + 0x2c) = param_1;
        *(int *)(iVar3 + 0x24) = DAT_004f7158 + 5;
      }
    }
    else {
      param_1 = *(float *)(iVar3 + 0x2c);
    }
    if (*(int *)(iVar2 + 4) == 1) {
      param_1 = param_1 - 60.0;
    }
    else if (*(int *)(iVar2 + 4) == 2) {
      param_1 = param_1 - -60.0;
    }
    fVar5 = (float10)FUN_00404b80(iVar3,param_1,0);
    param_1 = (float)fVar5;
    if (*(int *)(iVar3 + 4) != 9) {
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      return 0;
    }
    if (6.329664e+07 <= param_1) {
      param_1 = *(float *)(iVar2 + 0x14c);
    }
    FUN_00405010(iVar3,param_1);
    uVar4 = FUN_004054c0(iVar3);
    *(undefined4 *)(iVar3 + 0x1cc) = uVar4;
    if (DAT_004f7158 <= *(int *)(iVar3 + 0x20)) {
      return 0;
    }
  }
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  return 0;
}
