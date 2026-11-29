#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042dc70(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float local_14;
  int local_10;
  undefined2 local_c;
  
  piVar1 = param_1;
  FUN_0042db70(param_1);
  iVar2 = __ftol();
  puVar3 = (undefined4 *)FUN_004342b0(iVar2 * 0xc,s_C__RS_JGRPc_Terrain_c_00461848,0x287);
  if (puVar3 == (undefined4 *)0x0) {
    return 1;
  }
  puVar8 = (undefined4 *)*param_1;
  *puVar3 = *puVar8;
  puVar3[1] = puVar8[1];
  puVar3[2] = puVar8[2];
  local_10 = 1;
  local_14 = 0.0;
  puVar4 = puVar3 + 3;
  puVar6 = puVar8 + 3;
  param_1 = (int *)(float)(extraout_ST0 / (float10)iVar2);
  if (1 < iVar2) {
    do {
      fVar9 = (float10)FUN_0042db20(puVar8,puVar6);
      if (fVar9 < (float10)(float)param_1) {
        param_1 = (int *)(float)((float10)(float)param_1 - fVar9);
        local_14 = (float)(fVar9 + (float10)local_14);
        puVar5 = puVar4;
        puVar7 = puVar6 + 3;
        puVar8 = puVar6;
        if ((undefined4 *)*piVar1 + (short)piVar1[1] * 3 <= puVar6 + 3) {
          puVar7 = (undefined4 *)*piVar1;
        }
      }
      else {
        FUN_0042dbc0(puVar8,puVar6,param_1,puVar4);
        local_14 = local_14 + (float)param_1;
        local_10 = local_10 + 1;
        param_1 = (int *)((float)local_10 * (float)(extraout_ST0 / (float10)iVar2) - local_14);
        puVar5 = puVar4 + 3;
        puVar7 = puVar6;
        puVar8 = puVar4;
      }
      puVar4 = puVar5;
      puVar6 = puVar7;
    } while (local_10 < iVar2);
  }
  FUN_00434380(*piVar1);
  local_c = (undefined2)iVar2;
  *piVar1 = (int)puVar3;
  *(undefined2 *)(piVar1 + 1) = local_c;
  return 0;
}
