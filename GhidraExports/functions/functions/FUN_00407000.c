#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_00407000(char *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  float10 extraout_ST0;
  float10 fVar4;
  
  *(char **)(param_1 + 0x74) = s_train_pass_00458594;
  param_1[0x78] = 'p';
  param_1[0x79] = **(char **)(param_1 + 0x254) + '0';
  param_1[0x7a] = *param_1 + '0';
  if (*(char **)(param_1 + 600) == (char *)0x0) {
    param_1[0x7b] = '-';
  }
  else {
    cVar2 = **(char **)(param_1 + 600) + '0';
    param_1[0x7b] = cVar2;
    if ((cVar2 < '0') || ('9' < cVar2)) {
      param_1[0x7b] = '?';
    }
  }
  uVar3 = FUN_004054c0(param_1);
  iVar1 = *(int *)(param_1 + 0x254);
  *(undefined4 *)(param_1 + 0x1cc) = uVar3;
  FUN_00403ec0(param_1,iVar1);
  uVar3 = __ftol();
  *(undefined4 *)(param_1 + 0x298) = uVar3;
  if (extraout_ST0 < (float10)12.0) {
    *(int *)(param_1 + 0x298) = *(int *)(iVar1 + 0x16c) + -2;
  }
  if (*(int *)(param_1 + 0x298) < 10) {
    param_1[0x298] = '\n';
    param_1[0x299] = '\0';
    param_1[0x29a] = '\0';
    param_1[0x29b] = '\0';
  }
  if (*(int *)(param_1 + 0x1cc) + 0xf < *(int *)(param_1 + 0x298)) {
    *(int *)(param_1 + 0x298) = *(int *)(param_1 + 0x1cc) + 0xf;
  }
  fVar4 = (float10)FUN_00405590(param_1,iVar1,_DAT_004582ec - -24.0,
                                (float)(extraout_ST0 * (float10)12.0));
  if (ABS(fVar4 - (float10)*(float *)(param_1 + 0x14c)) < (float10)24.0) {
    FUN_00405a90(param_1,0);
    *(int *)(param_1 + 0x26c) = DAT_004f7158 + 3000;
    FUN_004064f0(param_1,iVar1);
  }
  return 0;
}
