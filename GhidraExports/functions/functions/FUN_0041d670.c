#include "types.h"
#include "globals.h"
#include "prototypes.h"

int __thiscall
FUN_0041d670(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined1 local_10 [16];
  
  iVar1 = FUN_0041d060(param_2,param_3,0x28);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x60) = param_4;
    iVar2 = FUN_004342b0(param_4 * 0x48,s_C__RS_JGRPc_Particle_cpp_0045f9c4,0x139);
    *(int *)(param_1 + 100) = iVar2;
    iVar1 = 0;
    if (0 < param_4) {
      do {
        iVar1 = iVar1 + 1;
        FUN_0044ac70(local_10,&DAT_0045f9bc,param_5,iVar1);
        *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 3;
        *(undefined4 *)(iVar2 + 0x30) = DAT_0045f9b8;
        FUN_00432c60(iVar2,local_10);
        FUN_004391e0(iVar2);
        iVar2 = iVar2 + 0x48;
      } while (iVar1 < param_4);
    }
    iVar1 = 0;
  }
  return iVar1;
}
