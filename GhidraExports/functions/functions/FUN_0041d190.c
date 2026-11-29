#include "types.h"
#include "globals.h"
#include "prototypes.h"

void __fastcall FUN_0041d190(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  piVar2 = (int *)param_1[1];
joined_r0x0041d1a0:
  do {
    piVar5 = piVar2;
    if (piVar5 == (int *)0x0) {
      return;
    }
    piVar2 = (int *)piVar5[1];
    piVar1 = piVar5 + 1;
    piVar7 = (int *)piVar5[0xc];
    if (piVar7 != (int *)0x0) {
      if (DAT_0052c8f4 * param_1[8] - piVar5[10] <= (int)(short)piVar5[0xb]) {
        iVar6 = FUN_00435d80(piVar5[2],piVar5[3],piVar5[4],piVar5[9]);
        if (iVar6 == 0) {
          piVar5[10] = piVar5[10] - param_1[8];
        }
        else {
          (**(code **)(*param_1 + 4))(piVar5);
        }
        if (DAT_00551bd0 == 0) {
          piVar5[2] = (int)((float)piVar5[5] + (float)piVar5[2]);
          piVar5[3] = (int)((float)piVar5[6] + (float)piVar5[3]);
          piVar5[4] = (int)((float)piVar5[7] + (float)piVar5[4]);
          piVar5[3] = (int)((float)piVar5[3] - (float)piVar5[8]);
          iVar6 = __ftol();
          piVar5[5] = (int)((float)iVar6 * (float)piVar5[5]);
          iVar6 = __ftol();
          piVar5[6] = (int)((float)iVar6 * (float)piVar5[6]);
          iVar6 = __ftol();
          piVar5[7] = (int)((float)iVar6 * (float)piVar5[7]);
        }
        goto joined_r0x0041d1a0;
      }
      if (piVar7 != (int *)0x0) {
        piVar4 = param_1 + 4;
        do {
          if ((int *)*piVar7 != (int *)0x0) {
            *(int *)*piVar7 = piVar7[1];
          }
          if ((int *)piVar7[1] != (int *)0x0) {
            *(int *)piVar7[1] = *piVar7;
          }
          puVar3 = (undefined4 *)*piVar4;
          piVar7[1] = (int)puVar3;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = piVar7 + 1;
          }
          *piVar7 = (int)piVar4;
          *piVar4 = (int)piVar7;
          piVar7 = (int *)piVar5[0xc];
        } while (piVar7 != (int *)0x0);
      }
    }
    piVar7 = param_1 + 2;
    if ((int *)*piVar5 != (int *)0x0) {
      *(int *)*piVar5 = *piVar1;
    }
    if ((int *)*piVar1 != (int *)0x0) {
      *(int *)*piVar1 = *piVar5;
    }
    piVar4 = (int *)*piVar7;
    *piVar1 = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      *piVar4 = (int)piVar1;
    }
    *piVar5 = (int)piVar7;
    *piVar7 = (int)piVar5;
  } while( true );
}
