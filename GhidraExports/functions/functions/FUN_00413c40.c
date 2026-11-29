#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00413c40(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00413a50(param_1,param_1 + 0x18c,param_2 + 8,param_3 + 0xc,0);
  iVar2 = FUN_00413a50(param_1,param_1 + 0x26c,param_2 + 0x17,param_3 + 0xc,1);
  iVar3 = FUN_00413a50(param_1,param_1 + 0x34c,param_2 + 8,param_3 + 0x2a,2);
  iVar1 = iVar1 + iVar3;
  iVar3 = FUN_00413a50(param_1,param_1 + 0x42c,param_2 + 0x17,param_3 + 0x2a,3);
  iVar2 = iVar2 + iVar3;
  if (10000 < iVar1) {
    iVar1 = 10000;
  }
  if (10000 < iVar2) {
    iVar2 = 10000;
  }
  FUN_00424290(iVar1 / 100,iVar2 / 100);
  return;
}
