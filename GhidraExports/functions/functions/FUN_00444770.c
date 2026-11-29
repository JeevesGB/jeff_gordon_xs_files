#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00444770(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float fStack_d8;
  float fStack_d4;
  float fStack_c8;
  float fStack_c4;
  float fStack_b8;
  float fStack_b4;
  undefined1 auStack_98 [12];
  undefined1 auStack_8c [52];
  undefined1 auStack_58 [24];
  undefined1 local_40 [44];
  int iStack_14;
  
  (**(code **)(*DAT_0051839c + 0x68))(DAT_0051839c,2,local_40);
  (**(code **)(*DAT_0051839c + 0x68))(DAT_0051839c,2,auStack_8c);
  FUN_0043bae0(&fStack_d8,auStack_58,auStack_98);
  iVar7 = 0;
  if (0 < *(int *)(*(int *)(iStack_14 + 0xc) + 0x24)) {
    piVar6 = (int *)(*(int *)(*(int *)(iStack_14 + 0xc) + 0x28) + 0x14);
    do {
      iVar8 = 0;
      pfVar4 = (float *)piVar6[2];
      if (0 < *piVar6) {
        pfVar5 = (float *)(piVar6[1] + *piVar6 * 0x20 + 0x1c);
        do {
          fVar1 = *pfVar4;
          fVar2 = pfVar4[1];
          iVar8 = iVar8 + 1;
          fVar3 = pfVar4[2];
          pfVar4 = pfVar4 + 3;
          pfVar5[-1] = ((fVar3 * fStack_b8 + fVar2 * fStack_c8 + fVar1 * fStack_d8) - -1.0) * 0.5;
          *pfVar5 = (1.0 - (fVar3 * fStack_b4 + fVar2 * fStack_c4 + fVar1 * fStack_d4)) * 0.5;
          pfVar5 = pfVar5 + 8;
        } while (iVar8 < *piVar6);
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 10;
    } while (iVar7 < *(int *)(*(int *)(iStack_14 + 0xc) + 0x24));
  }
  return 0;
}
