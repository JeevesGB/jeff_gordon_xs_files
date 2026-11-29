#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00404ac0(undefined4 *param_1,float param_2)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  if ((1 < DAT_0045fa04) && (puVar1 = (undefined4 *)FUN_00404700(param_1), puVar1 != param_1)) {
    while( true ) {
      fVar2 = (float10)FUN_00403ec0(param_1,puVar1);
      if ((float10)param_2 < fVar2) {
        return 0xffffffff;
      }
      if (fVar2 < (float10)_DAT_004582f0 * (float10)-0.5) {
        return 0xffffffff;
      }
      if (((float)param_1[0x53] < _DAT_004582ec + (float)puVar1[0x53]) &&
         ((float)puVar1[0x53] - _DAT_004582ec < (float)param_1[0x53])) break;
      puVar1 = (undefined4 *)FUN_00404700(puVar1);
      if (puVar1 == param_1) {
        return 0xffffffff;
      }
    }
    param_1[0xd] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      return *puVar1;
    }
  }
  return 0xffffffff;
}
