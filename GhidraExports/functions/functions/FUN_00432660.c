#include "types.h"
#include "globals.h"
#include "prototypes.h"

void __fastcall
FUN_00432660(undefined4 param_1,uint param_2,undefined1 *param_3,undefined2 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint unaff_EDI;
  uint uVar5;
  uint local_c;
  byte local_4;
  
  puVar1 = param_3;
  local_c = 0;
  iVar2 = 0x100;
  do {
    uVar3 = CONCAT31((int3)(param_2 >> 8),*param_3) & 0xfffffffc;
    uVar5 = CONCAT22((short)(unaff_EDI >> 0x10),
                     (ushort)(byte)((byte)uVar3 >> ((byte)DAT_004e86f8 & 0x1f))) <<
            ((byte)DAT_004e86e4 & 0x1f);
    *param_4 = (short)uVar5;
    uVar3 = CONCAT31((int3)(uVar3 >> 8),param_3[1]) & 0xfffffffc;
    param_2 = CONCAT22((short)(uVar3 >> 0x10),
                       (ushort)(byte)((byte)uVar3 >> ((byte)DAT_004e86ec & 0x1f))) <<
              ((byte)DAT_004e86f4 & 0x1f) | uVar5;
    *param_4 = (short)param_2;
    unaff_EDI = CONCAT22((short)(uVar5 >> 0x10),
                         (ushort)((param_3[2] & 0xfc) >> ((byte)DAT_004e86e8 & 0x1f))) <<
                ((byte)DAT_004e86f0 & 0x1f) | param_2;
    iVar2 = iVar2 + -1;
    *param_4 = (short)unaff_EDI;
    param_4 = param_4 + 1;
    param_3 = param_3 + 3;
  } while (iVar2 != 0);
  do {
    param_3 = (undefined1 *)0x0;
    pbVar4 = puVar1 + 1;
    do {
      param_4._0_1_ = (byte)DAT_004e86ec;
      local_4 = (byte)DAT_004e86f8;
      uVar3 = ((pbVar4[1] & 0xfc) >> ((byte)DAT_004e86e8 & 0x1f)) << ((byte)DAT_004e86f0 & 0x1f) |
              ((*pbVar4 & 0xfc) >> ((byte)param_4 & 0x1f)) << ((byte)DAT_004e86f4 & 0x1f) |
              ((pbVar4[-1] & 0xfc) >> (local_4 & 0x1f)) << ((byte)DAT_004e86e4 & 0x1f);
      if (local_c == uVar3) goto LAB_00432788;
      pbVar4 = pbVar4 + 3;
      param_3 = (undefined1 *)((int)param_3 + 1);
    } while ((int)param_3 < 0x100);
    if (local_c != uVar3) {
      return;
    }
LAB_00432788:
    local_c = local_c + 1;
  } while( true );
}
