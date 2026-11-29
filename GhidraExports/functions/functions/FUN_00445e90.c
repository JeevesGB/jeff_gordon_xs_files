#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00445e90(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int local_108;
  char local_100 [128];
  undefined1 local_80 [128];
  
  FUN_00445470(param_1,local_100);
  if ((local_100[0] != '\0') && (iVar2 = FUN_0043b190(local_100), local_108 = iVar2, iVar2 != 0)) {
    FUN_004453a0(param_1);
    FUN_004453a0(param_1);
    FUN_004453a0(param_1);
    uVar1 = FUN_004453a0(param_1);
    *(undefined1 *)(iVar2 + 0x24) = uVar1;
    uVar1 = FUN_004453a0(param_1);
    *(undefined1 *)(iVar2 + 0x25) = uVar1;
    uVar1 = FUN_004453a0(param_1);
    *(undefined1 *)(iVar2 + 0x26) = uVar1;
    FUN_004453a0(param_1);
    FUN_004453a0(param_1);
    FUN_004453a0(param_1);
    FUN_004453e0(param_1);
    FUN_004453e0(param_1);
    iVar3 = FUN_004453e0(param_1);
    *(uint *)(iVar2 + 0x40) = 0xff - ((uint)(iVar3 * 0xff) >> 0xf);
    FUN_004453e0(param_1);
    uVar1 = FUN_004453e0(param_1);
    *(undefined1 *)(iVar2 + 0x27) = uVar1;
    FUN_004453e0(param_1);
    FUN_004453e0(param_1);
    iVar3 = FUN_004453b0(param_1);
    if (iVar3 != 0) {
      FUN_00445470(param_1,local_80);
      uVar4 = FUN_004453e0(param_1);
      *(float *)(iVar2 + 0x30) = (float)uVar4;
      uVar4 = FUN_004453e0(param_1);
      *(float *)(iVar2 + 0x34) = (float)uVar4;
      uVar4 = FUN_004453e0(param_1);
      *(float *)(iVar2 + 0x38) = (float)uVar4;
      uVar4 = FUN_004453e0(param_1);
      *(float *)(iVar2 + 0x3c) = (float)uVar4;
      uVar5 = FUN_0044c880(param_1);
      iVar2 = FUN_0043b490(local_100,local_80,(int)*(char *)(iVar2 + 0x24),
                           (int)*(char *)(iVar2 + 0x25),(int)*(char *)(iVar2 + 0x26),
                           *(undefined4 *)(iVar2 + 0x40));
      iVar6 = *(int *)(iVar2 + 0x20);
      if (iVar6 != 0) {
        *(float *)(iVar2 + 0x38) =
             ((*(float *)(iVar2 + 0x38) * 3.0517578e-05 * (float)*(int *)(iVar6 + 0x10)) /
             (float)*(int *)(iVar6 + 8)) * 32768.0;
        *(float *)(iVar2 + 0x3c) =
             ((*(float *)(iVar2 + 0x3c) * 3.0517578e-05 * (float)*(int *)(iVar6 + 0x14)) /
             (float)*(int *)(iVar6 + 0xc)) * 32768.0;
      }
      FUN_0044b940(param_1,uVar5,0);
      iVar3 = iVar3 + -1;
      if (0 < iVar3) {
        do {
          FUN_00445470(param_1,local_80);
          FUN_004453e0(param_1);
          FUN_004453e0(param_1);
          FUN_004453e0(param_1);
          FUN_004453e0(param_1);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    if (*(int *)(iVar2 + 0x28) != 0) {
      FUN_00434540(s_UNLOADING_PREVIOUS__d_SUB_MATERI_00465408,*(undefined4 *)(iVar2 + 0x2c),
                   local_100);
      local_108 = 0;
      if (0 < *(int *)(iVar2 + 0x2c)) {
        do {
          iVar3 = *(int *)(*(int *)(iVar2 + 0x28) + local_108 * 4);
          if ((iVar3 != 0) && (iVar6 = FUN_00445d60(DAT_0067fe54,iVar3), iVar6 != 0)) {
            iVar6 = *(int *)(iVar3 + 0x2c);
            iVar7 = 0;
            if (0 < iVar6) {
              do {
                FUN_00445e20(*(undefined4 *)(*(int *)(iVar3 + 0x28) + iVar7 * 4));
                iVar6 = *(int *)(iVar3 + 0x2c);
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar6);
            }
            if (iVar6 != 0) {
              FUN_00434380(*(undefined4 *)(iVar3 + 0x28));
            }
            FUN_0043b200(iVar3);
            FUN_00434380(iVar3);
          }
          local_108 = local_108 + 1;
        } while (local_108 < *(int *)(iVar2 + 0x2c));
      }
      FUN_00434380(*(undefined4 *)(iVar2 + 0x28));
      *(undefined4 *)(iVar2 + 0x28) = 0;
    }
    iVar3 = FUN_004453b0(param_1);
    *(int *)(iVar2 + 0x2c) = iVar3;
    local_108 = iVar2;
    if (iVar3 != 0) {
      uVar5 = FUN_004342b0(iVar3 * 4,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_00465384 + 0x54);
      iVar6 = 0;
      *(undefined4 *)(iVar2 + 0x28) = uVar5;
      if (0 < iVar3) {
        do {
          uVar5 = FUN_00445e90(param_1);
          *(undefined4 *)(*(int *)(iVar2 + 0x28) + iVar6 * 4) = uVar5;
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar3);
        return iVar2;
      }
    }
  }
  return local_108;
}
