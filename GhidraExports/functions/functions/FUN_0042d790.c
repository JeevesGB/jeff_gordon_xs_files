#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0042d790(float *param_1,int *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  int local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  local_28 = 0;
  if (DAT_00550460 < 1) {
    return -1;
  }
  pfVar5 = (float *)(DAT_0055046c + 0x2c);
  do {
    if ((((pfVar5[-4] == 1.62551e-43) && (*pfVar5 <= *param_1)) && (pfVar5[2] <= param_1[2])) &&
       ((*param_1 <= pfVar5[3] && (param_1[2] <= pfVar5[5])))) {
      fVar1 = pfVar5[-9];
      fVar8 = pfVar5[-8];
      iVar6 = 0;
      iVar4 = *(int *)(*(int *)((int)fVar1 + 4) + 0x18);
      if (0 < *(int *)(*(int *)((int)fVar1 + 4) + 0x14)) {
        pfVar7 = (float *)(iVar4 + 0x14);
        do {
          local_20 = *param_1 - *(float *)((int)fVar1 + 0x40);
          local_1c = param_1[1] - *(float *)((int)fVar1 + 0x44);
          local_18 = param_1[2] - *(float *)((int)fVar1 + 0x48);
          iVar3 = FUN_0042f0a0(iVar4,fVar8,&local_20,iVar6);
          if (iVar3 != 0) {
            if (param_5 == 0.0) {
LAB_0042d911:
              *param_2 = iVar6;
              *param_3 = fVar1;
              *param_4 = fVar8;
              return local_28;
            }
            fVar2 = param_1[1] -
                    ((local_18 - pfVar7[1]) * *(float *)((int)fVar8 + 0x3c) +
                     *(float *)((int)fVar8 + 0x34) * (local_20 - pfVar7[-1]) + *pfVar7 +
                    *(float *)((int)fVar1 + 0x44));
            if (fVar2 < 0.0) {
              fVar2 = -fVar2;
            }
            if (fVar2 <= param_5) goto LAB_0042d911;
          }
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + 0x134;
          fVar8 = (float)((int)fVar8 + 0x6c);
          pfVar7 = pfVar7 + 0x4d;
        } while (iVar6 < *(int *)(*(int *)((int)fVar1 + 4) + 0x14));
      }
    }
    local_28 = local_28 + 1;
    pfVar5 = pfVar5 + 0x14;
    if (DAT_00550460 <= local_28) {
      return -1;
    }
  } while( true );
}
