#include "types.h"
#include "globals.h"
#include "prototypes.h"

int * FUN_00447ff0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int local_90;
  int local_88;
  char local_80 [64];
  char local_40 [64];
  
  iVar2 = FUN_004455a0(param_1);
  if (iVar2 == 0) {
    return (int *)0x0;
  }
  piVar3 = (int *)FUN_004342b0(0x20,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653e4 + 0x12);
  FUN_004453e0(iVar2);
  FUN_004453a0(iVar2);
  do {
    iVar4 = FUN_004453a0(iVar2);
    if (iVar4 == 10) break;
  } while (iVar4 != -1);
  DAT_0067fe6c = FUN_004453b0(iVar2);
  uVar1 = FUN_004453a0(iVar2);
  *(undefined1 *)(piVar3 + 1) = uVar1;
  uVar1 = FUN_004453a0(iVar2);
  *(undefined1 *)((int)piVar3 + 5) = uVar1;
  uVar1 = FUN_004453a0(iVar2);
  *(undefined1 *)((int)piVar3 + 6) = uVar1;
  if (iVar4 != -1) {
    iVar4 = FUN_004453b0(iVar2);
    puVar5 = (undefined4 *)
             FUN_004342b0(iVar4 * 4,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_00465388 + 8);
    puVar10 = puVar5;
    local_90 = iVar4;
    if (0 < iVar4) {
      do {
        uVar6 = FUN_00445e90(iVar2);
        *puVar10 = uVar6;
        local_90 = local_90 + -1;
        puVar10 = puVar10 + 1;
      } while (local_90 != 0);
    }
    piVar3[4] = iVar4;
    piVar3[7] = (int)puVar5;
    iVar4 = FUN_004453b0(iVar2);
    piVar3[2] = iVar4;
    iVar7 = FUN_004342b0(iVar4,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653e4 + 0x23);
    *piVar3 = iVar7;
    piVar8 = (int *)FUN_004342b0(iVar4 * 4,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653e4 + 0x24);
    piVar3[5] = (int)piVar8;
    piVar3[3] = 0;
    local_88 = 0;
    piVar11 = piVar8;
    if (0 < iVar4) {
      do {
        iVar9 = FUN_004453a0(iVar2);
        *(char *)(local_88 + iVar7) = (char)iVar9;
        FUN_00445470(iVar2,local_80);
        if (local_80[0] != '!') {
          param_3 = param_3 | 0x80;
        }
        FUN_00445470(iVar2,local_40);
        if (local_80[0] == '\0') {
          *(undefined1 *)(local_88 + iVar7) = 0xff;
        }
        else if (iVar9 == 0) {
          iVar9 = FUN_00447930(piVar3,local_80,iVar2,param_2,param_3);
          *piVar11 = iVar9;
          if ((local_40[0] != '\0') && (iVar9 = FUN_0043b3c0(local_40), iVar9 != 0)) {
            *(undefined4 *)(*piVar11 + 0xd4) = *(undefined4 *)(iVar9 + 0xcc);
            *(int *)(iVar9 + 0xcc) = *piVar11;
            *(uint *)(*piVar11 + 0x38) = *(uint *)(*piVar11 + 0x38) | 0x10;
          }
        }
        else if (iVar9 == 1) {
          iVar9 = FUN_00447dd0(local_80,iVar2);
          *piVar11 = iVar9;
          piVar3[3] = piVar3[3] + 1;
        }
        local_88 = local_88 + 1;
        piVar11 = piVar11 + 1;
      } while (local_88 < iVar4);
    }
    if (piVar3[3] != 0) {
      iVar2 = FUN_004342b0(piVar3[3] * 4,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653e4 + 0x4d);
      piVar3[6] = iVar2;
    }
    iVar2 = 0;
    if (0 < iVar4) {
      iVar9 = 0;
      do {
        if (*(char *)(iVar2 + iVar7) == '\x01') {
          *(int *)(piVar3[6] + iVar9) = *piVar8;
          iVar9 = iVar9 + 4;
        }
        iVar2 = iVar2 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar2 < iVar4);
    }
    return piVar3;
  }
  return (int *)0x0;
}
