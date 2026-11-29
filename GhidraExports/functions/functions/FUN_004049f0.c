#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004049f0(undefined4 *param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar3 = param_1;
  puVar6 = (undefined4 *)0x0;
  iVar5 = 0x7fffffff;
  puVar7 = DAT_0067d540;
  if (DAT_0067d540 != (undefined4 *)0x0) {
    do {
      if ((((puVar7 != puVar3) && (iVar4 = FUN_00403f90(puVar3,puVar7,0,&param_1), 0 < iVar4)) &&
          (iVar4 < 0x50)) && ((iVar4 < iVar5 && (120.0 < (float)param_1)))) {
        fVar2 = (float)puVar3[0x53] - (float)puVar7[0x53];
        if (fVar2 < 0.0) {
          fVar2 = -fVar2;
        }
        if (fVar2 < 180.0) {
          iVar5 = iVar4;
          puVar6 = puVar7;
        }
      }
      piVar1 = puVar7 + 0x18;
      puVar7 = (undefined4 *)*piVar1;
    } while ((undefined4 *)*piVar1 != (undefined4 *)0x0);
    if (puVar6 != (undefined4 *)0x0) {
      puVar3[0xd] = puVar6;
      iVar5 = puVar6[0x5b];
      if ((int)puVar3[0xe] <= iVar5 + 0xf) {
        iVar5 = iVar5 + 10;
      }
      puVar3[0xe] = iVar5;
      if (puVar6[0xd] != 0) {
        puVar3[0xe] = puVar6[0xe] + -3;
      }
      return *puVar6;
    }
  }
  return 0xffffffff;
}
