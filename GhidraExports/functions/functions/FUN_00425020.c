#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00425020(int param_1)

{
  FUN_00424f00(param_1);
  FUN_004315b0(param_1);
  if (*(int *)(param_1 + 0x684) != 0) {
    FUN_00424f00(param_1);
  }
  FUN_00408b60(param_1 + 8);
  return;
}
