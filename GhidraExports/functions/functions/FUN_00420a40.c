#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00420a40(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24 [9];
  
  iVar4 = 1;
  do {
    iVar1 = FUN_004366d0(iVar4);
    if (iVar1 != 0) {
      FUN_004363a0();
      return iVar4;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x54);
  FUN_00449810(1);
  FUN_00449880(0,&DAT_0052c914);
  if (*(int *)(DAT_0052c914 + 0x1c) != 0) {
    return -*(int *)(DAT_0052c914 + 0x1c);
  }
  if (DAT_00551900 == 0) {
    iVar4 = 1000;
    do {
      FUN_00421640(iVar4,&local_28);
      iVar1 = local_28 - (&DAT_00529660)[DAT_00551904 * 7 + iVar4];
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (10000 < iVar1) {
        DAT_00551904 = DAT_00551904 + 1;
        DAT_00551900 = iVar4;
        (&DAT_00529660)[DAT_00551904 * 7 + iVar4] = local_28;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x3ee);
    if (DAT_00551900 == 0) {
      FUN_00421640(0x3ee,&local_28);
      iVar4 = local_28 - *(int *)(&DAT_0052a618 + DAT_00551904 * 0x1c);
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      if (10 < iVar4) {
        DAT_00551904 = DAT_00551904 + 1;
        DAT_00551900 = 0x3ee;
        *(int *)(&DAT_0052a618 + DAT_00551904 * 0x1c) = local_28;
        return 0;
      }
    }
  }
  else {
    DAT_00551904 = DAT_00551904 + 1;
    if (8 < DAT_00551904) {
      iVar5 = 1;
      local_24[0] = (&DAT_00529660)[DAT_00551900];
      iVar1 = 8;
      iVar4 = DAT_00551900 * 4;
      do {
        iVar2 = 0;
        if (0 < iVar5) {
          piVar3 = local_24;
          do {
            if (*piVar3 == *(int *)(&DAT_0052967c + iVar4)) break;
            iVar2 = iVar2 + 1;
            piVar3 = piVar3 + 1;
          } while (iVar2 < iVar5);
        }
        if (iVar2 == iVar5) {
          iVar5 = iVar5 + 1;
          local_24[iVar2] = *(int *)(&DAT_0052967c + iVar4);
        }
        iVar1 = iVar1 + -1;
        iVar4 = iVar4 + 0x1c;
        if (iVar1 == 0) {
          if (3 < iVar5) {
            return DAT_00551900;
          }
          return DAT_00551900 + 1000;
        }
      } while( true );
    }
    FUN_00421640(DAT_00551900,&local_28);
    (&DAT_00529660)[DAT_00551904 * 7 + DAT_00551900] = local_28;
  }
  return 0;
}
