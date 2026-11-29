#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0041f9d0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_48 [18];
  
  puVar1 = local_48;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  iVar2 = FUN_00432c60(local_48,param_1);
  if (iVar2 == 0) {
    FUN_004338f0();
    FUN_004338c0(local_48,0,0);
    FUN_004350a0();
    FUN_004320b0(local_48);
    if (param_2 != 0) {
      FUN_004363a0();
      param_2 = param_2 + DAT_004f7158;
      if (DAT_004f7158 < param_2) {
        while( true ) {
          FUN_0041e5d0();
          iVar2 = FUN_00436490();
          if (iVar2 != 0) break;
          if (param_2 <= DAT_004f7158) {
            return 0;
          }
        }
        iVar2 = FUN_00436490();
        while (iVar2 != 0) {
          FUN_00436570();
          iVar2 = FUN_00436490();
        }
      }
    }
    return 0;
  }
  return 1;
}
