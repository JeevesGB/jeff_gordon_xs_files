#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00409250(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_0067cffc != 0) {
    FUN_004091d0();
    iVar1 = 0;
    puVar2 = DAT_0067d33c;
    if (0 < DAT_0067cffc) {
      do {
        FUN_004344f0(*puVar2);
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 0xb;
      } while (iVar1 < DAT_0067cffc);
    }
    FUN_00434380(DAT_0067d33c);
    DAT_0067d33c = (undefined4 *)0x0;
    DAT_0067cffc = 0;
    FUN_00409170();
  }
  return;
}
