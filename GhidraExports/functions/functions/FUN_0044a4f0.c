#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Type propagation algorithm not settling

undefined1 * FUN_0044a4f0(byte *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  undefined1 *puVar9;
  int local_1c;
  uint local_18;
  byte *local_14;
  undefined1 *local_10;
  uint local_c;
  int local_8;
  
  bVar7 = *param_1;
  iVar4 = 0;
  local_10 = (undefined1 *)0x0;
  local_14 = param_1;
  uVar8 = 0x102;
  local_1c = 9;
  local_8 = 0x200;
  local_c = 0xffffffff;
  local_18 = 0xffffffff;
  uVar6 = local_18;
  while( true ) {
    local_18 = uVar6;
    if (iVar4 == 8) {
      bVar7 = local_14[1];
      iVar4 = 0;
      local_14 = local_14 + 1;
    }
    iVar1 = local_1c + iVar4;
    if (iVar1 < 9) {
      bVar3 = bVar7 >> ((byte)local_1c & 0x1f);
      iVar4 = iVar1;
    }
    else {
      bVar3 = local_14[1];
      local_14 = local_14 + 1;
    }
    uVar6 = (uint)bVar7 | (uint)bVar3 << (-(char)iVar4 + 8U & 0x1f);
    if (iVar1 < 0x11) {
      iVar4 = iVar1 + -8;
      bVar7 = (byte)iVar4;
    }
    else {
      local_14 = local_14 + 1;
      bVar3 = *local_14;
      param_1 = (byte *)(uint)bVar3;
      uVar6 = uVar6 | (int)param_1 << (-(char)iVar4 + 0x10U & 0x1f);
      iVar4 = iVar1 + -0x10;
      bVar7 = (byte)iVar4;
    }
    bVar7 = bVar3 >> (bVar7 & 0x1f);
    uVar6 = uVar6 & *(uint *)(local_1c * 4 + 0x467de0);
    if (uVar6 == 0x101) break;
    if ((int)uVar8 < (int)uVar6) {
      return (undefined1 *)0xffffffff;
    }
    if (uVar6 == 0x100) {
      uVar8 = 0x102;
      local_1c = 9;
      local_8 = 0x200;
      local_18 = 0xffffffff;
      local_c = 0xffffffff;
      uVar6 = local_18;
    }
    else {
      puVar5 = &DAT_005285e0;
      uVar2 = uVar6;
      if (uVar6 == uVar8) {
        if (local_18 == 0xffffffff) {
          return (undefined1 *)0xffffffff;
        }
        puVar5 = &DAT_005285e1;
        uVar2 = local_18;
        DAT_005285e0 = (undefined1)local_c;
      }
      while (local_c = uVar2, 0xff < (int)local_c) {
        uVar2 = *(uint *)(&DAT_00522248 + local_c * 4);
        *puVar5 = (&DAT_00526250)[local_c];
        puVar5 = puVar5 + 1;
      }
      *param_3 = (char)local_c;
      param_3 = param_3 + 1;
      local_10 = local_10 + 1;
      if (&DAT_005285e0 < puVar5) {
        local_10 = local_10 + (int)(puVar5 + -0x5285e0);
        puVar9 = param_3;
        do {
          puVar5 = puVar5 + -1;
          param_3 = puVar9 + 1;
          *puVar9 = *puVar5;
          puVar9 = param_3;
        } while (&DAT_005285e0 < puVar5);
      }
      if (((int)uVar8 < 0x1000) && (local_18 != 0xffffffff)) {
        *(uint *)(&DAT_00522248 + uVar8 * 4) = local_18;
        (&DAT_00526250)[uVar8] = (char)local_c;
        uVar8 = uVar8 + 1;
        if ((local_8 <= (int)uVar8) && (local_1c < 0xc)) {
          local_1c = local_1c + 1;
          local_8 = 1 << ((byte)local_1c & 0x1f);
        }
      }
    }
  }
  return local_10;
}
