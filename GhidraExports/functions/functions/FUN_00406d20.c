#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00406d20(char *param_1)

{
  float fVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  
  pcVar3 = param_1;
  pcVar2 = *(char **)(param_1 + 0x254);
  *(char **)(param_1 + 0x74) = s_stay_in_train_00458584;
  param_1[0x78] = 't';
  cVar4 = *pcVar2;
  param_1[0x7a] = *param_1 + '0';
  param_1[0x79] = cVar4 + '0';
  if (*(char **)(param_1 + 600) == (char *)0x0) {
    param_1[0x7b] = '-';
  }
  else {
    cVar4 = **(char **)(param_1 + 600) + '0';
    param_1[0x7b] = cVar4;
    if ((cVar4 < '0') || ('9' < cVar4)) {
      param_1[0x7b] = '?';
    }
  }
  pcVar5 = (char *)FUN_00405b70(param_1);
  if (pcVar5 == (char *)0x0) {
    FUN_00406fd0(param_1);
    return 1;
  }
  if (pcVar2 != pcVar5) {
    FUN_00405a90(param_1,pcVar5);
  }
  fVar8 = (float10)FUN_00403ec0(param_1,pcVar5);
  fVar1 = (float)fVar8;
  if (((float10)96.0 <= fVar8) && (fVar1 <= 1800.0)) {
    if (pcVar2 != pcVar5) {
      uVar6 = __ftol();
      *(undefined4 *)(param_1 + 0x268) = uVar6;
    }
    iVar7 = FUN_004054c0(param_1);
    *(int *)(param_1 + 0x1cc) = iVar7;
    uVar6 = __ftol();
    *(undefined4 *)(param_1 + 0x298) = uVar6;
    if (fVar1 < 168.0) {
      *(int *)(param_1 + 0x298) = *(int *)(pcVar5 + 0x16c) + -1;
    }
    pcVar2 = param_1;
    if (*(int *)(param_1 + 0x298) < 10) {
      pcVar2[0x298] = '\n';
      pcVar2[0x299] = '\0';
      pcVar2[0x29a] = '\0';
      pcVar2[0x29b] = '\0';
    }
    if (iVar7 + 0xf < *(int *)(param_1 + 0x298)) {
      *(int *)(param_1 + 0x298) = iVar7 + 0xf;
    }
    iVar7 = *(int *)(param_1 + 0x134);
    param_1 = *(char **)(*(int *)(param_1 + 0x25c) + 0x14c);
    if ((float)param_1 < *(float *)(iVar7 + 0x54)) {
      param_1 = *(char **)(iVar7 + 0x54);
    }
    if (*(float *)(iVar7 + 0x58) < (float)param_1) {
      param_1 = *(char **)(iVar7 + 0x58);
    }
    fVar8 = (float10)FUN_00404b80(pcVar3,param_1,0);
    param_1 = (char *)(float)fVar8;
    if ((float10)6.329664e+07 <= fVar8) {
      param_1 = *(char **)(pcVar3 + 0x14c);
      pcVar2[0x68] = '\0';
      pcVar2[0x69] = '\0';
      pcVar2[0x6a] = '\0';
      pcVar2[0x6b] = '\0';
    }
    FUN_00405010(pcVar3,param_1);
    if (*(int *)(pcVar3 + 0x268) < DAT_004f7158) {
      if (((8 < *(int *)(pcVar3 + 0x1cc) - *(int *)(pcVar3 + 0x298)) && (fVar1 < 240.0)) &&
         (iVar7 = FUN_00406c60(pcVar3), iVar7 != 0)) {
        return 0;
      }
      *(int *)(pcVar3 + 0x268) = DAT_004f7158 + (*(int *)(pcVar3 + 0x264) + 0x14) * 100;
    }
    return 0;
  }
  *(char **)(param_1 + 0x74) = s_Leave_Train_range_00458570;
  *(int *)(param_1 + 0x26c) = DAT_004f7158 + 5000;
  FUN_00406fd0(param_1);
  return 2;
}
