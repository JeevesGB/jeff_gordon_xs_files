#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042d940(undefined4 *param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  
  puVar4 = (undefined4 *)
           FUN_004342b0(*(short *)(param_1 + 1) * 0x84,s_C__RS_JGRPc_Terrain_c_00461848,0x1fb);
  if (puVar4 != (undefined4 *)0x0) {
    DAT_005518e4 = puVar4;
    (&DAT_005505d0)[param_2] = puVar4;
    iVar6 = 0;
    DAT_005505c4 = (int)*(short *)(param_1 + 1);
    DAT_0052cba0 = 100;
    pfVar8 = (float *)*param_1;
    puVar3 = puVar4;
    puVar7 = (undefined4 *)0x0;
    if (0 < DAT_005505c4) {
      do {
        puVar5 = puVar3;
        puVar5[2] = pfVar8;
        puVar5[1] = iVar6;
        *puVar5 = param_1;
        if (puVar7 == (undefined4 *)0x0) {
          puVar5[4] = 0;
          puVar5[5] = 0;
          puVar5[6] = 0;
        }
        else {
          fVar9 = (float10)*pfVar8 - (float10)*(float *)puVar7[2];
          fVar10 = (float10)pfVar8[2] - (float10)((float *)puVar7[2])[2];
          fVar11 = (float10)fpatan(fVar9,fVar10);
          puVar5[5] = (float)fVar11;
          fVar11 = fVar11 - (float10)(float)puVar7[5];
          if ((float10)3.1415927 < fVar11) {
            fVar11 = fVar11 - (float10)6.2831855;
          }
          if (fVar11 < (float10)-3.1415927) {
            fVar11 = fVar11 - (float10)-6.2831855;
          }
          puVar5[6] = (float)fVar11;
          puVar5[4] = (float)(SQRT(fVar10 * fVar10 + fVar9 * fVar9) + (float10)(float)puVar7[4]);
        }
        uVar2 = DAT_0052cba0;
        puVar5[9] = 0;
        puVar5[7] = uVar2;
        puVar5[0x14] = 0xc1400000;
        puVar5[0x15] = 0xc3700000;
        puVar5[0x16] = 0x43700000;
        iVar6 = iVar6 + 1;
        pfVar8 = pfVar8 + 3;
        puVar4 = DAT_005518e4;
        puVar3 = puVar5 + 0x21;
        puVar7 = puVar5;
      } while (iVar6 < DAT_005505c4);
    }
    fVar9 = (float10)*(float *)puVar4[2] - (float10)*(float *)puVar4[DAT_005505c4 * 0x21 + -0x1f];
    fVar10 = (float10)((float *)puVar4[2])[2] -
             (float10)((float *)puVar4[DAT_005505c4 * 0x21 + -0x1f])[2];
    fVar11 = (float10)fpatan(fVar9,fVar10);
    puVar4[5] = (float)fVar11;
    fVar1 = (float)DAT_005518e4[5] - (float)DAT_005518e4[DAT_005505c4 * 0x21 + -0x1c];
    if (3.1415927 < fVar1) {
      fVar1 = fVar1 - 6.2831855;
    }
    if (fVar1 < -3.1415927) {
      fVar1 = fVar1 - -6.2831855;
    }
    DAT_005518e4[6] = fVar1;
    DAT_005518e4[4] =
         (float)(SQRT(fVar10 * fVar10 + fVar9 * fVar9) +
                (float10)(float)DAT_005518e4[DAT_005505c4 * 0x21 + -0x1d]);
    return 0;
  }
  FUN_00434540(s_processDrivingLine_Failure_00461860);
  return 1;
}
