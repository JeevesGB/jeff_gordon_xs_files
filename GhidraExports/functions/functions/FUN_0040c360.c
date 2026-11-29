#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040c360(int param_1,int param_2)

{
  undefined4 uVar1;
  
  (&DAT_0049d810)[param_1 * 0x251] = param_2;
  (&DAT_0049e120)[param_1 * 0x251] = 0;
  (&DAT_0049e128)[param_1 * 0x251] = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  (&DAT_0049e148)[param_1 * 0x251] = uVar1;
  (&DAT_0049e13c)[param_1 * 0x251] = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  (&DAT_0049e14c)[param_1 * 0x251] = uVar1;
  (&DAT_0049e140)[param_1 * 0x251] = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  (&DAT_0049e150)[param_1 * 0x251] = uVar1;
  (&DAT_0049e144)[param_1 * 0x251] = uVar1;
  return;
}
