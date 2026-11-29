#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0042f120(int param_1,float *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar3 = *(int *)(param_1 + 0x24);
  local_24 = 0;
  iVar6 = param_1;
  iVar2 = DAT_0052a5e4;
  for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x4c + iVar2 * 4)) {
    if ((0x100 << ((byte)iVar2 & 0x1f) & *(uint *)(iVar3 + 0x44)) == 0) {
      iVar4 = *(int *)(iVar3 + 0x48);
      if (iVar4 != local_24) {
        iVar6 = *(int *)(iVar4 + 8);
        local_20 = *param_2 - *(float *)(iVar6 + 0x40);
        local_1c = param_2[1] - *(float *)(iVar6 + 0x44);
        local_18 = param_2[2] - *(float *)(iVar6 + 0x48);
        local_24 = iVar4;
      }
      iVar5 = (iVar3 - *(int *)(iVar4 + 0xc)) / 0x6c;
      iVar1 = FUN_0042f0a0(*(int *)(*(int *)(iVar6 + 4) + 0x18) + iVar5 * 0x134,iVar3,&local_20,
                           iVar5);
      iVar2 = DAT_0052a5e4;
      if (iVar1 != 0) goto LAB_0042f2a8;
    }
  }
  if ((*(int *)(param_1 + 0x7c) < 0) ||
     (iVar3 = *(int *)(DAT_005518e4 + 0x24 + *(int *)(param_1 + 0x7c) * 0x84), iVar3 == 0)) {
    return -1;
  }
  do {
    if ((0x100 << ((byte)iVar2 & 0x1f) & *(uint *)(iVar3 + 0x44)) == 0) {
      iVar4 = *(int *)(iVar3 + 0x48);
      if (iVar4 != local_24) {
        iVar6 = *(int *)(iVar4 + 8);
        local_20 = *param_2 - *(float *)(iVar6 + 0x40);
        local_1c = param_2[1] - *(float *)(iVar6 + 0x44);
        local_18 = param_2[2] - *(float *)(iVar6 + 0x48);
        local_24 = iVar4;
      }
      iVar5 = (iVar3 - *(int *)(iVar4 + 0xc)) / 0x6c;
      iVar1 = FUN_0042f0a0(*(int *)(*(int *)(iVar6 + 4) + 0x18) + iVar5 * 0x134,iVar3,&local_20,
                           iVar5);
      iVar2 = DAT_0052a5e4;
      if (iVar1 != 0) {
LAB_0042f2a8:
        *param_3 = iVar5;
        *param_4 = iVar6;
        *param_5 = iVar3;
        return (iVar4 - DAT_0055046c) / 0x50;
      }
    }
    iVar3 = *(int *)(iVar3 + 0x4c + iVar2 * 4);
    if (iVar3 == 0) {
      return -1;
    }
  } while( true );
}
