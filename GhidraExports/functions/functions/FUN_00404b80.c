#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_00404b80(int param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_28;
  float local_24;
  float local_c;
  float local_8;
  
  fVar7 = param_2;
  local_28 = -(_DAT_004582ec - -24.0);
  local_24 = 6.336e+07;
  iVar10 = -1;
  if (DAT_0045fa04 < 2) {
LAB_00404ff9:
    return (float10)param_2;
  }
  fVar3 = *(float *)(param_1 + 0x14c) - _DAT_004582ec * 0.5;
  fVar2 = *(float *)(param_1 + 0x14c) - _DAT_004582ec * -0.5;
  fVar6 = local_28;
  if (*(float *)(param_1 + 0x14c) < param_2) {
    local_28 = -local_28;
    fVar6 = local_28;
  }
  do {
    fVar4 = param_2 - _DAT_004582ec * 0.5;
    fVar5 = param_2 - _DAT_004582ec * -0.5;
    local_c = fVar3;
    if (fVar4 < fVar3) {
      local_c = fVar4;
    }
    iVar8 = param_1;
    local_8 = fVar5;
    if (fVar5 < fVar2) {
      local_8 = fVar2;
    }
    while( true ) {
      do {
        do {
          iVar8 = FUN_00404700(iVar8);
        } while (iVar8 == param_3);
        iVar9 = param_1;
        if (iVar8 == param_1) goto LAB_00404de2;
      } while (((((*(int *)(param_1 + 0x25c) != 0) &&
                 (*(int *)(param_1 + 0x25c) == *(int *)(iVar8 + 0x25c))) ||
                ((*(int *)(param_1 + 4) == 6 && (*(int *)(param_1 + 0x10) == iVar8)))) ||
               ((*(int *)(iVar8 + 4) == 6 && (*(int *)(iVar8 + 0x10) == param_1)))) ||
              ((*(int *)(param_1 + 4) == 9 && (*(int *)(param_1 + 0x1c) == iVar8))));
      fVar11 = (float10)FUN_00403ec0(param_1,iVar8);
      fVar1 = (float)fVar11;
      if (((float10)_DAT_004582f0 - (float10)-48.0 < fVar11) || (fVar1 < _DAT_004582f0 * -2.0))
      goto LAB_00404de2;
      if ((iVar10 < 0) &&
         ((fVar3 < *(float *)(iVar8 + 0x14c) && (*(float *)(iVar8 + 0x14c) < fVar2)))) {
        iVar10 = *(int *)(iVar8 + 0x16c);
        if ((iVar10 + 4 < *(int *)(param_1 + 0x16c)) && (*(int *)(param_1 + 4) != 3)) {
          FUN_004057b0(param_1,*(int *)(iVar8 + 0x16c) + -10);
          *(char **)(param_1 + 0x74) = s_Panic_abort_pass_00458354;
          return (float10)6.336e+07;
        }
        *(int *)(param_1 + 0x1cc) = iVar10;
        if (iVar10 < 10) {
          *(undefined4 *)(param_1 + 0x1cc) = 10;
        }
      }
      iVar9 = iVar8;
      if ((((fVar1 < 192.0) && (-192.0 < fVar1)) && (local_c <= *(float *)(iVar8 + 0x14c))) &&
         (*(float *)(iVar8 + 0x14c) <= local_8)) break;
      if ((fVar4 <= *(float *)(iVar8 + 0x14c)) && (*(float *)(iVar8 + 0x14c) <= fVar5))
      goto LAB_00404f46;
    }
LAB_00404ee6:
    if (local_28 == fVar6) {
      local_24 = 6.336e+07;
    }
LAB_00404f2d:
    do {
      if (local_28 != fVar6) {
        if (6.336e+07 <= local_24) {
          return (float10)6.336e+07;
        }
        return (float10)fVar7 - (float10)local_24;
      }
      local_28 = -local_28;
LAB_00404f46:
      param_2 = *(float *)(iVar9 + 0x14c) + local_28;
    } while ((param_2 < *(float *)(*(int *)(param_1 + 0x134) + 0x54)) ||
            (*(float *)(*(int *)(param_1 + 0x134) + 0x58) < param_2));
  } while( true );
LAB_00404de2:
  do {
    iVar9 = FUN_00404720(iVar9);
  } while (iVar9 == param_3);
  if (iVar9 != param_1) goto code_r0x00404dfd;
  goto LAB_00404eff;
code_r0x00404dfd:
  if ((((*(int *)(param_1 + 0x25c) != 0) && (*(int *)(param_1 + 0x25c) == *(int *)(iVar9 + 0x25c)))
      || ((*(int *)(param_1 + 4) == 6 && (*(int *)(param_1 + 0x10) == iVar9)))) ||
     (((*(int *)(iVar9 + 4) == 6 && (*(int *)(iVar9 + 0x10) == param_1)) ||
      ((*(int *)(param_1 + 4) == 9 && (*(int *)(param_1 + 0x1c) == iVar9)))))) goto LAB_00404de2;
  fVar11 = (float10)FUN_00403ec0(param_1,iVar9);
  fVar1 = (float)fVar11;
  if (((float10)_DAT_004582f0 - (float10)-48.0 < fVar11) ||
     (fVar1 < -(_DAT_004582f0 + _DAT_004582f0))) {
LAB_00404eff:
    if (local_28 != fVar6) {
      if (local_24 < param_2 - fVar7) {
        return (float10)fVar7 - (float10)local_24;
      }
      goto LAB_00404ff9;
    }
    if (param_2 == fVar7) {
      return (float10)fVar7;
    }
    local_24 = fVar7 - param_2;
    goto LAB_00404f2d;
  }
  if ((192.0 <= fVar1) ||
     (((fVar1 <= -192.0 || (*(float *)(iVar9 + 0x14c) < local_c)) ||
      (local_8 < *(float *)(iVar9 + 0x14c))))) {
    if ((fVar4 <= *(float *)(iVar9 + 0x14c)) && (*(float *)(iVar9 + 0x14c) <= fVar5))
    goto LAB_00404f46;
    goto LAB_00404de2;
  }
  goto LAB_00404ee6;
}
