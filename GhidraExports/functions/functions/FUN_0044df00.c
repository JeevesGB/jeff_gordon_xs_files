#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0044df00(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_0044dfd0(0);
    return iVar1;
  }
  iVar1 = FUN_0044df50(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((*(uint *)(param_1 + 0xc) & 0x4000) != 0) {
    iVar1 = FUN_00453390(*(undefined4 *)(param_1 + 0x10));
    return -(uint)(iVar1 != 0);
  }
  return 0;
}
