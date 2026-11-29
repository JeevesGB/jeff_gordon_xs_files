#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00428ba0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00460a3c;
  iVar2 = *param_1;
  if (iVar2 == DAT_00460a3c) {
    iVar2 = __ftol();
    DAT_00529d90 = DAT_00529d90 + iVar2;
    if (DAT_00460a34 < DAT_00529d90) {
      DAT_00460a3c = 0xffffffff;
      DAT_00529d90 = 0;
      DAT_00529e54 = 0;
      return;
    }
  }
  else if (iVar2 == DAT_00460a38) {
    iVar2 = __ftol();
    DAT_00529b4c = DAT_00529b4c + iVar2;
    if (DAT_00460a30 < DAT_00529b4c) {
      DAT_00460a38 = 0xffffffff;
      DAT_00529b4c = 0;
      DAT_00529b38 = 0;
      return;
    }
  }
  else if ((((DAT_004e83f8 < 1) || (DAT_004e7a9c != 0)) || (DAT_004e7aa4 != 0)) || (iVar2 != 1)) {
    if (DAT_00460a38 == -1) {
      iVar2 = __ftol();
      DAT_00529b38 = DAT_00529b38 + iVar2;
      if (DAT_00460a28 < DAT_00529b38) {
        DAT_00460a38 = *param_1;
      }
    }
    if (iVar1 == -1) {
      iVar2 = __ftol();
      DAT_00529e54 = DAT_00529e54 + iVar2;
      if (DAT_00460a2c < DAT_00529e54) {
        DAT_00460a3c = *param_1;
      }
    }
  }
  return;
}
