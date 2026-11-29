#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042f2f0(int param_1,float *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar3 = 0;
  iVar4 = param_1;
  iVar2 = DAT_0052a5e4;
  for (iVar5 = *(int *)(param_1 + 0x24); iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x4c + iVar2 * 4)) {
    if ((0x100 << ((byte)iVar2 & 0x1f) & *(uint *)(iVar5 + 0x44)) == 0) {
      iVar2 = *(int *)(iVar5 + 0x48);
      if (iVar2 != iVar3) {
        iVar4 = *(int *)(iVar2 + 8);
        local_20 = *param_2 - *(float *)(iVar4 + 0x40);
        local_1c = param_2[1] - *(float *)(iVar4 + 0x44);
        local_18 = param_2[2] - *(float *)(iVar4 + 0x48);
        iVar3 = iVar2;
      }
      iVar2 = (iVar5 - *(int *)(iVar2 + 0xc)) / 0x6c;
      iVar1 = FUN_0042f0a0(*(int *)(*(int *)(iVar4 + 4) + 0x18) + iVar2 * 0x134,iVar5,&local_20,
                           iVar2);
      iVar2 = DAT_0052a5e4;
      if (iVar1 != 0) goto LAB_0042f467;
    }
  }
  if (*(int *)(param_1 + 0x7c) < 0) {
    return 0xffffffff;
  }
  iVar5 = *(int *)(DAT_005518e4 + 0x24 + *(int *)(param_1 + 0x7c) * 0x84);
  if (iVar5 == 0) {
    return 1;
  }
  do {
    if ((0x100 << ((byte)iVar2 & 0x1f) & *(uint *)(iVar5 + 0x44)) == 0) {
      iVar2 = *(int *)(iVar5 + 0x48);
      if (iVar2 != iVar3) {
        iVar4 = *(int *)(iVar2 + 8);
        local_20 = *param_2 - *(float *)(iVar4 + 0x40);
        local_1c = param_2[1] - *(float *)(iVar4 + 0x44);
        local_18 = param_2[2] - *(float *)(iVar4 + 0x48);
        iVar3 = iVar2;
      }
      iVar2 = (iVar5 - *(int *)(iVar2 + 0xc)) / 0x6c;
      iVar1 = FUN_0042f0a0(*(int *)(*(int *)(iVar4 + 4) + 0x18) + iVar2 * 0x134,iVar5,&local_20,
                           iVar2);
      iVar2 = DAT_0052a5e4;
      if (iVar1 != 0) {
LAB_0042f467:
        *param_3 = *(undefined4 *)(iVar5 + 0x38);
        *param_4 = *(undefined4 *)(iVar5 + 0x40);
        return 0;
      }
    }
    iVar5 = *(int *)(iVar5 + 0x4c + iVar2 * 4);
    if (iVar5 == 0) {
      return 1;
    }
  } while( true );
}
