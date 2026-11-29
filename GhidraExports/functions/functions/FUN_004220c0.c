#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004220c0(int param_1)

{
  int iVar1;
  
  if (0 < DAT_0052a438) {
    iVar1 = 0;
    if (0 < DAT_0052a4b0) {
      do {
        if ((&DAT_00529e80)[iVar1] == param_1) {
          FUN_004226b0(iVar1);
          DAT_0052a438 = DAT_0052a438 + -1;
          (&DAT_0052a440)[iVar1] = 0xffffffff;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_0052a4b0);
    }
    return 0;
  }
  return 0;
}
