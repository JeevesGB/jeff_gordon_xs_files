#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004320b0(int param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  FUN_00439180(param_1);
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x80))(*(int **)(param_1 + 0x1c),0);
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  DAT_00680da0 = DAT_00680da0 - *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0xc);
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    if (iVar2 != 0) {
      if (iVar2 < 1) {
        iVar2 = FUN_00434840(iVar2);
        pcVar3 = s_Release_Bitmap_Error____s__00461d8c;
      }
      else {
        pcVar3 = s_Release_bitmap_reference_non_zer_00461da8;
      }
      FUN_00434540(pcVar3,iVar2);
    }
  }
  piVar1 = *(int **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar2 = FUN_00445d60(DAT_0067fe60,param_1);
  if (iVar2 != 0) {
    FUN_00445bf0(DAT_0067fe60,iVar2);
  }
  return;
}
