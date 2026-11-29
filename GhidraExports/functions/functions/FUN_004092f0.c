#include "types.h"
#include "globals.h"
#include "prototypes.h"

float * FUN_004092f0(float param_1,float param_2,float param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float local_4;
  
  pfVar4 = (float *)0x0;
  local_4 = 6.336e+08;
  if (DAT_0067d344 != 0) {
    pfVar2 = DAT_0067cff8;
    iVar3 = DAT_0067d344;
    if (0 < DAT_0067d344) {
      do {
        fVar1 = (param_1 - *pfVar2) * (param_1 - *pfVar2) +
                (param_3 - pfVar2[2]) * (param_3 - pfVar2[2]) +
                (param_2 - pfVar2[1]) * (param_2 - pfVar2[1]);
        if (fVar1 < local_4) {
          pfVar4 = pfVar2;
          local_4 = fVar1;
        }
        iVar3 = iVar3 + -1;
        pfVar2 = pfVar2 + 7;
      } while (iVar3 != 0);
    }
    return pfVar4;
  }
  return (float *)0x0;
}
