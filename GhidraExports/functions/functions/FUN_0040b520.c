#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040b520(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = param_1 % 10;
  if ((iVar2 == 1) && (param_1 != 0xb)) {
    puVar1 = &DAT_00458974;
  }
  else if ((iVar2 == 2) && (param_1 != 0xc)) {
    puVar1 = &DAT_00458970;
  }
  else if ((iVar2 != 3) || (puVar1 = &DAT_0045896c, param_1 == 0xd)) {
    puVar1 = &DAT_00458968;
  }
  FUN_0044ac70(param_2,&DAT_00458960,param_1,puVar1);
  return;
}
