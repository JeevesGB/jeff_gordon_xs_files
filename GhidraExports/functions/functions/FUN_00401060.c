#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00401060(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_40 [64];
  
  if (param_1[0x8a] == -1) {
    FUN_00401000(s_White_Flag_004581e8);
  }
  iVar2 = *param_1;
  piVar1 = (int *)(&DAT_00550620 + iVar2 * 0xc);
  if (param_1[0x83] == 0) {
    piVar4 = (int *)param_1[0x82];
    if (((int *)param_1[0x82] == (int *)0x0) && (piVar4 = DAT_0067dfe8, DAT_0067dfe8 == (int *)0x0))
    {
      return 0;
    }
    iVar5 = (*(int *)(&DAT_00550620 + *piVar4 * 0xc) - *piVar1) / 10;
    iVar3 = param_1[0x83] + 1;
    FUN_0044ac70(local_40,s_P_d_Lap__d___ld__02_2ld_secs_a_P_00458174,iVar3,param_1[0x8a],
                 iVar5 / 100,iVar5 % 100,piVar4[0x83] + 1);
    if (piVar4 == (int *)param_1[0x8c]) goto LAB_00401300;
    FUN_00401000(local_40);
    iVar2 = ((&DAT_00550628)[iVar2 * 3] - (&DAT_00550628)[*piVar4 * 3]) + -1;
    if (0 < iVar2) {
      iVar5 = *(int *)(param_1[0x8c] + 0x20c);
      pcVar6 = s_P_d__d_laps_a_P_d_00458160;
      goto LAB_0040129a;
    }
    iVar5 = *(int *)(&DAT_00550620 + *piVar4 * 0xc) - *piVar1;
    iVar2 = *(int *)(param_1[0x8c] + 0x20c);
    pcVar6 = s_P_d__ld__02_2ld_sec_a_P_d_00458144;
  }
  else {
    piVar4 = (int *)param_1[0x81];
    if ((int *)param_1[0x81] == (int *)&DAT_0067dde0) {
      piVar4 = DAT_0067dfe4;
    }
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    iVar5 = (*piVar1 - *(int *)(&DAT_00550620 + *piVar4 * 0xc)) / 10;
    iVar3 = param_1[0x83] + 1;
    FUN_0044ac70(local_40,s_P_d_L__d___ld__02_2ld_sec_b_P_d_004581c8,iVar3,param_1[0x8a],iVar5 / 100
                 ,iVar5 % 100,piVar4[0x83] + 1);
    if (param_1[0x81] == param_1[0x8b]) goto LAB_00401300;
    FUN_00401000(local_40);
    iVar2 = ((&DAT_00550628)[*piVar4 * 3] - (&DAT_00550628)[iVar2 * 3]) + -1;
    if (0 < iVar2) {
      iVar5 = *(int *)(param_1[0x8b] + 0x20c);
      pcVar6 = s_P_d__d_laps_b_P_d_004581b4;
LAB_0040129a:
      FUN_0044ac70(local_40,pcVar6,iVar3,iVar2,iVar5 + 1);
      goto LAB_00401300;
    }
    iVar5 = *piVar1 - *(int *)(&DAT_00550620 + *piVar4 * 0xc);
    iVar2 = *(int *)(param_1[0x8b] + 0x20c);
    pcVar6 = s_P_d__ld__02_2ld_sec_b_P_d_00458198;
  }
  FUN_0044ac70(local_40,pcVar6,iVar3,(iVar5 / 10) / 100,(iVar5 / 10) % 100,iVar2 + 1);
LAB_00401300:
  FUN_00401000(local_40);
  return 0;
}
