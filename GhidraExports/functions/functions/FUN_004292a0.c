#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004292a0(float param_1,int *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  uVar3 = 0;
  FUN_004083d0(param_3,(int)param_1 + 8,&local_24);
  fVar1 = local_24;
  if (local_24 < 0.0) {
    fVar1 = -local_24;
  }
  if (288.0 < fVar1) {
    return 0;
  }
  fVar1 = local_1c;
  if (local_1c < 0.0) {
    fVar1 = -local_1c;
  }
  if (fVar1 <= 288.0) {
    fVar1 = local_20;
    if (local_20 < 0.0) {
      fVar1 = -local_20;
    }
    if (fVar1 <= 288.0) {
      if (local_1c * local_1c + local_20 * local_20 + local_24 * local_24 <= 82944.0) {
        FUN_004243f0(param_1);
        local_24 = *param_3;
        local_20 = param_3[1];
        local_1c = param_3[2];
        iVar2 = FUN_004287d0((int)param_1 + 0x13c,(int)param_1 + 0x130,&local_24);
        if (iVar2 != 0) {
          iVar2 = *(int *)((int)param_1 + 4);
          local_18 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x4c);
          local_14 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x50);
          local_10 = *(undefined4 *)(*(int *)(iVar2 + 0x98) + 0x54);
          FUN_00408e80(&local_18,(int)param_1 + 8,&local_24,local_c);
          iVar2 = FUN_004287d0((int)param_1 + 0x678,(int)param_1 + 0x66c,local_c);
          if (iVar2 != 0) {
            FUN_004083d0(param_3,(int)param_1 + 0x60c,&local_24);
            iVar2 = (int)param_1 + 0x618;
            param_1 = local_1c * local_1c + local_20 * local_20 + local_24 * local_24;
            *param_2 = 0;
            iVar4 = 1;
            do {
              FUN_004083d0(param_3,iVar2,&local_24);
              fVar1 = local_1c * local_1c + local_20 * local_20 + local_24 * local_24;
              if (fVar1 < param_1) {
                *param_2 = iVar4;
                param_1 = fVar1;
              }
              iVar4 = iVar4 + 1;
              iVar2 = iVar2 + 0xc;
            } while (iVar4 < 8);
            uVar3 = 1;
          }
        }
        return uVar3;
      }
      return 0;
    }
    return 0;
  }
  return 0;
}
