#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043cd40(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_4;
  
  local_4 = 0;
  if (param_1[5] < 2) {
    if (0 < *param_1) {
      piVar4 = (int *)(param_1[1] + 0x14);
      do {
        if (param_2 < 2) {
          iVar2 = piVar4[1];
          iVar3 = 0;
          if (0 < *piVar4) {
            do {
              *(int *)(iVar2 + 8) = iVar2;
              iVar3 = iVar3 + 1;
              iVar2 = iVar2 + 0x134;
            } while (iVar3 < *piVar4);
          }
          iVar2 = piVar4[5];
          iVar3 = 0;
          if (0 < piVar4[4]) {
            do {
              *(int *)(iVar2 + 8) = iVar2;
              iVar3 = iVar3 + 1;
              iVar2 = iVar2 + 0x28;
            } while (iVar3 < piVar4[4]);
          }
        }
        else {
          iVar2 = 0;
          if (0 < *piVar4) {
            puVar5 = (undefined4 *)(piVar4[1] + 4);
            do {
              puVar1 = (undefined4 *)
                       FUN_004342b0(param_2 * 4,s_C__RS_RSGfx_gfxprim_c_004652b0,DAT_0046527c + 0x2e
                                   );
              puVar5[1] = puVar1;
              *puVar1 = *puVar5;
              iVar2 = iVar2 + 1;
              puVar5 = puVar5 + 0x4d;
            } while (iVar2 < *piVar4);
          }
          iVar2 = 0;
          if (0 < piVar4[4]) {
            puVar5 = (undefined4 *)(piVar4[5] + 4);
            do {
              puVar1 = (undefined4 *)
                       FUN_004342b0(param_2 * 4,s_C__RS_RSGfx_gfxprim_c_004652b0,DAT_0046527c + 0x33
                                   );
              puVar5[1] = puVar1;
              *puVar1 = *puVar5;
              iVar2 = iVar2 + 1;
              puVar5 = puVar5 + 10;
            } while (iVar2 < piVar4[4]);
          }
        }
        local_4 = local_4 + 1;
        piVar4 = piVar4 + 0xb;
      } while (local_4 < *param_1);
    }
  }
  else if (0 < *param_1) {
    piVar4 = (int *)(param_1[1] + 0x14);
    do {
      if (param_2 < 2) {
        iVar2 = piVar4[1];
        iVar3 = 0;
        if (0 < *piVar4) {
          do {
            FUN_00434380(*(undefined4 *)(iVar2 + 8));
            *(int *)(iVar2 + 8) = iVar2;
            iVar3 = iVar3 + 1;
            iVar2 = iVar2 + 0x134;
          } while (iVar3 < *piVar4);
        }
        iVar2 = piVar4[5];
        iVar3 = 0;
        if (0 < piVar4[4]) {
          do {
            FUN_00434380(*(undefined4 *)(iVar2 + 8));
            *(int *)(iVar2 + 8) = iVar2;
            iVar3 = iVar3 + 1;
            iVar2 = iVar2 + 0x28;
          } while (iVar3 < piVar4[4]);
        }
      }
      else {
        iVar2 = 0;
        if (0 < *piVar4) {
          puVar5 = (undefined4 *)(piVar4[1] + 8);
          do {
            puVar1 = (undefined4 *)
                     FUN_004343d0(*puVar5,param_2 * 4,s_C__RS_RSGfx_gfxprim_c_004652b0,
                                  DAT_0046527c + 0xe);
            *puVar5 = puVar1;
            *puVar1 = puVar5[-1];
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 0x4d;
          } while (iVar2 < *piVar4);
        }
        iVar2 = 0;
        if (0 < piVar4[4]) {
          puVar5 = (undefined4 *)(piVar4[5] + 8);
          do {
            puVar1 = (undefined4 *)
                     FUN_004343d0(*puVar5,param_2 * 4,s_C__RS_RSGfx_gfxprim_c_004652b0,
                                  DAT_0046527c + 0x13);
            *puVar5 = puVar1;
            *puVar1 = puVar5[-1];
            iVar2 = iVar2 + 1;
            puVar5 = puVar5 + 10;
          } while (iVar2 < piVar4[4]);
        }
      }
      local_4 = local_4 + 1;
      piVar4 = piVar4 + 0xb;
    } while (local_4 < *param_1);
  }
  if (param_2 < param_1[4]) {
    param_1[4] = 0;
  }
  param_1[5] = param_2;
  return 0;
}
