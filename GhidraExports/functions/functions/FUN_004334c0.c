#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004334c0(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,undefined *param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  tagRECT local_20;
  tagRECT local_10;
  
  if (param_1[2] < param_6) {
    param_6 = param_1[2];
  }
  iVar5 = *param_1;
  if (iVar5 + param_2 < 0) {
    param_4 = param_4 - (param_2 + iVar5);
    param_6 = param_6 + param_2 + iVar5;
    param_2 = 0;
    iVar5 = 0;
  }
  iVar2 = iVar5 + param_2;
  if (*(int *)(param_8 + 8) < iVar2 + param_6) {
    param_6 = (*(int *)(param_8 + 8) - iVar5) - param_2;
  }
  if (param_6 < 1) {
    return 0;
  }
  if (param_1[3] < param_7) {
    param_7 = param_1[3];
  }
  iVar4 = param_1[1];
  iVar5 = iVar4 + param_3;
  if (iVar5 < 0) {
    param_7 = param_7 + iVar5;
    param_5 = param_5 - iVar5;
    param_3 = 0;
    iVar4 = 0;
  }
  iVar5 = iVar4 + param_3;
  if (*(int *)(param_8 + 0xc) < param_7 + iVar5) {
    param_7 = (*(int *)(param_8 + 0xc) - iVar4) - param_3;
  }
  if (param_7 < 1) {
    return 0;
  }
  DAT_00518364 = DAT_00518364 + param_6 * param_7;
  SetRect(&local_20,param_4,param_5,param_4 + param_6,param_5 + param_7);
  if ((param_8 == &DAT_004f71a0) && (DAT_0067fe68 != 0)) {
    *DAT_0067fe44 = iVar2;
    DAT_0067fe44[1] = iVar5;
    DAT_0067fe44[2] = param_6;
    DAT_0067fe44[3] = param_7;
    DAT_0067fe44 = DAT_0067fe44 + 4;
    DAT_0067fe5c = DAT_0067fe5c + 1;
  }
  SetRect(&local_10,iVar2,iVar5,iVar2 + param_6,iVar5 + param_7);
  if ((param_1[6] & 2U) == 0) {
    if ((param_1[6] & 1U) == 0) {
      uVar3 = 0x1000000;
      piVar1 = *(int **)(param_8 + 0x1c);
      iVar5 = *piVar1;
    }
    else {
      uVar3 = 0x1008000;
      piVar1 = *(int **)(param_8 + 0x1c);
      iVar5 = *piVar1;
    }
    iVar5 = (**(code **)(iVar5 + 0x14))(piVar1,&local_10,param_1[7],&local_20,uVar3,0);
  }
  else {
    iVar5 = FUN_00436ab0(&local_10,param_1,&local_20);
  }
  if (iVar5 != 0) {
    iVar2 = FUN_00445d60(DAT_0067fe60,param_1);
    if (iVar2 != 0) {
      FUN_004346e0(s_Bitmap___s_00461d80,iVar2);
    }
    FUN_004346e0(s_Blit_Surface_Error__00461f0c);
    uVar3 = FUN_00434840(iVar5);
    FUN_004346e0(uVar3);
    FUN_004346e0(&lpString2_00461f08);
  }
  return iVar5;
}
