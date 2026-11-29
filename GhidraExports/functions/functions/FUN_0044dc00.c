#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0044dc00(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00452510(param_1[4]);
  if (iVar2 != 0) {
    if (param_1 == (undefined4 *)&DAT_00468180) {
      iVar2 = 0;
    }
    else {
      if (param_1 != (undefined4 *)&DAT_004681a0) {
        return 0;
      }
      iVar2 = 1;
    }
    DAT_00529708 = DAT_00529708 + 1;
    if ((param_1[3] & 0x10c) == 0) {
      if ((&DAT_00529700)[iVar2] == 0) {
        iVar3 = FUN_0044c7a0(0x1000);
        (&DAT_00529700)[iVar2] = iVar3;
        if (iVar3 == 0) {
          return 0;
        }
      }
      uVar1 = (&DAT_00529700)[iVar2];
      param_1[6] = 0x1000;
      param_1[2] = uVar1;
      *param_1 = uVar1;
      param_1[1] = 0x1000;
      param_1[3] = param_1[3] | 0x1102;
      return 1;
    }
  }
  return 0;
}
