#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00418670(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  int iVar12;
  int *piVar13;
  undefined **ppuVar14;
  
  FUN_0041b740(param_1);
  iVar8 = (-(uint)(DAT_004e85bc != 0) & 0xffffffa8) + 0xaf + *(int *)(param_1 + 0x18);
  if (DAT_004e85bc == 0) {
    ppuVar14 = &PTR_DAT_00459030;
    puVar11 = &DAT_00551d60;
    puVar3 = &DAT_00552880;
  }
  else {
    ppuVar14 = &PTR_DAT_004594a0;
    puVar11 = &DAT_00552d00;
    puVar3 = &DAT_00552d60;
  }
  FUN_004338c0(puVar3,(-(uint)(DAT_004e85bc != 0) & 0xfffffff1) + 0x1e + *(int *)(param_1 + 0x14),
               iVar8);
  FUN_004338c0(puVar11,(-(uint)(DAT_004e85bc != 0) & 0xffffff26) + 0x1bd + *(int *)(param_1 + 0x14),
               iVar8);
  iVar8 = (-(uint)(DAT_004e85bc != 0) & 0xffffffe4) + 0x37;
  FUN_00433b50(s_Record_Lap__0045f878,
               (-(uint)(DAT_004e85bc != 0) & 0xfffffff2) + 0x16 + *(int *)(param_1 + 0x14),
               iVar8 + *(int *)(param_1 + 0x18),ppuVar14);
  FUN_004185b0(*(undefined4 *)(&DAT_00551c0c + DAT_0067e13c * 0x14),
               (-(uint)(DAT_004e85bc != 0) & 0xffffffc2) + 0x7d + *(int *)(param_1 + 0x14),
               iVar8 + *(int *)(param_1 + 0x18));
  FUN_00433b50(s_Record_Time__0045f868,
               (-(uint)(DAT_004e85bc != 0) & 0xffffff65) + 0x127 + *(int *)(param_1 + 0x14),
               iVar8 + *(int *)(param_1 + 0x18),ppuVar14);
  FUN_004185b0(*(undefined4 *)(&DAT_00551c10 + DAT_0067e13c * 0x14),
               (-(uint)(DAT_004e85bc != 0) & 0xffffff38) + 400 + *(int *)(param_1 + 0x14),
               iVar8 + *(int *)(param_1 + 0x18));
  iVar8 = *(int *)(param_1 + 0x14);
  iVar9 = (-(uint)(DAT_004e85bc != 0) & 0xffffffd1) + 0x5f;
  iVar4 = (-(uint)(DAT_004e85bc != 0) & 0xfffffff8) + 0x12;
  iVar12 = (-(uint)(DAT_004e85bc != 0) & 0xffffffda) + 0x4b + iVar8;
  iVar5 = (-(uint)(DAT_004e85bc != 0) & 0xffffffba) + 0x8c + iVar8;
  iVar6 = (-(uint)(DAT_004e85bc != 0) & 0xffffff8f) + 0xe1 + iVar8;
  iVar7 = (-(uint)(DAT_004e85bc != 0) & 0xffffff58) + 0x14f + iVar8;
  iVar8 = (-(uint)(DAT_004e85bc != 0) & 0xffffff2e) + 0x1a4 + iVar8;
  FUN_00433b50(s_Driver_0045f860,iVar12,iVar9 + *(int *)(param_1 + 0x18),ppuVar14);
  FUN_00433b50(s_Position_0045f854,iVar5,iVar9 + *(int *)(param_1 + 0x18),ppuVar14);
  FUN_00433b50(s_Elapsed_0045f84c,iVar6,iVar9 + *(int *)(param_1 + 0x18),ppuVar14);
  FUN_00433b50(s_Best_Lap_0045f840,iVar7,iVar9 + *(int *)(param_1 + 0x18),ppuVar14);
  FUN_0041c660(iVar12,iVar4 + iVar9 + *(int *)(param_1 + 0x18),iVar8,0xe1e1e1);
  piVar1 = (int *)(param_1 + 0x18);
  param_1 = 0;
  piVar13 = &DAT_00555b44;
  iVar9 = iVar4 / 2 + iVar4 + iVar9 + *piVar1;
  while( true ) {
    iVar2 = DAT_0045fa04;
    if (9 < DAT_0045fa04) {
      iVar2 = 10;
    }
    if (iVar2 <= param_1) break;
    if (((*piVar13 == 0) || (200 < DAT_004f7158 % 500)) || (*piVar13 == 0)) {
      FUN_00433b50(piVar13 + -0x19,iVar12,iVar9,ppuVar14);
      FUN_00433b50(piVar13 + -0x14,iVar5,iVar9,ppuVar14);
      FUN_00433b50(piVar13 + -10,iVar6,iVar9,ppuVar14);
      FUN_00433b50(piVar13 + -5,iVar7,iVar9,ppuVar14);
    }
    param_1 = param_1 + 1;
    piVar13 = piVar13 + 0x1a;
    iVar9 = iVar9 + iVar4;
  }
  FUN_0041c660(iVar12,iVar9,iVar8,0xe1e1e1);
  param_1 = 0;
  if (0 < DAT_0045fa04) {
    puVar10 = &DAT_00555ae0;
    do {
      if (puVar10[0x19] != 0) {
        iVar8 = iVar9 + 4;
        FUN_00433b50(puVar10,iVar12,iVar8,ppuVar14);
        FUN_00433b50(puVar10 + 5,iVar5,iVar8,ppuVar14);
        FUN_00433b50(puVar10 + 0xf,iVar6,iVar8,ppuVar14);
        FUN_00433b50(puVar10 + 0x14,iVar7,iVar8,ppuVar14);
      }
      param_1 = param_1 + 1;
      puVar10 = puVar10 + 0x1a;
    } while (param_1 < DAT_0045fa04);
  }
  return;
}
