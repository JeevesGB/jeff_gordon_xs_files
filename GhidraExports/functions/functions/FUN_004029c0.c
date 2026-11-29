#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004029c0(char *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  float10 fVar5;
  float10 fVar6;
  
  param_1[0x7c] = '\0';
  param_1[0x7d] = '\0';
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
    if (*(int *)(param_1 + 0x254) == 0) {
      param_1[0x78] = 'l';
    }
    else {
      param_1[0x78] = 'L';
    }
    if (*(char **)(param_1 + 0x3c) == (char *)0x0) {
      *(undefined1 *)(*(int *)(param_1 + 0x74) + 1) = 0x58;
    }
    else {
      cVar4 = **(char **)(param_1 + 0x3c) + '0';
      param_1[0x79] = cVar4;
      if ((cVar4 < '0') || ('9' < cVar4)) {
        param_1[0x79] = '?';
      }
    }
    param_1[0x7b] = '-';
    param_1[0x7a] = *param_1 + '0';
    FUN_00405ca0(param_1);
    break;
  case 2:
    if (*(int *)(param_1 + 0x254) == 0) {
      param_1[0x78] = 'r';
    }
    else {
      param_1[0x78] = 'R';
    }
    if (*(char **)(param_1 + 0x4c) == (char *)0x0) {
      *(undefined1 *)(*(int *)(param_1 + 0x74) + 1) = 0x58;
    }
    else {
      cVar4 = **(char **)(param_1 + 0x4c) + '0';
      param_1[0x79] = cVar4;
      if ((cVar4 < '0') || ('9' < cVar4)) {
        param_1[0x79] = '?';
      }
    }
    param_1[0x7b] = '-';
    param_1[0x7a] = *param_1 + '0';
    FUN_00406600(param_1);
    break;
  case 3:
    if (DAT_0067dc48 != 0) {
      if (*(int *)(param_1 + 0x254) == 0) {
        param_1[0x78] = 'a';
      }
      else {
        param_1[0x78] = 'A';
      }
      cVar4 = **(char **)(param_1 + 0x34) + '0';
      param_1[0x79] = cVar4;
      if ((cVar4 < '0') || ('9' < cVar4)) {
        param_1[0x79] = '?';
      }
      param_1[0x7a] = *param_1 + '0';
      param_1[0x7b] = '-';
      FUN_0044ac70(*(int *)(param_1 + 0x74) + 4,&DAT_004582ac,*(undefined4 *)(param_1 + 0x38));
    }
    FUN_004057e0(param_1);
    break;
  case 4:
    param_1[0x78] = 'T';
    cVar4 = **(char **)(param_1 + 0x254) + '0';
    param_1[0x79] = cVar4;
    if ((cVar4 < '0') || ('9' < cVar4)) {
      param_1[0x79] = '?';
    }
    param_1[0x7a] = *param_1 + '0';
    if (*(char **)(param_1 + 600) == (char *)0x0) {
      param_1[0x7b] = 'X';
    }
    else {
      cVar4 = **(char **)(param_1 + 600) + '0';
      param_1[0x7b] = cVar4;
      if ((cVar4 < '0') || ('9' < cVar4)) {
        param_1[0x7b] = '?';
      }
    }
    cVar4 = **(char **)(param_1 + 0x25c) + '0';
    param_1[0x7c] = cVar4;
    if ((cVar4 < '0') || ('9' < cVar4)) {
      param_1[0x7c] = '?';
    }
    FUN_00406d20(param_1);
    break;
  default:
    param_1[0x78] = 'd';
    if (*(char **)(param_1 + 0x254) == (char *)0x0) {
      param_1[0x79] = '-';
    }
    else {
      param_1[0x78] = 'D';
      param_1[0x79] = **(char **)(param_1 + 0x254) + '0';
    }
    param_1[0x7b] = '-';
    param_1[0x7a] = *param_1 + '0';
    FUN_00406ae0(param_1);
    break;
  case 6:
    param_1[0x78] = 'B';
    cVar4 = **(char **)(param_1 + 0x10) + '0';
    param_1[0x79] = cVar4;
    if ((cVar4 < '0') || ('9' < cVar4)) {
      param_1[0x79] = '?';
    }
    param_1[0x7b] = '-';
    param_1[0x7a] = *param_1 + '0';
    FUN_00405f80(param_1);
    break;
  case 7:
    param_1[0x78] = '<';
    cVar4 = **(char **)(param_1 + 0x254) + '0';
    param_1[0x79] = cVar4;
    if ((cVar4 < '0') || ('9' < cVar4)) {
      param_1[0x79] = '?';
    }
    param_1[0x7a] = *param_1 + '0';
    if (*(char **)(param_1 + 600) == (char *)0x0) {
      param_1[0x7b] = 'X';
    }
    else {
      cVar4 = **(char **)(param_1 + 600) + '0';
      param_1[0x7b] = cVar4;
      if ((cVar4 < '0') || ('9' < cVar4)) {
        param_1[0x7b] = '?';
        FUN_00407000(param_1);
        break;
      }
    }
    FUN_00407000(param_1);
    break;
  case 8:
    param_1[0x78] = '>';
    cVar4 = **(char **)(param_1 + 0x254) + '0';
    param_1[0x79] = cVar4;
    if ((cVar4 < '0') || ('9' < cVar4)) {
      param_1[0x79] = '?';
    }
    param_1[0x7a] = *param_1 + '0';
    if (*(char **)(param_1 + 600) == (char *)0x0) {
      param_1[0x7b] = 'X';
    }
    else {
      cVar4 = **(char **)(param_1 + 600) + '0';
      param_1[0x7b] = cVar4;
      if ((cVar4 < '0') || ('9' < cVar4)) {
        param_1[0x7b] = '?';
        FUN_00407140(param_1);
        break;
      }
    }
    FUN_00407140(param_1);
    break;
  case 9:
    param_1[0x78] = 'b';
    cVar4 = **(char **)(param_1 + 0x1c) + '0';
    param_1[0x79] = cVar4;
    if ((cVar4 < '0') || ('9' < cVar4)) {
      param_1[0x79] = '?';
    }
    param_1[0x7b] = '-';
    param_1[0x7a] = *param_1 + '0';
    FUN_00406320(param_1);
  }
  if (*(int *)(*(int *)(param_1 + 0x128) + 0x6d0) == 0) {
    FUN_00406450(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x128);
  fVar3 = (float)(*(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x16c));
  if (0.0 <= fVar3) {
    if (10.0 < fVar3) {
      fVar3 = 10.0;
    }
    param_1[0x1f8] = '\0';
    param_1[0x1f9] = '\0';
    param_1[0x1fa] = '\0';
    param_1[0x1fb] = '\0';
    *(float *)(param_1 + 500) = 0.25 - fVar3 * -0.075;
  }
  else {
    if (fVar3 < -30.0) {
      fVar3 = -30.0;
    }
    *(float *)(param_1 + 0x1f8) = fVar3 * -0.033333335;
    param_1[500] = '\0';
    param_1[0x1f5] = '\0';
    param_1[0x1f6] = '\0';
    param_1[0x1f7] = '\0';
  }
  fVar6 = (float10)fpatan((float10)*(float *)(param_1 + 0x1c0) -
                          (float10)*(float *)(param_1 + 0x180),
                          (float10)*(float *)(param_1 + 0x1c8) -
                          (float10)*(float *)(param_1 + 0x188));
  fVar5 = fVar6 - (float10)*(float *)(param_1 + 0x198);
  *(float *)(param_1 + 0x1bc) = (float)fVar6;
  if (fVar5 <= (float10)3.1415927) {
    if (fVar5 < (float10)-3.1415927) {
      fVar5 = fVar5 - (float10)-6.2831855;
    }
  }
  else {
    fVar5 = fVar5 - (float10)6.2831855;
  }
  fVar5 = fVar5 * (float10)0.75;
  *(float *)(param_1 + 0x1fc) = (float)fVar5;
  *(float *)(iVar1 + 0x698) = (float)fVar5;
  if ((float10)-0.2617994 <= fVar5) {
    if ((float10)0.2617994 < fVar5) {
      *(undefined4 *)(iVar1 + 0x698) = 0x3e860a92;
    }
  }
  else {
    *(undefined4 *)(iVar1 + 0x698) = 0xbe860a92;
  }
  iVar2 = *(int *)(*(int *)(iVar1 + 4) + 0x1b8);
  if (0 < iVar2) {
    *(float *)(iVar1 + 0x698) =
         *(float *)(iVar1 + 0x698) * 0.33333334 * (float)(iVar2 + -0x14) * -0.05;
  }
  *(undefined4 *)(iVar1 + 0x690) = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)(iVar1 + 0x694) = *(undefined4 *)(param_1 + 0x1f8);
  return 0;
}
