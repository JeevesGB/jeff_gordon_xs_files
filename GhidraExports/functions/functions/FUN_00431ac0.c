#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00431ac0(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  int *local_8;
  int local_4;
  
  iVar2 = *(int *)(param_2 + 8);
  local_4 = *(int *)(*(int *)(iVar2 + 4) + 0x14);
  piVar1 = (int *)FUN_004342b0(local_4 * 0x6c,s_C__RS_JGRPc_Terrain_c_00461848,0xd76);
  *(int **)(param_2 + 0xc) = piVar1;
  if (piVar1 != (int *)0x0) {
    if (0 < local_4) {
      local_8 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x18) + 0xc);
      do {
        piVar1[0x12] = param_2;
        iVar4 = 0;
        iVar2 = *local_8;
        *piVar1 = iVar2;
        if (0 < iVar2) {
          pfVar3 = (float *)(piVar1 + 2);
          do {
            fVar5 = (float10)FUN_00431aa0(param_1);
            pfVar3[-1] = (float)fVar5;
            fVar5 = (float10)FUN_00431aa0(param_1);
            *pfVar3 = (float)fVar5;
            fVar5 = (float10)FUN_00431aa0(param_1);
            pfVar3[1] = (float)fVar5;
            iVar4 = iVar4 + 1;
            pfVar3 = pfVar3 + 3;
          } while (iVar4 < *piVar1);
        }
        fVar5 = (float10)FUN_00431aa0(param_1);
        piVar1[0xd] = (int)(float)fVar5;
        fVar5 = (float10)FUN_00431aa0(param_1);
        piVar1[0xe] = (int)(float)fVar5;
        fVar5 = (float10)FUN_00431aa0(param_1);
        piVar1[0xf] = (int)(float)fVar5;
        fVar5 = (float10)FUN_00431aa0(param_1);
        piVar1[0x10] = (int)(float)fVar5;
        iVar2 = FUN_004453e0(param_1);
        piVar1[0x11] = iVar2;
        local_8 = local_8 + 0x4d;
        piVar1 = piVar1 + 0x1b;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    return 0;
  }
  return 1;
}
