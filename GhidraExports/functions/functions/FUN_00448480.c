#include "types.h"
#include "globals.h"
#include "prototypes.h"

int * FUN_00448480(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_c;
  int *local_8;
  
  iVar2 = (int)param_1;
  local_c = 0;
  piVar3 = (int *)FUN_004342b0(param_2 * 4,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653e8 + 6);
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar6 = 0;
  piVar4 = (int *)((int)param_1 + 0x14);
  param_1 = *(int **)((int)param_1 + 0x18);
  local_8 = piVar3;
  if (*piVar4 < 1) {
    return piVar3;
  }
  do {
    piVar4 = *(int **)(iVar2 + 0x18);
    bVar1 = false;
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        if (*(int *)(*piVar4 + 0x20) == *(int *)(*param_1 + 0x20)) {
          bVar1 = true;
          break;
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 0x4d;
      } while (iVar5 < iVar6);
    }
    if (!bVar1) {
      *local_8 = *piVar4;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
      if (param_2 <= local_c) {
        return piVar3;
      }
    }
    iVar6 = iVar6 + 1;
    param_1 = param_1 + 0x4d;
    if (*(int *)(iVar2 + 0x14) <= iVar6) {
      return piVar3;
    }
  } while( true );
}
