#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00451750(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_005299fc = 1;
                    // WARNING: Could not recover jumptable at 0x0045176d. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_005299fc = 1;
                    // WARNING: Could not recover jumptable at 0x00451782. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_00529730;
  }
  DAT_005299fc = (uint)bVar2;
  return param_1;
}
