#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040a720(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = *(int *)(param_1 + 0x6fc);
  if (iVar4 < *(int *)(param_1 + 0x700)) {
    psVar3 = (short *)((iVar4 + 0x13) * 0x1e + param_1);
    piVar5 = &DAT_005351a4 + iVar4 * 0x2b7;
    do {
      iVar2 = *piVar5;
      *(float *)(*(int *)(iVar2 + 0x98) + 0x40) = (float)(int)psVar3[-1] * 3.0;
      iVar1 = *(int *)(*(int *)(iVar2 + 0x98) + 0x40);
      piVar5[1] = iVar1;
      *(int *)(iVar2 + 0x180) = iVar1;
      *(float *)(*(int *)(iVar2 + 0x98) + 0x44) = (float)(int)*psVar3 * 3.0;
      iVar1 = *(int *)(*(int *)(iVar2 + 0x98) + 0x44);
      piVar5[2] = iVar1;
      *(int *)(iVar2 + 0x184) = iVar1;
      *(float *)(*(int *)(iVar2 + 0x98) + 0x48) = (float)(int)psVar3[1] * 3.0;
      iVar1 = *(int *)(*(int *)(iVar2 + 0x98) + 0x48);
      piVar5[3] = iVar1;
      *(int *)(iVar2 + 0x188) = iVar1;
      *(float *)(*(int *)(iVar2 + 0x98) + 0x4c) =
           (float)((uint)*(byte *)(psVar3 + 2) << 1) * 3.1415927 * 0.00390625;
      piVar5[7] = *(int *)(*(int *)(iVar2 + 0x98) + 0x4c);
      *(float *)(*(int *)(iVar2 + 0x98) + 0x50) =
           (float)((int)psVar3[-2] << 1) * 3.1415927 * 0.001953125;
      piVar5[8] = *(int *)(*(int *)(iVar2 + 0x98) + 0x50);
      *(float *)(*(int *)(iVar2 + 0x98) + 0x54) =
           (float)((uint)*(byte *)((int)psVar3 + 5) << 1) * 3.1415927 * 0.00390625;
      piVar5[9] = *(int *)(*(int *)(iVar2 + 0x98) + 0x54);
      *(uint *)(*piVar5 + 0x16c) = (uint)(ushort)psVar3[3];
      piVar5[0x1a5] = (int)((float)*(byte *)(psVar3 + 4) * 6.2831855 * 0.00390625);
      *(float *)(*piVar5 + 0xa4) = (float)*(byte *)((int)psVar3 + 9) * 0.1;
      piVar5[0x5e] = (uint)*(byte *)(psVar3 + 5);
      *(uint *)(*piVar5 + 0x1b0) = (uint)*(byte *)((int)psVar3 + 0xb);
      if (*(char *)((int)psVar3 + 0x17) == '\0') {
        if (iVar4 == DAT_0052cbb0) {
          DAT_0067e148 = 0;
        }
      }
      else if (iVar4 == DAT_0052cbb0) {
        DAT_0067e148 = DAT_004f7158 + 5000;
      }
      *(float *)(*piVar5 + 0xe8) = (float)*(byte *)(psVar3 + 0xc) * 0.007874016;
      piVar5[0x47] = (int)(float)(psVar3[9] * 3);
      *(float *)(*(int *)(*piVar5 + 0xe0) + 0x40) = (float)(psVar3[6] * 3);
      *(float *)(*(int *)(*piVar5 + 0xe0) + 0x44) = (float)(psVar3[7] * 3);
      *(float *)(*(int *)(*piVar5 + 0xe0) + 0x48) = (float)(psVar3[8] * 3);
      *(float *)(*(int *)(*piVar5 + 0xe0) + 0x4c) =
           (float)((uint)*(byte *)(psVar3 + 10) << 1) * 3.1415927 * 0.00390625;
      *(float *)(*(int *)(*piVar5 + 0xe0) + 0x50) =
           (float)((uint)*(byte *)((int)psVar3 + 0x15) << 1) * 3.1415927 * 0.00390625;
      iVar4 = iVar4 + 1;
      *(float *)(*(int *)(*piVar5 + 0xe0) + 0x54) =
           (float)((uint)*(byte *)(psVar3 + 0xb) << 1) * 3.1415927 * 0.00390625;
      psVar3 = psVar3 + 0xf;
      piVar5 = piVar5 + 0x2b7;
    } while (iVar4 < *(int *)(param_1 + 0x700));
  }
  return;
}
