#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004491d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((param_1[0xc] != 0) && (param_1[0xd] == 0)) &&
     (piVar1 = (int *)param_1[3], piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 0x18))(piVar1,0,0,0,0);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*DAT_00518388 + 0x14))
                        (DAT_00518388,param_1 + 8,param_1[0x17],param_1 + 4,0x1000000,0);
      if (iVar2 != 0) {
        uVar3 = FUN_00434840(iVar2,iVar2);
        FUN_00434540(s_Blit_error____s____x__00465530,uVar3);
      }
    }
    else {
      if (param_1[0xe] != 0) {
        (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,0,0);
        return param_1[0xc];
      }
      if (param_1[0xc] != 0) {
        piVar1 = (int *)*param_1;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x1c))(piVar1,0);
          (**(code **)(*(int *)*param_1 + 0x28))((int *)*param_1,0,0);
          return param_1[0xc];
        }
      }
    }
  }
  return param_1[0xc];
}
