#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4
FUN_00407530(char *param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            uint param_10)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  for (iVar1 = 0x28; iVar1 != 0; iVar1 = iVar1 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2 = pcVar2 + 4;
  }
  if ((param_10 & 1) != 0) {
    if ((param_2 == (char *)0x0) || (param_3 == (char *)0x0)) {
      param_10 = param_10 | 0xfffffffe;
    }
    else {
      _strncpy(param_1,param_2,0x40);
      param_1[0x3f] = '\0';
      _strncpy(param_1 + 0x40,param_3,0x40);
      param_1[0x3f] = '\0';
    }
  }
  *(undefined4 *)(param_1 + 0x80) = param_4;
  *(undefined4 *)(param_1 + 0x84) = param_7;
  *(undefined4 *)(param_1 + 0x88) = param_5;
  *(undefined4 *)(param_1 + 0x8c) = param_6;
  *(undefined4 *)(param_1 + 0x90) = param_8;
  *(undefined4 *)(param_1 + 0x94) = param_9;
  *(uint *)(param_1 + 0x98) = param_10;
  return 1;
}
