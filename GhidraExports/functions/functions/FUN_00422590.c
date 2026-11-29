#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00422590(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_0052a018 != 0) {
    if (DAT_00529e60 == 0) {
      return 0xffffffff;
    }
    FUN_004223b0();
    FUN_00422120();
    if (0 < DAT_0052a4b0) {
      do {
        if ((&DAT_00529e80)[iVar3] != 0) {
          QMDX_SetVolume(DAT_0052a018,iVar3,0,0);
          QMDX_CloseChannel(DAT_0052a018,iVar3,0);
          QMDX_FreeWave(DAT_0052a018,(&DAT_00529e80)[iVar3]);
          (&DAT_00529e80)[iVar3] = 0;
        }
        iVar1 = DAT_0052a4b0;
        (&DAT_0052a440)[iVar3] = 0xffffffff;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    if (-1 < DAT_00460778) {
      QMDX_CloseChannel(DAT_0052a018,DAT_00460778,0);
      if (DAT_0052a3d8 != 0) {
        QMDX_FreeWave(DAT_0052a018,DAT_0052a3d8);
      }
      DAT_0052a3d8 = 0;
      DAT_00460778 = -1;
    }
    if (DAT_0052a4bc == 0) {
      QMDX_CloseSession(DAT_0052a018);
    }
    DAT_0052a360._0_1_ = 0;
    if (0 < DAT_0052a4b0) {
      puVar2 = &DAT_0052a040;
      iVar3 = DAT_0052a4b0;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 0x40;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    DAT_0052a4bc = 0;
    DAT_00529e60 = 0;
  }
  return 0;
}
