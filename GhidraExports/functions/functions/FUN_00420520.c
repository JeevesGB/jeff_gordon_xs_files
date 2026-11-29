#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00420520(uint *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined2 *puVar5;
  int *piVar6;
  float10 extraout_ST0;
  float10 fVar7;
  float10 extraout_ST0_00;
  int local_8;
  float *local_4;
  
  *param_1 = *param_1 & 0xfffffdff;
  if (param_1[8] != 0) {
    FUN_00434380(param_1[8]);
  }
  puVar1 = (undefined2 *)FUN_004342b0(param_1[5] * 0x24,s_C__RS_JGRPc_PcMain_c_004601b4,0x831);
  param_1[8] = (uint)puVar1;
  if (puVar1 == (undefined2 *)0x0) {
    return 1;
  }
  local_8 = 0;
  if (0 < (int)param_1[5]) {
    local_4 = (float *)(param_1[6] + 0x18);
    do {
      iVar3 = 3;
      puVar5 = puVar1;
      pfVar4 = local_4;
      do {
        fpatan((float10)pfVar4[-2],(float10)*pfVar4);
        iVar2 = __ftol();
        *puVar5 = *(undefined2 *)(&DAT_0045fa90 + iVar2 * 4);
        pfVar4 = pfVar4 + 8;
        puVar1 = puVar5 + 6;
        iVar3 = iVar3 + -1;
        fVar7 = (float10)iVar2 * (float10)6.2831855 * (float10)0.125;
        fVar7 = (float10)1.0 - (extraout_ST0 - fVar7) / ((fVar7 - (float10)-0.7853982) - fVar7);
        *(float *)(puVar5 + 2) = (float)fVar7;
        puVar5[1] = *(undefined2 *)(&DAT_0045fa94 + iVar2 * 4);
        *(float *)(puVar5 + 4) = 1.0 - (float)fVar7;
        puVar5 = puVar1;
      } while (iVar3 != 0);
      local_8 = local_8 + 1;
      local_4 = local_4 + 0x4d;
    } while (local_8 < (int)param_1[5]);
  }
  if ((param_1[10] != 0) && (local_8 = 0, 0 < (int)param_1[9])) {
    piVar6 = (int *)(param_1[10] + 0x24);
    do {
      if (*piVar6 != 0) {
        FUN_00434380(*piVar6);
      }
      puVar1 = (undefined2 *)FUN_004342b0(piVar6[-4] * 0xc,s_C__RS_JGRPc_PcMain_c_004601b4,0x84d);
      *piVar6 = (int)puVar1;
      if (puVar1 == (undefined2 *)0x0) {
        return 1;
      }
      pfVar4 = (float *)piVar6[-3];
      iVar3 = 0;
      if (0 < piVar6[-4]) {
        do {
          fpatan((float10)*pfVar4,(float10)pfVar4[2]);
          iVar2 = __ftol();
          iVar3 = iVar3 + 1;
          pfVar4 = pfVar4 + 8;
          *puVar1 = *(undefined2 *)(&DAT_0045fa90 + iVar2 * 4);
          fVar7 = (float10)iVar2 * (float10)6.2831855 * (float10)0.125;
          fVar7 = (float10)1.0 - (extraout_ST0_00 - fVar7) / ((fVar7 - (float10)-0.7853982) - fVar7)
          ;
          *(float *)(puVar1 + 2) = (float)fVar7;
          puVar1[1] = *(undefined2 *)(&DAT_0045fa94 + iVar2 * 4);
          *(float *)(puVar1 + 4) = 1.0 - (float)fVar7;
          puVar1 = puVar1 + 6;
        } while (iVar3 < piVar6[-4]);
      }
      local_8 = local_8 + 1;
      piVar6 = piVar6 + 10;
    } while (local_8 < (int)param_1[9]);
    *param_1 = *param_1 | 0x200;
    return 0;
  }
  *param_1 = *param_1 | 0x200;
  return 0;
}
