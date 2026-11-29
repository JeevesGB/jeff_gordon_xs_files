#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040b440(int param_1,undefined1 *param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar1 = param_1 / 1000000;
  iVar2 = (param_1 % 1000000) / 1000;
  param_1 = param_1 + (iVar2 + iVar1 * 1000) * -1000;
  if (iVar1 < 1) {
    *param_2 = 0;
    if (iVar2 < 1) {
      *param_3 = 0;
      FUN_0044ac70(param_4,&DAT_004582ac,param_1);
      return;
    }
    pcVar3 = &DAT_0045894c;
  }
  else {
    FUN_0044ac70(param_2,&DAT_0045895c,iVar1);
    pcVar3 = s__03d__00458954;
  }
  FUN_0044ac70(param_3,pcVar3,iVar2);
  FUN_0044ac70(param_4,&DAT_00458944,param_1);
  return;
}
