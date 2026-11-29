#include "types.h"
#include "globals.h"
#include "prototypes.h"

char * FUN_0044ba10(char *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  if (param_2 < 1) {
    return (char *)0x0;
  }
  param_2 = param_2 + -1;
  pcVar3 = param_1;
  if (param_2 != 0) {
    while( true ) {
      iVar1 = param_3[1];
      param_3[1] = iVar1 + -1;
      if (iVar1 + -1 < 0) {
        uVar2 = FUN_0044f6b0(param_3);
      }
      else {
        uVar2 = (uint)*(byte *)*param_3;
        *param_3 = (byte *)*param_3 + 1;
      }
      if (uVar2 == 0xffffffff) break;
      *pcVar3 = (char)uVar2;
      pcVar3 = pcVar3 + 1;
      if ((char)uVar2 == '\n') goto LAB_0044ba76;
      param_2 = param_2 + -1;
      if (param_2 == 0) {
        *pcVar3 = '\0';
        return param_1;
      }
    }
    if (pcVar3 == param_1) {
      return (char *)0x0;
    }
  }
LAB_0044ba76:
  *pcVar3 = '\0';
  return param_1;
}
