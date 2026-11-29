#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0043cf90(int *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  if (param_3 != 0) {
    iVar3 = FUN_00445b70(DAT_0067fe54,param_3);
    if (iVar3 == 0) {
      return 0;
    }
  }
  param_3 = 0;
  if (0 < *param_1) {
    piVar5 = (int *)(param_1[1] + 0x14);
    do {
      iVar2 = 0;
      if (0 < *piVar5) {
        piVar4 = (int *)(piVar5[1] + 8);
        do {
          iVar1 = __strcmpi((char *)piVar4[-1],param_2);
          if (iVar1 == 0) {
            if (iVar3 == 0) {
              *(int *)(*piVar4 + param_4 * 4) = piVar4[-1];
            }
            else {
              *(int *)(*piVar4 + param_4 * 4) = iVar3;
            }
            local_4 = local_4 + 1;
          }
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 0x4d;
        } while (iVar2 < *piVar5);
      }
      iVar2 = 0;
      if (0 < piVar5[4]) {
        piVar4 = (int *)(piVar5[5] + 8);
        do {
          iVar1 = __strcmpi((char *)piVar4[-1],param_2);
          if (iVar1 == 0) {
            if (iVar3 == 0) {
              *(int *)(*piVar4 + param_4 * 4) = piVar4[-1];
            }
            else {
              *(int *)(*piVar4 + param_4 * 4) = iVar3;
            }
            local_4 = local_4 + 1;
          }
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 10;
        } while (iVar2 < piVar5[4]);
      }
      param_3 = param_3 + 1;
      piVar5 = piVar5 + 0xb;
    } while (param_3 < *param_1);
  }
  return local_4;
}
