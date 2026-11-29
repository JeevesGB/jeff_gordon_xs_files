#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0040ecc0(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char local_a00 [512];
  char local_800 [512];
  undefined1 local_600 [512];
  char local_400 [512];
  undefined1 local_200 [512];
  
  bVar2 = false;
  if (DAT_00552fa0 == 0) {
    DAT_00552fa0 = FUN_00445880(0x80);
    if (DAT_00552fa0 == 0) {
      return 1;
    }
  }
  uVar3 = FUN_0040eb60(param_1,&DAT_00459774);
  iVar4 = FUN_0044afd0(param_1,&DAT_004587fc);
  if (iVar4 == 0) {
    iVar4 = FUN_004455a0(uVar3);
    if (iVar4 == 0) {
      return 2;
    }
    bVar2 = true;
    FUN_004453a0(iVar4);
  }
  local_400[0] = '\0';
  local_800[0] = '\0';
  iVar5 = FUN_0044ba10(local_200,0x200,iVar4);
  do {
    if (iVar5 == 0) {
      if (bVar2) {
        FUN_00445390();
        return 0;
      }
      FUN_0044aee0(iVar4);
      return 0;
    }
    pcVar6 = (char *)FUN_0040eb60(local_200,&DAT_00459770);
    cVar1 = *pcVar6;
    if (cVar1 == '[') {
      uVar3 = FUN_0040eb60(pcVar6,&DAT_0045976c);
      uVar3 = FUN_0040eba0(uVar3,&DAT_00459764,local_a00);
      pcVar6 = (char *)FUN_0040eb60(uVar3,&DAT_00459770);
      if (*pcVar6 == ']') {
        uVar7 = 0xffffffff;
        pcVar6 = local_a00;
        do {
          pcVar10 = pcVar6;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar10 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar10;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar6 = pcVar10 + -uVar7;
        pcVar10 = local_400;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar10 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar10 = pcVar10 + 1;
        }
      }
    }
    else if (((('@' < cVar1) && (cVar1 < '[')) || (('`' < cVar1 && (cVar1 < '{')))) &&
            (local_400[0] != '\0')) {
      uVar3 = FUN_0040eba0(pcVar6,s___0045975c,local_a00);
      pcVar6 = (char *)FUN_0040eb60(uVar3,&DAT_00459770);
      if ((local_a00[0] != '\0') && (*pcVar6 == '=')) {
        uVar7 = 0xffffffff;
        pcVar10 = local_a00;
        do {
          pcVar9 = pcVar10;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar9 = pcVar10 + 1;
          cVar1 = *pcVar10;
          pcVar10 = pcVar9;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar10 = pcVar9 + -uVar7;
        pcVar9 = local_800;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar9 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar9 = pcVar9 + 1;
        }
        if (local_800[0] != '\0') {
          pcVar6 = (char *)FUN_0040eb60(pcVar6,&DAT_00459758);
          FUN_0040ebf0(param_1,local_400,local_800,local_600);
          if (*pcVar6 == '\"') {
            pcVar10 = &DAT_00459754;
          }
          else {
            pcVar10 = s____0045974c;
          }
          FUN_0040eba0(pcVar6,pcVar10,local_a00);
          iVar5 = FUN_00445b70(DAT_00552fa0,local_600);
          if (iVar5 != 0) {
            FUN_00445bf0(DAT_00552fa0,local_600);
            FUN_004344f0(iVar5);
          }
          uVar3 = FUN_00434490(local_a00,s_C__RS_JGRPc_inifile_c_00459734,0x7c);
          FUN_00445a20(DAT_00552fa0,local_600,uVar3);
        }
      }
    }
    iVar5 = FUN_0044ba10(local_200,0x200,iVar4);
  } while( true );
}
