#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004383d0(void)

{
  int iVar1;
  undefined4 *unaff_EBP;
  undefined *puVar2;
  int **ppiVar3;
  undefined4 *puVar4;
  int *unaff_EDI;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int *piVar9;
  int *piStack_304;
  int local_300;
  undefined4 *local_2fc;
  int aiStack_2f8 [92];
  undefined4 auStack_188 [98];
  
  local_300 = 0;
  if (0 < DAT_004f7154) {
    puVar2 = &DAT_004e8774;
    do {
      iVar1 = DirectDrawCreate(puVar2 + -0x10,&local_2fc,0);
      if (iVar1 < 0) {
        FUN_00434580(s_Device___s_has_a_problem_004643b8,puVar2);
      }
      else {
        iVar1 = (**(code **)*local_2fc)(local_2fc,&DAT_00456810,&piStack_304);
        (**(code **)(*unaff_EDI + 8))(unaff_EDI);
        if (iVar1 < 0) {
          FUN_00434580(s_Device___s_needs_new_drivers_00464398,puVar2);
        }
        else {
          piVar5 = aiStack_2f8;
          for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
            *piVar5 = 0;
            piVar5 = piVar5 + 1;
          }
          puVar6 = auStack_188 + 3;
          for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          aiStack_2f8[0] = 0x17c;
          auStack_188[3] = 0x17c;
          puVar6 = auStack_188 + 3;
          piVar5 = aiStack_2f8;
          (**(code **)(*piStack_304 + 0x2c))(piStack_304,piVar5,puVar6);
          ppiVar3 = &piStack_304;
          puVar4 = (undefined4 *)(puVar2 + 0x100);
          for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar4 = *ppiVar3;
            ppiVar3 = ppiVar3 + 1;
            puVar4 = puVar4 + 1;
          }
          puVar4 = auStack_188;
          puVar7 = (undefined4 *)(puVar2 + 0x27c);
          for (iVar1 = 0x5f; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar7 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar7 = puVar7 + 1;
          }
          piVar9 = (int *)&DAT_004568c0;
          iVar1 = (**(code **)*unaff_EBP)(unaff_EBP,&DAT_004568c0,&DAT_00518398);
          if (iVar1 < 0) {
            pcVar8 = s_Device___s_needs_new_3D_drivers_00464378;
LAB_00438524:
            FUN_00434580(pcVar8,puVar2);
          }
          else {
            (**(code **)(*DAT_00518398 + 0xc))(DAT_00518398,FUN_004386f0,puVar6);
            if (DAT_00518398 != (int *)0x0) {
              (**(code **)(*DAT_00518398 + 8))(DAT_00518398);
              DAT_00518398 = (int *)0x0;
            }
            iVar1 = (**(code **)(*piVar9 + 0x20))(piVar9,0,0,puVar6,FUN_00438810);
            if (iVar1 < 0) {
              pcVar8 = s_Device___s_needs_new_display_dri_00464350;
              goto LAB_00438524;
            }
          }
          (**(code **)(*piVar5 + 8))(piVar5);
          piStack_304 = (int *)0x0;
        }
      }
      local_300 = local_300 + 1;
      puVar2 = puVar2 + 0x40c;
    } while (local_300 < DAT_004f7154);
  }
  FUN_0044b430(&DAT_004ed0d0 + DAT_004f7154 * 0xa00,(&DAT_004ec850)[DAT_004f7154],0x14,&LAB_00435a20
              );
  return;
}
