#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined * FUN_00404700(int param_1)

{
  undefined *puVar1;
  
  puVar1 = *(undefined **)(param_1 + 0x204);
  if (*(undefined **)(param_1 + 0x204) == &DAT_0067dde0) {
    puVar1 = DAT_0067dfe4;
  }
  return puVar1;
}
