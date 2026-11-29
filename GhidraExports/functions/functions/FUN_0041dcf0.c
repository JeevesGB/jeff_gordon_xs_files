#include "types.h"
#include "globals.h"
#include "prototypes.h"

void __fastcall FUN_0041dcf0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0044bc20(*(int *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_0044bc20(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
