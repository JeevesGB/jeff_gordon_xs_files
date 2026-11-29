#include "types.h"
#include "globals.h"
#include "prototypes.h"

int * FUN_0040c570(int *param_1,float *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (*param_1 == 0) {
    if (param_4 != 0) {
      piVar1 = (int *)FUN_0040c510(param_2,param_3);
      return piVar1;
    }
  }
  else {
    if (param_4 != 0) {
      if (((float)param_1[4] - *param_2) * ((float)param_1[4] - *param_2) +
          ((float)param_1[6] - param_2[2]) * ((float)param_1[6] - param_2[2]) +
          ((float)param_1[5] - param_2[1]) * ((float)param_1[5] - param_2[1]) < 3600.0) {
        return param_1;
      }
    }
    if ((int)(&DAT_0049e120)[*(int *)(*param_1 + 0xc) * 0x251] < 0x1e) {
      piVar1 = (int *)FUN_0040c3c0();
      if (piVar1 == param_1) {
        piVar1 = (int *)FUN_0040c510(param_2,param_3);
        return piVar1;
      }
      iVar2 = *(int *)(*param_1 + 0xc);
      if ((&DAT_0049d810)[iVar2 * 0x251] == 0) {
        piVar1 = (int *)FUN_0040c510(param_2,param_3);
        return piVar1;
      }
      *piVar1 = *param_1;
      piVar1[1] = (int)param_1;
      param_1[2] = (int)piVar1;
      piVar1[4] = (int)*param_2;
      piVar1[5] = (int)param_2[1];
      piVar1[6] = (int)param_2[2];
      piVar1[7] = *param_3;
      piVar1[8] = param_3[1];
      piVar1[9] = param_3[2];
      if ((float)piVar1[4] < (float)(&DAT_0049e13c)[iVar2 * 0x251]) {
        (&DAT_0049e13c)[iVar2 * 0x251] = piVar1[4];
      }
      if ((float)(&DAT_0049e148)[iVar2 * 0x251] < (float)piVar1[4]) {
        (&DAT_0049e148)[iVar2 * 0x251] = piVar1[4];
      }
      if ((float)piVar1[5] < (float)(&DAT_0049e140)[iVar2 * 0x251]) {
        (&DAT_0049e140)[iVar2 * 0x251] = piVar1[5];
      }
      if ((float)(&DAT_0049e14c)[iVar2 * 0x251] < (float)piVar1[5]) {
        (&DAT_0049e14c)[iVar2 * 0x251] = piVar1[5];
      }
      if ((float)piVar1[6] < (float)(&DAT_0049e144)[iVar2 * 0x251]) {
        (&DAT_0049e144)[iVar2 * 0x251] = piVar1[6];
      }
      if ((float)(&DAT_0049e150)[iVar2 * 0x251] < (float)piVar1[6]) {
        (&DAT_0049e150)[iVar2 * 0x251] = piVar1[6];
      }
      FUN_0040c0d0(&DAT_0049d810 + iVar2 * 0x251);
      return piVar1;
    }
    local_c = param_1[4];
    local_8 = param_1[5];
    local_4 = param_1[6];
    local_18 = param_1[7];
    local_14 = param_1[8];
    local_10 = param_1[9];
    iVar2 = FUN_0040c510(&local_c,&local_18);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_0040c570(iVar2,param_2,param_3,param_4);
      return piVar1;
    }
  }
  return (int *)0x0;
}
