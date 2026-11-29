#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_00433700(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined *param_8)

{
  int yTop;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  tagRECT local_20;
  tagRECT local_10;
  
  if (param_1[2] < param_6) {
    param_6 = param_1[2];
  }
  iVar1 = *param_1;
  iVar4 = iVar1;
  if (iVar1 + param_2 < 0) {
    param_4 = param_4 - (param_2 - iVar1);
    param_6 = param_6 + (param_2 - iVar1);
    param_2 = 0;
    iVar4 = 0;
  }
  iVar4 = iVar4 + param_2;
  if (*(int *)(param_8 + 8) < iVar4 + param_6) {
    param_6 = (*(int *)(param_8 + 8) - param_2) - iVar1;
  }
  if (param_6 < 1) {
    return 0;
  }
  if (param_1[3] < param_7) {
    param_7 = param_1[3];
  }
  iVar1 = param_1[1];
  if (iVar1 + param_3 < 0) {
    param_5 = param_5 - (param_3 - iVar1);
    param_7 = param_7 + (param_3 - iVar1);
    param_3 = 0;
  }
  yTop = iVar1 + param_3;
  if (*(int *)(param_8 + 0xc) < param_7 + yTop) {
    param_7 = (*(int *)(param_8 + 0xc) - iVar1) - param_3;
  }
  if (param_7 < 1) {
    return 0;
  }
  DAT_00518364 = DAT_00518364 + param_6 * param_7;
  SetRect(&local_20,param_4,param_5,param_4 + param_6,param_5 + param_7);
  if ((param_8 == &DAT_004f71a0) && (DAT_0067fe68 != 0)) {
    *DAT_0067fe44 = iVar4;
    DAT_0067fe44[1] = yTop;
    DAT_0067fe44[2] = param_6;
    DAT_0067fe44[3] = param_7;
    DAT_0067fe44 = DAT_0067fe44 + 4;
    DAT_0067fe5c = DAT_0067fe5c + 1;
  }
  SetRect(&local_10,iVar4,yTop,iVar4 + param_6,yTop + param_7);
  uVar2 = (**(code **)(**(int **)(param_8 + 0x1c) + 0x14))
                    (*(int **)(param_8 + 0x1c),&local_10,param_1[7],&local_20,0x1000000,0);
  if (uVar2 != 0) {
    iVar4 = FUN_00445d60(DAT_0067fe60,param_1);
    if (iVar4 != 0) {
      FUN_004346e0(s_Bitmap___s_00461d80,iVar4);
    }
    uVar3 = FUN_00434840(uVar2);
    FUN_004346e0(s_Blit_Surface_Error__2____d___s__00461f24,uVar2 & 0x7fff,uVar3);
  }
  return uVar2;
}
