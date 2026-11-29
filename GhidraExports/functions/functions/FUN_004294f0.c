#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004294f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = DAT_0067d348;
  if (DAT_0067d340 < 1) {
    return 0;
  }
  do {
    iVar1 = FUN_004292a0(param_1,param_2,iVar2);
    if (iVar1 != 0) {
      *param_3 = iVar2;
      return 1;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0xc;
  } while (iVar3 < DAT_0067d340);
  return 0;
}
