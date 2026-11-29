#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0044a8e0(HMMIO param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  MMRESULT MVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  HPSTR pcVar5;
  char *pcVar6;
  _MMIOINFO local_48;
  
  MVar1 = mmioGetInfo(param_1,&local_48,0);
  if (MVar1 == 0) {
    uVar2 = *(uint *)(param_4 + 4);
    if (uVar2 < param_2) {
      param_2 = uVar2;
    }
    uVar4 = 0;
    *(uint *)(param_4 + 4) = uVar2 - param_2;
    if (param_2 != 0) {
      do {
        if ((local_48.pchNext == local_48.pchEndRead) &&
           ((MVar1 = mmioAdvance(param_1,&local_48,0), MVar1 != 0 ||
            (local_48.pchNext == local_48.pchEndRead)))) goto LAB_0044a99a;
        uVar2 = (int)local_48.pchEndRead - (int)local_48.pchNext;
        if (param_2 - uVar4 < (uint)((int)local_48.pchEndRead - (int)local_48.pchNext)) {
          uVar2 = param_2 - uVar4;
        }
        pcVar5 = local_48.pchNext;
        pcVar6 = (char *)(uVar4 + param_3);
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        uVar4 = uVar4 + uVar2;
        for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar6 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        }
        local_48.pchNext = local_48.pchNext + uVar2;
      } while (uVar4 < param_2);
    }
    MVar1 = mmioSetInfo(param_1,&local_48,0);
    if (MVar1 == 0) {
      *param_5 = param_2;
      return;
    }
  }
LAB_0044a99a:
  *param_5 = 0;
  return;
}
