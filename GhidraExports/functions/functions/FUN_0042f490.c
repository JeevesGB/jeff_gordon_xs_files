#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0042f490(int param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  int local_4;
  
  iVar3 = 0;
  *param_5 = 0.0;
  iVar5 = 1;
  *param_4 = 0.0;
  if (0 < param_3) {
    local_4 = param_3;
    iVar2 = param_2;
    iVar4 = param_1;
    do {
      iVar1 = FUN_0042f2f0(DAT_005518e4 + iVar4 * 0x84,iVar2,&param_1,&param_3);
      while (iVar1 != 0) {
        iVar4 = iVar4 + iVar5;
        if (iVar5 < 1) {
          if (iVar4 < 0) {
            iVar4 = iVar4 + DAT_005505c4;
          }
          iVar5 = 1 - iVar5;
        }
        else {
          if (DAT_005505c4 <= iVar4) {
            iVar4 = iVar4 - DAT_005505c4;
          }
          iVar5 = -1 - iVar5;
        }
        if (5 < iVar5) goto LAB_0042f578;
        iVar1 = FUN_0042f2f0(DAT_005518e4 + iVar4 * 0x84,iVar2,&param_1,&param_3);
      }
      iVar3 = iVar3 + 1;
      fVar6 = (float10)FUN_0041ff00(*param_4,iVar3,param_1);
      *param_4 = (float)fVar6;
      fVar6 = (float10)FUN_0041ff00(*param_5,iVar3,param_3);
      *param_5 = (float)fVar6;
LAB_0042f578:
      iVar2 = iVar2 + 0xc;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return iVar3;
}
