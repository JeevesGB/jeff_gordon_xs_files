#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0041f890(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (0 < param_1) {
    iVar2 = FUN_00434110(param_1);
    uVar3 = __aullshr();
    iVar1 = DAT_0045fa84;
    if ((*param_2 == (uint)uVar3) && (param_2[1] == (uint)((ulonglong)uVar3 >> 0x20))) {
      *param_2 = 0;
      param_2[1] = 0;
      iVar1 = DAT_0045fa84;
    }
    while ((iVar2 == iVar1 ||
           (uVar3 = __allshl(),
           ((uint)uVar3 & *param_2) != 0 || ((uint)((ulonglong)uVar3 >> 0x20) & param_2[1]) != 0)))
    {
      iVar2 = iVar2 + 1;
      if (param_1 <= iVar2) {
        iVar2 = 0;
      }
    }
    uVar3 = __allshl();
    *param_2 = *param_2 | (uint)uVar3;
    param_2[1] = param_2[1] | (uint)((ulonglong)uVar3 >> 0x20);
    return iVar2;
  }
  return 0;
}
