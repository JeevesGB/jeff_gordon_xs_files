#include "types.h"
#include "globals.h"
#include "prototypes.h"

int * FUN_00447dd0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  uVar1 = param_2;
  piVar2 = (int *)FUN_0043b3c0(param_1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_004453e0(param_2);
    piVar2[6] = (int)-((float)(iVar3 * 0xc) * 3.0517578e-05);
    iVar3 = FUN_004453e0(param_2);
    piVar2[8] = (int)-((float)(iVar3 * 0xc) * 3.0517578e-05);
    iVar3 = FUN_004453e0(param_2);
    piVar2[7] = (int)((float)(iVar3 * 0xc) * 3.0517578e-05);
    iVar3 = FUN_004453e0(param_2);
    piVar2[3] = (int)-((float)iVar3 * 6.2831855 * 3.0517578e-05);
    iVar3 = FUN_004453e0(param_2);
    piVar2[5] = (int)-((float)iVar3 * 6.2831855 * 3.0517578e-05);
    FUN_004453e0(param_2);
    piVar2[6] = 0;
    piVar2[8] = 0;
    piVar2[7] = 0;
    piVar2[3] = 0;
    piVar2[5] = 0;
    piVar2[4] = 0;
    iVar3 = FUN_004453b0(param_2);
    param_2 = 0;
    if (0 < iVar3) {
      do {
        if (param_2 == 0) {
          iVar4 = FUN_004453b0(uVar1);
          *(short *)(piVar2 + 1) = (short)iVar4;
          if (0 < iVar4) {
            iVar5 = FUN_004342b0(iVar4 * 0xc,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653e0 + 0x21)
            ;
            *piVar2 = iVar5;
            puVar6 = (undefined4 *)
                     FUN_004342b0(iVar4 * 0xc,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653e0 + 0x22
                                 );
            if (puVar6 != (undefined4 *)0x0) {
              puVar8 = puVar6;
              if (0 < iVar4) {
                do {
                  uVar7 = FUN_004453e0(uVar1);
                  *puVar8 = uVar7;
                  uVar7 = FUN_004453e0(uVar1);
                  puVar8[1] = uVar7;
                  uVar7 = FUN_004453e0(uVar1);
                  puVar8[2] = uVar7;
                  puVar8 = puVar8 + 3;
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
              if (*piVar2 != 0) {
                FUN_004461f0(piVar2,puVar6);
              }
              goto LAB_00447fc1;
            }
          }
        }
        else {
          iVar4 = FUN_004453b0(uVar1);
          puVar6 = (undefined4 *)
                   FUN_004342b0(iVar4 * 0xc,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653e0 + 0x36);
          if (puVar6 != (undefined4 *)0x0) {
            FUN_00445430(uVar1,puVar6,iVar4 * 0xc);
          }
LAB_00447fc1:
          FUN_00434380(puVar6);
        }
        param_2 = param_2 + 1;
      } while (param_2 < iVar3);
    }
  }
  return piVar2;
}
