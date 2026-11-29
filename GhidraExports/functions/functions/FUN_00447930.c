#include "types.h"
#include "globals.h"
#include "prototypes.h"

int * FUN_00447930(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                  int param_5)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *local_158;
  int local_154;
  int local_150;
  int *local_14c;
  int local_148;
  int local_144;
  int local_13c;
  int local_134 [77];
  
  local_14c = (int *)FUN_0043b3c0(param_2);
  if (local_14c == (int *)0x0) {
    return (int *)0x0;
  }
  if (local_14c[1] != 0) {
    piVar2 = (int *)FUN_004342b0(0xd8,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_0046538c + 3);
    if (piVar2 == (int *)0x0) {
      local_14c = (int *)0x0;
    }
    else {
      piVar8 = local_14c;
      piVar10 = piVar2;
      for (iVar5 = 0x36; local_14c = piVar2, iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar10 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar10 = piVar10 + 1;
      }
    }
    FUN_00434540(s_Duplicate_3D_Object____s__004654dc,param_2);
  }
  local_14c[0x29] = 0x516c08ce;
  local_14c[0x28] = 0x516c08ce;
  local_14c[0x27] = 0x516c08ce;
  local_14c[0x2c] = -0x2e93f732;
  local_14c[0x2b] = -0x2e93f732;
  local_14c[0x2a] = -0x2e93f732;
  local_14c[0xe] = param_5;
  pcVar3 = _strchr(param_2,0x25);
  if (pcVar3 != (char *)0x0) {
    local_14c[0xe] = local_14c[0xe] | 1;
  }
  if (3 < DAT_0067fe6c) {
    uVar4 = FUN_004453e0(param_3);
    local_14c[0xf] = local_14c[0xf] | uVar4;
  }
  iVar5 = FUN_004453e0(param_3);
  local_14c[0x10] = (int)(float)((int)(iVar5 * -0xc + (iVar5 * -0xc >> 0x1f & 0x7fffU)) >> 0xf);
  iVar5 = FUN_004453e0(param_3);
  local_14c[0x12] = (int)(float)((int)(iVar5 * -0xc + (iVar5 * -0xc >> 0x1f & 0x7fffU)) >> 0xf);
  iVar5 = FUN_004453e0(param_3);
  local_14c[0x11] = (int)(float)((int)(iVar5 * 0xc + (iVar5 * 0xc >> 0x1f & 0x7fffU)) >> 0xf);
  iVar5 = FUN_004453e0(param_3);
  local_14c[0x13] = (int)-((float)iVar5 * 6.2831855 * 3.0517578e-05);
  iVar5 = FUN_004453e0(param_3);
  local_14c[0x15] = (int)-((float)iVar5 * 6.2831855 * 3.0517578e-05);
  FUN_004453e0(param_3);
  local_14c[0x10] = 0;
  local_14c[0x12] = 0;
  local_14c[0x11] = 0;
  local_14c[0x13] = 0;
  local_14c[0x15] = 0;
  local_14c[0x14] = 0;
  if ((4 < DAT_0067fe6c) && (iVar5 = FUN_004453b0(param_3), 0 < iVar5)) {
    do {
      FUN_004453e0(param_3);
      FUN_004453e0(param_3);
      FUN_004453e0(param_3);
      FUN_004453e0(param_3);
      FUN_004453e0(param_3);
      FUN_004453e0(param_3);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = 0;
  if (DAT_0067fe6c < 4) {
    *local_14c = 1;
  }
  else {
    iVar6 = FUN_004453b0(param_3);
    *local_14c = iVar6;
  }
  iVar6 = FUN_004342b0(*local_14c * 0x2c,s_C__RS_RSGfx_gfx3Dload_c_004653f0,DAT_004653dc + 0x58);
  local_14c[1] = iVar6;
  if (0 < *local_14c) {
    iVar6 = 0;
    do {
      local_14c[2] = iVar5;
      local_14c[3] = local_14c[1] + iVar6;
      iVar7 = FUN_00447270(param_1,local_14c,param_2,local_14c[1] + iVar6,param_3);
      if (iVar7 != 0) {
        FUN_0043ba90(local_14c);
        return (int *)0x0;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x2c;
    } while (iVar5 < *local_14c);
  }
  local_150 = local_14c[1];
  local_14c[2] = 0;
  local_14c[3] = local_150;
  local_13c = 0;
  if (0 < *local_14c) {
    piVar2 = (int *)(local_150 + 0x14);
    do {
      local_158 = (int *)piVar2[1];
      iVar5 = 0;
      local_154 = 0;
      if (0 < *piVar2) {
        do {
          piVar8 = (int *)piVar2[1];
          bVar1 = false;
          iVar6 = 0;
          if (0 < iVar5) {
            do {
              if (*(int *)(*piVar8 + 0x20) == *(int *)(*local_158 + 0x20)) {
                bVar1 = true;
                goto LAB_00447c48;
              }
              iVar6 = iVar6 + 1;
              piVar8 = piVar8 + 0x4d;
            } while (iVar6 < iVar5);
            bVar1 = false;
          }
LAB_00447c48:
          if (!bVar1) {
            local_154 = local_154 + 1;
          }
          iVar5 = iVar5 + 1;
          local_158 = local_158 + 0x4d;
        } while (iVar5 < *piVar2);
      }
      if ((0 < local_154) &&
         (piVar8 = (int *)FUN_00448480(local_150,local_154), piVar8 != (int *)0x0)) {
        piVar10 = (int *)piVar2[1];
        iVar5 = 0;
        if (0 < local_154) {
          local_148 = local_154;
          local_158 = piVar8;
          do {
            if (iVar5 < *piVar2) {
              iVar6 = iVar5 * 0x134;
              local_144 = iVar5;
              do {
                piVar9 = (int *)(iVar6 + piVar2[1]);
                if (*(int *)(*piVar9 + 0x20) == *(int *)(*local_158 + 0x20)) {
                  if (piVar9 != piVar10) {
                    piVar11 = piVar9;
                    piVar12 = local_134;
                    for (iVar7 = 0x4d; iVar7 != 0; iVar7 = iVar7 + -1) {
                      *piVar12 = *piVar11;
                      piVar11 = piVar11 + 1;
                      piVar12 = piVar12 + 1;
                    }
                    piVar11 = piVar10;
                    for (iVar7 = 0x4d; iVar7 != 0; iVar7 = iVar7 + -1) {
                      *piVar9 = *piVar11;
                      piVar11 = piVar11 + 1;
                      piVar9 = piVar9 + 1;
                    }
                    piVar9 = local_134;
                    piVar11 = piVar10;
                    for (iVar7 = 0x4d; iVar7 != 0; iVar7 = iVar7 + -1) {
                      *piVar11 = *piVar9;
                      piVar9 = piVar9 + 1;
                      piVar11 = piVar11 + 1;
                    }
                  }
                  piVar10 = piVar10 + 0x4d;
                  iVar5 = iVar5 + 1;
                }
                local_144 = local_144 + 1;
                iVar6 = iVar6 + 0x134;
              } while (local_144 < *piVar2);
            }
            local_158 = local_158 + 1;
            local_148 = local_148 + -1;
          } while (local_148 != 0);
        }
        FUN_00448570(local_150,piVar8,local_154);
        FUN_00434380(piVar8);
      }
      local_13c = local_13c + 1;
      local_150 = local_150 + 0x2c;
      piVar2 = piVar2 + 0xb;
    } while (local_13c < *local_14c);
  }
  FUN_0043cd40(local_14c,1);
  return local_14c;
}
