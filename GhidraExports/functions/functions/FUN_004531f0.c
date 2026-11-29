#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_004531f0(uint param_1,HANDLE param_2)

{
  int iVar1;
  
  if (param_1 < DAT_00680f80) {
    iVar1 = (param_1 & 0x1f) * 8;
    if (*(int *)((&DAT_00680e80)[(int)param_1 >> 5] + iVar1) == -1) {
      if (DAT_0046813c == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,param_2);
        }
        else {
          if (param_1 == 1) {
            SetStdHandle(0xfffffff5,param_2);
            *(HANDLE *)(DAT_00680e80 + 8) = param_2;
            return 0;
          }
          if (param_1 == 2) {
            SetStdHandle(0xfffffff4,param_2);
            *(HANDLE *)(DAT_00680e80 + 0x10) = param_2;
            return 0;
          }
        }
      }
      *(HANDLE *)((&DAT_00680e80)[(int)param_1 >> 5] + iVar1) = param_2;
      return 0;
    }
  }
  _DAT_0052974c = 9;
  DAT_00529750 = 0;
  return 0xffffffff;
}
