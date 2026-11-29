#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040c800(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  
  FUN_00439490(1);
  iVar5 = 0;
  if (0 < DAT_004e7a24) {
    pfVar4 = (float *)&DAT_0049e13c;
    do {
      if (((1 < (int)pfVar4[-7]) &&
          (fVar2 = DAT_004f7328 - (pfVar4[3] + *pfVar4) * 0.5,
          fVar1 = DAT_004f732c - (pfVar4[4] + pfVar4[1]) * 0.5,
          fVar3 = DAT_004f7330 - (pfVar4[5] + pfVar4[2]) * 0.5,
          fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 <= 2.304e+07)) &&
         (fVar1 <= *(float *)(DAT_0045fa00 * 4 + 0x45fa30) - -300.0)) {
        pfVar4[-5] = (float)((int)pfVar4[-5] << 1);
        pfVar4[-7] = (float)((int)pfVar4[-7] * 3);
        FUN_0043e840(pfVar4 + -10);
        pfVar4[-5] = (float)((int)pfVar4[-5] / 2);
        pfVar4[-7] = (float)((int)pfVar4[-7] / 3);
      }
      iVar5 = iVar5 + 1;
      pfVar4 = pfVar4 + 0x251;
    } while (iVar5 < DAT_004e7a24);
  }
  return;
}
