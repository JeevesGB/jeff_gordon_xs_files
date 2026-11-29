#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0044d6c0(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_00452840((int)*param_1);
  if (iVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_0046812c < 2) {
        uVar4 = (byte)PTR_DAT_00467f20[*param_1 * 2] & 4;
      }
      else {
        uVar4 = FUN_0044c400((int)*param_1,4);
      }
    } while (uVar4 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_00468130;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}
