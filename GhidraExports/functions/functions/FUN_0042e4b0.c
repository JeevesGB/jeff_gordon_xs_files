#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042e4b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_0067dc88 != 1) {
    iVar2 = 0;
    if (0 < DAT_00550460) {
      puVar1 = (undefined4 *)(DAT_0055046c + 0x2c);
      do {
        if (puVar1[-4] == 0x74) {
          FUN_0042e420(*puVar1,puVar1[2],*puVar1,puVar1[5]);
          FUN_0042e420(*puVar1,puVar1[2],puVar1[3],puVar1[2]);
          FUN_0042e420(puVar1[3],puVar1[5],*puVar1,puVar1[5]);
          FUN_0042e420(puVar1[3],puVar1[5],puVar1[3],puVar1[2]);
        }
        iVar2 = iVar2 + 1;
        puVar1 = puVar1 + 0x14;
      } while (iVar2 < DAT_00550460);
    }
    return 0;
  }
  return 0;
}
