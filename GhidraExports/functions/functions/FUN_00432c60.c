#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00432c60(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 *puVar12;
  int local_710;
  int local_70c;
  int local_708;
  undefined4 uStack_704;
  undefined1 local_700 [768];
  byte abStack_400 [256];
  undefined1 auStack_300 [768];
  
  iVar1 = FUN_004455a0(param_2);
  if (iVar1 == 0) {
    return 1;
  }
  iVar2 = FUN_004457e0(iVar1);
  local_70c = FUN_004453a0(iVar1);
  if ((local_70c == 0x51) || (local_70c == 0x71)) {
    uVar3 = FUN_004453b0(iVar1);
    *param_1 = uVar3;
    uVar3 = FUN_004453b0(iVar1);
    local_70c = local_70c + -1;
    param_1[1] = uVar3;
    iVar2 = iVar2 + -4;
  }
  else {
    param_1[1] = 0;
    *param_1 = 0;
  }
  uVar3 = FUN_004453b0(iVar1);
  uVar4 = FUN_004453b0(iVar1);
  iVar11 = iVar2 + -5;
  iVar5 = FUN_00445800(iVar1);
  if (iVar5 == 0x58) {
    iVar11 = iVar2 + -0x305;
  }
  local_710 = FUN_00431f40(param_1,uVar3,uVar4,param_1[6]);
  if (local_710 != 0) goto LAB_0043339d;
  if (local_70c == 0x50) {
    iVar2 = FUN_004342b0(iVar11,s_C__RS_RSGfx_gfxblit_c_00461e88,DAT_00461d08 + 0x29);
    if (iVar2 == 0) {
      local_710 = 2;
      goto LAB_00433247;
    }
    iVar5 = FUN_00445430(iVar1,iVar2,iVar11);
    if (iVar5 != iVar11) {
      local_710 = 3;
      FUN_00434380(iVar2);
      goto LAB_00433247;
    }
    if ((param_1[9] == param_1[2]) && ((DAT_004e8708 == 8 || (DAT_00680d9c != 0)))) {
      iVar5 = FUN_00431e70(param_1);
      if (iVar5 == 0) {
        FUN_00434380(iVar2);
        local_710 = 5;
        goto LAB_00433247;
      }
      iVar5 = FUN_0044a4f0(iVar2,iVar11,iVar5);
      if (iVar5 < 0) {
        local_710 = 4;
        FUN_00434380(iVar2);
        if (param_1[10] != 0) {
          (**(code **)(*(int *)param_1[7] + 0x80))((int *)param_1[7],0);
        }
        param_1[10] = 0;
        goto LAB_00433247;
      }
      FUN_00434380(iVar2);
      local_710 = 1;
      if (param_1[10] != 0) {
        local_710 = (**(code **)(*(int *)param_1[7] + 0x80))((int *)param_1[7],0);
      }
      param_1[10] = 0;
      goto joined_r0x00433074;
    }
    puVar6 = (undefined1 *)
             FUN_004342b0(param_1[3] * param_1[2],s_C__RS_RSGfx_gfxblit_c_00461e88,
                          DAT_00461d08 + 0x36);
    if (puVar6 == (undefined1 *)0x0) {
      FUN_00434380(iVar2);
      local_710 = 2;
      goto LAB_00433247;
    }
    iVar5 = FUN_0044a4f0(iVar2,iVar11,puVar6);
    if (iVar5 < 0) {
      if (param_1[10] != 0) {
        (**(code **)(*(int *)param_1[7] + 0x80))((int *)param_1[7],0);
      }
      param_1[10] = 0;
      FUN_00434380(puVar6);
      FUN_00434380(iVar2);
      local_710 = 4;
      goto LAB_00433247;
    }
    FUN_00434380(iVar2);
    if ((DAT_004e8708 != 8) && (DAT_00680d9c == 0)) {
      iVar2 = FUN_00445800(iVar1);
      if ((iVar2 != 0x58) || (iVar2 = FUN_00445430(iVar1,local_700,0x300), iVar2 != 0x300)) {
        FUN_00432280(0,local_700);
      }
      FUN_00445390(iVar1);
      iVar1 = FUN_004327a0(param_1,puVar6,local_700);
      FUN_00434380(puVar6);
      return iVar1;
    }
    puVar7 = (undefined1 *)FUN_00431e70(param_1);
    if (puVar7 != (undefined1 *)0x0) {
      if ((DAT_004e8708 == 8) || (DAT_00680d9c != 0)) {
        iVar2 = param_1[2];
      }
      else {
        iVar2 = param_1[2] << 1;
      }
      local_708 = 0;
      puVar12 = puVar6;
      if (0 < (int)param_1[3]) {
        do {
          puVar8 = puVar7 + param_1[9];
          iVar5 = iVar2;
          if (0 < iVar2) {
            do {
              *puVar7 = *puVar12;
              puVar7 = puVar7 + 1;
              puVar12 = puVar12 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          local_708 = local_708 + 1;
          puVar7 = puVar8;
        } while (local_708 < (int)param_1[3]);
      }
      if (param_1[10] != 0) {
        (**(code **)(*(int *)param_1[7] + 0x80))((int *)param_1[7],0);
      }
      param_1[10] = 0;
    }
LAB_004331f0:
    FUN_00434380(puVar6);
LAB_004331f8:
    iVar2 = FUN_00445800(iVar1);
    if ((iVar2 != 0x58) || ((DAT_004e8708 != 8 && (DAT_00680d9c == 0)))) {
LAB_0043339d:
      FUN_00445390(iVar1);
      return local_710;
    }
    iVar2 = FUN_00445430(iVar1,local_700,0x300);
    if (iVar2 == 0x300) {
      local_710 = FUN_00432160(param_1,local_700,0x100);
      param_1[6] = param_1[6] | 1;
      uStack_704 = 0;
      local_708 = 0;
      param_1[0xb] = 0;
      iVar2 = (**(code **)(*(int *)param_1[7] + 0x74))((int *)param_1[7],8,&local_708);
      if (iVar2 != 0) {
        uVar3 = FUN_00434840(iVar2);
        FUN_004346e0(s_Set_Color_Key___s_00461dd0,uVar3);
      }
      if ((DAT_004618f0 != 0) && (DAT_00518374 == 0)) {
        FUN_00432280(param_1,auStack_300);
        iVar2 = FUN_00432900(auStack_300,abStack_400);
        if ((iVar2 == 0) && (pbVar9 = (byte *)FUN_00431e70(param_1), pbVar9 != (byte *)0x0)) {
          iVar2 = 0;
          if (0 < (int)param_1[3]) {
            do {
              pbVar10 = pbVar9 + param_1[9];
              iVar5 = 0;
              if (0 < (int)param_1[2]) {
                do {
                  if (*pbVar9 != 0) {
                    *pbVar9 = abStack_400[*pbVar9];
                  }
                  iVar5 = iVar5 + 1;
                  pbVar9 = pbVar9 + 1;
                } while (iVar5 < (int)param_1[2]);
              }
              iVar2 = iVar2 + 1;
              pbVar9 = pbVar10;
            } while (iVar2 < (int)param_1[3]);
          }
          if (param_1[10] != 0) {
            (**(code **)(*(int *)param_1[7] + 0x80))((int *)param_1[7],0);
          }
          param_1[10] = 0;
          FUN_00432160(param_1,auStack_300,0x100);
        }
      }
      goto LAB_0043339d;
    }
  }
  else {
    if ((param_1[9] != param_1[2]) || ((DAT_004e8708 != 8 && (DAT_00680d9c == 0)))) {
      puVar6 = (undefined1 *)
               FUN_004342b0(param_1[3] * param_1[2],s_C__RS_RSGfx_gfxblit_c_00461e88,
                            DAT_00461d08 + 0x77);
      if (puVar6 == (undefined1 *)0x0) {
        local_710 = 2;
        goto LAB_00433247;
      }
      iVar2 = FUN_00445430(iVar1,puVar6,iVar11);
      if (iVar2 != iVar11) {
        local_710 = 3;
        if (param_1[10] != 0) {
          (**(code **)(*(int *)param_1[7] + 0x80))((int *)param_1[7],0);
        }
        param_1[10] = 0;
        FUN_00434380(puVar6);
        goto LAB_00433247;
      }
      if ((DAT_004e8708 != 8) && (DAT_00680d9c == 0)) {
        iVar2 = FUN_00445800(iVar1);
        if ((iVar2 != 0x58) || (iVar2 = FUN_00445430(iVar1,local_700,0x300), iVar2 != 0x300)) {
          FUN_00432280(0,local_700);
        }
        FUN_00445390(iVar1);
        iVar1 = FUN_004327a0(param_1,puVar6,local_700);
        FUN_00434380(puVar6);
        return iVar1;
      }
      puVar7 = (undefined1 *)FUN_00431e70(param_1);
      if (puVar7 != (undefined1 *)0x0) {
        if ((DAT_004e8708 == 8) || (DAT_00680d9c != 0)) {
          iVar2 = param_1[2];
        }
        else {
          iVar2 = param_1[2] << 1;
        }
        local_708 = 0;
        puVar12 = puVar6;
        if (0 < (int)param_1[3]) {
          do {
            puVar8 = puVar7 + param_1[9];
            iVar5 = iVar2;
            if (0 < iVar2) {
              do {
                *puVar7 = *puVar12;
                puVar7 = puVar7 + 1;
                puVar12 = puVar12 + 1;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            local_708 = local_708 + 1;
            puVar7 = puVar8;
          } while (local_708 < (int)param_1[3]);
        }
        if (param_1[10] != 0) {
          (**(code **)(*(int *)param_1[7] + 0x80))((int *)param_1[7],0);
        }
        param_1[10] = 0;
      }
      goto LAB_004331f0;
    }
    iVar2 = FUN_00431e70(param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_00445430(iVar1,iVar2,iVar11);
      if (iVar2 != iVar11) {
        local_710 = 3;
        if (param_1[10] != 0) {
          (**(code **)(*(int *)param_1[7] + 0x80))((int *)param_1[7],0);
        }
        param_1[10] = 0;
        goto LAB_00433247;
      }
      local_710 = 1;
      if (param_1[10] != 0) {
        local_710 = (**(code **)(*(int *)param_1[7] + 0x80))((int *)param_1[7],0);
      }
      param_1[10] = 0;
joined_r0x00433074:
      if (local_710 != 0) goto LAB_00433247;
      goto LAB_004331f8;
    }
  }
  local_710 = 3;
LAB_00433247:
  FUN_004320b0(param_1);
  FUN_00445390(iVar1);
  FUN_004346e0(s_Load_Bitmap_Error__Error_code__d_00461ee4,local_710);
  return local_710;
}
