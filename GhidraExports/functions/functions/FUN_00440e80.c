#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00440e80(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                 uint param_6)

{
  undefined4 *puVar1;
  
  _DAT_00680ca8 = FUN_00432610(param_1,param_2,param_3);
  param_6 = (param_4 << 8 | param_5) << 8 | param_6;
  puVar1 = &DAT_006801dc;
  _DAT_00680d3c = param_6;
  do {
    puVar1[-2] = 0;
    *puVar1 = 0;
    puVar1[-1] = 0;
    puVar1[-3] = param_6;
    puVar1 = puVar1 + 8;
  } while ((int)puVar1 < 0x68025c);
  _DAT_006801c0 = 0xc8afc800;
  _DAT_006801c8 = 0x48afc800;
  _DAT_006801e0 = 0x48afc800;
  _DAT_006801e8 = 0x48afc800;
  _DAT_00680200 = 0xc8afc800;
  _DAT_00680208 = 0xc8afc800;
  _DAT_00680220 = 0x48afc800;
  _DAT_00680228 = 0xc8afc800;
  return;
}
