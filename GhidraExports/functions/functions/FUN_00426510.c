#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00426510(int *param_1)

{
  byte bVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar3 = param_1;
  FUN_00408c00(param_1 + 2);
  param_1[0x2c] = 0x45548000;
  param_1[0x1be] = 0x45548000;
  param_1[0x1bd] = 0x45548000;
  param_1[0x1bf] = 0x45548000;
  param_1[0x1c2] = 0x41400000;
  param_1[0x1ab] = 0;
  FUN_00408ec0(param_1 + 2);
  param_1[0x79] = -0x3df00000;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0x42700000;
  param_1[0x7c] =
       (int)SQRT(((float)param_1[0x7a] * (float)param_1[0x7a] +
                 (float)param_1[0x79] * (float)param_1[0x79]) - -3600.0);
  param_1[0x8d] = 0x42940000;
  param_1[0x8b] = 0x3fc00000;
  param_1[0xb1] = 0x42100000;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0x42700000;
  param_1[0xb4] =
       (int)SQRT(((float)param_1[0xb2] * (float)param_1[0xb2] +
                 (float)param_1[0xb1] * (float)param_1[0xb1]) - -3600.0);
  param_1[0xc5] = 0x42940000;
  param_1[0xc3] = 0x3fc00000;
  param_1[0xe9] = -0x3df00000;
  param_1[0xea] = 0;
  param_1[0xeb] = -0x3d900000;
  param_1[0x133] = 0x3fc00000;
  param_1[0x123] = -0x3d900000;
  param_1[0x135] = 0x42940000;
  param_1[0x136] = 0;
  param_1[0x8c] = 0;
  param_1[0xc4] = 0;
  param_1[0xfc] = 0;
  param_1[0x134] = 0;
  param_1[0xec] =
       (int)SQRT(((float)param_1[0xea] * (float)param_1[0xea] +
                 (float)param_1[0xe9] * (float)param_1[0xe9]) - -3600.0);
  param_1[0xfd] = 0x42940000;
  param_1[0xfb] = 0x3fc00000;
  param_1[0xfe] = 0;
  param_1[0x121] = 0x42100000;
  param_1[0x122] = 0;
  param_1[0x7d] = 0x3f800000;
  param_1[0xb5] = 0x3f800000;
  param_1[0xed] = 0x3f800000;
  param_1[0x125] = 0x3f800000;
  param_1[0x124] = (int)SQRT((float)param_1[0x121] * (float)param_1[0x121] - -3600.0);
  fVar2 = (float)param_1[0x2c] * 0.25;
  param_1[0x80] = (int)fVar2;
  param_1[0x128] = (int)fVar2;
  param_1[0xf0] = (int)fVar2;
  param_1[0xb8] = (int)fVar2;
  param_1[0x1bb] = (int)((float)param_1[0x7b] - (float)param_1[0xeb]);
  param_1[0x1bc] = (int)((float)param_1[0xb1] - (float)param_1[0x79]);
  FUN_00426380(param_1);
  piVar5 = param_1 + 0x143;
  piVar4 = param_1 + 0x16b;
  param_1 = (int *)0x8;
  do {
    FUN_004083d0(piVar3 + 2,piVar4,piVar5);
    FUN_00408310(piVar5,0x3f800000,piVar5);
    piVar5[3] = 0;
    piVar4 = piVar4 + 3;
    piVar5 = piVar5 + 5;
    param_1 = (int *)((int)param_1 + -1);
  } while (param_1 != (int *)0x0);
  piVar3[0x62] = 0;
  piVar3[0x5f] = 1;
  piVar3[0x61] = 0;
  bVar1 = (&DAT_0045a5d0)[DAT_004e8408];
  piVar3[0x1ba] = 0;
  piVar3[0x25d] = (uint)bVar1;
  piVar3[0x1b9] = 0;
  FUN_00426350(piVar3);
  piVar3[0x1a4] = 0;
  piVar3[0x1a5] = 0;
  piVar3[0x1a6] = 0;
  piVar3[0x1a1] = 0;
  if (*piVar3 != DAT_0052cbb0) {
    piVar3[0x1b3] = 1;
  }
  return;
}
