#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00403810(int param_1)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int local_8;
  undefined1 local_4 [4];
  
  iVar4 = 0;
  puVar6 = &DAT_0052cbc0;
  if (0 < param_1) {
    do {
      FUN_00402950(puVar6,iVar4);
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 0xd6;
    } while (iVar4 < param_1);
  }
  if (0 < param_1) {
    local_8 = param_1;
    piVar3 = DAT_0067dca0;
    do {
      if (piVar3 == (int *)0x0) {
        piVar3 = DAT_0067dfe8;
      }
      FUN_0042e020(piVar3[0x50]);
      if (DAT_0067dc90 != 0) {
        FUN_00424680(piVar3[0x4a]);
      }
      if (*(int *)(piVar3[0x4a] + 0x6d0) == 0) {
        _DAT_0052c8ec = 0;
        if (((piVar3[0x51] & 0x20U) != 0) && ((piVar3[0x51] & 0x10U) == 0)) {
          if (DAT_0067e148 < DAT_004f7158) {
            FUN_00422ae0(0xffffffff,DAT_0045a5f0 * 0x663);
            FUN_00422f30(s_env_tp4_wav_004582d8,1);
          }
          DAT_0067e148 = DAT_004f7158 + 5000;
          *(undefined4 *)(piVar3[0x4a] + 0x5b8) = 0;
          *(undefined4 *)(piVar3[0x4a] + 0x5a4) = 0;
          *(undefined4 *)(piVar3[0x4a] + 0x590) = 0;
          *(undefined4 *)(piVar3[0x4a] + 0x57c) = 0;
          *(undefined4 *)(piVar3[0x4a] + 0x568) = 0;
          *(undefined4 *)(piVar3[0x4a] + 0x554) = 0;
          *(undefined4 *)(piVar3[0x4a] + 0x540) = 0;
          *(undefined4 *)(piVar3[0x4a] + 0x52c) = 0;
          *(undefined4 *)(piVar3[0x4a] + 0x518) = 0;
        }
      }
      else {
        _DAT_0052c8ec = 1;
      }
      if ((((piVar3[0x51] & 2U) == 0) || (DAT_0067ddc4 != 0)) || (DAT_0067dc84 != 0)) {
        if ((((piVar3[0x51] & 8U) == 0) || (DAT_0067ddc4 != 0)) || (DAT_0067dc84 != 0)) {
          piVar3[0x67] = piVar3[0x67] & 0xffffffcf;
          FUN_004029c0(piVar3,*piVar3);
          FUN_00421da0(piVar3[0x4a]);
          FUN_00428720(piVar3[0x4a]);
          FUN_00425c50(piVar3[0x4a]);
          FUN_00424c40(piVar3[0x4a]);
          piVar3[0x5c] = 0;
          if (*piVar3 == DAT_005505f0) {
            uVar8 = 0;
            goto LAB_00403dc4;
          }
        }
        else {
          FUN_00421da0(piVar3[0x4a]);
          if ((piVar3[0x67] & 0x20U) == 0) {
            if ((piVar3[0x67] & 0x10U) == 0) {
              if ((float)piVar3[0x5c] == 0.0) {
                piVar3[0x6d] = piVar3[0x53];
                iVar4 = *(int *)(piVar3[0x4a] + 0x40);
                piVar3[0x6c] = 0;
                piVar3[0x5c] = iVar4;
                if ((float)piVar3[0x5c] < 0.0) {
                  piVar3[0x67] = piVar3[0x67] | 0x20;
                }
                if ((piVar3[0x67] & 8U) != 0) {
                  piVar3[0x67] = piVar3[0x67] | 0x10;
                  goto LAB_00403cef;
                }
              }
              if (74.0 <= (float)piVar3[0x5c]) {
                if (*piVar3 == DAT_0052cbb0) {
                  iVar4 = piVar3[0x4a];
                  if (*(float *)(iVar4 + 0x690) <= 0.0) {
                    if (0.0 < *(float *)(iVar4 + 0x694)) {
                      fVar2 = (float)piVar3[0x5c] - *(float *)(piVar3[0x4a] + 0x694) * 0.88;
                      goto LAB_00403c8f;
                    }
                  }
                  else {
                    fVar2 = (*(float *)(iVar4 + 0x690) + *(float *)(iVar4 + 0x690)) * 0.88 +
                            (float)piVar3[0x5c];
LAB_00403c8f:
                    piVar3[0x5c] = (int)fVar2;
                  }
                  if (220.0 < (float)piVar3[0x5c]) {
                    piVar3[0x5c] = 0x435c0000;
                  }
                }
                else if ((float)piVar3[0x5c] < 202.0) {
                  fVar2 = (float)piVar3[0x5c] - -1.0;
                  goto LAB_00403cd3;
                }
              }
              else {
                fVar2 = (float)piVar3[0x5c] - -2.0;
LAB_00403cd3:
                piVar3[0x5c] = (int)fVar2;
              }
              if (*piVar3 == DAT_005505f0) {
                FUN_004241b0(1);
              }
            }
            else if (-70.0 < (float)piVar3[0x5c]) {
              piVar3[0x5c] = (int)((float)piVar3[0x5c] - 4.0);
            }
          }
          else if ((float)piVar3[0x5c] < 70.0) {
            piVar3[0x5c] = (int)((float)piVar3[0x5c] - -3.0);
          }
LAB_00403cef:
          FUN_00407280(piVar3,(float)piVar3[0x5c] * 0.88,0x41f00000);
          FUN_00424f00(piVar3[0x4a]);
          iVar4 = piVar3[0x4a];
          FUN_00430440(piVar3,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),
                       *(undefined4 *)(iVar4 + 0x10),local_4,iVar4 + 0x20,iVar4 + 0x28);
          FUN_00424c40(piVar3[0x4a]);
        }
      }
      else {
        FUN_00421da0(piVar3[0x4a]);
        piVar3[0x67] = piVar3[0x67] & 0xffffffcf;
        if ((float)piVar3[0x5c] == 0.0) {
          iVar4 = *(int *)(piVar3[0x4a] + 0x40);
          piVar3[0x6d] = piVar3[0x53];
          piVar3[0x5c] = iVar4;
          piVar3[0x6c] = 0;
        }
        if ((float)piVar3[0x5c] < 74.0) {
LAB_00403ab3:
          piVar3[0x5c] = (int)((float)piVar3[0x5c] - -1.0);
        }
        else if (*piVar3 == DAT_0052cbb0) {
          iVar4 = piVar3[0x4a];
          if (*(float *)(iVar4 + 0x690) <= 0.0) {
            if (0.0 < *(float *)(iVar4 + 0x694)) {
              fVar2 = (float)piVar3[0x5c] - *(float *)(piVar3[0x4a] + 0x694) * 0.5 * 0.88;
              goto LAB_00403a7b;
            }
          }
          else {
            fVar2 = *(float *)(iVar4 + 0x690) * 0.88 + (float)piVar3[0x5c];
LAB_00403a7b:
            piVar3[0x5c] = (int)fVar2;
          }
          if (193.0 < (float)piVar3[0x5c]) {
            piVar3[0x5c] = 0x43410000;
          }
        }
        else if ((float)piVar3[0x5c] < 176.0) goto LAB_00403ab3;
        FUN_00407280(piVar3,piVar3[0x5c],0xc1800000);
        FUN_00425c50(piVar3[0x4a]);
        FUN_00424c40(piVar3[0x4a]);
        if (*piVar3 == DAT_005505f0) {
          uVar8 = 1;
LAB_00403dc4:
          FUN_004241b0(uVar8);
        }
      }
      piVar3 = (int *)piVar3[0x82];
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    if (0 < param_1) {
      piVar3 = &DAT_0052cce8;
      iVar4 = 1;
      do {
        iVar5 = *piVar3;
        if ((*(int *)(iVar5 + 0x6d0) == 0) && (DAT_004f7158 < DAT_0067e148)) {
          if (DAT_0067d340 != 0) {
LAB_00403e4f:
            FUN_00429550(iVar5);
          }
        }
        else {
          if (iVar4 < param_1) {
            iVar5 = param_1 - iVar4;
            piVar7 = piVar3;
            do {
              piVar7 = piVar7 + 0xd6;
              FUN_00428cd0(*piVar3,*piVar7);
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
          }
          if (DAT_0067d340 != 0) {
            iVar5 = *piVar3;
            goto LAB_00403e4f;
          }
        }
        piVar3 = piVar3 + 0xd6;
        bVar1 = iVar4 < param_1;
        iVar4 = iVar4 + 1;
      } while (bVar1);
    }
  }
  FUN_004034d0(param_1);
  puVar6 = &DAT_0052cbc0;
  if (0 < param_1) {
    do {
      FUN_0040cb20(puVar6);
      puVar6 = puVar6 + 0xd6;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}
