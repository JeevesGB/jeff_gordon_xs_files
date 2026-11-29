#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004050d0(int *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  
  if (*param_1 == DAT_0052cbb0) {
    return param_2;
  }
  if (DAT_004f7158 < param_1[0x5e]) {
    iVar4 = __ftol();
    return iVar4;
  }
  iVar4 = DAT_0052cbb0 * 0x358;
  fVar5 = (float10)FUN_00403ea0(param_1,&DAT_0052cbc0 + DAT_0052cbb0 * 0xd6);
  iVar2 = param_1[0x4a];
  fVar1 = (float)(fVar5 * (float10)0.083333336);
  fVar3 = (float)((param_1[0x5d] - *(int *)(&DAT_0052cd34 + iVar4)) / *(int *)(iVar2 + 0x8dc));
  if (fVar3 < 0.0) {
    if ((float)*(int *)(iVar2 + 0x8e0) <= fVar1) {
      if ((float)*(int *)(iVar2 + 0x8e4) <= fVar1) {
        if ((float)*(int *)(iVar2 + 0x8e8) <= fVar1) {
          if (fVar1 <= (float)*(int *)(iVar2 + 0x8f4)) {
            if (fVar1 <= (float)*(int *)(iVar2 + 0x8f0)) {
              if (fVar1 <= (float)*(int *)(iVar2 + 0x8ec)) {
                fVar3 = (float)*(int *)(iVar2 + 0x920) - fVar3;
              }
              else {
                fVar3 = (float)((param_1[0x5b] * *(int *)(iVar2 + 0x924)) / 100) - fVar3;
              }
            }
            else {
              fVar3 = (float)((param_1[0x5b] * *(int *)(iVar2 + 0x928)) / 100) - fVar3;
            }
          }
          else {
            fVar3 = (float)((param_1[0x5b] * *(int *)(iVar2 + 0x92c)) / 100) - fVar3;
          }
        }
        else {
          fVar3 = fVar3 + (float)((param_1[0x5b] * *(int *)(iVar2 + 0x91c)) / 100);
        }
      }
      else {
        fVar3 = fVar3 + (float)((param_1[0x5b] * *(int *)(iVar2 + 0x918)) / 100);
      }
    }
    else {
      fVar3 = fVar3 + (float)((param_1[0x5b] * *(int *)(iVar2 + 0x914)) / 100);
    }
  }
  else if ((float)*(int *)(iVar2 + 0x8e0) <= fVar1) {
    if ((float)*(int *)(iVar2 + 0x8e4) <= fVar1) {
      if ((float)*(int *)(iVar2 + 0x8e8) <= fVar1) {
        if (fVar1 <= (float)*(int *)(iVar2 + 0x8f4)) {
          if (fVar1 <= (float)*(int *)(iVar2 + 0x8f0)) {
            if (fVar1 <= (float)*(int *)(iVar2 + 0x8ec)) {
              fVar3 = (float)*(int *)(iVar2 + 0x904) - fVar3;
            }
            else {
              fVar3 = fVar3 + (float)((param_1[0x5b] * *(int *)(iVar2 + 0x910)) / 100);
            }
          }
          else {
            fVar3 = fVar3 + (float)((param_1[0x5b] * *(int *)(iVar2 + 0x910)) / 100);
          }
        }
        else {
          fVar3 = fVar3 + (float)((param_1[0x5b] * *(int *)(iVar2 + 0x910)) / 100);
        }
      }
      else {
        fVar3 = (float)((param_1[0x5b] * *(int *)(iVar2 + 0x900)) / 100) - fVar3;
      }
    }
    else {
      fVar3 = (float)((param_1[0x5b] * *(int *)(iVar2 + 0x8fc)) / 100) - fVar3;
    }
  }
  else {
    fVar3 = (float)((param_1[0x5b] * *(int *)(iVar2 + 0x8f8)) / 100) - fVar3;
  }
  if ((*param_1 == DAT_00460a3c) && (fVar3 < 0.0)) {
    fVar3 = fVar3 * 1.5;
  }
  if ((*param_1 == DAT_00460a38) && (fVar3 < 0.0)) {
    fVar3 = fVar3 * 1.3333334;
  }
  if (fVar3 < (float)-(param_2 / 2)) {
    fVar3 = (float)-(param_2 / 2);
  }
  param_1[0x5f] = (int)fVar3;
  param_1[0x5e] = *(int *)(iVar2 + 0x8d8) + DAT_004f7158;
  iVar4 = __ftol();
  return iVar4;
}
