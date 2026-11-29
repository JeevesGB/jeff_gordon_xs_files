#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042d040(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = param_1;
  iVar1 = *(int *)(param_1 + 8);
  local_c = *(undefined4 *)(iVar1 + 0x40);
  local_8 = *(undefined4 *)(iVar1 + 0x44);
  local_4 = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(param_1 + 0x34) = 0x4e170fe0;
  *(undefined4 *)(param_1 + 0x30) = 0x4e170fe0;
  *(undefined4 *)(param_1 + 0x2c) = 0x4e170fe0;
  *(undefined4 *)(param_1 + 0x40) = 0xce170fe0;
  *(undefined4 *)(param_1 + 0x3c) = 0xce170fe0;
  *(undefined4 *)(param_1 + 0x38) = 0xce170fe0;
  iVar3 = FUN_004342b0(*(int *)(*(int *)(iVar1 + 4) + 0x14) * 0x6c,s_C__RS_JGRPc_Terrain_c_00461848,
                       0xff);
  *(int *)(param_1 + 0xc) = iVar3;
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = 0;
  param_1 = *(int *)(*(int *)(iVar1 + 4) + 0x18);
  if (0 < *(int *)(*(int *)(iVar1 + 4) + 0x14)) {
    do {
      FUN_0042ce10(iVar1,&local_c,param_1,iVar3,iVar2 + 0x2c,iVar2 + 0x38);
      *(int *)(iVar3 + 0x48) = iVar2;
      param_1 = param_1 + 0x134;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x6c;
    } while (iVar4 < *(int *)(*(int *)(iVar1 + 4) + 0x14));
  }
  *(float *)(iVar2 + 0x44) = (*(float *)(iVar2 + 0x38) + *(float *)(iVar2 + 0x2c)) * 0.5;
  *(float *)(iVar2 + 0x48) = (*(float *)(iVar2 + 0x3c) + *(float *)(iVar2 + 0x30)) * 0.5;
  *(float *)(iVar2 + 0x4c) = (*(float *)(iVar2 + 0x40) + *(float *)(iVar2 + 0x34)) * 0.5;
  return *(undefined4 *)(*(int *)(iVar1 + 4) + 0x14);
}
