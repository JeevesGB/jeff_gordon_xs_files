#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0043e880(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  bVar2 = false;
  iVar1 = *(int *)(param_1 + 0xc);
  iVar5 = 0;
  if (0 < *(int *)(iVar1 + 0x24)) {
    piVar4 = (int *)(*(int *)(iVar1 + 0x28) + 8);
    do {
      if ((DAT_0067fe78 == 1) &&
         (*(int *)(*(int *)(*piVar4 + *(int *)(param_1 + 0x10) * 4) + 0x40) != 0xff)) {
        if (!bVar2) {
          FUN_00444fc0(param_1);
          bVar2 = true;
        }
      }
      else if ((DAT_0067fe78 != 2) ||
              (*(int *)(*(int *)(*piVar4 + *(int *)(param_1 + 0x10) * 4) + 0x40) != 0xff)) {
        FUN_00439990(*(undefined4 *)(*piVar4 + *(int *)(param_1 + 0x10) * 4));
        do {
          iVar3 = (**(code **)(*DAT_0051839c + 0x74))
                            (DAT_0051839c,4,0x1e2,piVar4[4],piVar4[3],piVar4[2],piVar4[1],8);
        } while (iVar3 == -0x7789fde4);
        if (iVar3 != 0) {
          return iVar3;
        }
        DAT_00680240 = DAT_00680240 + piVar4[1] / 3;
        DAT_00680ba0 = DAT_00680ba0 + 1;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 10;
    } while (iVar5 < *(int *)(iVar1 + 0x24));
  }
  if (((*(uint *)(param_1 + 0x38) & 0x100) != 0) && (DAT_0068077c != 0)) {
    FUN_00444770(param_1);
    FUN_00439990(DAT_0068077c);
    iVar5 = 0;
    if (0 < *(int *)(iVar1 + 0x24)) {
      piVar4 = (int *)(*(int *)(iVar1 + 0x28) + 8);
      iVar3 = DAT_0067fe78;
      do {
        if (((iVar3 != 1) ||
            (*(int *)(*(int *)(*piVar4 + *(int *)(param_1 + 0x10) * 4) + 0x40) == 0xff)) &&
           ((iVar3 != 2 ||
            (*(int *)(*(int *)(*piVar4 + *(int *)(param_1 + 0x10) * 4) + 0x40) != 0xff)))) {
          do {
            iVar3 = (**(code **)(*DAT_0051839c + 0x74))
                              (DAT_0051839c,4,0x1e2,piVar4[3] * 0x20 + piVar4[4],piVar4[3],piVar4[2]
                               ,piVar4[1],8);
          } while (iVar3 == -0x7789fde4);
          if (iVar3 != 0) {
            return iVar3;
          }
          DAT_00680240 = DAT_00680240 + piVar4[1] / 3;
          DAT_00680ba0 = DAT_00680ba0 + 1;
          iVar3 = DAT_0067fe78;
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 10;
      } while (iVar5 < *(int *)(iVar1 + 0x24));
    }
  }
  return 0;
}
