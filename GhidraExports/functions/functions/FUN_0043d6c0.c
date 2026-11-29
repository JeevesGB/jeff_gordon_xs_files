#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0043d6c0(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  float fStack_dc;
  float fStack_d8;
  uint auStack_d4 [2];
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined1 auStack_8c [64];
  undefined1 auStack_4c [12];
  undefined1 local_40 [56];
  int iStack_8;
  
  (**(code **)(*DAT_0051839c + 0x68))(DAT_0051839c,1,local_40);
  FUN_0043bae0(&fStack_cc,&DAT_004f7160,auStack_4c);
  fVar8 = *(float *)(iStack_8 + 0xc4);
  fVar1 = *(float *)(iStack_8 + 0xc0);
  fVar9 = *(float *)(iStack_8 + 0xbc);
  fStack_d8 = fStack_cc * fVar9 + fStack_ac * fVar8 + fStack_bc * fVar1 + fStack_9c;
  fVar7 = fStack_c8 * fVar9 + fStack_a8 * fVar8 + fStack_b8 * fVar1 + fStack_98;
  fStack_94 = fStack_c4 * fVar9 + fStack_a4 * fVar8 + fStack_b4 * fVar1 + fStack_94;
  *(float *)(iStack_8 + 200) = fStack_94 * fStack_94 + fVar7 * fVar7 + fStack_d8 * fStack_d8;
  if (DAT_00461f6c < fStack_94 - *(float *)(iStack_8 + 0xb4)) {
LAB_0043dfc7:
    DAT_00680cb0 = DAT_00680cb0 + 1;
    DAT_006801a0 = DAT_006801a0 + *(int *)(*(int *)(iStack_8 + 4) + 0x14);
    return 0;
  }
  if (0.0 <= fStack_94 + *(float *)(iStack_8 + 0xb4)) {
    fVar8 = fStack_d8;
    if (fStack_d8 < 0.0) {
      fVar8 = -fStack_d8;
    }
    if (_DAT_00461f70 * DAT_00461f6c < fVar8 - *(float *)(iStack_8 + 0xb4)) {
      DAT_00680cb0 = DAT_00680cb0 + 1;
      DAT_006801a0 = DAT_006801a0 + *(int *)(*(int *)(iStack_8 + 4) + 0x14);
      return 0;
    }
    fVar8 = *(float *)(iStack_8 + 0xb4);
    fVar1 = fVar8 + fStack_94;
    FUN_0043d630(&fStack_dc,auStack_d4,&stack0xffffff14,fVar8 + fStack_d8,fVar7,fVar1,&DAT_004ecae0)
    ;
    fVar9 = fVar1;
    if (fVar1 == 0.0) {
      fVar9 = -1e-08;
    }
    auStack_d4[0] = DAT_004f70dc;
    auStack_d4[1] = 0;
    if (0.0 <= (fStack_dc / fVar9) * (float)DAT_004f70dc * 0.5 + (float)DAT_004f70dc * 0.5) {
      FUN_0043d630(&fStack_dc,auStack_d4,&stack0xffffff14,fStack_d8 - fVar8,fVar7,fVar1,
                   &DAT_004ecae0);
      fVar4 = fStack_d8;
      if (fVar9 == 0.0) {
        fVar9 = -1e-08;
      }
      auStack_d4[1] = 0;
      auStack_d4[0] = DAT_004f70dc;
      if ((fStack_dc / fVar9) * (float)DAT_004f70dc * 0.5 + (float)DAT_004f70dc * 0.5 <
          (float)_DAT_004e8734) {
        FUN_0043d630(auStack_d4,&fStack_dc,&stack0xffffff14,fStack_d8,fVar7 - fVar8,fVar1,
                     &DAT_004ecae0);
        if (fVar9 == 0.0) {
          fVar9 = -1e-08;
        }
        auStack_d4[1] = 0;
        auStack_d4[0] = DAT_004f70e0;
        if (0.0 <= -((fStack_dc / fVar9) * (float)DAT_004f70e0 * 0.5) + (float)DAT_004f70e0 * 0.5) {
          FUN_0043d630(auStack_d4,&fStack_dc,&stack0xffffff0c,fVar4,fVar8 + fVar7,fVar1,
                       &DAT_004ecae0);
          if (fVar7 == 0.0) {
            fVar7 = -1e-08;
          }
          auStack_d4[1] = 0;
          auStack_d4[0] = DAT_004f70e0;
          if (-((fStack_dc / fVar7) * (float)DAT_004f70e0 * 0.5) + (float)DAT_004f70e0 * 0.5 <
              (float)_DAT_004e8738) {
            uStack_e8 = 0;
            uStack_e4 = 0;
            uStack_e0 = 0;
            FUN_0043bae0(auStack_8c,&DAT_004ecae0,&fStack_cc);
            uVar2 = *(undefined4 *)(iStack_8 + 0xa4);
            fVar1 = *(float *)(iStack_8 + 0xa0);
            uVar3 = *(undefined4 *)(iStack_8 + 0x9c);
            fStack_dc = fVar1;
            fStack_d8 = (float)uVar3;
            fVar6 = (float10)FUN_0043c390(uVar3,fVar1,uVar2,auStack_8c,&stack0xffffff0c,
                                          &stack0xffffff10);
            if (fVar6 <= (float10)0.0) {
              fVar7 = fVar7 * -1.0;
              fVar8 = fVar8 * -1.0;
              uStack_e0 = uStack_e0 | 1;
            }
            else {
              uStack_e0 = uStack_e0 | 2;
            }
            if (0.0 <= fVar7) {
              if (fVar7 < (float)_DAT_004e8734) {
                uStack_e8 = uStack_e8 | 4;
              }
              else {
                uStack_e8 = uStack_e8 | 2;
              }
            }
            else {
              uStack_e8 = uStack_e8 | 1;
            }
            if (0.0 <= fVar8) {
              if (fVar8 < (float)_DAT_004e8738) {
                uStack_e4 = uStack_e4 | 4;
              }
              else {
                uStack_e4 = uStack_e4 | 2;
              }
            }
            else {
              uStack_e4 = uStack_e4 | 1;
            }
            if (((1 < (int)uStack_e0) && (2 < (int)uStack_e8)) && (2 < (int)uStack_e4)) {
              return 1;
            }
            fVar9 = *(float *)(iStack_8 + 0xb0);
            fStack_dc = fVar9;
            fVar6 = (float10)FUN_0043c390(uVar3,fVar1,fVar9,auStack_8c,&stack0xffffff0c,
                                          &stack0xffffff10);
            if (fVar6 <= (float10)0.0) {
              fVar7 = fVar7 * -1.0;
              fVar8 = fVar8 * -1.0;
              uStack_e0 = uStack_e0 | 1;
            }
            else {
              uStack_e0 = uStack_e0 | 2;
            }
            if (0.0 <= fVar7) {
              if (fVar7 < (float)_DAT_004e8734) {
                uStack_e8 = uStack_e8 | 4;
              }
              else {
                uStack_e8 = uStack_e8 | 2;
              }
            }
            else {
              uStack_e8 = uStack_e8 | 1;
            }
            if (0.0 <= fVar8) {
              if (fVar8 < (float)_DAT_004e8738) {
                uStack_e4 = uStack_e4 | 4;
              }
              else {
                uStack_e4 = uStack_e4 | 2;
              }
            }
            else {
              uStack_e4 = uStack_e4 | 1;
            }
            if (((1 < (int)uStack_e0) && (2 < (int)uStack_e8)) && (2 < (int)uStack_e4)) {
              return 1;
            }
            fVar4 = *(float *)(iStack_8 + 0xa8);
            fStack_dc = fVar4;
            fVar6 = (float10)FUN_0043c390(fVar4,fVar1,uVar2,auStack_8c,&stack0xffffff0c,
                                          &stack0xffffff10);
            if (fVar6 <= (float10)0.0) {
              fVar7 = fVar7 * -1.0;
              fVar8 = fVar8 * -1.0;
              uStack_e0 = uStack_e0 | 1;
            }
            else {
              uStack_e0 = uStack_e0 | 2;
            }
            if (0.0 <= fVar7) {
              if (fVar7 < (float)_DAT_004e8734) {
                uStack_e8 = uStack_e8 | 4;
              }
              else {
                uStack_e8 = uStack_e8 | 2;
              }
            }
            else {
              uStack_e8 = uStack_e8 | 1;
            }
            if (0.0 <= fVar8) {
              if (fVar8 < (float)_DAT_004e8738) {
                uStack_e4 = uStack_e4 | 4;
              }
              else {
                uStack_e4 = uStack_e4 | 2;
              }
            }
            else {
              uStack_e4 = uStack_e4 | 1;
            }
            if (((1 < (int)uStack_e0) && (2 < (int)uStack_e8)) && (2 < (int)uStack_e4)) {
              return 1;
            }
            fVar6 = (float10)FUN_0043c390(fVar4,fVar1,fVar9,auStack_8c,&stack0xffffff0c,
                                          &stack0xffffff10);
            if (fVar6 <= (float10)0.0) {
              fVar7 = fVar7 * -1.0;
              fVar8 = fVar8 * -1.0;
              uStack_e0 = uStack_e0 | 1;
            }
            else {
              uStack_e0 = uStack_e0 | 2;
            }
            if (0.0 <= fVar7) {
              if (fVar7 < (float)_DAT_004e8734) {
                uStack_e8 = uStack_e8 | 4;
              }
              else {
                uStack_e8 = uStack_e8 | 2;
              }
            }
            else {
              uStack_e8 = uStack_e8 | 1;
            }
            if (0.0 <= fVar8) {
              if (fVar8 < (float)_DAT_004e8738) {
                uStack_e4 = uStack_e4 | 4;
              }
              else {
                uStack_e4 = uStack_e4 | 2;
              }
            }
            else {
              uStack_e4 = uStack_e4 | 1;
            }
            if (((1 < (int)uStack_e0) && (2 < (int)uStack_e8)) && (2 < (int)uStack_e4)) {
              return 1;
            }
            fVar8 = *(float *)(iStack_8 + 0xac);
            fStack_dc = fVar8;
            iVar5 = FUN_0043e000(fStack_d8,fVar8,uVar2,auStack_8c,&uStack_e8);
            if (iVar5 != 0) {
              return 1;
            }
            iVar5 = FUN_0043e000(fStack_d8,fVar8,fVar9,auStack_8c,&uStack_e8);
            if (iVar5 != 0) {
              return 1;
            }
            iVar5 = FUN_0043e000(fVar4,fVar8,uVar2,auStack_8c,&uStack_e8);
            if (iVar5 != 0) {
              return 1;
            }
            iVar5 = FUN_0043e000(fVar4,fVar8,fVar9,auStack_8c,&uStack_e8);
            if (iVar5 != 0) {
              return 1;
            }
            goto LAB_0043dfc7;
          }
        }
      }
    }
  }
  DAT_00680cb0 = DAT_00680cb0 + 1;
  DAT_006801a0 = DAT_006801a0 + *(int *)(*(int *)(iStack_8 + 4) + 0x14);
  return 0;
}
