#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00409850(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_004091d0();
  FUN_00409170();
  if (0 < param_2) {
    _DAT_0067d32c = *(float *)(param_1 + 0x10);
    _DAT_0067d330 = *(float *)(param_1 + 0x18);
    _DAT_0067d334 = _DAT_0067d32c;
    _DAT_0067d338 = _DAT_0067d330;
    if (0 < param_2) {
      pfVar1 = (float *)(param_1 + 0x1c);
      iVar2 = param_2;
      do {
        if (pfVar1[-3] - *pfVar1 < _DAT_0067d32c) {
          _DAT_0067d32c = pfVar1[-3] - *pfVar1;
        }
        if (_DAT_0067d334 < *pfVar1 + pfVar1[-3]) {
          _DAT_0067d334 = *pfVar1 + pfVar1[-3];
        }
        if (pfVar1[-1] - *pfVar1 < _DAT_0067d330) {
          _DAT_0067d330 = pfVar1[-1] - *pfVar1;
        }
        if (_DAT_0067d338 < *pfVar1 + pfVar1[-1]) {
          _DAT_0067d338 = *pfVar1 + pfVar1[-1];
        }
        pfVar1 = pfVar1 + 0xb;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      if (0 < param_2) {
        do {
          FUN_00409740(param_1,&local_4,&local_c,&local_8,&local_10);
          iVar2 = local_10;
          iVar3 = local_c;
          iVar5 = local_4;
          if (local_4 <= local_8) {
            do {
              iVar4 = iVar3;
              if (iVar3 <= iVar2) {
                do {
                  FUN_004097e0(param_1,iVar5,iVar3);
                  iVar3 = iVar3 + 1;
                  iVar2 = local_10;
                  iVar4 = local_c;
                } while (iVar3 <= local_10);
              }
              iVar5 = iVar5 + 1;
              iVar3 = iVar4;
            } while (iVar5 <= local_8);
          }
          param_1 = param_1 + 0x2c;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
    return 0;
  }
  return 0;
}
