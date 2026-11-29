#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042cc00(int param_1,int param_2)

{
  int iVar1;
  
  param_2 = *(int *)(param_1 + 0x88) + param_2;
  *(int *)(param_1 + 0x88) = param_2;
  iVar1 = *(int *)(param_1 + 0x84);
  if ((iVar1 < param_2) || (iVar1 = *(int *)(param_1 + 0x80), param_2 < iVar1)) {
    *(int *)(param_1 + 0x88) = iVar1;
  }
  return *(undefined4 *)(param_1 + 0x88);
}
