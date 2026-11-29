#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00409d90(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  FUN_00409d60();
  if (DAT_004e86e0 != 0) {
    iVar5 = (int)DAT_0067d340;
    if (0 < DAT_004e86e0) {
      pbVar1 = (byte *)(DAT_00529b34 + 7);
      iVar3 = DAT_004e86e0;
      do {
        if ((*pbVar1 & 0x10) != 0) {
          iVar5 = iVar5 + 1;
          DAT_0067d340 = (undefined4 *)iVar5;
        }
        pbVar1 = pbVar1 + 0x40;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (iVar5 != 0) {
      puVar2 = (undefined4 *)FUN_004342b0(iVar5 * 0xc,s_C__RS_JGRPc_dbmenus_c_004587dc,0x929);
      DAT_0067d348 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        DAT_0067d340 = puVar2;
        return;
      }
      iVar5 = 0;
      puVar4 = DAT_00529b34;
      if (0 < DAT_004e86e0) {
        do {
          if ((*(byte *)(puVar4 + 7) & 0x10) != 0) {
            *puVar2 = *puVar4;
            puVar2[1] = puVar4[1];
            puVar2[2] = puVar4[2];
            puVar2 = puVar2 + 3;
          }
          iVar5 = iVar5 + 1;
          puVar4 = puVar4 + 0x10;
        } while (iVar5 < DAT_004e86e0);
      }
    }
  }
  return;
}
