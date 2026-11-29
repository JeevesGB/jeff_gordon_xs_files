#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 * FUN_0044fe60(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0044c7a0(param_2);
    return puVar1;
  }
  if (param_2 == 0) {
    FUN_0044c710(param_1);
    return (undefined4 *)0x0;
  }
  if (param_2 < 0xffffffe1) {
    if (param_2 == 0) {
      param_2 = 0x10;
    }
    else {
      param_2 = param_2 + 0xf & 0xfffffff0;
    }
  }
  do {
    puVar1 = (undefined4 *)0x0;
    if (param_2 < 0xffffffe1) {
      pbVar2 = (byte *)FUN_00451f60(param_1,&local_4,&local_8);
      if (pbVar2 == (byte *)0x0) {
        puVar1 = HeapReAlloc(DAT_00680e68,0,param_1,param_2);
        goto LAB_0044ffca;
      }
      if (param_2 < DAT_0046a7e4) {
        iVar3 = FUN_004523e0(local_4,local_8,pbVar2,param_2 >> 4);
        puVar1 = param_1;
        if (iVar3 != 0) goto LAB_0044ff5f;
        puVar1 = (undefined4 *)FUN_00452020(param_2 >> 4);
        if (puVar1 != (undefined4 *)0x0) {
          uVar5 = (uint)*pbVar2 << 4;
          if (param_2 <= (uint)*pbVar2 << 4) {
            uVar5 = param_2;
          }
          puVar6 = param_1;
          puVar7 = puVar1;
          for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          FUN_00451fc0(local_4,local_8,pbVar2);
          goto LAB_0044ff5f;
        }
      }
      else {
LAB_0044ff5f:
        if (puVar1 != (undefined4 *)0x0) {
          return puVar1;
        }
      }
      puVar1 = HeapAlloc(DAT_00680e68,0,param_2);
      if (puVar1 != (undefined4 *)0x0) {
        uVar5 = (uint)*pbVar2 << 4;
        if (param_2 <= (uint)*pbVar2 << 4) {
          uVar5 = param_2;
        }
        puVar6 = param_1;
        puVar7 = puVar1;
        for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        FUN_00451fc0(local_4,local_8,pbVar2);
        goto LAB_0044ffca;
      }
    }
    else {
LAB_0044ffca:
      if (puVar1 != (undefined4 *)0x0) {
        return puVar1;
      }
    }
    if (DAT_00529a08 == 0) {
      return (undefined4 *)0x0;
    }
    iVar3 = FUN_00451ca0(param_2);
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
  } while( true );
}
