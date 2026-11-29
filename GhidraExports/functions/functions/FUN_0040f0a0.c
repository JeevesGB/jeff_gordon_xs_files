#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0040f0a0(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4,size_t param_5,
                undefined4 param_6)

{
  char cVar1;
  char *_Source;
  uint uVar2;
  undefined1 local_200 [512];
  
  FUN_0040ebf0(param_6,param_1,param_2,local_200);
  if (DAT_00552fa0 == 0) {
    FUN_0040efc0();
  }
  _Source = (char *)FUN_00445b70(DAT_00552fa0,local_200);
  if (_Source == (char *)0x0) {
    _Source = param_3;
  }
  if (0 < (int)param_5) {
    _strncpy(param_4,_Source,param_5);
    param_4[param_5 - 1] = '\0';
  }
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_4;
    param_4 = param_4 + 1;
  } while (cVar1 != '\0');
  return ~uVar2 - 1;
}
