#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00405a90(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (*(int *)(param_1 + 600) == param_2)) {
    *(undefined4 *)(param_1 + 600) = 0;
    *(undefined4 *)(param_2 + 0x254) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x254);
  if ((((iVar1 != 0) && (iVar1 != param_1)) &&
      (*(undefined4 *)(iVar1 + 600) = 0, *(int *)(iVar1 + 0x25c) != 0)) &&
     (*(int *)(iVar1 + 0x254) == iVar1)) {
    *(undefined4 *)(iVar1 + 0x25c) = 0;
    *(undefined4 *)(iVar1 + 0x254) = 0;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x25c) = 0;
  }
  else {
    *(int *)(param_2 + 600) = param_1;
    if (*(int *)(param_2 + 0x254) == 0) {
      *(int *)(param_2 + 0x254) = param_2;
      *(int *)(param_2 + 0x25c) = param_2;
    }
    *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(param_2 + 0x25c);
  }
  iVar1 = *(int *)(param_1 + 600);
  *(int *)(param_1 + 0x254) = param_2;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      *(int *)(param_1 + 0x254) = param_1;
      *(int *)(param_1 + 0x25c) = param_1;
    }
    do {
      *(undefined4 *)(iVar1 + 0x25c) = *(undefined4 *)(param_1 + 0x25c);
      iVar1 = *(int *)(iVar1 + 600);
    } while (iVar1 != 0);
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return 1;
}
