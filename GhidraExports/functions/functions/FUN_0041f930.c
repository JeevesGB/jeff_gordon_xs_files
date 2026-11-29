#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0041f930(int param_1,uint *param_2)

{
  int iVar1;
  
  if (0 < param_1) {
    iVar1 = FUN_00434110(param_1);
    if (*param_2 == 0xffffffffU >> (0x20U - (char)param_1 & 0x1f)) {
      *param_2 = 0;
    }
    while ((iVar1 == DAT_0045fa88 || ((*param_2 & 1 << ((byte)iVar1 & 0x1f)) != 0))) {
      iVar1 = iVar1 + 1;
      if (param_1 <= iVar1) {
        iVar1 = 0;
      }
    }
    *param_2 = *param_2 | 1 << ((byte)iVar1 & 0x1f);
    return iVar1;
  }
  return 0;
}
